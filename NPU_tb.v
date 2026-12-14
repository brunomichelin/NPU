`timescale 1ns / 1ps

module NPU_tb;
    reg clk;
    reg btn_start;
    reg btn_reset;
    reg [7:0] switches;
    wire [7:0] leds;
    wire [7:0] seg;
    wire [3:0] an;

    TOP_MODULE #(.CLK_HZ(100000)) dut (
        .clk(clk),
        .btn_start(btn_start),
        .btn_reset(btn_reset),
        .switches(switches),
        .leds(leds),
        .seg(seg),
        .an(an)
    );

    always #5 clk = ~clk;

    task press_start;
        begin
            btn_start = 1'b1;
            repeat (1200) @(posedge clk);
            btn_start = 1'b0;
            repeat (1200) @(posedge clk);
        end
    endtask

    task press_reset;
        begin
            btn_reset = 1'b1;
            repeat (1200) @(posedge clk);
            btn_reset = 1'b0;
            repeat (1200) @(posedge clk);
        end
    endtask

    initial begin
        $dumpfile("NPU_tb.vcd");
        $dumpvars(0, NPU_tb);

        clk = 1'b0;
        btn_start = 1'b0;
        btn_reset = 1'b0;
        switches = 8'h00;
        repeat (10) @(posedge clk);

        switches = {4'd0, 4'b1000};
        press_start;
        if (dut.class_latched !== 2'd0 || dut.result_valid !== 1'b1
            || dut.display_bcd !== 16'h0000) begin
            $display("FAIL: input (-8, 0) should select class 0");
            $finish;
        end

        switches = {4'd0, 4'b1111};
        repeat (10) @(posedge clk);
        if (dut.class_latched !== 2'd0) begin
            $display("FAIL: class result should stay latched until the next inference");
            $finish;
        end
        press_start;
        if (dut.class_latched !== 2'd1 || dut.display_bcd !== 16'h0001) begin
            $display("FAIL: input (-1, 0) should select class 1");
            $finish;
        end

        switches = {4'b1011, 4'b1111};
        press_start;
        if (dut.class_latched !== 2'd2 || dut.display_bcd !== 16'h0002) begin
            $display("FAIL: input (-1, -5) should select class 2");
            $finish;
        end

        switches = {4'b1000, 4'b1000};
        press_start;
        if (dut.class_latched !== 2'd3 || dut.display_bcd !== 16'h0003) begin
            $display("FAIL: input (-8, -8) should select class 3");
            $finish;
        end

        press_reset;
        if (dut.class_latched !== 2'd0 || dut.result_valid !== 1'b0) begin
            $display("FAIL: reset should clear the result and valid flag");
            $finish;
        end

        $display("NPU simulation PASS");
        $finish;
    end
endmodule
