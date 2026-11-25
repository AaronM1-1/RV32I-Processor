`timescale 1ns/1ps

module shift_right_arithmetic_32_tb;

    reg [31:0] in_a;
    reg [4:0] in_shiftamount;
    wire [31:0] out_result;

    int passed = 0;
    int failed = 0;

    reg [31:0] random_a;
    reg [4:0] random_shift;

    shift_right_arithmetic_32 dut (
        .input_a(in_a),
        .input_shiftamount(in_shiftamount),
        .output_result(out_result)
    );

    task automatic test_right_shift (
        input [31:0] a,
        input [4:0] shift,
        input [31:0] expected_result
    );

        in_a = a;
        in_shiftamount = shift;

        #10;

        if (out_result === expected_result) begin
            passed = passed + 1;

            $display("PASS: input_a=%h shift=%d result=%h",
                     in_a, in_shiftamount, out_result);
        end
        else begin
            failed = failed + 1;

            $display("FAIL: input_a=%h shift=%d", in_a, in_shiftamount);
            $display("Expected: %h", expected_result);
            $display("Received: %h", out_result);
        end

    endtask

    initial begin

        $dumpfile("shift_right_arithmetic_32.vcd");
        $dumpvars(0, shift_right_arithmetic_32_tb);

        $display("===== SHIFT RIGHT ARITHMETIC TESTBENCH =====");

        for (int i = 0; i < 32; i++) begin
            test_right_shift(
                32'hFFFFFFFF,
                5'(i),
                32'hFFFFFFFF
            );
        end

        for (int i = 0; i < 32; i++) begin
            test_right_shift(
                32'h7FFFFFFF,
                5'(i),
                32'h7FFFFFFF >> i
            );
        end

        for (int i = 0; i < 32; i++) begin
            test_right_shift(
                32'h80000000,
                5'(i),
                $signed(32'h80000000) >>> i
            );
        end

        for (int i = 0; i < 32; i++) begin
            test_right_shift(
                32'h00000000,
                5'(i),
                32'h00000000
            );
        end

        test_right_shift(32'h80000000, 5'd0, 32'h80000000);
        test_right_shift(32'h80000000, 5'd1, 32'hC0000000);
        test_right_shift(32'h80000000, 5'd2, 32'hE0000000);
        test_right_shift(32'h80000000, 5'd4, 32'hF8000000);
        test_right_shift(32'h80000000, 5'd8, 32'hFF800000);
        test_right_shift(32'h80000000, 5'd16, 32'hFFFF8000);
        test_right_shift(32'h80000000, 5'd31, 32'hFFFFFFFF);

        test_right_shift(32'h7FFFFFFF, 5'd0, 32'h7FFFFFFF);
        test_right_shift(32'h7FFFFFFF, 5'd1, 32'h3FFFFFFF);
        test_right_shift(32'h7FFFFFFF, 5'd4, 32'h07FFFFFF);
        test_right_shift(32'h7FFFFFFF, 5'd16, 32'h00007FFF);
        test_right_shift(32'h7FFFFFFF, 5'd31, 32'h00000000);

        test_right_shift(32'hFFFFFFFF, 5'd1, 32'hFFFFFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd8, 32'hFFFFFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd16, 32'hFFFFFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd31, 32'hFFFFFFFF);

        test_right_shift(32'hFFFFFFFE, 5'd1, 32'hFFFFFFFF);
        test_right_shift(32'hFFFFFFFC, 5'd2, 32'hFFFFFFFF);
        test_right_shift(32'hFFFFFFF0, 5'd4, 32'hFFFFFFFF);
        test_right_shift(32'hFFFF0000, 5'd16, 32'hFFFFFFFF);

        test_right_shift(32'h00000001, 5'd0, 32'h00000001);
        test_right_shift(32'h00000001, 5'd1, 32'h00000000);
        test_right_shift(32'h00000001, 5'd16, 32'h00000000);
        test_right_shift(32'h00000001, 5'd31, 32'h00000000);

        test_right_shift(32'hAAAAAAAA, 5'd0, 32'hAAAAAAAA);
        test_right_shift(32'hAAAAAAAA, 5'd1, 32'hD5555555);
        test_right_shift(32'hAAAAAAAA, 5'd4, 32'hFAAAAAAA);
        test_right_shift(32'hAAAAAAAA, 5'd16, 32'hFFFFAAAA);
        test_right_shift(32'hAAAAAAAA, 5'd31, 32'hFFFFFFFF);

        test_right_shift(32'h55555555, 5'd0, 32'h55555555);
        test_right_shift(32'h55555555, 5'd1, 32'h2AAAAAAA);
        test_right_shift(32'h55555555, 5'd4, 32'h05555555);
        test_right_shift(32'h55555555, 5'd16, 32'h00005555);
        test_right_shift(32'h55555555, 5'd31, 32'h00000000);

        test_right_shift(32'h12345678, 5'd0, 32'h12345678);
        test_right_shift(32'h12345678, 5'd1, 32'h091A2B3C);
        test_right_shift(32'h12345678, 5'd4, 32'h01234567);
        test_right_shift(32'h12345678, 5'd8, 32'h00123456);
        test_right_shift(32'h12345678, 5'd16, 32'h00001234);
        test_right_shift(32'h12345678, 5'd31, 32'h00000000);

        test_right_shift(32'hDEADBEEF, 5'd0, 32'hDEADBEEF);
        test_right_shift(32'hDEADBEEF, 5'd1, 32'hEF56DF77);
        test_right_shift(32'hDEADBEEF, 5'd4, 32'hFDEADBEE);
        test_right_shift(32'hDEADBEEF, 5'd8, 32'hFFDEADBE);
        test_right_shift(32'hDEADBEEF, 5'd16, 32'hFFFFDEAD);
        test_right_shift(32'hDEADBEEF, 5'd31, 32'hFFFFFFFF);

        test_right_shift(32'h87654321, 5'd1, 32'hC3B2A190);
        test_right_shift(32'h87654321, 5'd4, 32'hF8765432);
        test_right_shift(32'h87654321, 5'd8, 32'hFF876543);
        test_right_shift(32'h87654321, 5'd16, 32'hFFFF8765);
        test_right_shift(32'h87654321, 5'd31, 32'hFFFFFFFF);

        $display("===== RANDOMIZED TESTS =====");

        for (int i = 0; i < 1000; i++) begin
            random_a = $urandom;
            random_shift = 5'($urandom_range(0, 31));

            test_right_shift(
                random_a,
                random_shift,
                $signed(random_a) >>> random_shift
            );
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
