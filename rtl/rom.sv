`timescale 1ns/1ps
module rom (
  input_PC,
  output_instruction
);
    /* verilator lint_off UNUSEDSIGNAL */
    input wire [31:0] input_PC;
    /* verilator lint_on UNUSEDSIGNAL */

    output reg [31:0] output_instruction;

    reg [31:0] memory [0:255];

    initial begin
        $readmemh("programs/rv32i_21_instruction_cpu_test.hex", memory);
    end
    
    always_comb begin
        output_instruction = memory[input_PC[9:2]];
    end

endmodule



