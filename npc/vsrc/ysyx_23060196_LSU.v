import "DPI-C" function void mtrace_read(input int addr, input int len);
import "DPI-C" function void mtrace_write(input int addr, input int len, input int data);
import "DPI-C" function void breakend2(input int result, input int addr);
import "DPI-C" function void device_skip_difftest(input int addr);

module ysyx_23060196_LSU #(parameter REG_ADDR_WIDTH = 5, DATA_WIDTH = 32, ADDR_WIDTH = 32) (
    input clk,
    input rst,
    // 数据通路
    input [143-1:0] exu_to_lsu_ctrl,

    // output reg [DATA_WIDTH-1:0] out_rdata,

    output reg [105-1:0] lsu_to_wb_ctrl,

    input exu_to_lsu_valid,
    output reg lsu_to_exu_ready,
    input wb_to_lsu_ready,
    output reg lsu_to_wb_valid,

    // AXI4 Master接口
    output reg [ADDR_WIDTH-1:0] io_master_awaddr,
    output reg                  io_master_awvalid,
    input wire                  io_master_awready,
    output reg [3:0]            io_master_awid,
    output reg [7:0]            io_master_awlen,
    output reg [2:0]            io_master_awsize,
    output reg [1:0]            io_master_awburst,
    
    output reg                  io_master_wvalid,
    input wire                  io_master_wready,
    output reg [DATA_WIDTH-1:0] io_master_wdata,
    output reg [DATA_WIDTH/8-1:0] io_master_wstrb,
    output reg                  io_master_wlast,

    output reg                  io_master_bready,
    input wire                  io_master_bvalid,
    input wire [1:0]            io_master_bresp,
    input wire [3:0]            io_master_bid,

    output reg [ADDR_WIDTH-1:0] io_master_araddr,
    output reg                  io_master_arvalid,
    input wire                  io_master_arready,
    output reg [3:0]            io_master_arid,
    output reg [7:0]            io_master_arlen,
    output reg [2:0]            io_master_arsize,
    output reg [1:0]            io_master_arburst,

    output reg                  io_master_rready,
    input wire                  io_master_rvalid,
    input wire [1:0]            io_master_rresp,
    input wire [DATA_WIDTH-1:0] io_master_rdata,
    input wire                  io_master_rlast,
    input wire [3:0]            io_master_rid
);

reg [143-1:0] ctrl_for_handshark;

// 控制冒险有三种情况可能导致，分别是csr指令、jump类指令和访存失败而导致的异常
// 不过csr指令和jump类指令在前面的模块中都可以被识别出来，所以这里这考虑由于上一次访存失败而造成的控制冒险
// 但是下面假定了访存一定会成功，所以暂时用不到这个寄存器，只是实例化着备用
reg lsu_failed_control_risk;
always @(posedge clk) begin
   if (rst) begin
        lsu_failed_control_risk <= 0;
   end
end

reg [3:0] awid;
reg [3:0] arid;

// 读地址通道
typedef enum logic [1:0] {
    ar_idle,
    ar_active
} ar_state_t;
ar_state_t ar_state;

always @(posedge clk) begin
    if (rst) begin
        ar_state <= ar_idle;
    end else begin
        case (ar_state)
            ar_idle: if (exu_to_lsu_valid && sram_ren) ar_state <= ar_active;
            ar_active: if (io_master_arready) ar_state <= ar_idle;
            default: ar_state <= ar_idle;
        endcase
    end
end

