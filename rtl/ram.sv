`timescale 1ns/1ps
module ram (
    input_address,
    input_data,
    write,
    read,
    clk,
    output_result
);

    /* verilator lint_off UNUSEDSIGNAL */
    input wire [31:0] input_address;
    /* verilator lint_on UNUSEDSIGNAL */
    input wire [31:0] input_data;
    input wire write;
    input wire read;
    input wire clk;
    output reg [31:0] output_result;
    reg [31:0] r_memory [0:1023];


    always_ff @(posedge clk) begin
        if(write) begin
            r_memory[input_address[11:2]] <= input_data;
        end 
    end


    always_comb begin
        if(read) begin
            output_result = r_memory[input_address[11:2]];
        end
        else begin
            output_result = 32'b0;
        end
    end

endmodule
