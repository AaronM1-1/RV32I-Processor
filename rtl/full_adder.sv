`timescale 1ns/1ps
module full_adder
    (
        input_a,
        input_b,
        input_cin,
        output_result,
        output_carryout
    );

    input input_a;
    input input_b;
    input input_cin;
    output output_result;
    output output_carryout;

    wire w_xor = input_a ^ input_b;

    
    assign output_result = (w_xor ^ input_cin);
    assign output_carryout = (w_xor & input_cin) | (input_a & input_b);


endmodule