always @(posedge clk) begin
    if (rst) begin
        io_master_arvalid <= 0;
        io_master_araddr <= 0;
        io_master_arlen <= 8'd0; // 假设支持1次burst
        io_master_arsize <= arsize; // 32位数据
        io_master_arburst <= 2'b01; // Increment burst
        io_master_arid <= 0;
    end else begin
        case (ar_state)
            ar_idle: begin
                if (exu_to_lsu_valid && sram_ren) begin
                    io_master_arvalid <= 1;
                    io_master_araddr <= addr;
                    io_master_arlen <= 8'd0; // 假设支持1次burst
                    io_master_arsize <= arsize; // 32位数据
                    io_master_arburst <= 2'b01; // Increment burst
                    io_master_arid <= 0;
                    // ctrl赋值
                    ctrl_for_handshark <= exu_to_lsu_ctrl;
                end
            end
            ar_active: begin
                if (io_master_arready) begin
                    io_master_arvalid <= 0;
                    io_master_araddr <= addr;
                    io_master_arlen <= 8'd0; // 假设支持1次burst
                    io_master_arsize <= arsize; // 32位数据
                    io_master_arburst <= 2'b01; // Increment burst
                    io_master_arid <= 0;
                end
            end
            default: io_master_arid <= 0;
        endcase
    end
end

// 读数据通道
typedef enum logic [2:0] {
    r_idle,
    r_active
} r_state_t;
r_state_t r_state;

always @(posedge clk) begin
    if (rst) begin
        r_state <= r_idle;
    end else begin
        case (r_state)
            r_idle: if (io_master_rvalid) r_state <= r_active;
            r_active: if (wb_to_lsu_ready) r_state <= r_idle;
            default: r_state <= r_idle;
        endcase
    end
end

always @(posedge clk) begin
    if (rst) begin
        io_master_rready <= 0;
    end else begin
        case (r_state)
            r_idle: begin
                io_master_rready <= 1;
                if (io_master_rvalid) begin
                    io_master_araddr <= 0;
                    io_master_arvalid <= 0;
                    
                    if (io_master_rvalid) begin
                        lsu_to_wb_ctrl <= {WBSel, addr, pc, out_rdata, pc_jmp, rd};
                        lsu_to_wb_valid <= 1;
                        lsu_to_exu_ready <= 0;
                        arid <= arid + 1;
                        mtrace_read(addr, 4);
                        device_skip_difftest(addr);
                    end
                end
            end
            r_active: begin
                if (wb_to_lsu_ready) begin
                    io_master_rready <= 0;
                    // out_rdata <= 0;;
                end
            end
            default: begin end
        endcase
    end
end

// 写地址通道
typedef enum logic [2:0] {
    aw_idle,
    aw_active
} aw_state_t;
aw_state_t aw_state;

reg need_write_data;

always @(posedge clk) begin
    if (rst) begin
        aw_state <= aw_idle;
        need_write_data <= 0;
    end else begin
        case (aw_state)
            aw_idle: if (exu_to_lsu_valid && sram_wen) aw_state <= aw_active;
            aw_active: if (io_master_awready) aw_state <= aw_idle;
            default: aw_state <= aw_idle;
        endcase
    end
end

always @(posedge clk) begin
    if (rst) begin
        io_master_awvalid <= 0;
        io_master_awaddr <= 0;
        io_master_awlen <= 8'd0; // 假设支持1次burst
        io_master_awsize <= awsize;
        io_master_awburst <= 2'b01;
        io_master_awid <= 0;
    end else begin
        case (aw_state)
            aw_idle: begin
                if (exu_to_lsu_valid && sram_wen) begin
                    io_master_awvalid <= 1;
                    io_master_awaddr <= addr;
                    io_master_awlen <= 8'd0; // 假设支持1次burst
                    io_master_awsize <= awsize;
                    io_master_awburst <= 2'b01;
                    io_master_awid <= 0;
                    // difftest的跳过
                    device_skip_difftest(addr);
                    // ctrl赋值
                    ctrl_for_handshark <= exu_to_lsu_ctrl;
                end
            end
            aw_active: begin
                if (io_master_awready) begin
                    io_master_awvalid <= 0;
                    io_master_awaddr <= 0;
                    io_master_awlen <= 8'd0; // 假设支持1次burst
                    io_master_awsize <= awsize;
                    io_master_awburst <= 2'b01;
                    io_master_awid <= 0;
                    need_write_data <= 1;
                end
            end
            default: io_master_awid <= 0;
        endcase
    end
