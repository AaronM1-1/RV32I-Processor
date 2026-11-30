`timescale 1ns/1ps

module comparator_3_tb;

    reg [2:0] input_a;
    reg [2:0] input_b;
    wire output_result;

    reg expected;
    integer tests_passed = 0;

    comparator_3 dut (
        .input_a(input_a),
        .input_b(input_b),
        .output_result(output_result)
    );

    task automatic check_result(
        input reg [2:0] a,
        input reg [2:0] b
    );
        begin
            input_a = a;
            input_b = b;

            expected = (a == b);

            #1;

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
        $dumpfile("comparator_3_tb.vcd");
        $dumpvars(0, comparator_3_tb);

        input_a = 0;
        input_b = 0;

        for (int i = 0; i < 8; i++) begin
            for (int j = 0; j < 8; j++) begin
                check_result(3'(i), 3'(j));
            end
        end

        $display("==================================");
        $display("ALL TESTS PASSED: %0d", tests_passed);
        $display("==================================");

        $finish;
    end

endmodule
