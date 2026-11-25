`timescale 1ns/1ps
module shift_right_arithmetic_32 (
    input_a,
    input_shiftamount,
    output_result
);

    input wire [31:0] input_a;
    input wire [4:0] input_shiftamount;
    output reg [31:0] output_result;

    always_comb begin
        output_result = input_a;

        if(input_shiftamount[0]) begin
            output_result[30:0] = output_result[31:1];
            output_result[31] = input_a[31];
        end
        if(input_shiftamount[1]) begin
            output_result[29:0] = output_result[31:2];
            output_result[31:30] = {2{input_a[31]}};
        end
        if(input_shiftamount[2]) begin
            output_result[27:0] = output_result[31:4];
            output_result[31:28] = {4{input_a[31]}};
        end
        if(input_shiftamount[3]) begin
            output_result[23:0] = output_result[31:8];
            output_result[31:24] = {8{input_a[31]}};
        end
        if(input_shiftamount[4]) begin
            output_result[15:0] = output_result[31:16];
            output_result[31:16] = {16{input_a[31]}};
        end

    end
endmodule

