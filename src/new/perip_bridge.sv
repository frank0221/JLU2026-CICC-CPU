`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: perip_bridge
// Description: Peripheral Bridge for CPU MMIO, including LED, SEG, KEY, SW, CNT & UART
//////////////////////////////////////////////////////////////////////////////////

module perip_bridge(
    input  logic         clk				,
    input  logic         cnt_clk			,
    input  logic         rst                ,

    input  logic [31:0]  perip_addr			,
    input  logic [31:0]  perip_wdata		,
    input  logic         perip_wen			,
    output logic [31:0]  perip_rdata		,

    input  logic [63:0]  virtual_sw_input	,
    input  logic [7:0]   virtual_key_input	,	

    output logic [39:0]  virtual_seg_output	,
    output logic [31:0]  virtual_led_output ,

    input  logic         i_uart_rx          ,
    output logic         o_uart_tx
);
    localparam SW0_ADDR         = 32'h8020_0000;  // sw[31:0]
    localparam SW1_ADDR         = 32'h8020_0004;  // sw[63:32]
    localparam KEY_ADDR         = 32'h8020_0010;  // key[7:0]
    localparam SEG_ADDR         = 32'h8020_0020;  // seg
    localparam LED_ADDR         = 32'h8020_0040;  // led[31:0]
    localparam CNT_ADDR         = 32'h8020_0050;  // counter
    localparam UART_DATA_ADDR   = 32'h8020_2000;  // UART Data (Read/Write [7:0])
    localparam UART_STATUS_ADDR = 32'h8020_2004;  // UART Status (bit0: TX_READY, bit1: RX_VALID)

    logic [31:0] LED;
    logic [31:0] seg_wdata, cnt_rdata, mmio_rdata, uart_rdata;
    logic [39:0] seg_output;
    logic        cnt_enable_cpu;

    // Instantiate Minimal UART Controller
    uart #(
        .CLK_FREQ  (250_000_000),
        .BAUD_RATE (115_200)
    ) u_uart (
        .clk     (clk),
        .rst_n   (~rst),
        .rx_pin  (i_uart_rx),
        .tx_pin  (o_uart_tx),
        .addr    (perip_addr),
        .wdata   (perip_wdata),
        .wen     (perip_wen),
        .ren     (~perip_wen),
        .rdata   (uart_rdata)
    );

    // write process
    always_ff @(posedge clk) begin
        if (rst) begin
            cnt_enable_cpu <= 1'b0;
        end else if (perip_wen) begin
            case (perip_addr)
                LED_ADDR:   LED <= perip_wdata;
                SEG_ADDR:   seg_wdata <= perip_wdata;
                CNT_ADDR:   begin
                    if (perip_wdata == 32'h8000_0000) cnt_enable_cpu <= 1'b1;
                    else if (perip_wdata == 32'hFFFF_FFFF) cnt_enable_cpu <= 1'b0;
                end
            endcase
`ifdef VERILATOR
            if (perip_addr == UART_DATA_ADDR) begin
                $write("%c", perip_wdata[7:0]);
                $fflush();
            end
            if ($test$plusargs("trace_mmio")) begin
                case (perip_addr)
                    LED_ADDR:       $display("[mmio] t=%0t LED <= 0x%08x", $time, perip_wdata);
                    SEG_ADDR:       $display("[mmio] t=%0t SEG <= 0x%08x", $time, perip_wdata);
                    CNT_ADDR:       $display("[mmio] t=%0t CNT <= 0x%08x", $time, perip_wdata);
                    UART_DATA_ADDR: $display("[mmio] t=%0t UART TX <= 0x%02x (%c)", $time, perip_wdata[7:0], perip_wdata[7:0]);
                    default:        $display("[mmio] t=%0t [0x%08x] <= 0x%08x", $time, perip_addr, perip_wdata);
                endcase
            end
`endif
        end
    end

    // read process: in one cycle
    always_comb begin
        if (~perip_wen) begin
            case (perip_addr)
                SW0_ADDR:         mmio_rdata = virtual_sw_input[31:0];
                SW1_ADDR:         mmio_rdata = virtual_sw_input[63:32];
                KEY_ADDR:         mmio_rdata = {24'd0, virtual_key_input};
                SEG_ADDR:         mmio_rdata = seg_wdata;
                UART_DATA_ADDR,
                UART_STATUS_ADDR: mmio_rdata = uart_rdata;
                default:          mmio_rdata = 32'hDEAD_BEEF;
            endcase
        end else begin
            mmio_rdata = 32'h0;
        end
    end

    // seg driver
    display_seg seg_driver (
        .clk    (clk),
        .rst    (rst),
        .s      (seg_wdata),
        .seg1   (seg_output[6:0]),
        .seg2   (seg_output[16:10]),
        .seg3   (seg_output[26:20]),
        .seg4   (seg_output[36:30]),
        .ans    ({seg_output[39:38], seg_output[29:28], seg_output[19:18], seg_output[9:8]})
    ); 
   
    assign seg_output[7]  = 0;
    assign seg_output[17] = 0;
    assign seg_output[27] = 0;
    assign seg_output[37] = 0;

    // counter rw
    counter counter_inst (
        .cpu_clk            (clk),
        .cnt_clk            (cnt_clk),
        .rst                (rst),
        .cnt_enable_cpu     (cnt_enable_cpu),
        .perip_rdata		(cnt_rdata)
    );

    // MMIO reads are registered to match CPU MEM-stage timing.
    logic [31:0] perip_addr_r;  // address from previous cycle
    logic [31:0] mmio_rdata_r;  // MMIO read data registered
    logic [31:0] cnt_rdata_r;   // counter read data registered
    logic [31:0] uart_rdata_r;  // UART read data registered

    always_ff @(posedge clk) begin
        perip_addr_r    <= perip_addr;
        mmio_rdata_r    <= mmio_rdata;
        cnt_rdata_r     <= cnt_rdata;
        uart_rdata_r    <= uart_rdata;
    end

    assign perip_rdata = {32{perip_addr_r == SW0_ADDR}}         & mmio_rdata_r |
                         {32{perip_addr_r == SW1_ADDR}}         & mmio_rdata_r |
                         {32{perip_addr_r == KEY_ADDR}}         & mmio_rdata_r |
                         {32{perip_addr_r == SEG_ADDR}}         & mmio_rdata_r |
                         {32{perip_addr_r == CNT_ADDR}}         & cnt_rdata_r  |
                         {32{perip_addr_r == UART_DATA_ADDR}}   & uart_rdata_r |
                         {32{perip_addr_r == UART_STATUS_ADDR}} & uart_rdata_r;
    
    assign virtual_led_output = LED;
    assign virtual_seg_output = seg_output;

endmodule
