`timescale 1ns/1ps

module alu_32_tb;

    reg [31:0] input_a;
    reg [31:0] input_b;
    reg [3:0] input_OP;

    wire [31:0] output_result;

    int passed = 0;
    int failed = 0;

    reg [31:0] expected_result;
    reg [31:0] random_a;
    reg [31:0] random_b;

    alu_32 dut (
        .input_a(input_a),
        .input_b(input_b),
        .input_op(input_OP),
        .output_result(output_result)
    );

    task automatic test_alu (
        input [31:0] a,
        input [31:0] b,
        input [3:0] op
    );

        input_a = a;
        input_b = b;
        input_OP = op;

        case (op)
            4'b0000: expected_result = a + b;
            4'b0001: expected_result = a - b;
            4'b0010: expected_result = a & b;
            4'b0011: expected_result = a | b;
            4'b0100: expected_result = a ^ b;
            4'b0101: expected_result = a << b[4:0];
            4'b0110: expected_result = a >> b[4:0];
            4'b0111: expected_result = $signed(a) >>> b[4:0];
            4'b1000: expected_result = (a < b) ? 32'd1 : 32'd0;
            4'b1001: expected_result = ($signed(a) < $signed(b)) ? 32'd1 : 32'd0;
            default: expected_result = 32'h00000000;
        endcase

        #10;

        if (output_result === expected_result) begin
            passed = passed + 1;
        end
        else begin
            failed = failed + 1;

            $display("FAIL: A=%h B=%h OP=%b",
                     input_a, input_b, input_OP);
            $display("Expected: %h", expected_result);
            $display("Received: %h", output_result);
        end

    endtask

    initial begin

        $dumpfile("alu_32.vcd");
        $dumpvars(0, alu_32_tb);

        $display("===== 32-BIT ALU TESTBENCH =====");

        for (int op = 0; op < 10; op++) begin
            test_alu(32'h00000000, 32'h00000000, 4'(op));
            test_alu(32'h00000001, 32'h00000001, 4'(op));
            test_alu(32'hFFFFFFFF, 32'h00000001, 4'(op));
            test_alu(32'hFFFFFFFF, 32'hFFFFFFFF, 4'(op));
            test_alu(32'h80000000, 32'h00000001, 4'(op));
            test_alu(32'h7FFFFFFF, 32'h00000001, 4'(op));
            test_alu(32'h80000000, 32'h7FFFFFFF, 4'(op));
            test_alu(32'h7FFFFFFF, 32'h80000000, 4'(op));
            test_alu(32'hAAAAAAAA, 32'h55555555, 4'(op));
            test_alu(32'h55555555, 32'hAAAAAAAA, 4'(op));
            test_alu(32'h12345678, 32'h87654321, 4'(op));
            test_alu(32'hDEADBEEF, 32'h0000001F, 4'(op));
            test_alu(32'h00000001, 32'h0000001F, 4'(op));
            test_alu(32'hFFFFFFFF, 32'h00000010, 4'(op));
            test_alu(32'h80000000, 32'h0000001F, 4'(op));
        end

        $display("===== SHIFT AMOUNT TESTS =====");

        for (int shift = 0; shift < 32; shift++) begin
            test_alu(32'hFFFFFFFF, 32'(shift), 4'b0101);
            test_alu(32'hFFFFFFFF, 32'(shift), 4'b0110);
            test_alu(32'hFFFFFFFF, 32'(shift), 4'b0111);

            test_alu(32'h80000000, 32'(shift), 4'b0101);
            test_alu(32'h80000000, 32'(shift), 4'b0110);
            test_alu(32'h80000000, 32'(shift), 4'b0111);

            test_alu(32'h12345678, 32'(shift), 4'b0101);
            test_alu(32'h12345678, 32'(shift), 4'b0110);
            test_alu(32'h12345678, 32'(shift), 4'b0111);
        end

        $display("===== RANDOMIZED TESTS =====");

        for (int op = 0; op < 10; op++) begin
            for (int i = 0; i < 1000; i++) begin
                random_a = $urandom;
                random_b = $urandom;

                test_alu(random_a, random_b, 4'(op));
            end
        end

        $display("===== INVALID OP TESTS =====");

        for (int op = 10; op < 16; op++) begin
            test_alu(32'h12345678, 32'h87654321, 4'(op));
        end

        $display("================================");
        $display("Total tests: %0d", passed + failed);
        $display("Passed:      %0d", passed);
        $display("Failed:      %0d", failed);
        $display("================================");

        if (failed == 0)
            $display("ALL TESTS PASSED");
        else
            $fatal(1, "TESTBENCH FAILED");

        $finish;

    end

endmodule
