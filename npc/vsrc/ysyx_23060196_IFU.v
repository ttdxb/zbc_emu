module ysyx_23060196_IFU #(
    parameter REG_ADDR_WIDTH = 5, 
    parameter DATA_WIDTH = 32, 
    parameter ADDR_WIDTH = 32
) (
    input clk,
    input rst,
    // input [ADDR_WIDTH-1:0] addr,
    output reg [DATA_WIDTH-1:0] out_rdata,

    // pc相关
    output reg [ADDR_WIDTH-1:0] ifu_to_idu_pc,
    input reg [ADDR_WIDTH-1:0] update_pcdata,
    input reg wb_done,
    input idu_jump_comtrol_risk,
    input exu_jump_control_risk,
    // 这个pc是作为数据通路往后传递的

    input reg idu_to_ifu_ready,
    output reg ifu_to_idu_valid,

    // AXI4 Master Interface
    // Read address channel
    output reg [ADDR_WIDTH-1:0] io_master_araddr,
    output reg [3:0] io_master_arid,
    output reg [7:0] io_master_arlen,
    output reg [2:0] io_master_arsize,
    output reg [1:0] io_master_arburst,
    output reg io_master_arvalid,
    input wire io_master_arready,

    // Read data channel
    input wire io_master_rvalid,
    input wire [DATA_WIDTH-1:0] io_master_rdata,
    input wire [1:0] io_master_rresp,
    input wire io_master_rlast,
    input wire [3:0] io_master_rid,
    output reg io_master_rready
);

reg [DATA_WIDTH-1:0] pc;

wire control_risk = exu_jump_control_risk | idu_jump_comtrol_risk;

// 状态定义
typedef enum logic [2:0] {
    IDLE,
    READ_ADDR,
    READ_RESP,
    WAITING,
    RISK
} state_t;

reg [2:0] current_state, next_state;
reg [7:0] burst_counter;
reg [ADDR_WIDTH-1:0] addr_reg;

// 状态更新
always @(posedge clk) begin
    if (rst) begin
        current_state <= IDLE;
        burst_counter <= 0;
    end else begin
        current_state <= next_state;
        if ((current_state == READ_RESP) && burst_counter > 0) 
            burst_counter <= burst_counter - 1;
    end
end

// 状态转换逻辑
always @(*) begin
    case (current_state)
        IDLE: begin 
            next_state = (control_risk) ? RISK : (idu_to_ifu_ready) ? READ_ADDR : IDLE;
        end
        RISK: begin
            next_state = (wb_done) ? READ_ADDR : RISK;
        end
        READ_ADDR: begin
            next_state = (io_master_arready) ? READ_RESP : READ_ADDR;
        end
        READ_RESP: begin
            next_state = (io_master_rvalid && idu_to_ifu_ready && io_master_rlast) ? IDLE : READ_RESP;
        end
        WAITING: begin
            next_state = (idu_to_ifu_ready) ? IDLE : WAITING;
        end
        default: next_state = IDLE;
    endcase
end

// 信号赋值
always @(posedge clk) begin
    if (rst) begin
        // 初始化信号
        // 这里pc初始化的时候减了4，这主要是因为pc在IDLE状态里就会默认加4
        pc <= 32'h30000000 - 4;
        io_master_araddr <= 0;
        io_master_arvalid <= 0;
        io_master_arid <= 0;
        io_master_arlen <= 0;
        io_master_arsize <= 0;
        io_master_arburst <= 0;

        io_master_rready <= 0;

        ifu_to_idu_valid <= 0;
    end else begin
        case (current_state)
            IDLE: begin
                ifu_to_idu_valid <= 0;
                pc <= pc + 4;
            end
            // 如果没有发生控制冒险，这里就会进入read_addr
            READ_ADDR: begin
                io_master_arvalid <= 1;
                io_master_araddr <= pc;
                io_master_arlen <= 8'd0; // 假设支持1次burst
                io_master_arsize <= 3'b010; // 32位数据
                io_master_arburst <= 2'b01; // Increment burst
                io_master_arid <= 4'd0;
            end
            // 如果发生了控制冒险，那就是RISK的状态的处理了
            RISK: begin
                // RISK本质上首先是空转
                ifu_to_idu_valid <= 0;
                // 但是如果wb_done发生了，就得更新pc寄存器
                pc <= (wb_done) ? update_pcdata : pc;
            end
            READ_RESP: begin
                io_master_arvalid <= 0;
                io_master_rready <= 1;
                if (io_master_rvalid) begin
                    out_rdata <= io_master_rdata;
                    io_master_araddr <= 0;
                    ifu_to_idu_valid <= 1;
                    // 这里pc要作为数据通路的一部分传递过去
                    ifu_to_idu_pc <= pc;
                end
            end
            default: begin
                ifu_to_idu_valid <= 0;
            end 
        endcase
    end
end

// pc相关逻辑

endmodule
