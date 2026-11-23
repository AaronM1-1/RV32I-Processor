`timescale 1ns/1ps
module and_32 (
    input_a,
    input_b,
    output_result
);

    input wire [31:0] input_a;
    input wire [31:0] input_b;
    output wire [31:0] output_result;


    assign output_result = input_a & input_b; 

endmodule
