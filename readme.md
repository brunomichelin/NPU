NPU1 - NPU demonstrativa para Digilent Basys 2
================================================

Arquitetura
-----------
Esta demonstracao executa uma rede fixa 2-30-4:

- 2 entradas assinadas de 4 bits.
- 30 neuronios ReLU calculados em paralelo, com pesos e bias fixos de exemplo.
- 4 pontuacoes de classe; a classe de maior pontuacao e exibida.

Os pesos sao deterministas, mas nao foram treinados para uma tarefa real. Cada
neuronio oculto calcula `ReLU(x0*w0 + x1*w1 + bias)`. A camada de saida soma
as ativacoes em quatro grupos usando pesos fixos assinados (+/-1 e +/-3).
BTN3 inicia a inferencia e mantem o resultado ate a proxima inferencia ou reset.

Como usar
---------
1. Abra NPU1.xise no Xilinx ISE 14.7 e gere o bitstream.
2. Programe a Basys 2.
3. Configure SW3..SW0 como a entrada x0 e SW7..SW4 como x1. Cada nibble usa
   complemento de dois: 0000=0, 0001=1, 0111=7, 1000=-8 e 1111=-1.
4. Pressione BTN3 para calcular a classe. O botao tem debounce.
5. Pressione BTN1 para limpar o resultado.

Indicadores
-----------
- Display de 4 digitos: classe selecionada, de 0000 a 0003.
- LD7: resultado valido.
- LD1..LD0: classe selecionada em binario.

Recursos logicos
----------------
O mapeamento Yosys para Spartan-3E, forcando a logica aritmetica para LUTs,
estimou 1.726 LUTs (LUT1+LUT2+LUT3+LUT4), cerca de 89,9% de 1.920. O suporte
XC3SE do Yosys e experimental; o valor definitivo deve ser conferido no
relatorio de implementacao do ISE. A margem restante e importante para
roteamento e pode variar entre ferramentas.

Clock
-----
O UCF assume os 50 MHz padrao do oscilador principal em B8 (periodo de 20 ns).
Se JP4 estiver configurado para 100 MHz, altere CLK_HZ no TOP_MODULE.v para
100000000 e o periodo no NPU1.ucf para 10 ns. A restricao UCF nao altera o
clock fisico selecionado em JP4.

Simulacao
---------
NPU_tb.v cobre as quatro classes, o travamento do resultado e o reset.
Com Icarus Verilog:

    iverilog -g2005 -s NPU_tb -o NPU_tb.out TOP_MODULE.v NPU_tb.v
    vvp NPU_tb.out

O testbench tambem escreve NPU_tb.vcd para visualizacao no GTKWave.
