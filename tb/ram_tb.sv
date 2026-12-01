`timescale 1ns/1ps

module ram_tb;

    reg [31:0] input_address;
    reg [31:0] input_data;
    reg write;
    reg read;
    reg clk;
    wire [31:0] output_result;

    reg [31:0] expected_memory [0:1023];

    integer tests_passed = 0;

    ram dut (
        .input_address(input_address),
        .input_data(input_data),
        .write(write),
        .read(read),
        .clk(clk),
        .output_result(output_result)
    );

    always #5 clk = ~clk;

    task automatic check_result(
        input reg [31:0] expected
    );
        #1;

        if (output_result !== expected) begin
            $fatal(1,
                "FAILED: Address=%h Read=%b Write=%b Expected=%h Actual=%h",
                input_address,
                read,
                write,
                expected,
                output_result
            );
        end

        tests_passed++;
    endtask

    task automatic write_word(
        input reg [31:0] address,
        input reg [31:0] data
    );
        @(negedge clk);

        input_address = address;
        input_data = data;
        write = 1'b1;
        read = 1'b0;

        check_result(32'b0);

        @(posedge clk);
        #1;

        expected_memory[address[11:2]] = data;

        write = 1'b0;
        read = 1'b1;

        check_result(data);
    endtask

    task automatic read_word(
        input reg [31:0] address
    );
        @(negedge clk);

        input_address = address;
        write = 1'b0;
        read = 1'b1;

        check_result(expected_memory[address[11:2]]);
    endtask

    task automatic check_read_disabled(
        input reg [31:0] address
    );
        @(negedge clk);

        input_address = address;
        write = 1'b0;
        read = 1'b0;

        check_result(32'b0);
    endtask

    task automatic check_write_disabled(
        input reg [31:0] address,
        input reg [31:0] data
    );
        @(negedge clk);

        input_address = address;
        input_data = data;
        write = 1'b0;
        read = 1'b1;

        @(posedge clk);
        #1;

        check_result(expected_memory[address[11:2]]);
    endtask

    initial begin
        $dumpfile("ram_tb.vcd");
        $dumpvars(0, ram_tb);

        clk = 1'b0;
        write = 1'b0;
        read = 1'b0;
        input_address = 32'b0;
        input_data = 32'b0;

        for (int i = 0; i < 1024; i++) begin
            write_word(
                32'(i * 4),
                32'hA5A50000 ^ 32'(i)
            );
        end

        for (int i = 0; i < 1024; i++) begin
            read_word(32'(i * 4));
        end

        for (int i = 0; i < 1024; i++) begin
            check_read_disabled(32'(i * 4));
        end

        for (int i = 0; i < 1024; i++) begin
            check_write_disabled(
                32'(i * 4),
                32'hFFFFFFFF
            );
        end

        write_word(32'h00000000, 32'h00000000);
        write_word(32'h00000004, 32'hFFFFFFFF);
        write_word(32'h00000008, 32'h80000000);
        write_word(32'h0000000C, 32'h7FFFFFFF);
        write_word(32'h00000FFC, 32'h12345678);

        for (int i = 0; i < 1000; i++) begin
            write_word(
                32'($urandom_range(0, 1023) * 4),
                $urandom
            );

            read_word(
                32'($urandom_range(0, 1023) * 4)
            );
        end

        for (int i = 0; i < 1024; i++) begin
            read_word(32'(i * 4));
        end

        $display("==================================");
        $display("ALL TESTS PASSED: %0d", tests_passed);
        $display("==================================");

        $finish;
    end

endmodule
