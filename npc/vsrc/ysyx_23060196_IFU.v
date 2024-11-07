module ysyx_23060196_IFU #(ADDR_WIDTH = 32, DATA_WIDTH = 32) (
    input clk,
    input rst,
    input [ADDR_WIDTH-1:0] addr,
    input [DATA_WIDTH-1:0] sram_inst,
    input idu_ready,
    output reg vaild,
    output reg [DATA_WIDTH-1:0] inst,
    output [DATA_WIDTH-1:0] sram_addr
);

assign sram_addr = addr;

localparam IDLE    = 1'b0;
localparam WAITING = 1'b1;

reg current_state, next_state;
reg [ADDR_WIDTH-1:0] addr_reg;

// 更新状态寄存器
always @(posedge clk or posedge rst) begin
    if (rst) begin
        current_state <= IDLE;
        addr_reg <= 0;
    end else begin
        current_state <= next_state;
        addr_reg <= addr;
    end
end

// 计算下一个状态
always @(*) begin
    case (current_state)
        IDLE: begin
            if (addr_reg != addr)
                next_state = WAITING;
            else
                next_state = IDLE;
        end
        WAITING: begin
            if(idu_ready)
                next_state = IDLE;
            else
                next_state = WAITING;
        end
        default: begin
            next_state = IDLE;
        end
    endcase
end

// 输出
always @(posedge clk) begin
    if (rst) begin
        vaild <= 1'b0;
        inst <= 0;
    end else begin
        case (current_state)
            IDLE: begin
                vaild <= 1'b0;
                //inst <= 0;
            end
            WAITING: begin
                vaild <= 1'b1;
                inst <= sram_inst;
            end
            default: begin
                vaild <= 1'b0;
                //inst <= 0;
            end
        endcase
    end
end

endmodule