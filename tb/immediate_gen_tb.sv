`timescale 1ns/1ps

module immediate_gen_tb;

    reg [31:0] input_a;
    reg [2:0] ImmSrc;
    wire [31:0] output_result;

    integer tests_passed = 0;

    immediate_gen dut (
        .input_a(input_a),
        .ImmSrc(ImmSrc),
        .output_result(output_result)
    );

    task automatic check_result(
        input reg [31:0] instruction,
        input reg [2:0] source
    );
        reg [31:0] expected_value;

        begin
            input_a = instruction;
            ImmSrc = source;

            case (source)
                3'b000: expected_value = {
                    {20{instruction[31]}},
                    instruction[31:20]
                };

                3'b001: expected_value = {
                    {20{instruction[31]}},
                    instruction[31:25],
                    instruction[11:7]
                };

                default: expected_value = 32'b0;
            endcase

            #1;

            if (output_result !== expected_value) begin
                $fatal(1,
                    "FAILED: Instruction=%h ImmSrc=%b Expected=%h Actual=%h",
                    instruction,
                    source,
                    expected_value,
                    output_result
                );
            end

            tests_passed++;
        end
    endtask

    initial begin
        $dumpfile("immediate_gen_tb.vcd");
        $dumpvars(0, immediate_gen_tb);

        input_a = 32'b0;
        ImmSrc = 3'b000;

        check_result(32'h00000000, 3'b000);
        check_result(32'h00100000, 3'b000);
        check_result(32'h7FF00000, 3'b000);
        check_result(32'h80000000, 3'b000);
        check_result(32'hFFF00000, 3'b000);
        check_result(32'h12345000, 3'b000);
        check_result(32'hABCDEF13, 3'b000);
        check_result(32'hFFFFFFFF, 3'b000);

        check_result(32'h00000000, 3'b001);
        check_result(32'h00000080, 3'b001);
        check_result(32'h7E000F80, 3'b001);
        check_result(32'h80000000, 3'b001);
        check_result(32'hFE000F80, 3'b001);
        check_result(32'h12345000, 3'b001);
        check_result(32'hABCDEF23, 3'b001);
        check_result(32'hFFFFFFFF, 3'b001);

        check_result(32'hFFFFFFFF, 3'b010);
        check_result(32'hFFFFFFFF, 3'b011);
        check_result(32'hFFFFFFFF, 3'b100);
        check_result(32'hFFFFFFFF, 3'b101);
        check_result(32'hFFFFFFFF, 3'b110);
        check_result(32'hFFFFFFFF, 3'b111);

        for (int i = 0; i < 1000; i++) begin
            check_result($urandom, 3'b000);
            check_result($urandom, 3'b001);
        end

        for (int i = 0; i < 1000; i++) begin
            check_result($urandom, 3'($urandom_range(2, 7)));
        end

        $display("==================================");
        $display("ALL TESTS PASSED: %0d", tests_passed);
        $display("==================================");

        $finish;
    end

endmodule
