`timescale 1ns/1ps
module alu_control (
    ALUOP,
    func3,
    func7
);


    input wire [1:0] ALUOP;
    input wire [2:0] func3;
    output reg [6:0] func7;
