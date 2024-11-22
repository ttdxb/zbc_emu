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
    output reg [DATA_WIDTH-1:0] out_rdata,

    input reg exu_to_lsu_vaild,
    output reg lsu_to_exu_ready,
    input reg wb_to_lsu_ready,
    output reg lsu_to_wb_vaild,

    // AXI-Lite interface
    // Read address channel
    output reg [ADDR_WIDTH-1:0] araddr,
    output reg                  arvalid,
    input wire                  arready,

    // Read data channel
    input wire [DATA_WIDTH-1:0] rdata,
    input wire [1:0]            rresp,
    input wire                  rvalid,
    output reg                  rready,

    // Write address channel
    output reg [ADDR_WIDTH-1:0] awaddr,
    output reg                  awvalid,
    input wire                  awready,

    // Write data channel
    output reg [DATA_WIDTH-1:0] wdata,
    output reg [DATA_WIDTH/8-1:0] wstrb,
    output reg                  wvalid,
    input wire                  wready,

    // Write response channel
    input wire [1:0]            bresp,
    input wire                  bvalid,
    output reg                  bready

);

// localparam IDLE         =   3'b0;
// localparam WRITE_REQ    =   3'b01;        // 发起写请求
// localparam WRITE_RESP   =   3'b10;        // 等待写响应
// localparam READ_REQ     =   3'b11;        // 发起读请求
// localparam READ_RESP    =   3'b100;       // 等待读响应

typedef enum logic [2:0] {
    IDLE,          // 空闲状态
    READ_ADDR,     // 发送读地址
    READ_RESP,     // 等待读响应
    WRITE_ADDR,    // 发送写地址
    WRITE_DATA,    // 发送写数据
    WRITE_RESP,    // 等待写响应
    WAITING        // 等待状态，当前指令不是访存指令
} state_t;

