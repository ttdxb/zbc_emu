module ysyx_23060196_IFU #(
    parameter REG_ADDR_WIDTH = 5, 
    parameter DATA_WIDTH = 32, 
    parameter ADDR_WIDTH = 32
) (
    input clk,
    input rst,
    input [ADDR_WIDTH-1:0] addr,
    output reg [DATA_WIDTH-1:0] out_rdata,

    input reg idu_to_ifu_ready,
    output reg ifu_to_idu_valid,

    // AXI4 Master Interface
    // Write address channel
    output reg [ADDR_WIDTH-1:0] io_master_awaddr,
    output reg [3:0] io_master_awid,
    output reg [7:0] io_master_awlen,
    output reg [2:0] io_master_awsize,
    output reg [1:0] io_master_awburst,
    output reg io_master_awvalid,
    input wire io_master_awready,

    // Write data channel
    output reg [DATA_WIDTH-1:0] io_master_wdata,
    output reg [DATA_WIDTH/8-1:0] io_master_wstrb,
    output reg io_master_wlast,
    output reg io_master_wvalid,
    input wire io_master_wready,

    // Write response channel
    input wire io_master_bvalid,
    input wire [1:0] io_master_bresp,
    input wire [3:0] io_master_bid,
    output reg io_master_bready,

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

// 状态定义
typedef enum logic [2:0] {
    IDLE,
    READ_ADDR,
    READ_RESP,
    WRITE_ADDR,
    WRITE_DATA,
    WRITE_RESP,
    WAITING
} state_t;

reg [2:0] current_state, next_state;
reg [7:0] burst_counter;
reg [ADDR_WIDTH-1:0] addr_reg;

// 状态更新
always @(posedge clk) begin
    if (rst) begin
        current_state <= IDLE;
        burst_counter <= 0;
        addr_reg <= 0;
    end else begin
        current_state <= next_state;
        if ((current_state == WRITE_DATA || current_state == READ_RESP) && burst_counter > 0) 
            burst_counter <= burst_counter - 1;
        addr_reg <= addr;
    end
end

// 状态转换逻辑
always @(*) begin
    case (current_state)
        IDLE: begin 
            if (addr_reg != addr) begin
                next_state = READ_ADDR; 
            end else
                next_state = IDLE;
        end
        READ_ADDR: begin
            next_state = (io_master_arready) ? READ_RESP : READ_ADDR;
        end
        READ_RESP: begin
            next_state = (io_master_rvalid && idu_to_ifu_ready && io_master_rlast) ? IDLE : READ_RESP;
        end
        WRITE_ADDR: begin
            next_state = (io_master_awready) ? WRITE_DATA : WRITE_ADDR;
        end
        WRITE_DATA: begin
            next_state = (io_master_wready && io_master_wlast) ? WRITE_RESP : WRITE_DATA;
        end
        WRITE_RESP: begin
            next_state = (io_master_bvalid && idu_to_ifu_ready) ? IDLE : WRITE_RESP;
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
        io_master_awaddr <= 0;
        io_master_awvalid <= 0;
        io_master_awid <= 0;
        io_master_awlen <= 0;
        io_master_awsize <= 0;
        io_master_awburst <= 0;

        io_master_wvalid <= 0;
        io_master_wdata <= 0;
        io_master_wstrb <= 0;
        io_master_wlast <= 0;

        io_master_bready <= 0;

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
                io_master_bready <= 0;
            end
            READ_ADDR: begin
                io_master_arvalid <= 1;
                io_master_araddr <= addr;
                io_master_arlen <= 8'd0; // 假设支持1次burst
                io_master_arsize <= 3'b010; // 32位数据
                io_master_arburst <= 2'b01; // Increment burst
                io_master_arid <= 4'd0;
            end
            READ_RESP: begin
                io_master_arvalid <= 0;
                io_master_rready <= 1;
                if (io_master_rvalid) begin
                    out_rdata <= io_master_rdata;
                    if (io_master_rlast) begin
                        io_master_araddr <= 0;
                        ifu_to_idu_valid <= 1;
                    end
                end
            end
            WRITE_ADDR: begin
                io_master_awvalid <= 1;
                io_master_awaddr <= addr;
                io_master_awlen <= 8'd0; // 假设支持1次burst
                io_master_awsize <= 3'b010;
                io_master_awburst <= 2'b01;
                io_master_awid <= 4'd0;
            end
            WRITE_DATA: begin
                io_master_awvalid <= 0;
                io_master_wvalid <= 1;
                io_master_wdata <= 0;
                io_master_wstrb <= 0;
                io_master_wlast <= (burst_counter == 0);
            end
            WRITE_RESP: begin
                io_master_bready <= 1;
                if (io_master_bvalid) begin
                    ifu_to_idu_valid <= 1;
                end
            end
            default: begin
                ifu_to_idu_valid <= 0;
            end 
        endcase
    end
end

endmodule
