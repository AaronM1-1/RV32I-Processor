`timescale 1ns/1ps
module register (
    D,
    WE,
    R,
    Q,
    clk
);

    input wire [31:0] D;
    input wire WE;
    input wire R;
    input wire clk;
    output reg [31:0] Q;


    always_ff @(posedge clk) begin
        if (WE && ~R) begin
            Q <= D;
        end
        else if (WE && R) begin
            Q <= 32'b0;
        end
        else if (~WE && R) begin
            Q <= 32'b0;
        end
    end
endmodule

