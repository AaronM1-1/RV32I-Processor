`timescale 1ns/1ps

module program_counter_tb;

    reg [31:0] input_address;
    reg clk;
    reg R;
    wire [31:0] output_address;

    reg [31:0] expected;
    integer tests_passed = 0;

    program_counter dut (
        .input_address(input_address),
        .clk(clk),
        .R(R),
        .output_address(output_address)
    );

    always #5 clk = ~clk;

    task automatic check_result(input reg [31:0] value);
        #1;

        if (output_address !== value) begin
            $fatal(1,
                "FAILED: Input=%h Reset=%b Expected=%h Actual=%h",
                input_address, R, value, output_address
            );
        end

        tests_passed++;
    endtask

    task automatic write_address(input reg [31:0] address);
        @(negedge clk);

        input_address = address;
        R = 1'b0;

        @(posedge clk);
        #1;

        expected = address;
        check_result(expected);
    endtask

    task automatic reset_pc;
        @(negedge clk);

        R = 1'b1;
        input_address = 32'hFFFFFFFF;

        @(posedge clk);
        #1;

        expected = 32'b0;
        check_result(expected);

        @(negedge clk);
        R = 1'b0;
    endtask

    initial begin
        $dumpfile("program_counter_tb.vcd");
        $dumpvars(0, program_counter_tb);

        clk = 1'b0;
        R = 1'b0;
        input_address = 32'b0;
        expected = 32'b0;

        reset_pc();

        write_address(32'h00000000);
        write_address(32'h00000004);
        write_address(32'h00000008);
        write_address(32'h0000000C);
        write_address(32'h00000010);
        write_address(32'h00000014);

        for (int i = 0; i < 256; i++)
            write_address(32'(i * 4));

        write_address(32'h00000100);
        write_address(32'h00000020);
        write_address(32'h000003FC);
        write_address(32'h00000000);

        write_address(32'hFFFFFFFF);
        write_address(32'h80000000);
        write_address(32'h7FFFFFFF);
        write_address(32'h12345678);
        write_address(32'h00000001);
        write_address(32'h00000002);
        write_address(32'h00000003);

        reset_pc();

        for (int i = 0; i < 1000; i++) begin
            write_address($urandom);
        end

        reset_pc();

        write_address(32'h00000004);
        write_address(32'h00000008);
        write_address(32'h0000000C);

        $display("==================================");
        $display("ALL TESTS PASSED: %0d", tests_passed);
        $display("==================================");

        $finish;
    end

endmodule
