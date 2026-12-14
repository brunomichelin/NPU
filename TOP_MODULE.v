`timescale 1ns / 1ps

module TOP_MODULE #(
    parameter integer CLK_HZ = 50000000,
    parameter integer HIDDEN_COUNT = 30
) (
    input wire clk,
    input wire btn_start,
    input wire btn_reset,
    input wire [7:0] switches,
    output wire [7:0] leds,
    output reg [7:0] seg,
    output reg [3:0] an
);

    localparam integer DEBOUNCE_CYCLES = CLK_HZ / 100;
    localparam integer SCAN_CYCLES = CLK_HZ / 4000;
    localparam integer HIDDEN_BUS_WIDTH = HIDDEN_COUNT * 7;
    localparam integer SCORE_BUS_WIDTH = HIDDEN_COUNT * 13;

    reg [1:0] button_meta;
    reg [1:0] button_sync;
    reg [1:0] button_debounced;
    reg [1:0] button_previous;
    reg [23:0] start_debounce_count;
    reg [23:0] reset_debounce_count;
    reg start_pulse;
    reg reset_pulse;

    wire signed [3:0] feature0;
    wire signed [3:0] feature1;
    wire [HIDDEN_BUS_WIDTH-1:0] hidden_values;
    wire [SCORE_BUS_WIDTH-1:0] class0_terms;
    wire [SCORE_BUS_WIDTH-1:0] class1_terms;
    wire [SCORE_BUS_WIDTH-1:0] class2_terms;
    wire [SCORE_BUS_WIDTH-1:0] class3_terms;

    reg signed [12:0] class0_score;
    reg signed [12:0] class1_score;
    reg signed [12:0] class2_score;
    reg signed [12:0] class3_score;
    reg signed [12:0] best_score;
    reg [1:0] predicted_class;
    reg [1:0] class_latched;
    reg result_valid;

    reg [15:0] scan_count;
    reg [1:0] digit_index;
    reg [3:0] current_digit;
    wire [15:0] display_bcd;
    integer sum_index;

    assign feature0 = switches[3:0];
    assign feature1 = switches[7:4];
    assign display_bcd = bin_to_bcd({10'd0, class_latched});
    assign leds = {result_valid, 5'b00000, class_latched};

    function signed [3:0] hidden_weight0;
        input integer neuron_index;
        integer value;
        begin
            value = ((neuron_index * 5 + 1) % 15) - 7;
            hidden_weight0 = value;
        end
    endfunction

    function signed [3:0] hidden_weight1;
        input integer neuron_index;
        integer value;
        begin
            value = ((neuron_index * 7 + 4) % 16) - 8;
            hidden_weight1 = value;
        end
    endfunction

    function signed [3:0] hidden_bias;
        input integer neuron_index;
        integer value;
        begin
            value = ((neuron_index * 11 + 3) % 13) - 6;
            hidden_bias = value;
        end
    endfunction

    function signed [3:0] output_weight;
        input integer neuron_index;
        integer group_index;
        begin
            group_index = neuron_index / 4;
            if ((group_index % 3) == 0) begin
                if ((group_index % 2) == 0)
                    output_weight = 4'sd3;
                else
                    output_weight = -4'sd3;
            end else if ((group_index % 2) == 0) begin
                output_weight = 4'sd1;
            end else begin
                output_weight = -4'sd1;
            end
        end
    endfunction

    genvar neuron;
    generate
        for (neuron = 0; neuron < HIDDEN_COUNT; neuron = neuron + 1) begin: hidden_layer
            wire signed [3:0] W0;
            wire signed [3:0] W1;
            wire signed [3:0] BIAS;
            wire signed [3:0] OUTPUT_WEIGHT;
            wire signed [7:0] product0;
            wire signed [7:0] product1;
            wire signed [9:0] preactivation;
            wire signed [12:0] hidden_value;
            wire signed [12:0] signed_hidden_value;

            assign W0 = hidden_weight0(neuron);
            assign W1 = hidden_weight1(neuron);
            assign BIAS = hidden_bias(neuron);
            assign OUTPUT_WEIGHT = output_weight(neuron);
            assign product0 = feature0 * W0;
            assign product1 = feature1 * W1;
            assign preactivation = {{2{product0[7]}}, product0}
                                 + {{2{product1[7]}}, product1}
                                 + {{6{BIAS[3]}}, BIAS};
            assign hidden_values[neuron*7 +: 7] =
                preactivation[9] ? 7'd0 : preactivation[6:0];
            assign hidden_value =
                {6'd0, hidden_values[neuron*7 +: 7]};
            assign signed_hidden_value = hidden_value * OUTPUT_WEIGHT;
            assign class0_terms[neuron*13 +: 13] =
                ((neuron % 4) == 0) ? signed_hidden_value : 13'sd0;
            assign class1_terms[neuron*13 +: 13] =
                ((neuron % 4) == 1) ? signed_hidden_value : 13'sd0;
            assign class2_terms[neuron*13 +: 13] =
                ((neuron % 4) == 2) ? signed_hidden_value : 13'sd0;
            assign class3_terms[neuron*13 +: 13] =
                ((neuron % 4) == 3) ? signed_hidden_value : 13'sd0;
        end
    endgenerate

    always @* begin
        class0_score = 13'sd0;
        class1_score = 13'sd0;
        class2_score = 13'sd0;
        class3_score = 13'sd0;
        for (sum_index = 0; sum_index < HIDDEN_COUNT; sum_index = sum_index + 1) begin
            class0_score = class0_score
                         + $signed(class0_terms[sum_index*13 +: 13]);
            class1_score = class1_score
                         + $signed(class1_terms[sum_index*13 +: 13]);
            class2_score = class2_score
                         + $signed(class2_terms[sum_index*13 +: 13]);
            class3_score = class3_score
                         + $signed(class3_terms[sum_index*13 +: 13]);
        end

        best_score = class0_score;
        predicted_class = 2'd0;
        if (class1_score > best_score) begin
            best_score = class1_score;
            predicted_class = 2'd1;
        end
        if (class2_score > best_score) begin
            best_score = class2_score;
            predicted_class = 2'd2;
        end
        if (class3_score > best_score) begin
            predicted_class = 2'd3;
        end
    end

    initial begin
        button_meta = 2'b00;
        button_sync = 2'b00;
        button_debounced = 2'b00;
        button_previous = 2'b00;
        start_debounce_count = 0;
        reset_debounce_count = 0;
        start_pulse = 1'b0;
        reset_pulse = 1'b0;
        class_latched = 2'd0;
        result_valid = 1'b0;
        scan_count = 0;
        digit_index = 0;
    end

    always @(posedge clk) begin
        button_meta <= {btn_reset, btn_start};
        button_sync <= button_meta;

        start_pulse <= button_debounced[0] & ~button_previous[0];
        reset_pulse <= button_debounced[1] & ~button_previous[1];
        button_previous <= button_debounced;

        if (button_sync[0] == button_debounced[0]) begin
            start_debounce_count <= 0;
        end else if (start_debounce_count >= DEBOUNCE_CYCLES - 1) begin
            start_debounce_count <= 0;
            button_debounced[0] <= button_sync[0];
        end else begin
            start_debounce_count <= start_debounce_count + 1'b1;
        end

        if (button_sync[1] == button_debounced[1]) begin
            reset_debounce_count <= 0;
        end else if (reset_debounce_count >= DEBOUNCE_CYCLES - 1) begin
            reset_debounce_count <= 0;
            button_debounced[1] <= button_sync[1];
        end else begin
            reset_debounce_count <= reset_debounce_count + 1'b1;
        end

        if (reset_pulse) begin
            class_latched <= 2'd0;
            result_valid <= 1'b0;
        end else if (start_pulse) begin
            class_latched <= predicted_class;
            result_valid <= 1'b1;
        end

        if (scan_count >= SCAN_CYCLES - 1) begin
            scan_count <= 0;
            digit_index <= digit_index + 1'b1;
        end else begin
            scan_count <= scan_count + 1'b1;
        end
    end

    always @* begin
        an = 4'b1111;
        seg = 8'b11111111;
        current_digit = 4'd0;

        case (digit_index)
            2'd0: begin
                an = 4'b1110;
                current_digit = display_bcd[3:0];
            end
            2'd1: begin
                an = 4'b1101;
                current_digit = display_bcd[7:4];
            end
            2'd2: begin
                an = 4'b1011;
                current_digit = display_bcd[11:8];
            end
            2'd3: begin
                an = 4'b0111;
                current_digit = display_bcd[15:12];
            end
        endcase

        case (current_digit)
            4'd0: seg = 8'b00000011;
            4'd1: seg = 8'b10011111;
            4'd2: seg = 8'b00100101;
            4'd3: seg = 8'b00001101;
            4'd4: seg = 8'b10011001;
            4'd5: seg = 8'b01001001;
            4'd6: seg = 8'b01000001;
            4'd7: seg = 8'b00011111;
            4'd8: seg = 8'b00000001;
            4'd9: seg = 8'b00001001;
            default: seg = 8'b11111111;
        endcase
    end

    function [15:0] bin_to_bcd;
        input [11:0] binary_value;
        integer bit_index;
        reg [15:0] bcd_value;
        begin
            bcd_value = 16'd0;
            for (bit_index = 11; bit_index >= 0; bit_index = bit_index - 1) begin
                if (bcd_value[3:0] >= 5)
                    bcd_value[3:0] = bcd_value[3:0] + 4'd3;
                if (bcd_value[7:4] >= 5)
                    bcd_value[7:4] = bcd_value[7:4] + 4'd3;
                if (bcd_value[11:8] >= 5)
                    bcd_value[11:8] = bcd_value[11:8] + 4'd3;
                if (bcd_value[15:12] >= 5)
                    bcd_value[15:12] = bcd_value[15:12] + 4'd3;
                bcd_value = {bcd_value[14:0], binary_value[bit_index]};
            end
            bin_to_bcd = bcd_value;
        end
    endfunction

endmodule
