module ysyx_23060196_ARB #(DATA_WIDTH = 32)(
    input wire          clk,
    input wire          rst,

    // Master 0 接口
    input wire [31:0]   m0_awaddr,
    input wire          m0_awvalid,
    output reg          m0_awready,

    input wire [31:0]   m0_wdata,
    input wire          m0_wvalid,
    output reg          m0_wready,
    input [DATA_WIDTH/8-1:0] m0_wstrb,


    output reg [1:0]    m0_bresp,
    output reg          m0_bvalid,
    input wire          m0_bready,

    input wire [31:0]   m0_araddr,
    input wire          m0_arvalid,
    output reg          m0_arready,

    output reg [31:0]   m0_rdata,
    output reg [1:0]    m0_rresp,
    output reg          m0_rvalid,
    input wire          m0_rready,

    // Master 1 接口
    input wire [31:0]   m1_awaddr,
    input wire          m1_awvalid,
    output reg          m1_awready,

    input wire [31:0]   m1_wdata,
    input wire          m1_wvalid,
    output reg          m1_wready,
    input [DATA_WIDTH/8-1:0] m1_wstrb,

    output reg [1:0]    m1_bresp,
    output reg          m1_bvalid,
    input wire          m1_bready,

    input wire [31:0]   m1_araddr,
    input wire          m1_arvalid,
    output reg          m1_arready,

    output reg [31:0]   m1_rdata,
    output reg [1:0]    m1_rresp,
    output reg          m1_rvalid,
    input wire          m1_rready,

    // Slave 接口
    output reg [31:0]   s_awaddr,
    output reg          s_awvalid,
    input wire          s_awready,

    output reg [31:0]   s_wdata,
    output reg          s_wvalid,
    input wire          s_wready,
    output reg [DATA_WIDTH/8-1:0] s_wstrb,

    input wire [1:0]    s_bresp,
    input wire          s_bvalid,
    output reg          s_bready,

    output reg [31:0]   s_araddr,
    output reg          s_arvalid,
    input wire          s_arready,

    input wire [31:0]   s_rdata,
    input wire [1:0]    s_rresp,
    input wire          s_rvalid,
    output reg          s_rready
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
                M0_ACTIVE: if (m0_bvalid && m0_bready) aw_state <= IDLE;
                M1_ACTIVE: if (m1_bvalid && m1_bready) aw_state <= IDLE;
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
                M0_ACTIVE: if (m0_rvalid && m0_rready) ar_state <= IDLE;
                M1_ACTIVE: if (m1_rvalid && m1_rready) ar_state <= IDLE;
                default: ar_state <= IDLE;
            endcase
        end
    end

    // 写通道控制逻辑
    always @(*) begin
        // 默认值（写）
        m0_awready = 0;
        m1_awready = 0;
        m0_wready  = 0;
        m1_wready  = 0;

        m0_bresp   = 2'b00;
        m0_bvalid  = 0;
        m1_bresp   = 2'b00;
        m1_bvalid  = 0;

        s_awaddr   = 0;
        s_awvalid  = 0;
        s_wdata    = 0;
        s_wvalid   = 0;
        s_bready   = 0;

        case (aw_state)
            IDLE: begin
                if (m0_awvalid) begin
                    m0_awready = s_awready;
                    s_awaddr   = m0_awaddr;
                    s_awvalid  = m0_awvalid;

                    m0_wready  = s_wready;
                    s_wdata    = m0_wdata;
                    s_wvalid   = m0_wvalid;

                    m0_bresp   = s_bresp;
                    m0_bvalid  = s_bvalid;
                    s_bready   = m0_bready;
                end else if (m1_awvalid) begin
                    m1_awready = s_awready;
                    s_awaddr   = m1_awaddr;
                    s_awvalid  = m1_awvalid;

                    m1_wready  = s_wready;
                    s_wdata    = m1_wdata;
                    s_wvalid   = m1_wvalid;

                    m1_bresp   = s_bresp;
                    m1_bvalid  = s_bvalid;
                    s_bready   = m1_bready;
                end
            end
            M0_ACTIVE: begin
                // Master 0 占用写通道
                m0_awready = s_awready;
                s_awaddr   = m0_awaddr;
                s_awvalid  = m0_awvalid;

                m0_wready  = s_wready;
                s_wdata    = m0_wdata;
                s_wvalid   = m0_wvalid;
                s_wstrb    = m0_wstrb;

                m0_bresp   = s_bresp;
                m0_bvalid  = s_bvalid;
                s_bready   = m0_bready;
            end
            M1_ACTIVE: begin
                // Master 1 占用写通道
                m1_awready = s_awready;
                s_awaddr   = m1_awaddr;
                s_awvalid  = m1_awvalid;

                m1_wready  = s_wready;
                s_wdata    = m1_wdata;
                s_wvalid   = m1_wvalid;
                s_wstrb    = m1_wstrb;

                m1_bresp   = s_bresp;
                m1_bvalid  = s_bvalid;
                s_bready   = m1_bready;
            end
            default: begin
                // Master 1 占用写通道
                m1_awready = s_awready;
                s_awaddr   = m1_awaddr;
                s_awvalid  = m1_awvalid;

                m1_wready  = s_wready;
                s_wdata    = m1_wdata;
                s_wvalid   = m1_wvalid;
                s_wstrb    = m1_wstrb;

                m1_bresp   = s_bresp;
                m1_bvalid  = s_bvalid;
                s_bready   = m1_bready;
            end
        endcase
    end

    // 读通道控制逻辑
    always @(*) begin
        // 默认值（读）
        m0_arready = 0;
        m1_arready = 0;

        m0_rdata   = 0;
        m0_rresp   = 2'b00;
        m0_rvalid  = 0;
        m1_rdata   = 0;
        m1_rresp   = 2'b00;
        m1_rvalid  = 0;

        s_araddr   = 0;
        s_arvalid  = 0;
        s_rready   = 0;

        case (ar_state)
            IDLE: begin
                if (m0_arvalid) begin
                    m0_arready = s_arready;
                    s_araddr   = m0_araddr;
                    s_arvalid  = m0_arvalid;

                    m0_rdata   = s_rdata;
                    m0_rresp   = s_rresp;
                    m0_rvalid  = s_rvalid;
                    s_rready   = m0_rready;
                end else if (m1_arvalid) begin
                    m1_arready = s_arready;
                    s_araddr   = m1_araddr;
                    s_arvalid  = m1_arvalid;

                    m1_rdata   = s_rdata;
                    m1_rresp   = s_rresp;
                    m1_rvalid  = s_rvalid;
                    s_rready   = m1_rready;
                end
            end
            M0_ACTIVE: begin
                // Master 0 占用读通道
                m0_arready = s_arready;
                s_araddr   = m0_araddr;
                s_arvalid  = m0_arvalid;

                m0_rdata   = s_rdata;
                m0_rresp   = s_rresp;
                m0_rvalid  = s_rvalid;
                s_rready   = m0_rready;
            end
            M1_ACTIVE: begin
                // Master 1 占用读通道
                m1_arready = s_arready;
                s_araddr   = m1_araddr;
                s_arvalid  = m1_arvalid;

                m1_rdata   = s_rdata;
                m1_rresp   = s_rresp;
                m1_rvalid  = s_rvalid;
                s_rready   = m1_rready;
            end
            default: begin
                // Master 1 占用读通道
                m1_arready = s_arready;
                s_araddr   = m1_araddr;
                s_arvalid  = m1_arvalid;

                m1_rdata   = s_rdata;
                m1_rresp   = s_rresp;
                m1_rvalid  = s_rvalid;
                s_rready   = m1_rready;
            end
        endcase
    end

endmodule
