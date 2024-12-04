import "DPI-C" function void update_npc_reg(input int index, input int data);
module ysyx_23060196_RegisterFile #(ADDR_WIDTH = 5, DATA_WIDTH = 32) (
  input clk,
  input [DATA_WIDTH-1:0] wdata,
  input [ADDR_WIDTH-1:0] waddr,
  input wen,
	input [ADDR_WIDTH-1:0] raddr1, 
	output wire [DATA_WIDTH-1:0] rdata1,
	input [ADDR_WIDTH-1:0] raddr2, 
	output wire [DATA_WIDTH-1:0] rdata2,
  output reg [DATA_WIDTH-1:0] rf [2**ADDR_WIDTH-1:0]
);

//  reg [DATA_WIDTH-1:0] rf [2**ADDR_WIDTH-1:0];
	assign rdata1 = (raddr1 == 0) ? 0 : rf[raddr1];
	assign rdata2 = (raddr2 == 0) ? 0 : rf[raddr2];
  always @(posedge clk) begin
    if (wen) rf[waddr] <= wdata;
  end


  // dpi-c
  always @(posedge clk) begin
    for (int i = 0; i < 32; i++)
      update_npc_reg(i, rf[i]);
  end
endmodule
