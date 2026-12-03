module uart (
    clk,
    reset,
    input_data,
    output_data
);

    input wire clk;
    input wire reset;
    input wire [7:0] input_data;
    output reg output_data;

    reg [7:0] counter;
    reg [3:0] i;

    wire [9:0] w_data_frame;
    assign w_data_frame[8:1] = input_data;
    assign w_data_frame[0] = 1'b0;
    assign w_data_frame[9] = 1'b1;

    always_ff @(posedge clk) begin
        if(reset) begin
            counter <= 8'b0;
            i <= 4'b0;
            output_data <= 1'b1;
        end
        else if (i < 10 && counter < 217) begin
            
            output_data <= w_data_frame[i];
            if(counter == 216) begin
                counter <= 0;
                if(i == 9) begin
                    i <= 0;
                end 
                else begin
                    i <= i + 1;
                end
            end
            else begin
                counter <= counter + 1;
            end
        end
        else begin 
            output_data <= 1'b1;
        end

    end

endmodule
