`timescale 1ns/1ps
module rv32i_cpu (
    clk,
    R
);

input wire clk;
input wire R;

    wire [31:0] w_PC;
    wire [31:0] w_PC_alu;
    
    assign w_PC_alu = 32'b0;

    program_counter PC_instance (
        .input_address(w_PC_alu),
        .clk(clk),
        .R(R),
        .output_address(w_PC)
    );

    alu_32 alu_instance (
        .input_a(w_PC),
        .input_b(32'b100),
        .input_op(4'b0),
        .output_result(w_PC_alu)
    );

endmodule
