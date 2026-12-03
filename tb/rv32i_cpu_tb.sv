`timescale 1ns/1ps

module rv32i_cpu_tb;

    reg clk;
    reg R;

    reg [31:0] instruction_memory [0:255];
    reg [31:0] expected_regs [0:31];
    reg [31:0] expected_ram [0:1023];
    reg ram_valid [0:1023];

    reg [31:0] scanned_instruction;

    integer file;
    integer status;
    integer instruction_count = 0;
    integer tests_passed = 0;

    string line;

    rv32i_cpu dut (
        .clk(clk),
        .R(R)
    );

    always #5 clk = ~clk;

    task automatic execute_instruction(input integer index);

        reg [31:0] instruction;
        reg [31:0] operand_a;
        reg [31:0] operand_b;
        reg [31:0] immediate;
        reg [31:0] result;
        reg [31:0] address;

        reg [6:0] opcode;
        reg [6:0] funct7;
        reg [2:0] funct3;
        reg [4:0] rs1;
        reg [4:0] rs2;
        reg [4:0] rd;

        reg write_register;
        reg write_memory;

        reg [9:0] memory_index;

        begin
            #1;

            instruction = instruction_memory[index];

            if (dut.w_PC !== 32'(index * 4))
                $fatal(1,
                    "PC FAILED: Expected=%h Actual=%h",
                    32'(index * 4), dut.w_PC
                );

            if (dut.w_instruction !== instruction)
                $fatal(1,
                    "FETCH FAILED: PC=%h Expected=%h Actual=%h",
                    dut.w_PC, instruction, dut.w_instruction
                );

            opcode = instruction[6:0];
            rd = instruction[11:7];
            funct3 = instruction[14:12];
            rs1 = instruction[19:15];
            rs2 = instruction[24:20];
            funct7 = instruction[31:25];

            operand_a = expected_regs[rs1];
            operand_b = expected_regs[rs2];

            immediate = {
                {20{instruction[31]}},
                instruction[31:20]
            };

            result = 32'b0;
            address = 32'b0;
            memory_index = 10'b0;

            write_register = 1'b0;
            write_memory = 1'b0;

            case (opcode)

                7'h33: begin
                    write_register = 1'b1;

                    case (funct3)
                        3'b000: begin
                            if (funct7 == 7'b0000000)
                                result = operand_a + operand_b;
                            else if (funct7 == 7'b0100000)
                                result = operand_a - operand_b;
                            else
                                $fatal(1, "Unsupported R-type instruction");
                        end

                        3'b001: begin
                            result = operand_a << operand_b[4:0];
                        end

                        3'b010: begin
                            result = {
                                31'b0,
                                ($signed(operand_a) < $signed(operand_b))
                            };
                        end

                        3'b011: begin
                            result = {
                                31'b0,
                                (operand_a < operand_b)
                            };
                        end

                        3'b100: begin
                            result = operand_a ^ operand_b;
                        end

                        3'b101: begin
                            if (funct7 == 7'b0000000)
                                result = operand_a >> operand_b[4:0];
                            else if (funct7 == 7'b0100000)
                                result = $signed(operand_a) >>> operand_b[4:0];
                            else
                                $fatal(1, "Unsupported R-type shift");
                        end

                        3'b110: begin
                            result = operand_a | operand_b;
                        end

                        3'b111: begin
                            result = operand_a & operand_b;
                        end

                        default: begin
                            $fatal(1, "Invalid R-type funct3");
                        end
                    endcase
                end

                7'h13: begin
                    write_register = 1'b1;

                    case (funct3)
                        3'b000: begin
                            result = operand_a + immediate;
                        end

                        3'b010: begin
                            result = {
                                31'b0,
                                ($signed(operand_a) < $signed(immediate))
                            };
                        end

                        3'b011: begin
                            result = {
                                31'b0,
                                (operand_a < immediate)
                            };
                        end

                        3'b100: begin
                            result = operand_a ^ immediate;
                        end

                        3'b110: begin
                            result = operand_a | immediate;
                        end

                        3'b111: begin
                            result = operand_a & immediate;
                        end

                        3'b001: begin
                            if (funct7 != 7'b0000000)
                                $fatal(1, "Invalid SLLI encoding");

                            result = operand_a << instruction[24:20];
                        end

                        3'b101: begin
                            if (funct7 == 7'b0000000)
                                result = operand_a >> instruction[24:20];
                            else if (funct7 == 7'b0100000)
                                result = $signed(operand_a) >>> instruction[24:20];
                            else
                                $fatal(1, "Invalid shift immediate encoding");
                        end

                        default: begin
                            $fatal(1, "Invalid I-type funct3");
                        end
                    endcase
                end

                7'h03: begin
                    if (funct3 != 3'b010)
                        $fatal(1, "Unsupported load instruction");

                    address = operand_a + immediate;

                    if (address[31:12] != 0 || address[1:0] != 0)
                        $fatal(1, "Invalid load address: %h", address);

                    memory_index = address[11:2];

                    if (!ram_valid[memory_index])
                        $fatal(1,
                            "Reading uninitialized RAM at %h",
                            address
                        );

                    result = expected_ram[memory_index];
                    write_register = 1'b1;
                end

                7'h23: begin
                    if (funct3 != 3'b010)
                        $fatal(1, "Unsupported store instruction");

                    immediate = {
                        {20{instruction[31]}},
                        instruction[31:25],
                        instruction[11:7]
                    };

                    address = operand_a + immediate;

                    if (address[31:12] != 0 || address[1:0] != 0)
                        $fatal(1, "Invalid store address: %h", address);

                    memory_index = address[11:2];
                    write_memory = 1'b1;
                end

                default: begin
                    $fatal(1,
                        "Unsupported opcode %h at PC=%h",
                        opcode, dut.w_PC
                    );
                end
            endcase

            if (write_register && rd != 0)
                expected_regs[rd] = result;

            if (write_memory) begin
                expected_ram[memory_index] = operand_b;
                ram_valid[memory_index] = 1'b1;
            end

            @(posedge clk);
            #1;

            if (dut.w_PC !== 32'((index + 1) * 4))
                $fatal(1,
                    "PC UPDATE FAILED: Expected=%h Actual=%h",
                    32'((index + 1) * 4), dut.w_PC
                );

            for (int j = 0; j < 32; j++) begin
                if (dut.registerfile_instance.w_registers[j] !== expected_regs[j]) begin
                    $fatal(1,
                        "REGISTER FAILED: Instruction=%0d x%0d Expected=%h Actual=%h",
                        index,
                        j,
                        expected_regs[j],
                        dut.registerfile_instance.w_registers[j]
                    );
                end
            end

            if (write_memory) begin
                if (dut.ram_instance.r_memory[memory_index] !== expected_ram[memory_index]) begin
                    $fatal(1,
                        "RAM FAILED: Address=%h Expected=%h Actual=%h",
                        address,
                        expected_ram[memory_index],
                        dut.ram_instance.r_memory[memory_index]
                    );
                end
            end

            tests_passed++;

            $display(
                "PASS: Instruction=%0d PC=%h MachineCode=%h",
                index,
                32'(index * 4),
                instruction
            );

            @(negedge clk);
        end
    endtask

    initial begin
        $dumpfile("rv32i_cpu_tb.vcd");
        $dumpvars(0, rv32i_cpu_tb);

        clk = 1'b0;
        R = 1'b1;

        for (int i = 0; i < 32; i++)
            expected_regs[i] = 32'b0;

        for (int i = 0; i < 1024; i++) begin
            expected_ram[i] = 32'b0;
            ram_valid[i] = 1'b0;
        end

        file = $fopen(
            "programs/rv32i_21_instruction_cpu_test.hex", "r"
        );

        if (file == 0)
            $fatal(1, "Could not open program file");

        while (!$feof(file)) begin
            line = "";
            status = $fgets(line, file);

            if (status != 0) begin
                if ($sscanf(line, "%h", scanned_instruction) == 1) begin
                    if (instruction_count >= 256)
                        $fatal(1, "Program exceeds ROM capacity");

                    instruction_memory[instruction_count] = scanned_instruction;
                    instruction_count++;
                end
            end
        end

        $fclose(file);

        if (instruction_count == 0)
            $fatal(1, "No instructions loaded");

        @(posedge clk);
        #1;

        if (dut.w_PC !== 32'b0)
            $fatal(1, "PC RESET FAILED");

        @(negedge clk);
        R = 1'b0;

        for (int i = 0; i < instruction_count; i++)
            execute_instruction(i);

        $display("==================================");
        $display("INSTRUCTIONS EXECUTED: %0d", tests_passed);
        $display("ALL CPU TESTS PASSED");
        $display("==================================");

        $finish;
    end

endmodule