reg [2:0] current_state, next_state;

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
            if (exu_to_lsu_vaild) begin
                next_state = (sram_ren) ? READ_ADDR : (sram_wen) ? WRITE_ADDR : WAITING; 
            end else
                next_state = IDLE;
        end
        READ_ADDR: begin
            if (arready) begin
                next_state = READ_RESP;
            end else
                next_state = READ_ADDR;
        end
        READ_RESP: begin
            if (rvalid & wb_to_lsu_ready) begin
                next_state = IDLE;
            end else
                next_state = READ_RESP;
        end
        WRITE_ADDR: begin
            if (awready) begin
                next_state = WRITE_DATA;
            end else
                next_state = WRITE_ADDR;
        end
        WRITE_DATA: begin
            if (wready) begin
                next_state = WRITE_RESP;
            end else
                next_state = WRITE_DATA;
        end
        WRITE_RESP: begin
            if (bvalid & wb_to_lsu_ready) begin
                next_state = IDLE;
            end else
                next_state = WRITE_RESP;
        end
        WAITING: begin
            if (wb_to_lsu_ready) begin
                next_state = IDLE;
            end else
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
        awaddr <= 0;
        awvalid <= 0;
        wdata <= 0;
        wstrb <= 0;
        wvalid <= 0;
        bready <= 0;
        araddr <= 0;
        arvalid <= 0;
        rready <= 0;
        lsu_to_exu_ready <= 0;
    	lsu_to_wb_vaild <= 1'b0;
        // need_rw <= 1'b1;
    end else begin
        case (current_state)
            IDLE: begin
				lsu_to_wb_vaild <= 1'b0;
                lsu_to_exu_ready <= 1'b1;
                rready <= 0;
                // if (test1[0] & ~ test1[1])
                //     need_rw <= 1'b1;
                // else`
                // need_rw <= 0;
            end
            READ_ADDR: begin
                arvalid <= 1;
                araddr <= addr;
            end
            READ_RESP: begin
                arvalid <= 0;
                rready <= 1;
                if (rvalid) begin
                    // out_rdata要在这里输出，以前sram是在lsu内部的，所以lsu只要一个rdata就可以了
                    // 现在sram是一个独立的模块，所以需要一个out_rdata来存储sram的输出
                    out_rdata <= (load_signextern == 2'b0) ? {{24{rdata[7]}}, {read_loaded[7:0]}} :
                                    (load_signextern == 2'b01) ? {{16{rdata[15]}}, {read_loaded[15:0]}} :
                                    (load_signextern == 2'b10) ? read_loaded : 0;
                    // 下面应该还有一个检测是否成功读取的信号，但是暂时没做
                    // 也就是默认一定会成功
                    // out_rresp <= (rresp == 2'b00);
                    lsu_to_wb_vaild <= 1'b1;
                    lsu_to_exu_ready <= 1'b0;
                end
            end 
            WRITE_ADDR: begin
                awvalid <= 1;
                awaddr <= addr;
            end
            WRITE_DATA: begin
                awvalid <= 0;
                wvalid <= 1;
                wdata <= data;
                wstrb <= out_wstrb;       
            end
            WRITE_RESP: begin
                bready <= 1;
                if (bvalid) begin
                    wvalid <= 0;
                    // 下面应该还有一个检测是否成功写入的信号，但是暂时没做
                    // 也就是默认一定会成功
                    // out_rresp <= (bresp == 2'b00);
                    lsu_to_wb_vaild <= 1'b1;
                    lsu_to_exu_ready <= 1'b0;
                end
            end
            WAITING: begin
                lsu_to_wb_vaild <= 1'b1;
                lsu_to_exu_ready <= 1'b0;
            end
            default: begin
				lsu_to_wb_vaild <= 1'b1;
            end
        endcase
    end
end

wire [DATA_WIDTH / 8 - 1:0] out_wstrb = { (mask[31:24] != 8'b0), 
                     (mask[23:16] != 8'b0),
                     (mask[15:8]  != 8'b0),
                     (mask[7:0]   != 8'b0) };

wire [DATA_WIDTH-1:0] load_mask = (Memload_Extend == 2'b1) ? {24'b0, 8'b11111111} : 
    (Memload_Extend == 2'b10) ? {16'b0, 16'b1111111111111111} : 
    32'b11111111111111111111111111111111;

wire [DATA_WIDTH-1:0] read_loaded = rdata & load_mask;

// assign out_rdata = (load_signextern == 2'b0) ? {{24{rdata[7]}}, {read_loaded[7:0]}} :
//     (load_signextern == 2'b01) ? {{16{rdata[15]}}, {read_loaded[15:0]}} :
//     (load_signextern == 2'b10) ? read_loaded : 0;

// wire exu_state_WATING = (current_state == WAITING);

// wire sram_wen = (MemRW == 2'b01) & exu_state_WATING;
// wire sram_ren = (MemRW == 2'b00) & exu_state_WATING;

// reg [DATA_WIDTH*2-1:0] pc_data;
// reg [3:0] pc_can_change_count;
// always @(posedge clk) begin
//     pc_data <= {pc_data[DATA_WIDTH-1:0], pc}; 
// end

// wire is_pc_change = pc_data[DATA_WIDTH-1:0] != pc_data[DATA_WIDTH*2-1:DATA_WIDTH];

// need_rw用来在lsu和sram不握手的情况下控制一个周期只进行一次读写
// 但是现在lsu和sram会通过axi lite协议握手，那理论上就不需要了
// reg need_rw;

wire sram_wen = (MemRW == 2'b01)/* & need_rw*/;
wire sram_ren = (MemRW == 2'b00)/* & need_rw*/;

// ysyx_23060196_SRAM sram(
//     .clk(clk),
//     .rst(rst),
//     .wen(sram_wen),
//     .ren(sram_ren),
//     .wmask(mask),
//     .waddr(addr),
//     .wdata(data),
//     .raddr(addr),
//     .rdata(rdata_reg)
// );

endmodule