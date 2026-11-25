`timescale 1ns/1ps

module shift_right_logical_32_tb;

    reg [31:0] in_a;
    reg [4:0] in_shiftamount;
    wire [31:0] out_result;

    int passed = 0;
    int failed = 0;

    reg [31:0] random_a;
    reg [4:0] random_shift;

    shift_right_logical_32 dut (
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

        $dumpfile("shift_right_logical_32.vcd");
        $dumpvars(0, shift_right_logical_32_tb);

        $display("===== SHIFT RIGHT LOGICAL TESTBENCH =====");

        test_right_shift(32'hFFFFFFFF, 5'd0, 32'hFFFFFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd1, 32'h7FFFFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd2, 32'h3FFFFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd3, 32'h1FFFFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd4, 32'h0FFFFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd5, 32'h07FFFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd6, 32'h03FFFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd7, 32'h01FFFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd8, 32'h00FFFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd9, 32'h007FFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd10, 32'h003FFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd11, 32'h001FFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd12, 32'h000FFFFF);
        test_right_shift(32'hFFFFFFFF, 5'd13, 32'h0007FFFF);
        test_right_shift(32'hFFFFFFFF, 5'd14, 32'h0003FFFF);
        test_right_shift(32'hFFFFFFFF, 5'd15, 32'h0001FFFF);
        test_right_shift(32'hFFFFFFFF, 5'd16, 32'h0000FFFF);
        test_right_shift(32'hFFFFFFFF, 5'd17, 32'h00007FFF);
        test_right_shift(32'hFFFFFFFF, 5'd18, 32'h00003FFF);
        test_right_shift(32'hFFFFFFFF, 5'd19, 32'h00001FFF);
        test_right_shift(32'hFFFFFFFF, 5'd20, 32'h00000FFF);
        test_right_shift(32'hFFFFFFFF, 5'd21, 32'h000007FF);
        test_right_shift(32'hFFFFFFFF, 5'd22, 32'h000003FF);
        test_right_shift(32'hFFFFFFFF, 5'd23, 32'h000001FF);
        test_right_shift(32'hFFFFFFFF, 5'd24, 32'h000000FF);
        test_right_shift(32'hFFFFFFFF, 5'd25, 32'h0000007F);
        test_right_shift(32'hFFFFFFFF, 5'd26, 32'h0000003F);
        test_right_shift(32'hFFFFFFFF, 5'd27, 32'h0000001F);
        test_right_shift(32'hFFFFFFFF, 5'd28, 32'h0000000F);
        test_right_shift(32'hFFFFFFFF, 5'd29, 32'h00000007);
        test_right_shift(32'hFFFFFFFF, 5'd30, 32'h00000003);
        test_right_shift(32'hFFFFFFFF, 5'd31, 32'h00000001);

        test_right_shift(32'h00000000, 5'd0, 32'h00000000);
        test_right_shift(32'h00000000, 5'd1, 32'h00000000);
        test_right_shift(32'h00000000, 5'd16, 32'h00000000);
        test_right_shift(32'h00000000, 5'd31, 32'h00000000);

        test_right_shift(32'h00000001, 5'd0, 32'h00000001);
        test_right_shift(32'h00000001, 5'd1, 32'h00000000);
        test_right_shift(32'h00000001, 5'd16, 32'h00000000);
        test_right_shift(32'h00000001, 5'd31, 32'h00000000);

        test_right_shift(32'h80000000, 5'd0, 32'h80000000);
        test_right_shift(32'h80000000, 5'd1, 32'h40000000);
        test_right_shift(32'h80000000, 5'd2, 32'h20000000);
        test_right_shift(32'h80000000, 5'd4, 32'h08000000);
        test_right_shift(32'h80000000, 5'd8, 32'h00800000);
        test_right_shift(32'h80000000, 5'd16, 32'h00008000);
        test_right_shift(32'h80000000, 5'd31, 32'h00000001);

        test_right_shift(32'h7FFFFFFF, 5'd1, 32'h3FFFFFFF);
        test_right_shift(32'h7FFFFFFF, 5'd2, 32'h1FFFFFFF);
        test_right_shift(32'h7FFFFFFF, 5'd16, 32'h00007FFF);
        test_right_shift(32'h7FFFFFFF, 5'd31, 32'h00000000);

        test_right_shift(32'hAAAAAAAA, 5'd0, 32'hAAAAAAAA);
        test_right_shift(32'hAAAAAAAA, 5'd1, 32'h55555555);
        test_right_shift(32'hAAAAAAAA, 5'd4, 32'h0AAAAAAA);
        test_right_shift(32'hAAAAAAAA, 5'd16, 32'h0000AAAA);

        test_right_shift(32'h55555555, 5'd0, 32'h55555555);
        test_right_shift(32'h55555555, 5'd1, 32'h2AAAAAAA);
        test_right_shift(32'h55555555, 5'd4, 32'h05555555);
        test_right_shift(32'h55555555, 5'd16, 32'h00005555);

        test_right_shift(32'h12345678, 5'd0, 32'h12345678);
        test_right_shift(32'h12345678, 5'd1, 32'h091A2B3C);
        test_right_shift(32'h12345678, 5'd4, 32'h01234567);
        test_right_shift(32'h12345678, 5'd8, 32'h00123456);
        test_right_shift(32'h12345678, 5'd16, 32'h00001234);
        test_right_shift(32'h12345678, 5'd24, 32'h00000012);
        test_right_shift(32'h12345678, 5'd31, 32'h00000000);

        test_right_shift(32'hDEADBEEF, 5'd1, 32'h6F56DF77);
        test_right_shift(32'hDEADBEEF, 5'd4, 32'h0DEADBEE);
        test_right_shift(32'hDEADBEEF, 5'd8, 32'h00DEADBE);
        test_right_shift(32'hDEADBEEF, 5'd16, 32'h0000DEAD);

        test_right_shift(32'h0000FFFF, 5'd4, 32'h00000FFF);
        test_right_shift(32'h0000FFFF, 5'd8, 32'h000000FF);
        test_right_shift(32'h0000FFFF, 5'd16, 32'h00000000);

        test_right_shift(32'hFFFF0000, 5'd1, 32'h7FFF8000);
        test_right_shift(32'hFFFF0000, 5'd8, 32'h00FFFF00);
        test_right_shift(32'hFFFF0000, 5'd16, 32'h0000FFFF);

        $display("===== RANDOMIZED TESTS =====");

        for (int i = 0; i < 1000; i++) begin
            random_a = $urandom;
            random_shift = 5'($urandom_range(0, 31));

            test_right_shift(
                random_a,
                random_shift,
                random_a >> random_shift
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
