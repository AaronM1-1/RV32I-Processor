`timescale 1ns/1ps
module registerfile (
    clk,
    R,
    input_readReg_1,
    input_readReg_2,
    input_writeReg,
    input_regWrite,
    input_writeData,
    output_readData_1,
    output_readData_2
);

    input wire [31:0] input_writeData;
    input wire input_regWrite;
    input wire [4:0] input_writeReg;
    input wire clk;
    input wire R;
    input wire [4:0] input_readReg_1;
    input wire [4:0] input_readReg_2;
    output reg [31:0] output_readData_1;
    output reg [31:0] output_readData_2;
    
    wire [31:1] w_regWrite;
    wire [31:0] w_registers [0:31];

    assign w_registers[0] = 32'b0;
    
    genvar i;
    generate
        for(i = 1; i < 32; i = i + 1) begin : register_file
            register register_instance (
                .D(input_writeData),
                .WE(w_regWrite[i]),
                .R(R),
                .clk(clk),
                .Q(w_registers[i])
            );
        end
    endgenerate
    
    generate 
        for(i = 1; i < 32; i = i + 1) begin : gen_demux
            assign w_regWrite[i] = input_regWrite && (input_writeReg == 5'(i));
        end
    endgenerate


    always_comb begin
        case (input_readReg_1)
            5'b00000 : output_readData_1 = w_registers[0];
            5'b00001 : output_readData_1 = w_registers[1];
            5'b00010 : output_readData_1 = w_registers[2];
            5'b00011 : output_readData_1 = w_registers[3];
            5'b00100 : output_readData_1 = w_registers[4];
            5'b00101 : output_readData_1 = w_registers[5];
            5'b00110 : output_readData_1 = w_registers[6];
            5'b00111 : output_readData_1 = w_registers[7];
            5'b01000 : output_readData_1 = w_registers[8];
            5'b01001 : output_readData_1 = w_registers[9];
            5'b01010 : output_readData_1 = w_registers[10];
            5'b01011 : output_readData_1 = w_registers[11];
            5'b01100 : output_readData_1 = w_registers[12];
            5'b01101 : output_readData_1 = w_registers[13];
            5'b01110 : output_readData_1 = w_registers[14];
            5'b01111 : output_readData_1 = w_registers[15];
            5'b10000 : output_readData_1 = w_registers[16];
            5'b10001 : output_readData_1 = w_registers[17];
            5'b10010 : output_readData_1 = w_registers[18];
            5'b10011 : output_readData_1 = w_registers[19];
            5'b10100 : output_readData_1 = w_registers[20];
            5'b10101 : output_readData_1 = w_registers[21];
            5'b10110 : output_readData_1 = w_registers[22];
            5'b10111 : output_readData_1 = w_registers[23];
            5'b11000 : output_readData_1 = w_registers[24];
            5'b11001 : output_readData_1 = w_registers[25];
            5'b11010 : output_readData_1 = w_registers[26];
            5'b11011 : output_readData_1 = w_registers[27];
            5'b11100 : output_readData_1 = w_registers[28];
            5'b11101 : output_readData_1 = w_registers[29];
            5'b11110 : output_readData_1 = w_registers[30];
            5'b11111 : output_readData_1 = w_registers[31];            
            default: output_readData_1 = 32'b0;
        endcase

        case (input_readReg_2)
            5'b00000 : output_readData_2 = w_registers[0];
            5'b00001 : output_readData_2 = w_registers[1];
            5'b00010 : output_readData_2 = w_registers[2];
            5'b00011 : output_readData_2 = w_registers[3];
            5'b00100 : output_readData_2 = w_registers[4];
            5'b00101 : output_readData_2 = w_registers[5];
            5'b00110 : output_readData_2 = w_registers[6];
            5'b00111 : output_readData_2 = w_registers[7];
            5'b01000 : output_readData_2 = w_registers[8];
            5'b01001 : output_readData_2 = w_registers[9];
            5'b01010 : output_readData_2 = w_registers[10];
            5'b01011 : output_readData_2 = w_registers[11];
            5'b01100 : output_readData_2 = w_registers[12];
            5'b01101 : output_readData_2 = w_registers[13];
            5'b01110 : output_readData_2 = w_registers[14];
            5'b01111 : output_readData_2 = w_registers[15];
            5'b10000 : output_readData_2 = w_registers[16];
            5'b10001 : output_readData_2 = w_registers[17];
            5'b10010 : output_readData_2 = w_registers[18];
            5'b10011 : output_readData_2 = w_registers[19];
            5'b10100 : output_readData_2 = w_registers[20];
            5'b10101 : output_readData_2 = w_registers[21];
            5'b10110 : output_readData_2 = w_registers[22];
            5'b10111 : output_readData_2 = w_registers[23];
            5'b11000 : output_readData_2 = w_registers[24];
            5'b11001 : output_readData_2 = w_registers[25];
            5'b11010 : output_readData_2 = w_registers[26];
            5'b11011 : output_readData_2 = w_registers[27];
            5'b11100 : output_readData_2 = w_registers[28];
            5'b11101 : output_readData_2 = w_registers[29];
            5'b11110 : output_readData_2 = w_registers[30];
            5'b11111 : output_readData_2 = w_registers[31]; 
            default: output_readData_2 = 32'b0;
        endcase
    end

endmodule
