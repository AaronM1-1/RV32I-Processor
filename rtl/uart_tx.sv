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
    
    
    typedef enum reg {
        S0,
        S1,
        S2
    } state_t;

    state_t state;
    
    always_ff @(posedge clk) begin
        if(reset) begin
            state <= S0;
        end
        else if(S2) begin
            
        end
        else begin
    
        end
    end

    always_comb begin
        case (state)
            S0 :   
            S1 :   
            s2 :
        endcase
    end
