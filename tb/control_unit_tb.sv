`timescale 1ns/1ps

module control_unit_tb;

    reg [6:0] opcode;

    wire RegWrite;
    wire MemWrite;
    wire MemRead;
    wire MemToReg;
    wire ALUSrc;
    wire [1:0] ALUOp;
    wire [2:0] ImmSrc;

    reg expected_RegWrite;
    reg expected_MemWrite;
    reg expected_MemRead;
    reg expected_MemToReg;
    reg expected_ALUSrc;
    reg [1:0] expected_ALUOp;
    reg [2:0] expected_ImmSrc;

    integer tests_passed = 0;

    control_unit dut (
        .opcode(opcode),
        .RegWrite(RegWrite),
        .MemWrite(MemWrite),
        .MemRead(MemRead),
        .MemToReg(MemToReg),
        .ALUSrc(ALUSrc),
        .ALUOp(ALUOp),
        .ImmSrc(ImmSrc)
    );

    task automatic check_opcode(input reg [6:0] test_opcode);
        begin
            opcode = test_opcode;

            expected_RegWrite = 0;
            expected_MemWrite = 0;
            expected_MemRead = 0;
            expected_MemToReg = 0;
            expected_ALUSrc = 0;
            expected_ALUOp = 2'b00;
            expected_ImmSrc = 3'b000;

            case (test_opcode)
                7'h33: begin
                    expected_RegWrite = 1;
                    expected_ALUOp = 2'b10;
                end

                7'h13: begin
                    expected_RegWrite = 1;
                    expected_ALUSrc = 1;
                    expected_ALUOp = 2'b11;
                end

                7'h03: begin
                    expected_RegWrite = 1;
                    expected_MemRead = 1;
                    expected_MemToReg = 1;
                    expected_ALUSrc = 1;
                end

                7'h23: begin
                    expected_MemWrite = 1;
                    expected_ALUSrc = 1;
                    expected_ImmSrc = 3'b001;
                end

                default: begin
                end
            endcase

            #1;

            if ({
                RegWrite,
                MemWrite,
                MemRead,
                MemToReg,
                ALUSrc,
                ALUOp,
                ImmSrc
            } !== {
                expected_RegWrite,
                expected_MemWrite,
                expected_MemRead,
                expected_MemToReg,
                expected_ALUSrc,
                expected_ALUOp,
                expected_ImmSrc
            }) begin
                $fatal(1,
                    "FAILED opcode=%h Expected=%b_%b_%b_%b_%b_%b_%b Actual=%b_%b_%b_%b_%b_%b_%b",
                    test_opcode,
                    expected_RegWrite,
                    expected_MemWrite,
                    expected_MemRead,
                    expected_MemToReg,
                    expected_ALUSrc,
                    expected_ALUOp,
                    expected_ImmSrc,
                    RegWrite,
                    MemWrite,
                    MemRead,
                    MemToReg,
                    ALUSrc,
                    ALUOp,
                    ImmSrc
                );
            end

            tests_passed++;
        end
    endtask

    initial begin
        $dumpfile("control_unit_tb.vcd");
        $dumpvars(0, control_unit_tb);

        opcode = 7'b0;

        check_opcode(7'h33);
        check_opcode(7'h13);
        check_opcode(7'h03);
        check_opcode(7'h23);

        check_opcode(7'h00);
        check_opcode(7'h7F);
        check_opcode(7'h63);
        check_opcode(7'h6F);
        check_opcode(7'h67);
        check_opcode(7'h37);
        check_opcode(7'h17);

        for (int i = 0; i < 128; i++)
            check_opcode(7'(i));

        $display("==================================");
        $display("ALL TESTS PASSED: %0d", tests_passed);
        $display("==================================");

        $finish;
    end

endmodule