end

// 写数据通道
typedef enum logic [2:0] {
    w_idle,
    w_active
} w_state_t;
w_state_t w_state;

always @(posedge clk) begin
    if (rst) begin
        w_state <= w_idle;
    end else begin
        case (w_state)
            w_idle: if (need_write_data) w_state <= w_active;
            w_active: if (io_master_wready) w_state <= w_idle;
            default: w_state <= w_idle;        
        endcase
    end
end

always @(posedge clk) begin
    if (rst) begin
        io_master_awvalid <= 0;
        io_master_wvalid <= 0;
        io_master_wdata <= 0;
        io_master_wstrb <= 0;
        io_master_wlast <= 0;
    end else begin
        case (w_state)
            w_idle: begin
                if (need_write_data) begin
                    io_master_awvalid <= 0;
                    io_master_wvalid <= 1;
                    io_master_wdata <= write_data_out;
                    io_master_wstrb <= out_wstrb;
                    io_master_wlast <= 1;
                    io_master_bready <= 0;
                end
            end
            w_active: begin
                if (io_master_wready) begin
                    io_master_awvalid <= 0;
                    io_master_wvalid <= 0;
                    io_master_wdata <= 0;
                    io_master_wstrb <= 0;
                    io_master_wlast <= 0;
                    need_write_data <= 0;
                end
            end
            default: io_master_wdata <= 0;
        endcase
    end
end

// 响应通道
typedef enum logic [2:0] {
    b_idle,
    b_active
} b_state_t;
b_state_t b_state;

always @(posedge clk) begin
    if (rst) begin
        b_state <= b_idle;
    end else begin
        case (b_state)
            b_idle: if (io_master_bvalid) b_state <= b_active;
            b_active: b_state <= b_idle;
            default: b_state <= b_idle;
        endcase
    end
end

always @(posedge clk) begin
    if (rst) begin
        io_master_bready <= 0;
    end else begin
        if (io_master_bvalid) begin
            lsu_to_wb_valid <= 1;
            lsu_to_exu_ready <= 0;
            io_master_bready <= 1;
            awid <= awid + 1;
            mtrace_write(addr, 4, data);
            lsu_to_wb_ctrl <= {WBSel, addr, pc, out_rdata, pc_jmp, rd};
        end else begin
            io_master_bready <= 0;
        end 
    end
end

typedef enum logic [2:0] {
    idle,
    waiting
} skip_state_t;
skip_state_t skip_state;

always @(posedge clk) begin
    if (rst) begin
        skip_state <= idle;
    end else begin
        case (skip_state)
            idle: if (exu_to_lsu_valid & ~sram_ren & ~sram_wen) skip_state <= waiting;
            waiting: if (wb_to_lsu_ready) skip_state <= idle;
            default: skip_state <= idle;
        endcase
    end
end

always @(posedge clk) begin
    if (rst) begin
        lsu_to_wb_valid <= 0;
        lsu_to_exu_ready <= 1;
    end else begin
        case (skip_state)
            idle: begin
                lsu_to_wb_valid <= 1'b0;
                lsu_to_exu_ready <= 1'b1;
            end 
            waiting: begin
                lsu_to_wb_valid <= 1'b1;
                lsu_to_exu_ready <= 1'b0;
                lsu_to_wb_ctrl <= {WBSel, addr, pc, out_rdata, pc_jmp, rd};
                // ctrl赋值
                ctrl_for_handshark <= exu_to_lsu_ctrl;
            end
            default: begin
                lsu_to_wb_valid <= 1'b0;
                lsu_to_exu_ready <= 1'b1;
            end
        endcase 
    end 
end


