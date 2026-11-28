`timescale 1ns/1ps

module register_tb;

    reg [31:0] D;
    reg WE;
    reg R;
    reg clk;

    wire [31:0] Q;

    int passed = 0;
    int failed = 0;

    reg [31:0] expected_Q;

    register dut (
        .D(D),
        .WE(WE),
        .R(R),
        .Q(Q),
        .clk(clk)
    );

    always #5 clk = ~clk;

    task automatic test_register (
        input [31:0] data_in,
        input write_enable,
        input reset,
        input [31:0] expected_result
    );

        @(negedge clk);

        D = data_in;
        WE = write_enable;
        R = reset;

        #1;

        if (Q !== expected_Q) begin
            failed = failed + 1;
            $display("FAIL BEFORE CLOCK: D=%h WE=%b R=%b", D, WE, R);
            $display("Expected Q=%h Received Q=%h", expected_Q, Q);
        end
        else begin
            passed = passed + 1;
        end

        @(posedge clk);
        #1;

        expected_Q = expected_result;

        if (Q === expected_Q) begin
            passed = passed + 1;
            $display("PASS: D=%h WE=%b R=%b Q=%h",
                     D, WE, R, Q);
        end
        else begin
            failed = failed + 1;
            $display("FAIL: D=%h WE=%b R=%b", D, WE, R);
            $display("Expected Q=%h Received Q=%h",
                     expected_Q, Q);
        end

    endtask

    initial begin

        clk = 0;
        D = 0;
        WE = 0;
        R = 0;
        expected_Q = 0;

        $dumpfile("register.vcd");
        $dumpvars(0, register_tb);

        $display("===== 32-BIT REGISTER TESTBENCH =====");

        @(negedge clk);
        R = 1;

        @(posedge clk);
        #1;

        if (Q === 32'h00000000) begin
            passed = passed + 1;
        end
        else begin
            failed = failed + 1;
            $display("FAIL: Initial reset");
        end

        expected_Q = 32'h00000000;

        test_register(32'h12345678, 1, 0, 32'h12345678);
        test_register(32'hFFFFFFFF, 0, 0, 32'h12345678);
        test_register(32'hAAAAAAAA, 1, 0, 32'hAAAAAAAA);
        test_register(32'h55555555, 1, 0, 32'h55555555);
        test_register(32'h00000000, 1, 0, 32'h00000000);
        test_register(32'hFFFFFFFF, 1, 0, 32'hFFFFFFFF);

        test_register(32'h00000000, 0, 0, 32'hFFFFFFFF);
        test_register(32'h12345678, 0, 0, 32'hFFFFFFFF);
        test_register(32'hDEADBEEF, 0, 0, 32'hFFFFFFFF);

        test_register(32'hABCDEF12, 1, 1, 32'h00000000);
        test_register(32'hFFFFFFFF, 0, 1, 32'h00000000);

        test_register(32'hDEADBEEF, 1, 0, 32'hDEADBEEF);
        test_register(32'h00000000, 0, 0, 32'hDEADBEEF);

        test_register(32'h80000000, 1, 0, 32'h80000000);
        test_register(32'h7FFFFFFF, 1, 0, 32'h7FFFFFFF);
        test_register(32'h00000001, 1, 0, 32'h00000001);

        test_register(32'hFFFFFFFF, 0, 0, 32'h00000001);
        test_register(32'h00000000, 0, 1, 32'h00000000);

        $display("===== RANDOMIZED TESTS =====");

        for (int i = 0; i < 1000; i++) begin
            reg [31:0] random_data;
            reg random_we;
            reg random_reset;
            reg [31:0] next_expected;

            random_data = $urandom;
            random_we = 1'($urandom_range(0, 1));
            random_reset = 1'($urandom_range(0, 1));

            if (random_reset)
                next_expected = 32'h00000000;
            else if (random_we)
                next_expected = random_data;
            else
                next_expected = expected_Q;

            test_register(
                random_data,
                random_we,
                random_reset,
                next_expected
            );
        end

        $display("================================");
        $display("Total checks: %0d", passed + failed);
        $display("Passed:       %0d", passed);
        $display("Failed:       %0d", failed);
        $display("================================");

        if (failed == 0)
            $display("ALL TESTS PASSED");
        else
            $fatal(1, "TESTBENCH FAILED");

        $finish;

    end

endmodule
