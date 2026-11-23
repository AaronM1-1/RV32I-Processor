`timescale 1ns/1ps
module shift_left_logical_32_tb;
    reg [31:0] in_a;
    reg [4:0] in_shiftamount;
    wire [31:0] out_result;

    int passed = 0;
    int failed = 0;

    reg [31:0] random_a;
    reg [4:0] random_shift;

    shift_left_logical_32 dut (
        .input_a(in_a),
        .input_shiftamount(in_shiftamount),
        .output_shiftresult(out_result)

    );

    task automatic test_left_shift 
    (
        input [31:0] a, input [4:0] shift, input [31:0] expected_result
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

        $dumpfile("shift_left_logical.vcd");
        $dumpvars(0, shift_left_logical_32_tb);

        $display("===== SHIFT LEFT LOGICAL TESTBENCH =====");

        test_left_shift(32'hFFFFFFFF, 5'd0, 32'hFFFFFFFF);
        test_left_shift(32'hFFFFFFFF, 5'd1, 32'hFFFFFFFE);
        test_left_shift(32'hFFFFFFFF, 5'd2, 32'hFFFFFFFC);
        test_left_shift(32'hFFFFFFFF, 5'd3, 32'hFFFFFFF8);
        test_left_shift(32'hFFFFFFFF, 5'd4, 32'hFFFFFFF0);
        test_left_shift(32'hFFFFFFFF, 5'd5, 32'hFFFFFFE0);
        test_left_shift(32'hFFFFFFFF, 5'd6, 32'hFFFFFFC0);
        test_left_shift(32'hFFFFFFFF, 5'd7, 32'hFFFFFF80);
        test_left_shift(32'hFFFFFFFF, 5'd8, 32'hFFFFFF00);
        test_left_shift(32'hFFFFFFFF, 5'd9, 32'hFFFFFE00);
        test_left_shift(32'hFFFFFFFF, 5'd10, 32'hFFFFFC00);
        test_left_shift(32'hFFFFFFFF, 5'd11, 32'hFFFFF800);
        test_left_shift(32'hFFFFFFFF, 5'd12, 32'hFFFFF000);
        test_left_shift(32'hFFFFFFFF, 5'd13, 32'hFFFFE000);
        test_left_shift(32'hFFFFFFFF, 5'd14, 32'hFFFFC000);
        test_left_shift(32'hFFFFFFFF, 5'd15, 32'hFFFF8000);
        test_left_shift(32'hFFFFFFFF, 5'd16, 32'hFFFF0000);
        test_left_shift(32'hFFFFFFFF, 5'd17, 32'hFFFE0000);
        test_left_shift(32'hFFFFFFFF, 5'd18, 32'hFFFC0000);
        test_left_shift(32'hFFFFFFFF, 5'd19, 32'hFFF80000);
        test_left_shift(32'hFFFFFFFF, 5'd20, 32'hFFF00000);
        test_left_shift(32'hFFFFFFFF, 5'd21, 32'hFFE00000);
        test_left_shift(32'hFFFFFFFF, 5'd22, 32'hFFC00000);
        test_left_shift(32'hFFFFFFFF, 5'd23, 32'hFF800000);
        test_left_shift(32'hFFFFFFFF, 5'd24, 32'hFF000000);
        test_left_shift(32'hFFFFFFFF, 5'd25, 32'hFE000000);
        test_left_shift(32'hFFFFFFFF, 5'd26, 32'hFC000000);
        test_left_shift(32'hFFFFFFFF, 5'd27, 32'hF8000000);
        test_left_shift(32'hFFFFFFFF, 5'd28, 32'hF0000000);
        test_left_shift(32'hFFFFFFFF, 5'd29, 32'hE0000000);
        test_left_shift(32'hFFFFFFFF, 5'd30, 32'hC0000000);
        test_left_shift(32'hFFFFFFFF, 5'd31, 32'h80000000);

        test_left_shift(32'h00000000, 5'd0, 32'h00000000);
        test_left_shift(32'h00000000, 5'd1, 32'h00000000);
        test_left_shift(32'h00000000, 5'd16, 32'h00000000);
        test_left_shift(32'h00000000, 5'd31, 32'h00000000);

        test_left_shift(32'h00000001, 5'd0, 32'h00000001);
        test_left_shift(32'h00000001, 5'd1, 32'h00000002);
        test_left_shift(32'h00000001, 5'd2, 32'h00000004);
        test_left_shift(32'h00000001, 5'd4, 32'h00000010);
        test_left_shift(32'h00000001, 5'd8, 32'h00000100);
        test_left_shift(32'h00000001, 5'd16, 32'h00010000);
        test_left_shift(32'h00000001, 5'd31, 32'h80000000);

        test_left_shift(32'h80000000, 5'd0, 32'h80000000);
        test_left_shift(32'h80000000, 5'd1, 32'h00000000);
        test_left_shift(32'h80000000, 5'd16, 32'h00000000);
        test_left_shift(32'h80000000, 5'd31, 32'h00000000);

        test_left_shift(32'h7FFFFFFF, 5'd1, 32'hFFFFFFFE);
        test_left_shift(32'h7FFFFFFF, 5'd2, 32'hFFFFFFFC);
        test_left_shift(32'h7FFFFFFF, 5'd16, 32'hFFFF0000);
        test_left_shift(32'h7FFFFFFF, 5'd31, 32'h80000000);

        test_left_shift(32'hAAAAAAAA, 5'd0, 32'hAAAAAAAA);
        test_left_shift(32'hAAAAAAAA, 5'd1, 32'h55555554);
        test_left_shift(32'hAAAAAAAA, 5'd4, 32'hAAAAAAA0);
        test_left_shift(32'hAAAAAAAA, 5'd16, 32'hAAAA0000);

        test_left_shift(32'h55555555, 5'd0, 32'h55555555);
        test_left_shift(32'h55555555, 5'd1, 32'hAAAAAAAA);
        test_left_shift(32'h55555555, 5'd4, 32'h55555550);
        test_left_shift(32'h55555555, 5'd16, 32'h55550000);

        test_left_shift(32'h12345678, 5'd0, 32'h12345678);
        test_left_shift(32'h12345678, 5'd1, 32'h2468ACF0);
        test_left_shift(32'h12345678, 5'd4, 32'h23456780);
        test_left_shift(32'h12345678, 5'd8, 32'h34567800);
        test_left_shift(32'h12345678, 5'd16, 32'h56780000);
        test_left_shift(32'h12345678, 5'd24, 32'h78000000);
        test_left_shift(32'h12345678, 5'd31, 32'h00000000);

        test_left_shift(32'hDEADBEEF, 5'd1, 32'hBD5B7DDE);
        test_left_shift(32'hDEADBEEF, 5'd4, 32'hEADBEEF0);
        test_left_shift(32'hDEADBEEF, 5'd8, 32'hADBEEF00);
        test_left_shift(32'hDEADBEEF, 5'd16, 32'hBEEF0000);

        test_left_shift(32'h0000FFFF, 5'd4, 32'h000FFFF0);
        test_left_shift(32'h0000FFFF, 5'd8, 32'h00FFFF00);
        test_left_shift(32'h0000FFFF, 5'd16, 32'hFFFF0000);

        test_left_shift(32'hFFFF0000, 5'd1, 32'hFFFE0000);
        test_left_shift(32'hFFFF0000, 5'd8, 32'hFF000000);
        test_left_shift(32'hFFFF0000, 5'd16, 32'h00000000);

        $display("===== RANDOMIZED TESTS =====");

        for (int i = 0; i < 1000; i++) begin
            random_a = $urandom;
            random_shift = 5'($urandom_range(0, 31));

            test_left_shift(
                random_a,
                random_shift,
                random_a << random_shift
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
