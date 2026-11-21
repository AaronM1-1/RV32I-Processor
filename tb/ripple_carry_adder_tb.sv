`timescale 1ns/1ps

module ripple_carry_adder_tb;
    reg [31:0] a;
    reg [31:0] b;
    reg cin;
    
    wire [31:0] result;
    wire carryout;
    
    integer passed = 0;
    integer failed = 0;

    ripple_carry_adder dut (
        .input_a(a),
        .input_b(b),
        .input_cin(cin),
        .output_result(result),
        .output_carryout(carryout)
    );

    task automatic test_adder(
        input [31:0] a_in, input [31:0] b_in, input cin_in, input [31:0] expected_result, input expected_carryout
    );

        a = a_in;
        b = b_in;
        cin = cin_in;

    
        #10;

        if(result === expected_result && carryout === expected_carryout) begin
            passed = passed + 1;
            $display("PASS: A=%b B=%b Cin=%b | Result=%b Cout=%b", a, b, cin, result, carryout);
        end
        else begin

            failed = failed + 1;

            $display("FAIL: A=%b B=%b Cin=%b", a, b, cin);

            $display("Expected: Result=%b Cout=%b", expected_result, expected_carryout);

            $display("Received: Result=%b Cout=%b", result, carryout);

        end

    endtask

    
    initial begin

        $dumpfile("ripple_carry_adder.vcd");
        $dumpvars(0, ripple_carry_adder_tb);

        $display("=====  RIPPLE CARRY ADDER TESTBENCH =====");

        // Zero and basic addition
        test_adder(32'h00000000, 32'h00000000, 0, 32'h00000000, 0);
        test_adder(32'h00000000, 32'h00000000, 1, 32'h00000001, 0);
        test_adder(32'h00000001, 32'h00000000, 0, 32'h00000001, 0);
        test_adder(32'h00000000, 32'h00000001, 0, 32'h00000001, 0);
        test_adder(32'h00000001, 32'h00000001, 0, 32'h00000002, 0);
        test_adder(32'h00000001, 32'h00000001, 1, 32'h00000003, 0);
        test_adder(32'h00000005, 32'h00000003, 0, 32'h00000008, 0);
        test_adder(32'h0000000A, 32'h00000014, 0, 32'h0000001E, 0);
        test_adder(32'd147, 32'd300, 0, 32'd447, 0);
        test_adder(32'd147, 32'd300, 1, 32'd448, 0);

        // Carry propagation
        test_adder(32'h0000000F, 32'h00000001, 0, 32'h00000010, 0);
        test_adder(32'h000000FF, 32'h00000001, 0, 32'h00000100, 0);
        test_adder(32'h00000FFF, 32'h00000001, 0, 32'h00001000, 0);
        test_adder(32'h0000FFFF, 32'h00000001, 0, 32'h00010000, 0);
        test_adder(32'h000FFFFF, 32'h00000001, 0, 32'h00100000, 0);
        test_adder(32'h00FFFFFF, 32'h00000001, 0, 32'h01000000, 0);
        test_adder(32'h0FFFFFFF, 32'h00000001, 0, 32'h10000000, 0);
        test_adder(32'h7FFFFFFF, 32'h00000001, 0, 32'h80000000, 0);

        // Unsigned overflow and carry-out
        test_adder(32'hFFFFFFFF, 32'h00000001, 0, 32'h00000000, 1);
        test_adder(32'hFFFFFFFF, 32'h00000000, 1, 32'h00000000, 1);
        test_adder(32'hFFFFFFFF, 32'hFFFFFFFF, 0, 32'hFFFFFFFE, 1);
        test_adder(32'hFFFFFFFF, 32'hFFFFFFFF, 1, 32'hFFFFFFFF, 1);
        test_adder(32'h80000000, 32'h80000000, 0, 32'h00000000, 1);
        test_adder(32'h80000000, 32'h80000000, 1, 32'h00000001, 1);
        test_adder(32'hFFFFFFFF, 32'h00000000, 0, 32'hFFFFFFFF, 0);

        // Signed boundary values
        test_adder(32'h7FFFFFFF, 32'h7FFFFFFF, 0, 32'hFFFFFFFE, 0);
        test_adder(32'h7FFFFFFF, 32'h80000000, 0, 32'hFFFFFFFF, 0);
        test_adder(32'h7FFFFFFF, 32'h80000000, 1, 32'h00000000, 1);
        test_adder(32'h80000000, 32'h00000001, 0, 32'h80000001, 0);
        test_adder(32'hFFFFFFFE, 32'h00000001, 0, 32'hFFFFFFFF, 0);

        // Alternating bit patterns
        test_adder(32'hAAAAAAAA, 32'h55555555, 0, 32'hFFFFFFFF, 0);
        test_adder(32'hAAAAAAAA, 32'h55555555, 1, 32'h00000000, 1);
        test_adder(32'hAAAAAAAA, 32'hAAAAAAAA, 0, 32'h55555554, 1);
        test_adder(32'h55555555, 32'h55555555, 0, 32'hAAAAAAAA, 0);
        test_adder(32'h55555555, 32'h55555555, 1, 32'hAAAAAAAB, 0);

        // Additional bit patterns
        test_adder(32'h12345678, 32'h11111111, 0, 32'h23456789, 0);
        test_adder(32'h12345678, 32'h11111111, 1, 32'h2345678A, 0);
        test_adder(32'hDEADBEEF, 32'h00000001, 0, 32'hDEADBEF0, 0);
        test_adder(32'h12345678, 32'hEDCBA987, 0, 32'hFFFFFFFF, 0);
        test_adder(32'h12345678, 32'hEDCBA987, 1, 32'h00000000, 1);
        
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

