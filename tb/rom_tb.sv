`timescale 1ns/1ps

module rom_tb;

    reg [31:0] input_PC;
    wire [31:0] output_instruction;

    reg [31:0] expected_memory [0:255];
    reg [31:0] instruction;
    reg [31:0] test_PC;

    integer file;
    integer status;
    integer instruction_count = 0;
    integer tests_passed = 0;
    integer tests_failed = 0;

    string line;

    rom dut (
        .input_PC(input_PC),
        .output_instruction(output_instruction)
    );

    task automatic check_instruction(
        input reg [31:0] pc,
        input reg [31:0] expected
    );
        begin
            input_PC = pc;
            #1;

            if (output_instruction !== expected) begin
                $display(
                    "FAILED: PC=%h Expected=%h Actual=%h",
                    pc, expected, output_instruction
                );
                tests_failed++;
            end
            else begin
                tests_passed++;
            end
        end
    endtask

    initial begin
        $dumpfile("rom_tb.vcd");
        $dumpvars(0, rom_tb);

        input_PC = 32'b0;

        file = $fopen("programs/rv32i_21_instruction_cpu_test.hex", "r");

        if (file == 0)
            $fatal(1, "Could not open program file");

        while (!$feof(file)) begin
            line = "";
            status = $fgets(line, file);

            if (status != 0) begin
                if ($sscanf(line, "%h", instruction) == 1) begin

                    if (instruction_count >= 256)
                        $fatal(1, "Program exceeds ROM capacity");

                    expected_memory[instruction_count] = instruction;
                    instruction_count++;
                end
            end
        end

        $fclose(file);

        if (instruction_count == 0)
            $fatal(1, "No instructions loaded");

        $display("Instructions loaded: %0d", instruction_count);

        for (int i = 0; i < instruction_count; i++) begin
            test_PC = 32'(i * 4);
            check_instruction(test_PC, expected_memory[i]);
        end

        for (int i = 0; i < instruction_count; i++) begin
            for (int j = 0; j < 4; j++) begin
                test_PC = 32'((i * 4) + j);
                check_instruction(test_PC, expected_memory[i]);
            end
        end

        for (int i = 0; i < 1000; i++) begin
            test_PC = 32'($urandom_range(0, instruction_count - 1) * 4);
            check_instruction(
                test_PC,
                expected_memory[test_PC[9:2]]
            );
        end

        $display("==================================");
        $display("TESTS PASSED: %0d", tests_passed);
        $display("TESTS FAILED: %0d", tests_failed);
        $display("==================================");

        if (tests_failed != 0)
            $fatal(1, "ROM TESTBENCH FAILED");

        $display("ALL ROM TESTS PASSED");
        $finish;
    end

endmodule
