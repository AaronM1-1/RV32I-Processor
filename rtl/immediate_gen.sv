`timescale 1ns/1ps
module immediate_gen (
    input_a,
    ImmSrc,
    output_result
);
     /* verilator lint_off UNUSEDSIGNAL */
    input wire [31:0] input_a;
    /* verilator lint_on UNUSEDSIGNAL */
    input wire [2:0] ImmSrc;
    output reg [31:0] output_result;
    
    wire [31:0] w_imm_type [0:1];

    assign w_imm_type[0][10:0] = input_a[30:20];
    assign w_imm_type[0][31:11] = {21{input_a[31]}};

    assign w_imm_type[1][4:0] = input_a[11:7];
    assign w_imm_type[1][10:5] = input_a[30:25];
    assign w_imm_type[1][31:11] = {21{input_a[31]}};

    always_comb begin
        if(ImmSrc == 3'b000) begin
            output_result = w_imm_type[0];
        end
        else if(ImmSrc == 3'b001) begin
            output_result = w_imm_type[1];
        end
        else begin
            output_result = 32'b0;
        end
    end
    

endmodule
