`timescale 1ns/1ps
module ripple_carry_adder
    (
        input_a,
        input_b,
        input_cin,
        output_result,
        output_carryout
    );

    input wire [31:0] input_a;
    input wire [31:0] input_b;
    input wire input_cin;
    output wire [31:0] output_result;
    output wire output_carryout;

    wire [32:0] w_carry;
    assign w_carry[0] = input_cin;
    assign output_carryout = w_carry[32];


    genvar i;
    generate
        for(i = 0; i < 32; i = i + 1) begin : gen_full_adder
            full_adder gate_instance (
                .input_a(input_a[i]),
                .input_b(input_b[i]),
                .input_cin(w_carry[i]),
                .output_result(output_result[i]),
                .output_carryout(w_carry[i+1])
            );
        end
    endgenerate
endmodule




