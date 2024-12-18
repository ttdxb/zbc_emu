import "DPI-C" function void dpic_sdram_read(input int ba, input int row, input int line, output int data);
import "DPI-C" function void dpic_sdram_write(input int ba, input int row, input int line, input int data, input int wstrb);
module sdram(
  input        clk,
  input        cke,
  input        cs,
  input        ras,
  input        cas,
  input        we,
  input [12:0] a,
  input [ 1:0] ba,
  input [ 1:0] dqm,
  inout [15:0] dq
);

wire [3:0] cmd = {cs, ras, cas, we};
reg [2:0] burst;
reg [2:0] modecas;
reg [1:0] block;
reg [12:0] row_addr;
reg [12:0] line;
reg [31:0] rdata;
reg [15:0] wdata;
reg [1:0] wstrb;

// assign dq = 16'bz;
typedef enum [2:0] { idle = 0, row_active = 1, write = 2, read = 3} state_t;
state_t state;
assign dq = ((state == read ) & (counter != 3'd7) & (counter >= modecas)) ? rdata[15:0] : 16'bz;

// 状态转换
always @(posedge clk) begin
  case (state)
    idle: begin
      if (cmd == 4'b0011) state <= row_active;
    end
    row_active: begin
      if (cmd == 4'b0100) state <= write;
      if (cmd == 4'b0101) state <= read;
    end
    write: begin
      if (cmd == 4'b0101) state <= read;
      if (cmd == 4'b0010) state <= idle;
    end
    read: begin
      if (cmd == 4'b0100) state <= write;
      if (cmd == 4'b0010) state <= idle;
    end
    default: state <= idle;
  endcase 
end

// wire [31:0] line0_addr = {19'b0, line + {10'b0, ( (counter == 3'd0)) ? 3'b0 : (counter - 3'b1)}};
// wire [31:0] line1_addr = {19'b0, line - {10'b0, ( (counter == 3'd0)) ? 3'b0 : (counter - 3'b1)}};
wire [31:0] line0_addr = {19'b0, line + {10'b0, counter}};
wire [31:0] line1_addr = {19'b0, line - {10'b0, counter}};
// 输出
always @(posedge clk) begin
  case (state) 
    idle: begin
        // 读写mode寄存器
        if (cmd == 4'b0000) begin
            burst <= a[2:0];
            modecas <= a[6:4] - 1;
        end 
    end 

    // row_active: begin
    //   if (cmd != 4'b0101)
    //     row_addr <= a;
    //   else if (cmd )
    //     line <= a;
    // end

    row_active: begin
      if (cmd == 4'b0101) begin
        block <= ba;
        line <= a;
      end
      else if (cmd == 4'b0100) begin
        block <= ba;
        line <= a;
        wdata <= dq;
        wstrb <= dqm;
      end else begin
        block <= ba;
        row_addr <= a;
      end 
    end

    write: begin
      // line <= a;
      // 如果突发传输已经传完了，那么就不该继续传了
      if (cmd == 4'b0100) begin
        line <= a;
        if (counter == 3'd7) begin
          block <= ba;
          wdata <= dq;
        end
      end 
      if (counter < 3'd2) begin
        wstrb <= dqm;
        wdata <= dq;
        // $display("ba: %x\n", ba);
        // 判断突发传输的方向
        if (line[0])
          dpic_sdram_write({30'b0, block}, {19'b0, row_addr}, line1_addr, {16'b0, wdata}, {30'b0, wstrb});
        else
          dpic_sdram_write({30'b0, block}, {19'b0, row_addr}, line0_addr , {16'b0, wdata}, {30'b0, wstrb});
      end
    end

    read: begin
      // line <= a;
      // 如果突发传输已经传完了，那么就不该继续传了
      // 同时读取还得等待cas个周期才能读到数据
      if (cmd == 4'b0101) begin
        line <= a;
        if (counter == 3'd7) begin
          block <= ba;
        end
      end
      if ((counter < 3'd2)) begin
        // 判断突发传输的方向
        // $display("line0: %d, line1: %d", line0_addr, line1_addr);
        if (line[0])
          dpic_sdram_read({30'b0, block}, {19'b0, row_addr}, line1_addr, rdata);
        else
          dpic_sdram_read({30'b0, block}, {19'b0, row_addr}, line0_addr, rdata);
      end
    end

    default: ;
  endcase
end

// counter生成
reg [2:0] counter;
always @(posedge clk) begin
  case (state)
    write: begin
      if ((cmd != 4'b0100) & (cmd != 4'b0101)) begin
        counter <= (counter < 2 ** burst) ? counter + 3'd1 : 3'd7;
      end else begin
        counter <= 3'd0;
      end
    end
    read: begin
      if ((cmd != 4'b0100) & (cmd != 4'b0101)) begin
        counter <= (counter < (2 ** burst)) ? counter + 3'd1 : 3'd7;
      end else begin
        counter <= 3'd0;
      end
    end
    default: counter <= 3'd0;
  endcase
end
endmodule