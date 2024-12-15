module ysyx_23060196_XBAR (
    input clk,
    input rst,

    // AXI输入接口
    input wire [31:0] awaddr,
    input wire awvalid,
    output reg awready,
    input wire [3:0] awid,
    input wire [7:0] awlen,
    input wire [2:0] awsize,
    input wire [1:0] awburst,
    
    input wire wvalid,
    output reg wready,
    input wire [31:0] wdata,
    input wire [3:0] wstrb,
    input wire wlast,
    
    input wire bready,
    output reg bvalid,
    output reg [1:0] bresp,
    output reg [3:0] bid,
    
    input wire [31:0] araddr,
    input wire arvalid,
    output reg arready,
    input wire [3:0] arid,
    input wire [7:0] arlen,
    input wire [2:0] arsize,
    input wire [1:0] arburst,
    
    input wire rready,
    output reg rvalid,
    output reg [1:0] rresp,
    output reg [31:0] rdata,
    output reg rlast,
    output reg [3:0] rid,
    
    // AXI输出接口（slave0）
    output wire [31:0] slave0_awaddr,
    output wire slave0_awvalid,
    input wire slave0_awready,
    output wire [3:0] slave0_awid,
    output wire [7:0] slave0_awlen,
    output wire [2:0] slave0_awsize,
    output wire [1:0] slave0_awburst,
    
    output wire slave0_wvalid,
    input wire slave0_wready,
    output wire [31:0] slave0_wdata,
    output wire [3:0] slave0_wstrb,
    output wire slave0_wlast,
    
    input wire slave0_bvalid,
    output wire slave0_bready,
    input wire [1:0] slave0_bresp,
    input wire [3:0] slave0_bid,
    
    output wire [31:0] slave0_araddr,
    output wire slave0_arvalid,
    input wire slave0_arready,
    output wire [3:0] slave0_arid,
    output wire [7:0] slave0_arlen,
    output wire [2:0] slave0_arsize,
    output wire [1:0] slave0_arburst,
    
    input wire slave0_rvalid,
    output wire slave0_rready,
    input wire [1:0] slave0_rresp,
    input wire [31:0] slave0_rdata,
    input wire slave0_rlast,
    input wire [3:0] slave0_rid,
    
    // AXI输出接口（slave1）
    output wire [31:0] slave1_awaddr,
    output wire slave1_awvalid,
    input wire slave1_awready,
    output wire [3:0] slave1_awid,
    output wire [7:0] slave1_awlen,
    output wire [2:0] slave1_awsize,
    output wire [1:0] slave1_awburst,
    
    output wire slave1_wvalid,
    input wire slave1_wready,
    output wire [31:0] slave1_wdata,
    output wire [3:0] slave1_wstrb,
    output wire slave1_wlast,
    
    input wire slave1_bvalid,
    output wire slave1_bready,
    input wire [1:0] slave1_bresp,
    input wire [3:0] slave1_bid,
    
    output wire [31:0] slave1_araddr,
    output wire slave1_arvalid,
    input wire slave1_arready,
    output wire [3:0] slave1_arid,
    output wire [7:0] slave1_arlen,
    output wire [2:0] slave1_arsize,
    output wire [1:0] slave1_arburst,
    
    input wire slave1_rvalid,
    output wire slave1_rready,
    input wire [1:0] slave1_rresp,
    input wire [31:0] slave1_rdata,
    input wire slave1_rlast,
    input wire [3:0] slave1_rid
);

    // 选择信号
    reg select_slave1;

    // 状态机状态定义
    typedef enum reg [1:0] {
        IDLE    = 2'b00,
        REQUEST = 2'b01,
        RESPONSE = 2'b10,
        DONE    = 2'b11
    } state_t;

    state_t aw_state, w_state, b_state, ar_state, r_state;

    // 写操作状态机（aw, w, b通道）
    always @(posedge clk) begin
        if (rst) begin
            aw_state <= IDLE;
            w_state <= IDLE;
            b_state <= IDLE;
        end else begin
            // 写地址信号状态机
            case (aw_state)
                IDLE: begin
                    if (awvalid) begin
                        aw_state <= REQUEST;
                        select_slave1 <= (awaddr == 32'hA0000048) || (awaddr == 32'hA000004C);
                    end
                end
                REQUEST: if (awready) aw_state <= RESPONSE;
                RESPONSE: if (bvalid) aw_state <= DONE;
                DONE: aw_state <= IDLE;
            endcase

            // 写数据状态机
            case (w_state)
                IDLE: if (wvalid) w_state <= REQUEST;
                REQUEST: if (wready) w_state <= RESPONSE;
                RESPONSE: if (bvalid) w_state <= DONE;
                DONE: w_state <= IDLE;
            endcase

            // 写响应状态机
            case (b_state)
                IDLE: if (bready) b_state <= REQUEST;
                REQUEST: begin
                    if (bvalid) begin
                        b_state <= DONE;
                        select_slave1 <= 0;
                    end
                end
                DONE: b_state <= IDLE;
                default: b_state <= IDLE;
            endcase

            // 读操作状态机（ar, r通道）
            case (ar_state)
                IDLE: begin
                    if (arvalid) begin
                        ar_state <= REQUEST;
                        select_slave1 <= (araddr == 32'hA0000048) || (araddr == 32'hA000004C);
                    end
                end
                // REQUEST: if (arready) ar_state <= RESPONSE;
                REQUEST: ar_state <= (arready & rvalid) ? DONE : (arready) ? RESPONSE : DONE;
                RESPONSE: if (rvalid) ar_state <= DONE;
                DONE: ar_state <= IDLE;
            endcase

            // 读数据状态机
            case (r_state)
                IDLE: if (rready) r_state <= REQUEST;
                REQUEST: if (rvalid) r_state <= RESPONSE;
                RESPONSE: begin
                    if (arvalid) begin
                        r_state <= DONE;
                        // select_slave1 <= 0;
                    end
                end
                DONE: begin
                    r_state <= IDLE;
                end
                
            endcase
        end
    end

    // 控制信号生成
    always @(*) begin
        // 写操作通道控制信号
        awready = (select_slave1) ? slave1_awready : slave0_awready;
        wready = (select_slave1) ? slave1_wready : slave0_wready;
        bvalid = (select_slave1) ? slave1_bvalid : slave0_bvalid;
        bresp = (select_slave1) ? slave1_bresp : slave0_bresp;
        bid = (select_slave1) ? slave1_bid : slave0_bid;
        arready = (select_slave1) ? slave1_arready : slave0_arready;
        rvalid = (select_slave1) ? slave1_rvalid : slave0_rvalid;
        rresp = (select_slave1) ? slave1_rresp : slave0_rresp;
        rdata = (select_slave1) ? slave1_rdata : slave0_rdata;
        rlast = (select_slave1) ? slave1_rlast : slave0_rlast;
        rid = (select_slave1) ? slave1_rid : slave0_rid;
    end

    wire wire_select_slave1 = (araddr == 32'hA0000048) || (araddr == 32'hA000004C);

    // 连接slave信号
    assign slave0_awaddr = (wire_select_slave1) ? 32'b0 : awaddr;
    assign slave0_awvalid = (wire_select_slave1) ? 1'b0 : awvalid;
    assign slave0_awid = awid;
    assign slave0_awlen = awlen;
    assign slave0_awsize = awsize;
    assign slave0_awburst = awburst;

    assign slave0_wvalid = (select_slave1) ? 1'b0 : wvalid;
    assign slave0_wdata = wdata;
    assign slave0_wstrb = wstrb;
    assign slave0_wlast = wlast;

    assign slave0_bready = (select_slave1) ? 1'b0 : bready;

    assign slave0_araddr = (wire_select_slave1) ? 32'b0 : araddr;
    assign slave0_arvalid = (wire_select_slave1) ? 1'b0 : arvalid;
    assign slave0_arid = arid;
    assign slave0_arlen = arlen;
    assign slave0_arsize = arsize;
    assign slave0_arburst = arburst;

    assign slave0_rready = (select_slave1) ? 1'b0 : rready;

    assign slave1_awaddr = (wire_select_slave1) ? awaddr : 32'b0;
    assign slave1_awvalid = (wire_select_slave1) ? awvalid : 1'b0;
    assign slave1_awid = awid;
    assign slave1_awlen = awlen;
    assign slave1_awsize = awsize;
    assign slave1_awburst = awburst;

    assign slave1_wvalid = (select_slave1) ? wvalid : 1'b0;
    assign slave1_wdata = wdata;
    assign slave1_wstrb = wstrb;
    assign slave1_wlast = wlast;

    assign slave1_bready = (select_slave1) ? bready : 1'b0;

    assign slave1_araddr = (wire_select_slave1) ? araddr : 32'b0;
    assign slave1_arvalid = (wire_select_slave1) ? arvalid : 1'b0;
    assign slave1_arid = arid;
    assign slave1_arlen = arlen;
    assign slave1_arsize = arsize;
    assign slave1_arburst = arburst;

    assign slave1_rready = (select_slave1) ? rready : 1'b0;

endmodule
