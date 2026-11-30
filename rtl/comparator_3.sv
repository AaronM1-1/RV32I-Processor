`timescale 1ns/1ps

module comparator_3 (
    input_a,
    input_b,
    output_result
);

    input wire [2:0] input_a;
    input wire [2:0] input_b;
    output wire output_result;
    wire [2:0] w_xnor;

    genvar i; 
    generate
        for(i = 0; i < 3; i = i + 1) begin : xnor_gen
            assign w_xnor[i] = ~(input_a[i] ^ input_b[i]);    
        end
    endgenerate

    assign output_result = &w_xnor;
endmodule

