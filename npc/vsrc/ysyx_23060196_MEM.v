import "DPI-C" function void memwrite(input int addr, input int data, input int mask);
import "DPI-C" function void memread(input int addr, output int rdata);

module ysyx_23060196_MEM #(REG_ADDR_WIDTH = 5, DATA_WIDTH = 32, ADDR_WIDTH = 32) (
//	input clk,
//	input rst,
	input MemRW,
    input [DATA_WIDTH-1:0] mask,
    input [1:0] Memload_Extend,
    input [ADDR_WIDTH-1:0] addr,
    input [DATA_WIDTH-1:0] data,
    output [DATA_WIDTH-1:0] rdata
);

wire [DATA_WIDTH-1:0] load_mask = (Memload_Extend == 2'b1) ? {24'b0, 8'b11111111} : 
    (Memload_Extend == 2'b10) ? {16'b0, 16'b1111111111111111} : 
    32'b11111111111111111111111111111111;

always_comb begin
    int temp_rdata;
    memread(addr, temp_rdata);
    rdata = temp_rdata & load_mask;  // 与 mask 相与
end

always_ff @(posedge MemRW) begin
    memwrite(addr, data, mask);
end

endmodule