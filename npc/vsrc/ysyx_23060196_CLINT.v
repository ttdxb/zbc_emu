module ysyx_23060196_CLINT #(REG_ADDR_WIDTH = 5, DATA_WIDTH = 32, ADDR_WIDTH = 32) (
    input clk,
    input rst,

    input [ADDR_WIDTH-1:0]  awaddr,
    input                   awvalid,
    output                  awready,
    input [3:0]             awid,
    input [7:0]             awlen,
    input [2:0]             awsize,
    input [1:0]             awburst,
    
    input                   wvalid,
    output                  wready,
    input [DATA_WIDTH-1:0]  wdata,
    input [DATA_WIDTH/8-1:0]wstrb,
    input                   wlast,

    input                   bready,
    output                  bvalid,
    output  [1:0]           bresp,
    output  [3:0]           bid,

    input [ADDR_WIDTH-1:0]  araddr,
    input                   arvalid,
    output                  arready,
    input [3:0]             arid,
    input [7:0]             arlen,
    input [2:0]             arsize,
    input [1:0]             arburst,

    input                   rready,
    output                  rvalid,
    output  [1:0]           rresp,
    output  [DATA_WIDTH-1:0]rdata,
    output                  rlast,
    output  [3:0]           rid
);

assign rresp = 2'b00; // 始终返回成功状态
assign bid = 4'b0000; // 始终返回0
assign rid = 4'b0000; // 始终返回0
assign rlast = 1'b1; // 始终返回1

// 内部寄存器
reg awready_reg, wready_reg, bvalid_reg;
reg arready_reg, rvalid_reg;
reg [DATA_WIDTH-1:0] rdata_reg;
reg [1:0] bresp_reg; // 写响应状态寄存器

// 信号分配
assign awready = awready_reg;
assign wready = wready_reg;
assign bvalid = bvalid_reg;
assign bresp = bresp_reg; // 始终返回成功状态
assign arready = arready_reg;
assign rvalid = rvalid_reg;
assign rdata = rdata_reg;

// 写地址与写数据握手信号
reg [ADDR_WIDTH-1:0] awaddr_reg;
reg write_active;

reg [ADDR_WIDTH*2-1:0] mtime;

// 更新mtime
always @(posedge clk) begin
    if (rst) begin
        mtime <= 0;
    end else begin
        mtime <= mtime + 1;
    end
end

// 写通道逻辑
always @(posedge clk) begin
    if (rst) begin
        awready_reg <= 1'b0;
        wready_reg <= 1'b0;
        bvalid_reg <= 1'b0;
        bresp_reg <= 2'b00; // 初始化为成功状态
        write_active <= 1'b0;
    end else begin
        if (awvalid && !awready_reg) begin
            awready_reg <= 1'b1;
            awaddr_reg <= awaddr;
        end else if (wvalid && !wready_reg) begin
            wready_reg <= 1'b1;
            // 写入数据到SRAM
            // $write("%c", wdata[7:0]); 
            write_active <= 1'b1;
            bresp_reg <= 2'b00; // 成功状态
        end else if (write_active && !bvalid_reg) begin
            bvalid_reg <= 1'b1; // 写响应有效
        end else if (bvalid && bready) begin
            bvalid_reg <= 1'b0;
            write_active <= 1'b0;
            awready_reg <= 1'b0;
            wready_reg <= 1'b0;
        end
    end
end

reg is_read;
reg test;
// 读通道逻辑
always @(posedge clk) begin
    if (rst) begin
        arready_reg <= 1'b1;
        rvalid_reg <= 1'b0;
        rdata_reg <= {DATA_WIDTH{1'b0}};
        is_read <= 0;
        test <= 0;
    end else begin
        if (arvalid) begin
            arready_reg <= 1'b1;
            rvalid_reg <= 1'b0;
            is_read <= 1;
        end else if (is_read) begin
            // 读取数据
            rdata_reg <= araddr[2] ? mtime[63:32] : mtime[31:0];
            rvalid_reg <= 1'b1;
            //rvalid_reg <= 1'b0;
            // arready_reg <= 1'b0;
            is_read <= 0;
        end if (rvalid && rready) begin
            if (test == 0) begin
                test <= 1;
            end else begin
                rvalid_reg <= 1'b0;
                test <= 0;
            end
            // rvalid_reg <= 1'b0;
        end
    end
end

endmodule

