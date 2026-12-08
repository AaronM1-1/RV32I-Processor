module uart_tx (
    clk,
    reset,
    tx_start,
    tx_busy,
    input_data,
    output_data
);

    input wire clk;
    input wire reset;
    input wire tx_start;
    input [7:0] input_data;
    
    reg [7:0] sample_data;
    reg [7:0] counter;

    output reg output_data;
    output reg tx_busy;
    
    reg [2:0] index;
    
    typedef enum reg [1:0] {
        S0,
        start,
        data,
        stop
    } state_t;

    state_t state;
    
    always_ff @(posedge clk) begin
        if(reset) begin
            sample_data <= 0;
            counter <= 0;
            index <= 0;
            state <= S0;

        end
        else if (state == S0) begin
            counter <= 0;
            index <= 0;
            if(tx_start == 1'b1) begin
                sample_data <= input_data;
                state <= start;
            end
        end
        else if(state == start) begin
            counter <= counter + 1;
            if(counter == 216) begin
                counter <= 0;
                state <= data;
            end
        end
        else if(state == data) begin
            counter <= counter + 1;
            if(counter == 216) begin
                counter <= 0;
                index <= index + 1;
                if(index == 7) begin
                    index <= 0;
                    state <= stop;
                end
            end
        end
        else if(state == stop) begin
            counter <= counter + 1;
            if(counter == 216) begin
                counter <= 0;
                state <= S0;
            end
            
        end
        else begin
            state <= S0;
        end
    end

    always_comb begin

        case (state)
            S0 : begin
                 output_data = 1'b1;
                 tx_busy = 1'b0;
            end

            start : begin
                 output_data = 1'b0;
                 tx_busy = 1'b1;
            end

            data : begin
                   output_data = sample_data[index];
                   tx_busy = 1'b1;
            end

            stop : begin
                    output_data = 1'b1;
                    tx_busy = 1'b1;
            end

            default : begin
                    output_data = 1'b1;
                    tx_busy = 1'b0;
            end

        endcase

    end
endmodule
