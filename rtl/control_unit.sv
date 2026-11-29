`timescale 1ns/1ps
module control_unit (
    opcode,
    RegWrite,
    MemWrite,
    MemRead,
    MemToReg,
    ALUSrc,
    ALUOp,
    ImmSrc
);

    input wire [6:0] opcode;
    output reg RegWrite;
    output reg MemWrite;
    output reg MemRead;
    output reg MemToReg;
    output reg ALUSrc;
    output reg [1:0] ALUOp;
    output reg [2:0] ImmSrc;
    
    wire [3:0] w_comparator;
    wire [6:0] w_type [0:3];
    assign w_type[0] = 7'h33;
    assign w_type[1] = 7'h13;
    assign w_type[2] = 7'h03;
    assign w_type[3] = 7'h23;

    genvar i;
    generate
        for(i  = 0; i < 4; i = i + 1) begin : comparator_gen comparator_7 comparator_instance (
            .input_a(opcode),
            .input_b(w_type[i]),
            .output_result(w_comparator[i])
            );
        end
    endgenerate
    
    always_comb begin
        RegWrite = (w_comparator[0] | w_comparator[1] | w_comparator[2]);
        MemWrite = (w_comparator[3]);
        MemRead = (w_comparator[2]);
        MemToReg = (w_comparator[2]);
        ALUSrc = (w_comparator[1] | w_comparator[2] | w_comparator[3]);
        
        ALUOp[0] = w_comparator[1];
        ALUOp[1] = (w_comparator[0] | w_comparator[1]);
        
        ImmSrc[0] = w_comparator[3];
        ImmSrc[2:1] = 2'b0;
    end

endmodule