wire [1:0] MemRW;
wire [DATA_WIDTH-1:0] mask;
wire [1:0] Memload_Extend;
wire [1:0] load_signextern;
wire [ADDR_WIDTH-1:0] addr;
wire [DATA_WIDTH-1:0] data;
wire [1:0] WBSel;
wire [DATA_WIDTH-1:0] pc;
wire [1:0] pc_jmp;
wire [5-1:0] rd;

assign {MemRW, mask, Memload_Extend, load_signextern, addr, data, WBSel, pc, pc_jmp, rd} = ctrl_for_handshark;
wire [31:0] out_rdata = (load_signextern == 2'b0) ? {{24{io_master_rdata[7]}}, {read_loaded[7:0]}} :
                                        (load_signextern == 2'b01) ? {{16{io_master_rdata[15]}}, {read_loaded[15:0]}} :
                                        (load_signextern == 2'b10) ? read_loaded : 0;

// 根据memload_extend生成最原始的读掩码
wire [DATA_WIDTH-1:0] load_mask = (Memload_Extend == 2'b1) ? {24'b0, 8'b11111111} : 
    (Memload_Extend == 2'b10) ? {16'b0, 16'b1111111111111111} : 
    32'b11111111111111111111111111111111;
wire addr_1_0_00 = addr[1:0] == 2'b00;
wire addr_1_0_01 = addr[1:0] == 2'b01;
wire addr_1_0_10 = addr[1:0] == 2'b10;
// 真实使用的读掩码，因为sram只支持4字节对齐的读写，所以根据访问的地址对齐程度不同，要对掩码进行调整
// 例如，访问0x1，因为实际读出来的是0x0处的地址，所以就需要把掩码整体往左移动8位
wire [DATA_WIDTH-1:0] load_mask_true = (addr_1_0_00) ? load_mask :
    (addr_1_0_01) ? {load_mask[23:16], load_mask[15:8], load_mask[7:0], 8'b0} :
    (addr_1_0_10) ? {load_mask[15:8], load_mask[7:0], 16'b0} : {load_mask[7:0], 24'b0};
// 生成移位信号，无论是读还是写都依赖这个信号
wire [5-1:0] data_shift = addr_1_0_00 ? 0 : addr_1_0_01 ? 8 : addr_1_0_10 ? 16 : 24;
// 如果是读，因为实际读的地址可能从更低位读，就会导致读出来的数据可能会变大，所以要往左移动
wire [DATA_WIDTH-1:0] read_loaded = (io_master_rdata & load_mask_true) >> data_shift;

// 生成实际写的数据，因为实际写的地址可能从更低位写，就会导致写入的数据可能会变小，所以要往右移动
wire [DATA_WIDTH-1:0] write_data_out = data << data_shift;
// 重新生成写掩码，原理和上面读掩码一样
wire [DATA_WIDTH-1:0] mask_true = (addr_1_0_00) ? mask :
    (addr_1_0_01) ? {mask[23:16], mask[15:8], mask[7:0], 8'b0} :
    (addr_1_0_10) ? {mask[15:8], mask[7:0], 16'b0} : {mask[7:0], 24'b0};
// 根据新的写掩码，生成wstrb信号
wire [DATA_WIDTH / 8 - 1:0] out_wstrb = { (mask_true[31:24] != 8'b0), 
                     (mask_true[23:16] != 8'b0),
                     (mask_true[15:8]  != 8'b0),
                     (mask_true[7:0]   != 8'b0) };

// 根据memload_extend生成arsize
wire [2:0] arsize = (Memload_Extend == 2'b1) ? 3'b000 : 
    (Memload_Extend == 2'b10) ? 3'b001 : 3'b010;


// 根据mask生成awsize
wire [2:0] awsize = (mask[31:24] != 0) ? 3'b010 :
    (mask[23:16] != 0) ? 3'b001 : 3'b000;

wire sram_wen = (MemRW == 2'b01);
wire sram_ren = (MemRW == 2'b00);

endmodule