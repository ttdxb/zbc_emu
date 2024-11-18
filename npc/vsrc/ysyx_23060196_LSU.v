// import "DPI-C" function void memwrite(input int addr, input int data, input int mask);
// import "DPI-C" function int memread(input int addr);

module ysyx_23060196_LSU #(REG_ADDR_WIDTH = 5, DATA_WIDTH = 32, ADDR_WIDTH = 32) (
	input clk,
	input rst,
    // 引入一个pc来标识什么时候要读写sram
    // input [DATA_WIDTH-1:0] pc,
	input [1:0] MemRW,
    input [DATA_WIDTH-1:0] mask,
    input [1:0] Memload_Extend,
    input [ADDR_WIDTH-1:0] addr,
    input [DATA_WIDTH-1:0] data,
    input [1:0] load_signextern,
    // input current_state,            // 这里需要传入exu的状态，因为只有当exu收到信息时，下面的sram才会写入或者读取
    output [DATA_WIDTH-1:0] rdata,

    input reg exu_to_lsu_vaild,
    output reg lsu_to_exu_ready,
    input reg wb_to_lsu_ready,
    output reg lsu_to_wb_vaild
);

localparam IDLE    = 1'b0;
localparam WAITING = 1'b1;

reg current_state, next_state;

// 更新状态寄存器
always @(posedge clk) begin
    if (rst) begin
        current_state <= IDLE;
    end else begin
        current_state <= next_state;
    end
end

// 计算下一个状态
always @(*) begin
    case (current_state)
        IDLE: begin
            if (exu_to_lsu_vaild)
                next_state = WAITING;
        end
        WAITING: begin
            if (wb_to_lsu_ready)
                next_state = IDLE;
        end
        default: begin
            next_state = IDLE;
        end
    endcase
end

// 输出
always @(posedge clk) begin
    if (rst) begin
    	lsu_to_wb_vaild <= 1'b0;
        need_rw <= 1'b1;
    end else begin
        case (current_state)
            IDLE: begin
				lsu_to_wb_vaild <= 1'b0;
                lsu_to_exu_ready <= 1'b1;
                // if (test1[0] & ~ test1[1])
                //     need_rw <= 1'b1;
                // else
                    need_rw <= 0;
            end
            WAITING: begin
                lsu_to_wb_vaild <= 1'b1;
                lsu_to_exu_ready <= 1'b0;
                need_rw <= 1'b1;
            end
            default: begin
				lsu_to_wb_vaild <= 1'b1;
            end
        endcase
    end
end


// reg [1:0] test1;
// always @(posedge clk) begin
//     test1 <= {current_state, test1[1]}; 
// end

// wire [1:0] test1;
// assign test1 = {current_state, 0}; 


// always @(posedge clk) begin
//     if (test1[1] & ~ test1[0])
//         need_rw <= 1'b1;
// end

wire [DATA_WIDTH-1:0] load_mask = (Memload_Extend == 2'b1) ? {24'b0, 8'b11111111} : 
    (Memload_Extend == 2'b10) ? {16'b0, 16'b1111111111111111} : 
    32'b11111111111111111111111111111111;

reg [DATA_WIDTH-1:0] rdata_reg;

wire [DATA_WIDTH-1:0] read_loaded = rdata_reg & load_mask;

assign rdata = (load_signextern == 2'b0) ? {{24{rdata_reg[7]}}, {read_loaded[7:0]}} :
    (load_signextern == 2'b01) ? {{16{rdata_reg[15]}}, {read_loaded[15:0]}} :
    (load_signextern == 2'b10) ? read_loaded : 0;

// wire exu_state_WATING = (current_state == WAITING);

// wire sram_wen = (MemRW == 2'b01) & exu_state_WATING;
// wire sram_ren = (MemRW == 2'b00) & exu_state_WATING;

// reg [DATA_WIDTH*2-1:0] pc_data;
// reg [3:0] pc_can_change_count;
// always @(posedge clk) begin
//     pc_data <= {pc_data[DATA_WIDTH-1:0], pc}; 
// end

// wire is_pc_change = pc_data[DATA_WIDTH-1:0] != pc_data[DATA_WIDTH*2-1:DATA_WIDTH];
reg need_rw;

wire sram_wen = (MemRW == 2'b01) & need_rw;
wire sram_ren = (MemRW == 2'b00) & need_rw;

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