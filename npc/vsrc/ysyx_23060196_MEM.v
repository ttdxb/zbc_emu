import "DPI-C" function void memwrite(input int addr, input int data, input int mask);
import "DPI-C" function int memread(input int addr);

module ysyx_23060196_MEM #(REG_ADDR_WIDTH = 5, DATA_WIDTH = 32, ADDR_WIDTH = 32) (
//	input clk,
//	input rst,
	input [1:0] MemRW,
    input [DATA_WIDTH-1:0] mask,
    input [1:0] Memload_Extend,
    input [ADDR_WIDTH-1:0] addr,
    input [DATA_WIDTH-1:0] data,
    output [DATA_WIDTH-1:0] rdata
);

wire [DATA_WIDTH-1:0] load_mask = (Memload_Extend == 2'b1) ? {24'b0, 8'b11111111} : 
    (Memload_Extend == 2'b10) ? {16'b0, 16'b1111111111111111} : 
    32'b11111111111111111111111111111111;

reg [DATA_WIDTH-1:0] rdata_reg;
assign rdata = rdata_reg;

always @(*) begin
    rdata_reg = 32'b0;  // 默认赋值
    if (MemRW == 2'b00) begin
        // int temp_rdata;  // 在这里声明 temp_rdata
        // memread(addr, temp_rdata);
        // rdata_reg = temp_rdata & load_mask;  // 与 mask 相与
        rdata_reg = memread(addr) & load_mask;
    end else if (MemRW == 2'b01) begin
        memwrite(addr, data, mask);
    end
end

// always_comb begin
//     if (MemRW == 0) begin
//         int temp_rdata;
//         memread(addr, temp_rdata);
//         rdata_reg = temp_rdata & load_mask;  // 与 mask 相与
//     end
// end

// always_comb begin
//     if (MemRW == 1) 
//         memwrite(addr, data, mask);
// end

endmodule