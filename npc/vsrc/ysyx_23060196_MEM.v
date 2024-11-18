// import "DPI-C" function void memwrite(input int addr, input int data, input int mask);
// import "DPI-C" function int memread(input int addr);

module ysyx_23060196_MEM #(REG_ADDR_WIDTH = 5, DATA_WIDTH = 32, ADDR_WIDTH = 32) (
	input clk,
	input rst,
	input [1:0] MemRW,
    input [DATA_WIDTH-1:0] mask,
    input [1:0] Memload_Extend,
    input [ADDR_WIDTH-1:0] addr,
    input [DATA_WIDTH-1:0] data,
    input [1:0] load_signextern,
    input current_state,            // 这里需要传入exu的状态，因为只有当exu收到信息时，下面的sram才会写入或者读取
    output [DATA_WIDTH-1:0] rdata
);

wire [DATA_WIDTH-1:0] load_mask = (Memload_Extend == 2'b1) ? {24'b0, 8'b11111111} : 
    (Memload_Extend == 2'b10) ? {16'b0, 16'b1111111111111111} : 
    32'b11111111111111111111111111111111;

reg [DATA_WIDTH-1:0] rdata_reg;

wire [DATA_WIDTH-1:0] read_loaded = rdata_reg & load_mask;

assign rdata = (load_signextern == 2'b0) ? {{24{rdata_reg[7]}}, {read_loaded[7:0]}} :
    (load_signextern == 2'b01) ? {{16{rdata_reg[15]}}, {read_loaded[15:0]}} :
    (load_signextern == 2'b10) ? read_loaded : 0;



// always @(MemRW or addr or data or mask or load_mask) begin
//     rdata_reg = 32'b0;  // 默认赋值
//     if (MemRW == 2'b00) begin
//         rdata_reg = memread(addr);
//     end else if (MemRW == 2'b01) begin
//         memwrite(addr, data, mask);
//     end
// end

localparam IDLE    = 1'b0;
localparam WAITING = 1'b1;

wire exu_state_WATING = (current_state == WAITING);

wire sram_wen = (MemRW == 2'b01) & exu_state_WATING;
wire sram_ren = (MemRW == 2'b00) & exu_state_WATING;

// wire sram_wen = (MemRW == 2'b01);
// wire sram_ren = (MemRW == 2'b00);

ysyx_23060196_SRAM sram(
    .clk(clk),
    .rst(rst),
    .wen(sram_wen),
    .ren(sram_ren),
    .wmask(mask),
    .waddr(addr),
    .wdata(data),
    .raddr(addr),
    .rdata(rdata_reg)
);

endmodule