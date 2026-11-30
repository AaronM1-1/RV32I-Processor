`timescale 1ns/1ps

module alu_control_tb;

    reg [1:0] ALUOP;
    reg [2:0] func3;
    reg [6:0] func7;
    wire [3:0] output_result;

    reg [3:0] expected;
    integer tests_passed = 0;

    alu_control dut (
        .ALUOP(ALUOP),
        .func3(func3),
        .func7(func7),
        .output_result(output_result)
    );

    task automatic check_result(
        input reg [1:0] test_ALUOP,
        input reg [2:0] test_func3,
        input reg [6:0] test_func7
    );
        begin
            ALUOP = test_ALUOP;
            func3 = test_func3;
            func7 = test_func7;

            expected = 4'b0000;

            case (test_ALUOP)
                2'b10: begin
                    case (test_func3)
                        3'b000: begin
                            if (test_func7 == 7'b0100000)
                                expected = 4'b0001;
                        end

                        3'b111: begin
                            if (test_func7 == 7'b0000000)
                                expected = 4'b0010;
                        end

                        3'b110: begin
                            if (test_func7 == 7'b0000000)
                                expected = 4'b0011;
                        end

                        3'b100: begin
                            if (test_func7 == 7'b0000000)
                                expected = 4'b0100;
                        end

                        3'b001: begin
                            if (test_func7 == 7'b0000000)
                                expected = 4'b0101;
                        end

                        3'b101: begin
                            if (test_func7 == 7'b0000000)
                                expected = 4'b0110;
                            else if (test_func7 == 7'b0100000)
                                expected = 4'b0111;
                        end

                        3'b011: begin
                            if (test_func7 == 7'b0000000)
                                expected = 4'b1000;
                        end

                        3'b010: begin
                            if (test_func7 == 7'b0000000)
                                expected = 4'b1001;
                        end

                        default: expected = 4'b0000;
                    endcase
                end

                2'b11: begin
                    case (test_func3)
                        3'b000: expected = 4'b0000;
                        3'b111: expected = 4'b0010;
                        3'b110: expected = 4'b0011;
                        3'b100: expected = 4'b0100;
                        3'b011: expected = 4'b1000;
                        3'b010: expected = 4'b1001;

                        3'b001: begin
                            if (test_func7 == 7'b0000000)
                                expected = 4'b0101;
                        end

                        3'b101: begin
                            if (test_func7 == 7'b0000000)
                                expected = 4'b0110;
                            else if (test_func7 == 7'b0100000)
                                expected = 4'b0111;
                        end

                        default: expected = 4'b0000;
                    endcase
                end

                default: expected = 4'b0000;
            endcase

            #1;

            if (output_result !== expected) begin
                $fatal(1,
                    "FAILED: ALUOP=%b func3=%b func7=%b Expected=%b Actual=%b",
                    ALUOP,
                    func3,
                    func7,
                    expected,
                    output_result
                );
            end

            tests_passed++;
        end
    endtask

    initial begin
        $dumpfile("alu_control_tb.vcd");
        $dumpvars(0, alu_control_tb);

        ALUOP = 0;
        func3 = 0;
        func7 = 0;

        for (int i = 0; i < 4; i++) begin
            for (int j = 0; j < 8; j++) begin
                for (int k = 0; k < 128; k++) begin
                    check_result(
                        2'(i),
                        3'(j),
                        7'(k)
                    );
                end
            end
        end

        $display("==================================");
        $display("ALL TESTS PASSED: %0d", tests_passed);
        $display("==================================");

        $finish;
    end

endmodule
