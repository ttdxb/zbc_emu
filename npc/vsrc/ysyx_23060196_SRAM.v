import "DPI-C" function void memwrite(input int addr, input int data, input int mask);
import "DPI-C" function int memread(input int addr);

// module ysyx_23060196_SRAM #(REG_ADDR_WIDTH = 5, DATA_WIDTH = 32, ADDR_WIDTH = 32) (
// 	input clk,
// 	input rst,
// 	input wen,
//     input ren,
//     input [DATA_WIDTH-1:0] wmask,
//     input [ADDR_WIDTH-1:0] waddr,
//     input [DATA_WIDTH-1:0] wdata,
//     input [ADDR_WIDTH-1:0] raddr,
//     output [DATA_WIDTH-1:0] rdata
// );

// reg [DATA_WIDTH-1:0] rdata_reg;

// assign rdata = rdata_reg;

// always @(posedge clk) begin
//     if (rst) begin
//         rdata_reg <= 0;
//     end else begin
//         if (wen) begin
//             memwrite(waddr, (wdata & wmask) | (memread(waddr) & ~wmask), 32'hFFFFFFFF);
//         end else if (ren) begin
//             rdata_reg <= memread(raddr);
//         end
//     end
// end 

// endmodule

module ysyx_23060196_SRAM_AXI_LITE #(REG_ADDR_WIDTH = 5, DATA_WIDTH = 32, ADDR_WIDTH = 32) (
    input clk,
    input rst,
    // AXI Lite Write Address Channel
    input awvalid,
    output awready,
    input [ADDR_WIDTH-1:0] awaddr,
    // AXI Lite Write Data Channel
    input wvalid,
    output wready,
    input [DATA_WIDTH-1:0] wdata,
    input [DATA_WIDTH/8-1:0] wstrb,
    // AXI Lite Write Response Channel
    output bvalid,
    input bready,
    output [1:0] bresp, // 写响应状态
    // AXI Lite Read Address Channel
    input arvalid,
    output arready,
    input [ADDR_WIDTH-1:0] araddr,
    // AXI Lite Read Data Channel
    output rvalid,
    input rready,
    output [DATA_WIDTH-1:0] rdata,
    output [1:0] rresp
);

assign rresp = 2'b00; // 始终返回成功状态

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
            memwrite(awaddr_reg, wdata, {{8{wstrb[3]}}, {8{wstrb[2]}}, {8{wstrb[1]}}, {8{wstrb[0]}}});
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

// 读通道逻辑
always @(posedge clk) begin
    if (rst) begin
        arready_reg <= 1'b0;
        rvalid_reg <= 1'b0;
        rdata_reg <= {DATA_WIDTH{1'b0}};
    end else begin
        if (arvalid && !arready_reg) begin
            arready_reg <= 1'b1;
            rvalid_reg <= 1'b0;

        end else if (rready) begin
            // 读取数据
            rdata_reg <= memread(araddr);
            rvalid_reg <= 1'b1;
            //rvalid_reg <= 1'b0;
            arready_reg <= 1'b0;
        end
    end
end

endmodule

