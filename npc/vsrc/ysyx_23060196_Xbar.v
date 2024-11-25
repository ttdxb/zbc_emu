module ysyx_23060196_XBAR #(DATA_WIDTH = 32)(
    input wire clk,
    input wire rst,

    // Slave 0 接口（UART）
    output reg [31:0] s0_awaddr,
    output reg        s0_awvalid,
    input wire        s0_awready,

    output reg [31:0] s0_wdata,
    output reg        s0_wvalid,
    input wire        s0_wready,
    output reg [DATA_WIDTH/8-1:0] s0_wstrb,

    input wire [1:0]  s0_bresp,
    input wire        s0_bvalid,
    output reg        s0_bready,

    output reg [31:0] s0_araddr,
    output reg        s0_arvalid,
    input wire        s0_arready,

    input wire [31:0] s0_rdata,
    input wire [1:0]  s0_rresp,
    input wire        s0_rvalid,
    output reg        s0_rready,

    // Slave 1 接口（SRAM）
    output reg [31:0] s1_awaddr,
    output reg        s1_awvalid,
    input wire        s1_awready,

    output reg [31:0] s1_wdata,
    output reg        s1_wvalid,
    input wire        s1_wready,
    output reg [DATA_WIDTH/8-1:0] s1_wstrb,

    input wire [1:0]  s1_bresp,
    input wire        s1_bvalid,
    output reg        s1_bready,

    output reg [31:0] s1_araddr,
    output reg        s1_arvalid,
    input wire        s1_arready,

    input wire [31:0] s1_rdata,
    input wire [1:0]  s1_rresp,
    input wire        s1_rvalid,
    output reg        s1_rready,

    // 仲裁器接口
    input wire [31:0] arb_awaddr,
    input wire        arb_awvalid,
    output reg        arb_awready,

    input wire [31:0] arb_wdata,
    input wire        arb_wvalid,
    output reg        arb_wready,
    input [DATA_WIDTH/8-1:0] arb_wstrb,

    output reg [1:0]  arb_bresp,
    output reg        arb_bvalid,
    input wire        arb_bready,

    input wire [31:0] arb_araddr,
    input wire        arb_arvalid,
    output reg        arb_arready,

    output reg [31:0] arb_rdata,
    output reg [1:0]  arb_rresp,
    output reg        arb_rvalid,
    input wire        arb_rready
);

    // 地址范围定义
    localparam UART_BASE_ADDR = 32'h10000000;
    localparam UART_END_ADDR  = 32'h10000FFF;

    localparam SRAM_BASE_ADDR = 32'h80000000;
    localparam SRAM_END_ADDR  = 32'h80FFFFFF;

    // 寄存器用于记录当前目标从设备
    reg target_slave; // 0：UART，1：SRAM

    always @(*) begin
        // 默认值
        s0_awaddr   = 0;
        s0_awvalid  = 0;
        s0_wdata    = 0;
        s0_wvalid   = 0;
        s0_wstrb    = 0;
        s0_bready   = 0;

        s1_awaddr   = 0;
        s1_awvalid  = 0;
        s1_wdata    = 0;
        s1_wvalid   = 0;
        s1_wstrb    = 0;
        s1_bready   = 0;

        arb_awready = 0;
        arb_wready  = 0;
        arb_bresp   = 2'b00;
        arb_bvalid  = 0;

        // 写地址仲裁
        if (arb_awvalid) begin
            if (arb_awaddr >= UART_BASE_ADDR && arb_awaddr <= UART_END_ADDR) begin
                target_slave = 0;
                s0_awaddr    = arb_awaddr;
                s0_awvalid   = arb_awvalid;
                arb_awready  = s0_awready;

                s0_wdata     = arb_wdata;
                s0_wvalid    = arb_wvalid;
                s0_wstrb     = arb_wstrb;
                arb_wready   = s0_wready;

                arb_bresp    = s0_bresp;
                arb_bvalid   = s0_bvalid;
                s0_bready    = arb_bready;
            end else if (arb_awaddr >= SRAM_BASE_ADDR && arb_awaddr <= SRAM_END_ADDR) begin
                target_slave = 1;
                s1_awaddr    = arb_awaddr;
                s1_awvalid   = arb_awvalid;
                arb_awready  = s1_awready;

                s1_wdata     = arb_wdata;
                s1_wvalid    = arb_wvalid;
                s1_wstrb     = arb_wstrb;
                arb_wready   = s1_wready;

                arb_bresp    = s1_bresp;
                arb_bvalid   = s1_bvalid;
                s1_bready    = arb_bready;
            end
        end
    end

    // 类似逻辑实现读通道
    always @(*) begin
        // 默认值
        s0_araddr   = 0;
        s0_arvalid  = 0;
        s0_rready   = 0;

        s1_araddr   = 0;
        s1_arvalid  = 0;
        s1_rready   = 0;

        arb_arready = 0;
        arb_rdata   = 0;
        arb_rresp   = 2'b00;
        arb_rvalid  = 0;

        // 读地址仲裁
        if (arb_arvalid) begin
            if (arb_araddr >= UART_BASE_ADDR && arb_araddr <= UART_END_ADDR) begin
                target_slave = 0;
                s0_araddr    = arb_araddr;
                s0_arvalid   = arb_arvalid;
                arb_arready  = s0_arready;

                arb_rdata    = s0_rdata;
                arb_rresp    = s0_rresp;
                arb_rvalid   = s0_rvalid;
                s0_rready    = arb_rready;
            end else if (arb_araddr >= SRAM_BASE_ADDR && arb_araddr <= SRAM_END_ADDR) begin
                target_slave = 1;
                s1_araddr    = arb_araddr;
                s1_arvalid   = arb_arvalid;
                arb_arready  = s1_arready;

                arb_rdata    = s1_rdata;
                arb_rresp    = s1_rresp;
                arb_rvalid   = s1_rvalid;
                s1_rready    = arb_rready;
            end
        end
    end

endmodule
