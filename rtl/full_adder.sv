`timescale 1ns/1ps
module full_adder
    (
        input_a,
        input_b,
        input_cin,
        output_result,
        output_carryout
    );

    input wire input_a;
    input wire input_b;
    input wire input_cin;
    output wire output_result;
    output wire output_carryout;

    wire w_xor = input_a ^ input_b;

    
    assign output_result = (w_xor ^ input_cin);
    assign output_carryout = (w_xor & input_cin) | (input_a & input_b);


endmodule

