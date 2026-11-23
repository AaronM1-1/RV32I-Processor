`timescale 1ns/1ps

module or_32_tb;
    reg [31:0] in_a;
    reg [31:0] in_b;
    wire [31:0] out_result;

    int passed = 0;
    int failed = 0;

    or_32 dut (
        .input_a(in_a),
        .input_b(in_b),
        .output_result(out_result)
    );

    task automatic test_or (
        input [31:0] a,
        input [31:0] b,
        input [31:0] expected_result
    );

        in_a = a;
        in_b = b;

        #10;

        if (out_result === expected_result) begin
            passed = passed + 1;

            $display("PASS: A=%h B=%h | Result=%h",
                     in_a, in_b, out_result);
        end
        else begin
            failed = failed + 1;

            $display("FAIL: A=%h B=%h", in_a, in_b);
            $display("Expected: Result=%h", expected_result);
            $display("Received: Result=%h", out_result);
        end

    endtask

    initial begin

        $dumpfile("or_32.vcd");
        $dumpvars(0, or_32_tb);

        $display("===== 32-BIT OR TESTBENCH =====");

        test_or(32'h00000000, 32'h00000000, 32'h00000000);
        test_or(32'h00000000, 32'hFFFFFFFF, 32'hFFFFFFFF);
        test_or(32'hFFFFFFFF, 32'h00000000, 32'hFFFFFFFF);
        test_or(32'hFFFFFFFF, 32'hFFFFFFFF, 32'hFFFFFFFF);

        test_or(32'h00000001, 32'h00000001, 32'h00000001);
        test_or(32'h00000001, 32'h00000002, 32'h00000003);
        test_or(32'h80000000, 32'h80000000, 32'h80000000);
        test_or(32'h80000000, 32'h00000001, 32'h80000001);

        test_or(32'hAAAAAAAA, 32'h55555555, 32'hFFFFFFFF);
        test_or(32'hAAAAAAAA, 32'hAAAAAAAA, 32'hAAAAAAAA);
        test_or(32'h55555555, 32'h55555555, 32'h55555555);
        test_or(32'h55555555, 32'hAAAAAAAA, 32'hFFFFFFFF);

        test_or(32'hFFFF0000, 32'h0000FFFF, 32'hFFFFFFFF);
        test_or(32'hFFFF0000, 32'hFFFFFFFF, 32'hFFFFFFFF);
        test_or(32'h0000FFFF, 32'hFFFFFFFF, 32'hFFFFFFFF);
        test_or(32'hFF00FF00, 32'h00FF00FF, 32'hFFFFFFFF);

        test_or(32'h12345678, 32'hFFFFFFFF, 32'hFFFFFFFF);
        test_or(32'h12345678, 32'h00000000, 32'h12345678);
        test_or(32'h12345678, 32'h12345678, 32'h12345678);
        test_or(32'h12345678, 32'h87654321, 32'h97755779);

        test_or(32'hDEADBEEF, 32'hFFFFFFFF, 32'hFFFFFFFF);
        test_or(32'hDEADBEEF, 32'h0000FFFF, 32'hDEADFFFF);
        test_or(32'hDEADBEEF, 32'hFFFF0000, 32'hFFFFBEEF);

        test_or(32'h7FFFFFFF, 32'h80000000, 32'hFFFFFFFF);
        test_or(32'h7FFFFFFF, 32'hFFFFFFFF, 32'hFFFFFFFF);
        test_or(32'hFFFFFFFE, 32'h00000001, 32'hFFFFFFFF);

        test_or(32'hF0F0F0F0, 32'hCCCCCCCC, 32'hFCFCFCFC);
        test_or(32'h0F0F0F0F, 32'h33333333, 32'h3F3F3F3F);
        test_or(32'hABCDEF12, 32'hFF00FF00, 32'hFFCDFF12);
        test_or(32'h98765432, 32'h00FF00FF, 32'h98FF54FF);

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
