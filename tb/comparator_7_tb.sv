`timescale 1ns/1ps

module comparator_7_tb;

    reg [6:0] input_a;
    reg [6:0] input_b;
    wire output_result;

    integer tests_passed = 0;

    comparator_7 dut (
        .input_a(input_a),
        .input_b(input_b),
        .output_result(output_result)
    );

    task automatic check_result(
        input reg [6:0] a,
        input reg [6:0] b
    );
        reg expected;

        begin
            input_a = a;
            input_b = b;

            #1;

            expected = (a == b);

            if (output_result !== expected) begin
                $fatal(1,
                    "FAILED: A=%b B=%b Expected=%b Actual=%b",
                    a, b, expected, output_result
                );
            end

            tests_passed++;
        end
    endtask

    initial begin
        $dumpfile("comparator_7_tb.vcd");
        $dumpvars(0, comparator_7_tb);

        input_a = 7'b0;
        input_b = 7'b0;

        check_result(7'b0000000, 7'b0000000);
        check_result(7'b1111111, 7'b1111111);
        check_result(7'b1010101, 7'b1010101);
        check_result(7'b0101010, 7'b0101010);

        check_result(7'b0000000, 7'b1111111);
        check_result(7'b1111111, 7'b0000000);
        check_result(7'b1010101, 7'b0101010);
        check_result(7'b0000001, 7'b0000000);
        check_result(7'b1000000, 7'b0000000);

        for (int i = 0; i < 128; i++) begin
            for (int j = 0; j < 128; j++) begin
                check_result(7'(i), 7'(j));
            end
        end

        $display("==================================");
        $display("ALL TESTS PASSED: %0d", tests_passed);
        $display("==================================");

        $finish;
    end

endmodule
