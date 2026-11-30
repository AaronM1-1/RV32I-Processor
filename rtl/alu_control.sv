`timescale 1ns/1ps
module alu_control (
    ALUOP,
    func3,
    func7,
    output_result
);


    input wire [1:0] ALUOP;
    input wire [2:0] func3;
    input wire [6:0] func7;
    output reg [3:0] output_result;

    wire [1:0] w_ALUOP [0:1];
    wire [2:0] w_funct_3 [0:7];
    wire [6:0] w_funct_7 [0:1];

    wire w_comp2_result [0:1];
    wire w_comp3_result [0:7];
    wire w_comp7_result [0:1];

    wire w_operation_result [0:16];

    assign w_ALUOP[0] = 2'b10;
    assign w_ALUOP[1] = 2'b11;

    assign w_funct_3[0] = 3'b000;
    assign w_funct_3[1] = 3'b001;
    assign w_funct_3[2] = 3'b010;
    assign w_funct_3[3] = 3'b011;
    assign w_funct_3[4] = 3'b100;
    assign w_funct_3[5] = 3'b101;
    assign w_funct_3[6] = 3'b110;
    assign w_funct_3[7] = 3'b111;
    
    assign w_funct_7[0] = 7'b0000000;
    assign w_funct_7[1] = 7'b0100000;
    
    
    assign w_operation_result[0] = w_comp2_result[0] & w_comp3_result[0] & w_comp7_result[1];
    assign w_operation_result[1] = w_comp2_result[0] & w_comp3_result[7] & w_comp7_result[0];
    assign w_operation_result[2] = w_comp2_result[0] & w_comp3_result[6] & w_comp7_result[0];
    assign w_operation_result[3] = w_comp2_result[0] & w_comp3_result[4] & w_comp7_result[0];
    assign w_operation_result[4] = w_comp2_result[0] & w_comp3_result[5] & w_comp7_result[0];
    assign w_operation_result[5] = w_comp2_result[0] & w_comp3_result[1] & w_comp7_result[0];
    assign w_operation_result[6] = w_comp2_result[0] & w_comp3_result[5] & w_comp7_result[1];
    assign w_operation_result[7] = w_comp2_result[0] & w_comp3_result[3] & w_comp7_result[0];
    assign w_operation_result[8] = w_comp2_result[0] & w_comp3_result[2] & w_comp7_result[0];
    assign w_operation_result[9] = w_comp2_result[1] & w_comp3_result[7];
    assign w_operation_result[10] = w_comp2_result[1] & w_comp3_result[6];
    assign w_operation_result[11] = w_comp2_result[1] & w_comp3_result[4];
    assign w_operation_result[12] = w_comp2_result[1] & w_comp3_result[1] & w_comp7_result[0];
    assign w_operation_result[13] = w_comp2_result[1] & w_comp3_result[5] & w_comp7_result[0];
    assign w_operation_result[14] = w_comp2_result[1] & w_comp3_result[5] & w_comp7_result[1];
    assign w_operation_result[15] = w_comp2_result[1] & w_comp3_result[3];
    assign w_operation_result[16] = w_comp2_result[1] & w_comp3_result[2];


    genvar i;
    generate
        for(i = 0; i < 2; i = i + 1) begin : compare2_gen comparator_2 comparator2_instance (
            .input_a(ALUOP),
            .input_b(w_ALUOP[i]),
            .output_result(w_comp2_result[i])
        );   
        end
    endgenerate

    generate
        for(i = 0; i < 8; i = i + 1) begin : compare3_gen comparator_3 comparator3_instance (
            .input_a(func3),
            .input_b(w_funct_3[i]),
            .output_result(w_comp3_result[i])
        );
        end
    endgenerate


    generate
        for(i = 0; i < 2; i = i + 1) begin : compare7_gen comparator_7 comparator7_instance (
            .input_a(func7),
            .input_b(w_funct_7[i]),
            .output_result(w_comp7_result[i])
        );
        end
    endgenerate
    
        

    always_comb begin
        output_result[0] = w_operation_result[0] | w_operation_result[2] | w_operation_result[5] | w_operation_result[6] | w_operation_result[8] | w_operation_result[10] | w_operation_result[12] | w_operation_result[14] | w_operation_result[16];

        output_result[1] = w_operation_result[1] | w_operation_result[2] | w_operation_result[4] | w_operation_result[6] | w_operation_result[9] | w_operation_result[10] | w_operation_result[13] | w_operation_result[14];

        output_result[2] = w_operation_result[3] | w_operation_result[4] | w_operation_result[5] | w_operation_result[6] | w_operation_result[11] | w_operation_result[12] | w_operation_result[13] | w_operation_result[14];

        output_result[3] = w_operation_result[7] | w_operation_result[8] | w_operation_result[15] | w_operation_result[16];
    end

endmodule
