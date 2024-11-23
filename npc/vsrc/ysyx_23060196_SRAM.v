import "DPI-C" function void memwrite(input int addr, input int data, input int mask);
import "DPI-C" function int memread(input int addr);

module ysyx_23060196_SRAM_AXI_LITE #(REG_ADDR_WIDTH = 5, DATA_WIDTH = 32, ADDR_WIDTH = 32) (
    input clk,
    input rst,
    // AXI Lite Write Address Channel
    input awvalid,
    output awready,
    input [ADDR_WIDTH-1:0] awaddr,
    // AXI Lite Write Data Channel
    input wvalid,
    output wready,
    input [DATA_WIDTH-1:0] wdata,
    input [DATA_WIDTH/8-1:0] wstrb,
    // AXI Lite Write Response Channel
    output bvalid,
    input bready,
    output [1:0] bresp,
    // AXI Lite Read Address Channel
    input arvalid,
    output arready,
    input [ADDR_WIDTH-1:0] araddr,
    // AXI Lite Read Data Channel
    output rvalid,
    input rready,
    output [DATA_WIDTH-1:0] rdata,
    output [1:0] rresp
);

assign rresp = 2'b00; // 始终返回成功状态

// 内部寄存器
reg awready_reg, wready_reg, bvalid_reg;
reg arready_reg, rvalid_reg;
reg [DATA_WIDTH-1:0] rdata_reg;
reg [1:0] bresp_reg; // 写响应状态寄存器

// LFSR生成随机延迟
wire [3:0] lfsr_delay;                    // 修改：LFSR输出宽度改为4位
lfsr #(4) delay_generator (.clk(clk), .rst(rst), .out(lfsr_delay)); // 修改：LFSR实例化，宽度为4位

// 延迟计数器
reg [3:0] delay_counter;                  // 修改：计数器宽度改为4位
reg delay_active;                         // 表示当前是否处于延迟中的标志位

// 判定是读还是写造成的延迟
reg write_watting;
reg read_watting;

// 信号分配
assign awready = awready_reg;
assign wready = wready_reg;
assign bvalid = bvalid_reg;
assign bresp = bresp_reg;
assign arready = arready_reg;
assign rvalid = rvalid_reg;
assign rdata = rdata_reg;

// 写地址与写数据握手信号
reg [ADDR_WIDTH-1:0] awaddr_reg;
reg write_active;

// 写通道逻辑
always @(posedge clk) begin
    if (rst) begin
        awready_reg <= 1'b0;
        wready_reg <= 1'b0;
        bvalid_reg <= 1'b0;
        bresp_reg <= 2'b00;
        write_active <= 1'b0;
        delay_active <= 1'b0;             // 初始化延迟相关信号
        delay_counter <= 4'd0;            // 初始化延迟计数器
    end else begin
        if (awvalid && !awready_reg) begin
            awready_reg <= 1'b1;
            awaddr_reg <= awaddr;
        end else if (wvalid && !wready_reg) begin
            wready_reg <= 1'b1;
            delay_active <= 1'b1;         // 写请求时启动延迟
            delay_counter <= lfsr_delay; // 从LFSR获取延迟值
            write_watting <= 1'b1;
        end else if (delay_active && delay_counter > 0 && write_watting) begin
            delay_counter <= delay_counter - 1; // 延迟计数递减
        end else if (delay_active && delay_counter == 0 && write_watting) begin
            delay_active <= 1'b0;         // 延迟结束
            // 写入数据到SRAM
            // $display("write addr is:%x\n", awaddr_reg);
            memwrite(awaddr_reg, wdata, {{8{wstrb[3]}}, {8{wstrb[2]}}, {8{wstrb[1]}}, {8{wstrb[0]}}});
            write_active <= 1'b1;
            bresp_reg <= 2'b00;
            write_watting <= 1'b0;
        end else if (write_active && !bvalid_reg) begin
            bvalid_reg <= 1'b1; // 写响应有效
        end else if (bvalid && bready) begin
            bvalid_reg <= 1'b0;
            write_active <= 1'b0;
            awready_reg <= 1'b0;
            wready_reg <= 1'b0;
        end
    end
end

// 读通道逻辑
always @(posedge clk) begin
    if (rst) begin
        arready_reg <= 1'b0;
        rvalid_reg <= 1'b0;
        rdata_reg <= {DATA_WIDTH{1'b0}};
        delay_active <= 1'b0;             // 初始化延迟相关信号
        delay_counter <= 4'd0;            // 初始化延迟计数器
    end else begin
        if (arvalid && !arready_reg) begin
            arready_reg <= 1'b1;
            delay_active <= 1'b1;         // 读请求时启动延迟
            delay_counter <= lfsr_delay; // 从LFSR获取延迟值
            read_watting <= 1'b1;
        end else if (delay_active && delay_counter > 0 && read_watting) begin
            delay_counter <= delay_counter - 1; // 延迟计数递减
        end else if (delay_active && delay_counter == 0 && read_watting) begin
            delay_active <= 1'b0;         // 延迟结束
            // 读取数据
            rdata_reg <= memread(araddr);
            rvalid_reg <= 1'b1;
            arready_reg <= 1'b0;
            read_watting <= 1'b0;
        end else if (rvalid && rready) begin
            rvalid_reg <= 1'b0;
        end
    end
end

endmodule

// LFSR模块，用于生成伪随机数
module lfsr #(parameter WIDTH = 4) (       // LFSR的宽度固定为4位
    input clk,
    input rst,
    output reg [WIDTH-1:0] out
);
    always @(posedge clk or posedge rst) begin
        if (rst) begin
            out <= {WIDTH{1'b1}};         // 初始化为全1
        end else begin
            // 4位LFSR的反馈多项式为 x^4 + x^3 + 1
            out <= {out[WIDTH-2:0], out[WIDTH-1] ^ out[2]};
        end
    end
endmodule



