import "DPI-C" function void memwrite(input int addr, input int data, input int mask);
import "DPI-C" function int memread(input int addr);

module ysyx_23060196_SRAM #(REG_ADDR_WIDTH = 5, DATA_WIDTH = 32, ADDR_WIDTH = 32) (
	input clk,
	input rst,
	input wen,
    input ren,
    input [DATA_WIDTH-1:0] wmask,
    input [ADDR_WIDTH-1:0] waddr,
    input [DATA_WIDTH-1:0] wdata,
    input [ADDR_WIDTH-1:0] raddr,
    output [DATA_WIDTH-1:0] rdata
);

reg [DATA_WIDTH-1:0] rdata_reg;

// 用以下面写入的时候
reg [DATA_WIDTH-1:0] tmp_data;

always @(waddr or wmask or wdata) begin
    if (~rst & wen)
        tmp_data = memread(waddr);
end

assign rdata = rdata_reg;

always @(posedge clk) begin
    if (rst) begin
        rdata_reg <= 0;
    end else begin
        if (wen) begin
            memwrite(waddr, (wdata & wmask) | (tmp_data & ~wmask), 32'hFFFFFFFF);
        end else if (ren) begin
            rdata_reg <= memread(raddr);
        end
    end
end 

endmodule