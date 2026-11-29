`timescale 1ns/1ps

module registerfile_tb;

    logic clk;
    logic R;
    logic [4:0] input_readReg_1;
    logic [4:0] input_readReg_2;
    logic [4:0] input_writeReg;
    logic input_regWrite;
    logic [31:0] input_writeData;
    wire [31:0] output_readData_1;
    wire [31:0] output_readData_2;

    logic [31:0] expected [0:31];
    integer tests_passed = 0;

    registerfile dut (
        .clk(clk),
        .R(R),
        .input_readReg_1(input_readReg_1),
        .input_readReg_2(input_readReg_2),
        .input_writeReg(input_writeReg),
        .input_regWrite(input_regWrite),
        .input_writeData(input_writeData),
        .output_readData_1(output_readData_1),
        .output_readData_2(output_readData_2)
    );

    always #5 clk = ~clk;

    task automatic check_reads(
        input logic [4:0] addr1,
        input logic [4:0] addr2
    );
        input_readReg_1 = addr1;
        input_readReg_2 = addr2;
        #1;

        if (output_readData_1 !== expected[addr1]) begin
            $fatal(1,
                "READ1 FAILED: x%0d expected=%h actual=%h",
                addr1, expected[addr1], output_readData_1
            );
        end

        if (output_readData_2 !== expected[addr2]) begin
            $fatal(1,
                "READ2 FAILED: x%0d expected=%h actual=%h",
                addr2, expected[addr2], output_readData_2
            );
        end

        tests_passed++;
    endtask

    task automatic write_register(
        input logic [4:0] addr,
        input logic [31:0] data,
        input logic enable
    );
        @(negedge clk);

        input_writeReg = addr;
        input_writeData = data;
        input_regWrite = enable;

        @(posedge clk);
        #1;

        if (enable && addr != 5'd0)
            expected[addr] = data;

        check_reads(addr, 5'd0);
    endtask

    task automatic reset_registers;
        @(negedge clk);

        R = 1'b1;
        input_regWrite = 1'b1;
        input_writeReg = 5'd7;
        input_writeData = 32'hFFFFFFFF;

        @(posedge clk);
        #1;

        for (int i = 0; i < 32; i++)
            expected[i] = 32'b0;

        for (int i = 0; i < 32; i++)
            check_reads(5'(i), 5'(31-i));

        @(negedge clk);
        R = 1'b0;
        input_regWrite = 1'b0;
    endtask

    initial begin
        $dumpfile("registerfile_tb.vcd");
        $dumpvars(0, registerfile_tb);

        clk = 0;
        R = 0;
        input_readReg_1 = 0;
        input_readReg_2 = 0;
        input_writeReg = 0;
        input_regWrite = 0;
        input_writeData = 0;

        reset_registers();

        for (int i = 1; i < 32; i++)
            write_register(5'(i), 32'hA5A50000 + 32'(i), 1'b1);

        for (int i = 0; i < 32; i++) begin
            for (int j = 0; j < 32; j++)
                check_reads(5'(i), 5'(j));
        end

        write_register(5'd0, 32'hFFFFFFFF, 1'b1);
        write_register(5'd0, 32'h12345678, 1'b1);

        for (int i = 1; i < 32; i++)
            write_register(5'(i), 32'hFFFFFFFF, 1'b0);

        for (int i = 1; i < 32; i++)
            check_reads(5'(i), 5'(i));

        write_register(5'd5, 32'h00000000, 1'b1);
        write_register(5'd5, 32'hFFFFFFFF, 1'b1);
        write_register(5'd5, 32'h80000000, 1'b1);
        write_register(5'd5, 32'h7FFFFFFF, 1'b1);
        write_register(5'd5, 32'h12345678, 1'b1);

        for (int i = 0; i < 1000; i++) begin
            write_register(
                5'($urandom_range(0, 31)),
                $urandom,
                1'($urandom_range(0, 1))
            );

            check_reads(
                5'($urandom_range(0, 31)),
                5'($urandom_range(0, 31))
            );
        end

        for (int i = 0; i < 32; i++) begin
            for (int j = 0; j < 32; j++)
                check_reads(5'(i), 5'(j));
        end

        reset_registers();

        for (int i = 0; i < 32; i++) begin
            for (int j = 0; j < 32; j++)
                check_reads(5'(i), 5'(j));
        end

        $display("==================================");
        $display("ALL TESTS PASSED: %0d", tests_passed);
        $display("==================================");

        $finish;
    end

endmodule
