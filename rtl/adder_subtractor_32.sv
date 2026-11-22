`timescale 1ns/1ps

module adder_subtractor_32 (
    input_a,
    input_b,
    input_OP,
    output_result,
    output_carryout
);

    input wire [31:0] input_a;
    input wire [31:0] input_b;
    input wire input_OP;
    output wire [31:0] output_result;
    output wire output_carryout;

    wire [31:0] w_operation; 

    ripple_carry_adder adder_instance (
        .input_a(input_a),
        .input_b(w_operation),
        .input_cin(input_OP),
        .output_result(output_result),
        .output_carryout(output_carryout)
    );

    genvar i;
    generate 
        for(i = 0; i < 32; i = i + 1) begin: gen_xor
            assign w_operation[i] = input_b[i] ^ input_OP;
        end
    endgenerate
    
endmodule
