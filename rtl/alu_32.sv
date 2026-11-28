`timescale 1ns/1ps
module alu_32 (
    input_a,
    input_b,
    input_op,
    output_result
);

    input wire [31:0] input_a;
    input wire [31:0] input_b;
    input wire [3:0] input_op;
    output reg [31:0] output_result;
    wire output_carryout;
    wire w_op;
    

    wire [31:0] w_adder_subtractor_result;
    wire [31:0] w_and_result; 
    wire [31:0] w_or_result;
    wire [31:0] w_xor_result;
    wire [31:0] w_sll_result;
    wire [31:0] w_srl_result;
    wire [31:0] w_sra_result;
    wire [31:0] w_sltu_result;
    wire [31:0] w_slt_result;
    
    
    assign w_op = input_op[3] | input_op[0];
    assign w_sltu_result = {31'b0,~output_carryout};
    assign w_slt_result = {31'b0,(((input_a[31] ^ input_b[31]) & (input_a[31] ^ w_adder_subtractor_result[31])) ^ w_adder_subtractor_result[31])};
    
    adder_subtractor_32 adder_subtractor_instance (
        .input_a(input_a),
        .input_b(input_b),
        .input_OP(w_op),
        .output_result(w_adder_subtractor_result),
        .output_carryout(output_carryout)
    );

    and_32 and_instance (
        .input_a(input_a),
        .input_b(input_b),
        .output_result(w_and_result)
    );

    or_32 or_instance (
        .input_a(input_a), 
        .input_b(input_b),
        .output_result(w_or_result)
    );

    xor_32 xor_instance (
        .input_a(input_a),
        .input_b(input_b),
        .output_result(w_xor_result)
    );

    shift_left_logical_32 sll_instance (
        .input_a(input_a),
        .input_shiftamount(input_b[4:0]),
        .output_shiftresult(w_sll_result)
    );

    shift_right_logical_32 srl_instance (
        .input_a(input_a),
        .input_shiftamount(input_b[4:0]),
        .output_result(w_srl_result)
    );

    shift_right_arithmetic_32 sra_instance (
        .input_a(input_a),
        .input_shiftamount(input_b[4:0]),
        .output_result(w_sra_result)
    );

    always_comb begin
        if (input_op == 4'b0000) begin
            output_result = w_adder_subtractor_result;
        end
        else if (input_op == 4'b0001) begin
            output_result = w_adder_subtractor_result;
        end
        else if (input_op == 4'b0010) begin
            output_result = w_and_result;
        end
        else if (input_op == 4'b0011) begin
            output_result = w_or_result;
        end
        else if (input_op == 4'b0100) begin
            output_result = w_xor_result;
        end
        else if (input_op == 4'b0101) begin
            output_result = w_sll_result;
        end
        else if (input_op == 4'b0110) begin
            output_result = w_srl_result;
        end
        else if (input_op == 4'b0111) begin
            output_result = w_sra_result;
        end
        else if (input_op == 4'b1000) begin
            output_result = w_sltu_result;
        end
        else if (input_op == 4'b1001) begin
            output_result = w_slt_result;
        end
        else begin
            output_result = 32'b0;
        end
    end

endmodule

