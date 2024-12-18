module psram(
  input sck,
  input ce_n,
  inout [3:0] dio
);

  assign dio = 4'bz;
  wire reset = ce_n;
  wire ss = ce_n;
  typedef enum [2:0] { cmd_t = 0, addr_t = 1, wait_t = 2, read_t = 3, write_data_t = 4, qpi_t = 5, err_t = 6} state_t;
  reg [2:0]  state;
  reg [7:0]  counter;
  reg [7:0]  cmd;
  reg [23:0] addr;
  reg [31:0] wdata;
  reg [31:0] data;

  wire ren = (state == wait_t) & (counter == 8'd0) & (cmd == 8'heb);

  reg [3:0] wstrb;
  reg [7:0] write_counter;
  always @(negedge sck) begin
    if (state == cmd_t)
      write_counter <= 8'd0;
    else 
      write_counter <= counter;
  end
  // 判断接收数据的位数
  always @(*) begin
    // wstrb = 0;
    // if (ss & state == write_data_t)
      wstrb = (write_counter == 8'd2) ? 4'b1000 :
              (write_counter == 8'd4) ? 4'b1100 :
              (write_counter == 8'd7) ? 4'b1111 : 4'b0000;
  end

  wire [31:0] rdata;
  reg [31:0] raddr;
  always @(posedge sck) begin
    raddr <= (state != write_data_t) ? {8'b0, addr[19:0], dio[3:0]} : raddr;
  end
  psram_cmd psram_cmd_i(
    .clock(sck),
    .ren(ren),
    .wen(wen),
    .addr(raddr),
    .wdata({wdata[7:0], wdata[15:8], wdata[23:16], wdata[31:24]}),
    .wstrb(wstrb),
    .data(rdata)
  );

  // 状态转换
  always@(posedge sck or posedge reset) begin
    if (reset) state <= cmd_t;
    else begin
      case (state)
        cmd_t:  state <= (counter == 8'd7 & cmd == 8'h35) ? qpi_t : (counter == (qpi ? 8'd1 : 8'd7)) ? addr_t : state;
        addr_t: state <= (cmd != 8'heb & cmd != 8'h38 ) ? err_t : 
          (cmd == 8'heb & counter == 8'd5) ? wait_t : 
          (cmd == 8'h38 & counter == 8'd5) ? write_data_t : state;
        wait_t: state <= (counter == 8'd6) ? read_t : state;
        read_t: state <= state;
        // write_data_t: (counter == 8'd7) ? write_t : state;
        // write_t: state <= state;
        write_data_t: state <= state;

        default: begin
          state <= state;
          $fwrite(32'h80000002, "Assertion failed: Unsupported command `%xh`, only support `ebh` and `38h`\n", cmd);
          $fatal;
        end
      endcase
    end
  end

  // counter生成
  always@(posedge sck or posedge reset) begin
    if (reset) counter <= 8'd0;
    else begin
      case (state)
        cmd_t:   counter <= (counter < (qpi ? 8'd1 : 8'd7) ) ? counter + 8'd1 : 8'd0;
        addr_t:  counter <= (counter < 8'd5) ? counter + 8'd1 : 8'd0;
        wait_t:  counter <= (counter < 8'd6) ? counter + 8'd1 : 8'd0;
        // write_data_t: counter <= (counter < 8'd7) ? counter + 8'd1 : 8'd0;
        write_data_t: counter <= (counter < 8'd7) ? counter + 8'd1 : counter;
        default: counter <= counter + 8'd1;
      endcase
    end
  end

  // 接收命令
  always@(posedge sck or posedge reset) begin
    if (reset)               cmd <= 8'd0;
    else if (state == cmd_t) cmd <= (qpi ? {cmd[3:0], dio} : { cmd[6:0], dio[0] });
  end

  // qpi模式
  reg qpi;
  always @(posedge sck) begin
    if ({cmd[6:0], dio[0]} == 8'h35) qpi <= 1;
  end

  // 接收地址
  always@(posedge sck or posedge reset) begin
    if (reset) addr <= 24'd0;
    else if (state == addr_t && counter < 8'd5) begin
      addr <= {addr[19:0], dio[3:0]};
    end
      // addr <= { addr[22:0], mosi };
  end

  // 接收数据
  always@(posedge sck) begin
    if (state == cmd_t) wdata <= 0;
    else if ((state == write_data_t && counter <= 8'd7)) begin
      wdata <= {wdata[27:0], dio[3:0]};
    end
  end

  reg is_write;
  always @(posedge sck) begin
    is_write = (state == write_data_t) ? 1 : 0;
  end

  wire wen = is_write & ss;

  // 产生读数据
  wire [31:0] data_bswap = {rdata[7:0], rdata[15:8], rdata[23:16], rdata[31:24]};
  // wire [31:0] data_bswap = {rdata[27:24], rdata[31:28], rdata[19:16], rdata[23:20], rdata[11:8], rdata[15:12], rdata[3:0], rdata[7:4]};
  // wire [31:0] data_bswap = {rdata[3:0], rdata[7:4], rdata[11:8], rdata[15:12], rdata[19:16], rdata[23:20], rdata[27:24], rdata[31:28]};
  wire [31:0] data_bswap = rdata;
  always@(posedge sck or posedge reset) begin
    if (reset) data <= 32'd0;
    else if (state == read_t) begin
      data <= { {counter == 8'd0 ? data_bswap : data}[27:0], 4'b0 };
    end
  end

  // 发送读数据
  // assign dio[0] = (~ss & state == read_t) ? {(counter == 8'd0) ? data_bswap : data}[31] : 1'bz;
  // assign dio[1] = (~ss & state == read_t) ? {(counter == 8'd0) ? data_bswap : data}[30] : 1'bz;
  // assign dio[2] = (~ss & state == read_t) ? {(counter == 8'd0) ? data_bswap : data}[29] : 1'bz;
  // assign dio[3] = (~ss & state == read_t) ? {(counter == 8'd0) ? data_bswap : data}[28] : 1'bz;
  assign dio[0] = (~ss & state == read_t) ? {(counter == 8'd0) ? data_bswap : data}[28] : 1'bz;
  assign dio[1] = (~ss & state == read_t) ? {(counter == 8'd0) ? data_bswap : data}[29] : 1'bz;
  assign dio[2] = (~ss & state == read_t) ? {(counter == 8'd0) ? data_bswap : data}[30] : 1'bz;
  assign dio[3] = (~ss & state == read_t) ? {(counter == 8'd0) ? data_bswap : data}[31] : 1'bz;

endmodule

import "DPI-C" function void dpic_psram_read(input int addr, output int data);
import "DPI-C" function void dpic_psram_write(input int addr, input int data, input int wstrb);

module psram_cmd(
  input             clock,
  input             ren,
  input             wen,
  // input       [7:0] cmd,
  input      [31:0] addr,
  input      [31:0] wdata,
  input       [3:0] wstrb,
  output reg [31:0] data
);
  always@(posedge clock) begin
    if (ren) dpic_psram_read(addr, data);
    // if (wen) dpic_psram_write(addr, wdata, {28'b0,wstrb});
  end
  // 写只能用组合逻辑去写
  always @(*) begin
    if (wen) dpic_psram_write(addr, wdata, {28'b0,wstrb});
  end
endmodule
