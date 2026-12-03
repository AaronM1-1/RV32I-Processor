`timescale 1ns/1ps
module rv32i_cpu (
    clk,
    R,
    output_program_counter,
    output_alu_result,
    output_regRead1,
    output_regRead2,
    output_control_signal,
    output_imm_generator,
    output_rom_result,
    output_ram_result
);

    
    input wire clk;
    input wire R;

    output [31:0] output_program_counter;
    output [31:0] output_alu_result;
    output [31:0] output_regRead1;
    output [31:0] output_regRead2;
    output [9:0] output_control_signal;
    output [31:0] output_imm_generator;
    output [31:0] output_rom_result;
    output [31:0] output_ram_result; 

    assign output_program_counter = w_PC;
    assign output_alu_result = w_alu_result;
    assign output_regRead1 = w_regResult_1;
    assign output_regRead2 = w_regResult_2;
    assign output_control_signal = w_control_signal;
    assign output_imm_generator = w_immResult;
    assign output_rom_result = w_instruction;
    assign output_ram_result = ram_result;


    wire [31:0] w_PC;
    wire [31:0] w_PC_alu;

    wire [31:0] w_instruction;

    wire [9:0] w_control_signal;

    wire [31:0] w_regResult_1;
    wire [31:0] w_regResult_2;

    wire [31:0] w_immResult;

    reg [31:0] w_aluSrc_input;
    wire [31:0] w_alu_result;
    wire [3:0] w_aluControl_result;

    wire [31:0] ram_result;
    reg [31:0] memToReg_result;

    program_counter PC_instance (
        .input_address(w_PC_alu),
        .clk(clk),
        .R(R),
        .output_address(w_PC)
    );

    alu_32 alu_instance_1 (
        .input_a(w_PC),
        .input_b(32'b100),
        .input_op(4'b0),
        .output_result(w_PC_alu)
    );

    rom rom_instance (
        .input_PC(w_PC),
        .output_instruction(w_instruction)
    );

    
    control_unit control_unit_instance (
        .opcode(w_instruction[6:0]),
        .RegWrite(w_control_signal[0]),
        .MemWrite(w_control_signal[1]),
        .MemRead(w_control_signal[2]),
        .MemToReg(w_control_signal[3]),
        .ALUSrc(w_control_signal[4]),
        .ALUOp(w_control_signal[6:5]),
        .ImmSrc(w_control_signal[9:7])
    );


    registerfile registerfile_instance (
        .clk(clk),
        .R(R),
        .input_readReg_1(w_instruction[19:15]),
        .input_readReg_2(w_instruction[24:20]),
        .input_writeReg(w_instruction[11:7]),
        .input_regWrite(w_control_signal[0]),
        .input_writeData(memToReg_result),
        .output_readData_1(w_regResult_1),
        .output_readData_2(w_regResult_2)
    );

    immediate_gen immGenerator_instance (
        .input_a(w_instruction),
        .ImmSrc(w_control_signal[9:7]),
        .output_result(w_immResult)
    );
    
    alu_control alu_control_instance (
        .ALUOP(w_control_signal[6:5]),
        .func3(w_instruction[14:12]),
        .func7(w_instruction[31:25]),
        .output_result(w_aluControl_result)
    );

    alu_32 alu_instance_2 (
        .input_a(w_regResult_1),
        .input_b(w_aluSrc_input),
        .input_op(w_aluControl_result),
        .output_result(w_alu_result)
    );

    ram ram_instance (
        .input_address(w_alu_result),
        .input_data(w_regResult_2),
        .write(w_control_signal[1]),
        .read(w_control_signal[2]),
        .clk(clk),
        .output_result(ram_result)
    );

    
    always_comb begin
        if(w_control_signal[4] == 1'b0) begin
            w_aluSrc_input = w_regResult_2;
        end
        else begin
            w_aluSrc_input = w_immResult;
        end

        if(w_control_signal[3] == 1'b0) begin
            memToReg_result = w_alu_result;
        end
        else begin 
            memToReg_result = ram_result;
        end
        
    end

endmodule
