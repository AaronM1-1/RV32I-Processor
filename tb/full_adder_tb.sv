`timescale 1ns/1ps

module full_adder_tb;

    reg a;
    reg b;
    reg cin;

    wire result;
    wire carryout;

    integer passed = 0;
    integer failed = 0;

    full_adder dut (
        .input_a(a),
        .input_b(b),
        .input_cin(cin),
        .output_result(result),
        .output_carryout(carryout)
    );

    task automatic test_adder(
        input a_in,
        input b_in,
        input cin_in,
        input expected_result,
        input expected_carryout
    );

        a   = a_in;
        b   = b_in;
        cin = cin_in;

        #10;

        if (result === expected_result &&
            carryout === expected_carryout) begin

            passed = passed + 1;

            $display("PASS: A=%b B=%b Cin=%b | Result=%b Cout=%b",
                     a, b, cin, result, carryout);

        end
        else begin

            failed = failed + 1;

            $display("FAIL: A=%b B=%b Cin=%b", a, b, cin);

            $display("Expected: Result=%b Cout=%b",
                     expected_result, expected_carryout);

            $display("Received: Result=%b Cout=%b",
                     result, carryout);

        end

    endtask

    // Simulation
    initial begin

        $dumpfile("full_adder.vcd");
        $dumpvars(0, full_adder_tb);

        $display("===== FULL ADDER TESTBENCH =====");

        //         A  B  Cin Sum Cout
        test_adder(0, 0, 0,  0,  0);
        test_adder(0, 0, 1,  1,  0);
        test_adder(0, 1, 0,  1,  0);
        test_adder(0, 1, 1,  0,  1);
        test_adder(1, 0, 0,  1,  0);
        test_adder(1, 0, 1,  0,  1);
        test_adder(1, 1, 0,  0,  1);
        test_adder(1, 1, 1,  1,  1);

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
