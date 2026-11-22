`timescale 1ns/1ps

module adder_subtractor_32_tb;
    reg [31:0] a;
    reg [31:0] b;
    reg OP;

    wire [31:0] result;
    wire carryout;

    int passed = 0;
    int failed = 0;

    adder_subtractor_32 dut (
        .input_a(a),
        .input_b(b),
        .input_OP(OP),
        .output_result(result),
        .output_carryout(carryout)
    );


    task automatic test_adder_subtractor( input [31:0] in_a, input [31:0] in_b, input in_OP, input [31:0] expected_result, input expected_carryout);

    a = in_a;
    b = in_b;
    OP = in_OP;

    #10;

        if (result === expected_result &&
            carryout === expected_carryout) begin

            passed = passed + 1;

            $display("PASS: A=%h B=%h OP=%b | Result=%h Cout=%b",
                     a, b, OP, result, carryout);
        end
        else begin

            failed = failed + 1;

            $display("FAIL: A=%h B=%h OP=%b", a, b, OP);

            $display("Expected: Result=%h Cout=%b",
                     expected_result, expected_carryout);

            $display("Received: Result=%h Cout=%b",
                     result, carryout);
        end

    endtask

    initial begin

        $dumpfile("adder_subtractor_32.vcd");
        $dumpvars(0, adder_subtractor_32_tb);

        $display("===== ADDER SUBTRACTOR TESTBENCH =====");

        $display("===== ADDITION TESTS =====");

        
        test_adder_subtractor(32'd0, 32'd0, 0, 32'd0, 0);
        test_adder_subtractor(32'd1, 32'd0, 0, 32'd1, 0);
        test_adder_subtractor(32'd0, 32'd1, 0, 32'd1, 0);
        test_adder_subtractor(32'd1, 32'd1, 0, 32'd2, 0);
        test_adder_subtractor(32'd10, 32'd20, 0, 32'd30, 0);
        test_adder_subtractor(32'd147, 32'd300, 0, 32'd447, 0);
        test_adder_subtractor(32'd1000, 32'd2000, 0, 32'd3000, 0);

        test_adder_subtractor(32'h000000FF, 32'h00000001, 0, 32'h00000100, 0);
        test_adder_subtractor(32'h0000FFFF, 32'h00000001, 0, 32'h00010000, 0);
        test_adder_subtractor(32'h00FFFFFF, 32'h00000001, 0, 32'h01000000, 0);
        test_adder_subtractor(32'h7FFFFFFF, 32'h00000001, 0, 32'h80000000, 0);

        test_adder_subtractor(32'hFFFFFFFF, 32'h00000001, 0, 32'h00000000, 1);
        test_adder_subtractor(32'hFFFFFFFF, 32'hFFFFFFFF, 0, 32'hFFFFFFFE, 1);
        test_adder_subtractor(32'h80000000, 32'h80000000, 0, 32'h00000000, 1);
        test_adder_subtractor(32'hFFFFFFFF, 32'h00000000, 0, 32'hFFFFFFFF, 0);

        test_adder_subtractor(32'hAAAAAAAA, 32'h55555555, 0, 32'hFFFFFFFF, 0);
        test_adder_subtractor(32'hAAAAAAAA, 32'hAAAAAAAA, 0, 32'h55555554, 1);
        test_adder_subtractor(32'h55555555, 32'h55555555, 0, 32'hAAAAAAAA, 0);
        test_adder_subtractor(32'h12345678, 32'h11111111, 0, 32'h23456789, 0);
        test_adder_subtractor(32'h7FFFFFFF, 32'h7FFFFFFF, 0, 32'hFFFFFFFE, 0);


        $display("===== SUBTRACTION TESTS =====");

        test_adder_subtractor(32'd0, 32'd0, 1, 32'd0, 1);
        test_adder_subtractor(32'd1, 32'd0, 1, 32'd1, 1);
        test_adder_subtractor(32'd1, 32'd1, 1, 32'd0, 1);
        test_adder_subtractor(32'd10, 32'd5, 1, 32'd5, 1);
        test_adder_subtractor(32'd100, 32'd25, 1, 32'd75, 1);
        test_adder_subtractor(32'd1000, 32'd999, 1, 32'd1, 1);

        test_adder_subtractor(32'd0, 32'd1, 1, 32'hFFFFFFFF, 0);
        test_adder_subtractor(32'd5, 32'd10, 1, 32'hFFFFFFFB, 0);
        test_adder_subtractor(32'd10, 32'd20, 1, 32'hFFFFFFF6, 0);
        test_adder_subtractor(32'd0, 32'hFFFFFFFF, 1, 32'h00000001, 0);

        test_adder_subtractor(32'h00000100, 32'h00000001, 1, 32'h000000FF, 1);
        test_adder_subtractor(32'h00010000, 32'h00000001, 1, 32'h0000FFFF, 1);
        test_adder_subtractor(32'h01000000, 32'h00000001, 1, 32'h00FFFFFF, 1);

        test_adder_subtractor(32'h80000000, 32'h00000001, 1, 32'h7FFFFFFF, 1);
        test_adder_subtractor(32'h7FFFFFFF, 32'hFFFFFFFF, 1, 32'h80000000, 0);
        test_adder_subtractor(32'hFFFFFFFF, 32'hFFFFFFFF, 1, 32'h00000000, 1);
        test_adder_subtractor(32'hFFFFFFFF, 32'h00000000, 1, 32'hFFFFFFFF, 1);

        test_adder_subtractor(32'hAAAAAAAA, 32'h55555555, 1, 32'h55555555, 1);
        test_adder_subtractor(32'h55555555, 32'hAAAAAAAA, 1, 32'hAAAAAAAB, 0);
        test_adder_subtractor(32'h12345678, 32'h11111111, 1, 32'h01234567, 1);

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
