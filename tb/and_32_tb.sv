`timescale 1ns/1ps
module and_32_tb;
    reg [31:0] in_a;
    reg [31:0] in_b;
    reg [31:0] out_result;


    int passed = 0;
    int failed = 0;


    and_32 dut (
        .input_a(in_a),
        .input_b(in_b),
        .output_result(out_result)
    );

    task automatic test_and (
        input [31:0] a, input [31:0] b, input [31:0] expected_result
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

        $dumpfile("and_32.vcd");
        $dumpvars(0, and_32_tb);

        $display("===== 32-BIT AND TESTBENCH =====");

        test_and(32'h00000000, 32'h00000000, 32'h00000000);
        test_and(32'h00000000, 32'hFFFFFFFF, 32'h00000000);
        test_and(32'hFFFFFFFF, 32'h00000000, 32'h00000000);
        test_and(32'hFFFFFFFF, 32'hFFFFFFFF, 32'hFFFFFFFF);

        test_and(32'h00000001, 32'h00000001, 32'h00000001);
        test_and(32'h00000001, 32'h00000002, 32'h00000000);
        test_and(32'h80000000, 32'h80000000, 32'h80000000);
        test_and(32'h80000000, 32'h00000001, 32'h00000000);

        test_and(32'hAAAAAAAA, 32'h55555555, 32'h00000000);
        test_and(32'hAAAAAAAA, 32'hAAAAAAAA, 32'hAAAAAAAA);
        test_and(32'h55555555, 32'h55555555, 32'h55555555);
        test_and(32'h55555555, 32'hAAAAAAAA, 32'h00000000);

        test_and(32'hFFFF0000, 32'h0000FFFF, 32'h00000000);
        test_and(32'hFFFF0000, 32'hFFFFFFFF, 32'hFFFF0000);
        test_and(32'h0000FFFF, 32'hFFFFFFFF, 32'h0000FFFF);
        test_and(32'hFF00FF00, 32'h00FF00FF, 32'h00000000);

        test_and(32'h12345678, 32'hFFFFFFFF, 32'h12345678);
        test_and(32'h12345678, 32'h00000000, 32'h00000000);
        test_and(32'h12345678, 32'h12345678, 32'h12345678);
        test_and(32'h12345678, 32'h87654321, 32'h02244220);

        test_and(32'hDEADBEEF, 32'hFFFFFFFF, 32'hDEADBEEF);
        test_and(32'hDEADBEEF, 32'h0000FFFF, 32'h0000BEEF);
        test_and(32'hDEADBEEF, 32'hFFFF0000, 32'hDEAD0000);

        test_and(32'h7FFFFFFF, 32'h80000000, 32'h00000000);
        test_and(32'h7FFFFFFF, 32'hFFFFFFFF, 32'h7FFFFFFF);
        test_and(32'hFFFFFFFE, 32'h00000001, 32'h00000000);

        test_and(32'hF0F0F0F0, 32'hCCCCCCCC, 32'hC0C0C0C0);
        test_and(32'h0F0F0F0F, 32'h33333333, 32'h03030303);
        test_and(32'hABCDEF12, 32'hFF00FF00, 32'hAB00EF00);
        test_and(32'h98765432, 32'h00FF00FF, 32'h00760032);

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
