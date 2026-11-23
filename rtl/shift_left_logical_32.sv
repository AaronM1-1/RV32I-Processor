`timescale 1ns/1ps
module shift_left_logical_32 (
    input_a,
    input_shiftamount,
    output_shiftresult
);

    input wire [31:0] input_a;
    input wire [4:0] input_shiftamount;
    output reg [31:0] output_shiftresult;
    
    always_comb begin
        output_shiftresult = input_a;

        if(input_shiftamount[0]) begin
            output_shiftresult[31:1] = output_shiftresult[30:0];
            output_shiftresult[0] = 1'b0;
        end
        if(input_shiftamount[1]) begin
            output_shiftresult[31:2] = output_shiftresult[29:0];
            output_shiftresult[1:0] = 2'b0;
        end
        if(input_shiftamount[2]) begin
            output_shiftresult[31:4] = output_shiftresult[27:0];
            output_shiftresult[3:0] = 4'b0;
        end
        if(input_shiftamount[3]) begin
            output_shiftresult[31:8] = output_shiftresult[23:0];
            output_shiftresult[7:0] = 8'b0;
        end
        if(input_shiftamount[4]) begin
            output_shiftresult[31:16] = output_shiftresult[15:0];
            output_shiftresult[15:0] = 16'b0;
        end

    end


endmodule
