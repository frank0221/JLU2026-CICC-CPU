`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: uart
// Description: Minimal UART Controller for RT-Thread Nano (msh)
// Base Address: 0x8020_2000
//   0x8020_2000 UART_DATA   : Write [7:0] to send, Read [7:0] to receive
//   0x8020_2004 UART_STATUS : bit 0 = TX_READY, bit 1 = RX_VALID
//////////////////////////////////////////////////////////////////////////////////

module uart #(
    parameter integer CLK_FREQ  = 250_000_000,
    parameter integer BAUD_RATE = 115_200
)(
    input  wire        clk,
    input  wire        rst_n,

    // Serial Pins
    input  wire        rx_pin,
    output reg         tx_pin,

    // Bus Interface
    input  wire [31:0] addr,
    input  wire [31:0] wdata,
    input  wire        wen,
    input  wire        ren,
    output reg  [31:0] rdata
);
    localparam integer BAUD_DIV = CLK_FREQ / BAUD_RATE; // 2170 @ 250MHz

    localparam [31:0] UART_DATA_ADDR   = 32'h8020_2000;
    localparam [31:0] UART_STATUS_ADDR = 32'h8020_2004;

    //--------------------------------------------------------------------------
    // Transmitter (TX)
    //--------------------------------------------------------------------------
    reg [9:0]  tx_shift;      // {stop_bit(1), d7..d0, start_bit(0)}
    reg [3:0]  tx_bit_cnt;
    reg [31:0] tx_baud_cnt;
    reg        tx_busy;

    wire tx_ready = !tx_busy;
    wire tx_write = wen && (addr == UART_DATA_ADDR) && tx_ready;

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            tx_shift    <= 10'h3FF;
            tx_bit_cnt  <= 4'd0;
            tx_baud_cnt <= 32'd0;
            tx_busy     <= 1'b0;
            tx_pin      <= 1'b1;
        end else begin
            if (tx_write) begin
                tx_shift    <= {1'b1, wdata[7:0], 1'b0};
                tx_bit_cnt  <= 4'd0;
                tx_baud_cnt <= 32'd0;
                tx_busy     <= 1'b1;
                tx_pin      <= 1'b0; // start bit
            end else if (tx_busy) begin
                if (tx_baud_cnt >= BAUD_DIV - 1) begin
                    tx_baud_cnt <= 32'd0;
                    if (tx_bit_cnt == 4'd9) begin
                        // 只有 Stop bit 同样完整维持了 BAUD_DIV 周期后，才置 tx_busy 为 0
                        tx_busy <= 1'b0;
                        tx_pin  <= 1'b1; // idle high
                    end else begin
                        tx_bit_cnt <= tx_bit_cnt + 1'b1;
                        tx_shift   <= {1'b1, tx_shift[9:1]};
                        tx_pin     <= tx_shift[1];
                    end
                end else begin
                    tx_baud_cnt <= tx_baud_cnt + 1'b1;
                end
            end else begin
                tx_pin <= 1'b1;
            end
        end
    end

    //--------------------------------------------------------------------------
    // Receiver (RX) with 16-Byte FIFO
    //--------------------------------------------------------------------------
    reg rx_sync0, rx_sync1;
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            rx_sync0 <= 1'b1;
            rx_sync1 <= 1'b1;
        end else begin
            rx_sync0 <= rx_pin;
            rx_sync1 <= rx_sync0;
        end
    end

    localparam RX_IDLE  = 2'd0;
    localparam RX_START = 2'd1;
    localparam RX_DATA  = 2'd2;
    localparam RX_STOP  = 2'd3;

    reg [1:0]  rx_state;
    reg [31:0] rx_baud_cnt;
    reg [3:0]  rx_bit_cnt;
    reg [7:0]  rx_shift;

    // FIFO 16x8
    reg [7:0]  rx_fifo [0:15];
    reg [3:0]  rx_wptr;
    reg [3:0]  rx_rptr;
    reg [4:0]  rx_count;

    wire rx_valid = (rx_count > 0);
    wire rx_read  = ren && (addr == UART_DATA_ADDR) && rx_valid;

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            rx_state    <= RX_IDLE;
            rx_baud_cnt <= 32'd0;
            rx_bit_cnt  <= 4'd0;
            rx_shift    <= 8'd0;
            rx_wptr     <= 4'd0;
            rx_rptr     <= 4'd0;
            rx_count    <= 5'd0;
        end else begin
            // FIFO read operation
            if (rx_read) begin
                rx_rptr <= rx_rptr + 1'b1;
                rx_count <= rx_count - 1'b1;
            end

            // RX State Machine
            case (rx_state)
                RX_IDLE: begin
                    if (!rx_sync1) begin // Falling edge
                        rx_state    <= RX_START;
                        rx_baud_cnt <= 32'd0;
                    end
                end

                RX_START: begin
                    if (rx_baud_cnt >= (BAUD_DIV / 2) - 1) begin
                        if (!rx_sync1) begin // Confirmed start bit at midpoint
                            rx_state    <= RX_DATA;
                            rx_baud_cnt <= 32'd0;
                            rx_bit_cnt  <= 4'd0;
                        end else begin
                            rx_state <= RX_IDLE;
                        end
                    end else begin
                        rx_baud_cnt <= rx_baud_cnt + 1'b1;
                    end
                end

                RX_DATA: begin
                    if (rx_baud_cnt >= BAUD_DIV - 1) begin
                        rx_baud_cnt <= 32'd0;
                        rx_shift    <= {rx_sync1, rx_shift[7:1]};
                        if (rx_bit_cnt >= 4'd7) begin
                            rx_state <= RX_STOP;
                        end else begin
                            rx_bit_cnt <= rx_bit_cnt + 1'b1;
                        end
                    end else begin
                        rx_baud_cnt <= rx_baud_cnt + 1'b1;
                    end
                end

                RX_STOP: begin
                    if (rx_baud_cnt >= BAUD_DIV - 1) begin
                        rx_state <= RX_IDLE;
                        if (rx_sync1) begin // Valid stop bit
                            if (rx_count < 5'd16) begin
                                rx_fifo[rx_wptr] <= rx_shift;
                                rx_wptr          <= rx_wptr + 1'b1;
                                if (!rx_read) begin
                                    rx_count <= rx_count + 1'b1;
                                end
                            end
                        end
                    end else begin
                        rx_baud_cnt <= rx_baud_cnt + 1'b1;
                    end
                end
            endcase
        end
    end

    // Read Data MUX
    always_comb begin
        if (addr == UART_DATA_ADDR) begin
            rdata = {24'd0, rx_fifo[rx_rptr]};
        end else if (addr == UART_STATUS_ADDR) begin
            rdata = {30'd0, rx_valid, tx_ready};
        end else begin
            rdata = 32'd0;
        end
    end

endmodule
