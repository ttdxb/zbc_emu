module ysyx_23060196_ARB #(
    parameter DATA_WIDTH = 32,
    parameter ID_WIDTH = 4
)(
    input wire clk,
    input wire rst,

    // Master 0 接口
    input  wire [31:0]        m0_awaddr,
    input  wire               m0_awvalid,
    output reg                m0_awready,
    input  wire [ID_WIDTH-1:0] m0_awid,
    input  wire [7:0]         m0_awlen,
    input  wire [2:0]         m0_awsize,
    input  wire [1:0]         m0_awburst,

    input  wire               m0_wvalid,
    output reg                m0_wready,
    input  wire [DATA_WIDTH-1:0] m0_wdata,
    input  wire [DATA_WIDTH/8-1:0] m0_wstrb,
    input  wire               m0_wlast,

    output reg                m0_bvalid,
    input  wire               m0_bready,
    output reg [1:0]          m0_bresp,
    output reg [ID_WIDTH-1:0] m0_bid,

    input  wire [31:0]        m0_araddr,
    input  wire               m0_arvalid,
    output reg                m0_arready,
    input  wire [ID_WIDTH-1:0] m0_arid,
    input  wire [7:0]         m0_arlen,
    input  wire [2:0]         m0_arsize,
    input  wire [1:0]         m0_arburst,

    output reg                m0_rvalid,
    input  wire               m0_rready,
    output reg [DATA_WIDTH-1:0] m0_rdata,
    output reg [1:0]          m0_rresp,
    output reg [ID_WIDTH-1:0] m0_rid,
    output reg                m0_rlast,

    // Master 1 接口
    input  wire [31:0]        m1_awaddr,
    input  wire               m1_awvalid,
    output reg                m1_awready,
    input  wire [ID_WIDTH-1:0] m1_awid,
    input  wire [7:0]         m1_awlen,
    input  wire [2:0]         m1_awsize,
    input  wire [1:0]         m1_awburst,

    input  wire               m1_wvalid,
    output reg                m1_wready,
    input  wire [DATA_WIDTH-1:0] m1_wdata,
    input  wire [DATA_WIDTH/8-1:0] m1_wstrb,
    input  wire               m1_wlast,

    output reg                m1_bvalid,
    input  wire               m1_bready,
    output reg [1:0]          m1_bresp,
    output reg [ID_WIDTH-1:0] m1_bid,

    input  wire [31:0]        m1_araddr,
    input  wire               m1_arvalid,
    output reg                m1_arready,
    input  wire [ID_WIDTH-1:0] m1_arid,
    input  wire [7:0]         m1_arlen,
    input  wire [2:0]         m1_arsize,
    input  wire [1:0]         m1_arburst,

    output reg                m1_rvalid,
    input  wire               m1_rready,
    output reg [DATA_WIDTH-1:0] m1_rdata,
    output reg [1:0]          m1_rresp,
    output reg [ID_WIDTH-1:0] m1_rid,
    output reg                m1_rlast,

    // Slave 接口
    output reg [31:0]         s_awaddr,
    output reg                s_awvalid,
    input  wire               s_awready,
    output reg [ID_WIDTH-1:0] s_awid,
    output reg [7:0]          s_awlen,
    output reg [2:0]          s_awsize,
    output reg [1:0]          s_awburst,

    output reg                s_wvalid,
    input  wire               s_wready,
    output reg [DATA_WIDTH-1:0] s_wdata,
    output reg [DATA_WIDTH/8-1:0] s_wstrb,
    output reg                s_wlast,

    input  wire               s_bvalid,
    output reg                s_bready,
    input  wire [1:0]         s_bresp,
    input  wire [ID_WIDTH-1:0] s_bid,

    output reg [31:0]         s_araddr,
    output reg                s_arvalid,
    input  wire               s_arready,
    output reg [ID_WIDTH-1:0] s_arid,
    output reg [7:0]          s_arlen,
    output reg [2:0]          s_arsize,
    output reg [1:0]          s_arburst,

    input  wire               s_rvalid,
    output reg                s_rready,
    input  wire [DATA_WIDTH-1:0] s_rdata,
    input  wire [1:0]         s_rresp,
    input  wire [ID_WIDTH-1:0] s_rid,
    input  wire               s_rlast
);

    // 仲裁状态定义（分别针对读和写）
    typedef enum logic [1:0] {
        IDLE       = 2'b00,
        M0_ACTIVE  = 2'b01,
        M1_ACTIVE  = 2'b10
    } arb_state_t;

    arb_state_t aw_state, ar_state; // 写和读的状态

    // 写通道仲裁逻辑
    always @(posedge clk or negedge rst) begin
        if (rst) begin
            aw_state <= IDLE;
        end else begin
            case (aw_state)
                IDLE: begin
                    if (m0_awvalid) aw_state <= M0_ACTIVE;
                    else if (m1_awvalid) aw_state <= M1_ACTIVE;
                end
                M0_ACTIVE: if (s_bvalid && s_bready) aw_state <= IDLE;
                M1_ACTIVE: if (s_bvalid && s_bready) aw_state <= IDLE;
                default: aw_state <= IDLE;
            endcase
        end
    end

    // 读通道仲裁逻辑
    always @(posedge clk or negedge rst) begin
        if (rst) begin
            ar_state <= IDLE;
        end else begin
            case (ar_state)
                IDLE: begin
                    if (m0_arvalid) ar_state <= M0_ACTIVE;
                    else if (m1_arvalid) ar_state <= M1_ACTIVE;
                end
                M0_ACTIVE: if (s_rvalid && s_rready && s_rlast) ar_state <= IDLE;
                M1_ACTIVE: if (s_rvalid && s_rready && s_rlast) ar_state <= IDLE;
                default: ar_state <= IDLE;
            endcase
        end
    end

        // 写通道控制逻辑
    always @(*) begin
        // 默认值
            s_awvalid = 0;
            s_awaddr = 0;
            s_awid = 0;
            s_awlen = 0;
            s_awsize = 0;
            s_awburst = 0;

            s_wvalid = 0;
            s_wdata = 0;
            s_wstrb = 0;
            s_wlast = 0;

            s_bready = 0;

            m0_awready = 0;
            m0_wready = 0;
            m0_bvalid = 0;
            m0_bresp = 0;
            m0_bid = 0;

            m1_awready = 0;
            m1_wready = 0;
            m1_bvalid = 0;
            m1_bresp = 0;
            m1_bid = 0;

        case (aw_state)
            IDLE: begin
                if (m0_awvalid) begin
                    s_awvalid = m0_awvalid;
                    s_awaddr = m0_awaddr;
                    s_awid = m0_awid;
                    s_awlen = m0_awlen;
                    s_awsize = m0_awsize;
                    s_awburst = m0_awburst;
                    m0_awready = s_awready; // 接收 Master 0 的写地址
                end else if (m1_awvalid) begin
                    s_awvalid = m1_awvalid;
                    s_awaddr = m1_awaddr;
                    s_awid = m1_awid;
                    s_awlen = m1_awlen;
                    s_awsize = m1_awsize;
                    s_awburst = m1_awburst;
                    m1_awready = s_awready; // 接收 Master 1 的写地址
                end
            end

            M0_ACTIVE: begin
                // 数据写入（W 通道）
                s_wvalid = m0_wvalid;
                s_wdata = m0_wdata;
                s_wstrb = m0_wstrb;
                s_wlast = m0_wlast;
                m0_wready = s_wready;
                s_awaddr = m0_awaddr;
                s_awvalid = m0_awvalid;
                m0_awready = s_awready;
                s_awid = m0_awid;
                s_awlen = m0_awlen;
                s_awsize = m0_awsize;
                s_awburst = m0_awburst;

                // 写响应（B 通道）
                m0_bvalid = s_bvalid;
                m0_bresp = s_bresp;
                m0_bid = s_bid;
                s_bready = m0_bready;
            end

            M1_ACTIVE: begin
                // 数据写入（W 通道）
                s_wvalid = m1_wvalid;
                s_wdata = m1_wdata;
                s_wstrb = m1_wstrb;
                s_wlast = m1_wlast;
                m1_wready = s_wready;
                s_awaddr = m1_awaddr;
                s_awvalid = m1_awvalid;
                m1_awready = s_awready;
                s_awid = m1_awid;
                s_awlen = m1_awlen;
                s_awsize = m1_awsize;
                s_awburst = m1_awburst;
                // 写响应（B 通道）
                m1_bvalid = s_bvalid;
                m1_bresp = s_bresp;
                m1_bid = s_bid;
                s_bready = m1_bready;
            end
            default: begin
                s_awvalid = 0;
                s_awaddr = 0;
                s_awid = 0;
                s_awlen = 0;
                s_awsize = 0;
                s_awburst = 0;
            end
        endcase
    end


        // 读通道控制逻辑
    always @(*) begin
        // 默认值
        s_arvalid = 0;
        s_araddr = 0;
        s_arid = 0;
        s_arlen = 0;
        s_arsize = 0;
        s_arburst = 0;

        s_rready = 0;

        m0_arready = 0;
        m1_arready = 0;

        m0_rvalid = 0;
        m0_rdata = 0;
        m0_rresp = 0;
        m0_rid = 0;
        m0_rlast = 0;

        m1_rvalid = 0;
        m1_rdata = 0;
        m1_rresp = 0;
        m1_rid = 0;
        m1_rlast = 0;

        case (ar_state)
            IDLE: begin
                if (m0_arvalid) begin
                    s_arvalid = m0_arvalid;
                    s_araddr = m0_araddr;
                    s_arid = m0_arid;
                    s_arlen = m0_arlen;
                    s_arsize = m0_arsize;
                    s_arburst = m0_arburst;
                    m0_arready = s_arready;
                end else if (m1_arvalid) begin
                    s_arvalid = m1_arvalid;
                    s_araddr = m1_araddr;
                    s_arid = m1_arid;
                    s_arlen = m1_arlen;
                    s_arsize = m1_arsize;
                    s_arburst = m1_arburst;
                    m1_arready = s_arready;
                end
            end

            M0_ACTIVE: begin
                s_rready = m0_rready; // 接收 Master 0 的读响应
                s_araddr = m0_araddr;
                m0_rvalid = s_rvalid;
                m0_rdata = s_rdata;
                m0_rresp = s_rresp;
                m0_rid = s_rid;
                m0_rlast = s_rlast;
                m0_arready = s_arready;
                // s_arvalid = m0_arvalid;
                // m0_arready = s_arready;
                // s_arid = m0_arid;
                // s_arlen = m0_arlen;
                // s_arsize = m0_arsize;
                // s_arburst = m0_arburst;
            end

            M1_ACTIVE: begin
                s_rready = m1_rready; // 接收 Master 1 的读响应
                s_araddr = m1_araddr;
                m1_rvalid = s_rvalid;
                m1_rdata = s_rdata;
                m1_rresp = s_rresp;
                m1_rid = s_rid;
                m1_rlast = s_rlast;
                m1_arready = s_arready;
                // s_arvalid = m1_arvalid;
                // m1_arready = s_arready;
                // s_arid = m1_arid;
                // s_arlen = m1_arlen;
                // s_arsize = m1_arsize;
                // s_arburst = m1_arburst;
            end
            default: begin
                s_arvalid = 0;
                s_araddr = 0;
                s_arid = 0;
                s_arlen = 0;
                s_arsize = 0;
                s_arburst = 0;
            end
        
        endcase
    end


endmodule
