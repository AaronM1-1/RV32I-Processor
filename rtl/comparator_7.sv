`timescale 1ns/1ps
module comparator_7 (
    input_a,
    input_b,
    output_result
);

    input wire [6:0] input_a;
    input wire [6:0] input_b;
    output wire output_result;
    
    wire [6:0] w_result;
    genvar i;
    generate
        for(i = 0; i < 7; i = i + 1) begin : xor_gen
                assign w_result[i] = ~(input_a[i] ^ input_b[i]);
        end
    endgenerate

    assign output_result = &w_result;

endmodule
