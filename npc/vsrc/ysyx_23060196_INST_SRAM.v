import "DPI-C" function int memread2(input int addr);
module ysyx_23060196_INST_SRAM #(ADDR_WIDTH = 32, DATA_WIDTH = 32) (
    input clk,
    input rst,
    input [ADDR_WIDTH-1:0] addr,
    output [DATA_WIDTH-1:0] inst

);

reg [DATA_WIDTH-1:0] rdata;
assign inst = rdata; 

always @(posedge clk) begin
    if (rst) begin
        rdata <= 0;
    end else
        rdata <= memread2(addr);
end

endmodule