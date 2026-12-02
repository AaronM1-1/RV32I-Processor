`timescale 1ns/1ps
module program_counter (
    input_address,
    clk,
    R,
    output_address
);
    input wire [31:0] input_address;
    input wire clk;
    input wire R;
    output wire [31:0] output_address;
    
    

    register reg_instance (
        .D(input_address),
        .WE(1'b1),
        .R(R),
        .clk(clk),
        .Q(output_address)
    ); 


    
endmodule
