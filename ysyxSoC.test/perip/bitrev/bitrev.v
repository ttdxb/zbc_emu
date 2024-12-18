module bitrev (
  input        sck,    // SPI时钟
  input        ss,     // 片选信号，低电平有效
  input        mosi,   // 主机输出的数据
  output reg   miso    // 从机输出的数据
);
  reg [7:0] shift_reg; // 用于存储接收的8位数据
  reg [2:0] bit_count; // 记录接收到的位数
  reg       ready;     // 数据接收完成标志
  reg [7:0] reversed;  // 翻转后的数据存储

  // 初始化
  initial begin
    miso = 1'b1;       // 空闲时MISO为高电平
    shift_reg = 8'b0;  // 初始化移位寄存器
    bit_count = 3'b0;  // 初始化位计数器
    ready = 1'b0;      // 初始未准备好
    reversed = 8'b0;   // 初始化翻转数据
  end

  // 主逻辑：SPI协议接收数据
  always @(negedge sck or posedge ss) begin
    if (ss) begin
      // SS高电平，重置状态
      bit_count <= 3'b0;
      ready <= 1'b0;
      shift_reg <= 8'b0;
      reversed <= 8'b0;
    end else begin
      // 在SCK下降沿接收数据
      shift_reg <= {shift_reg[6:0], mosi}; // 接收MOSI的位
      bit_count <= bit_count + 1;

      if (bit_count == 3'b111) begin
        // 接收完整8位数据并翻转
        ready <= 1'b1;
        reversed <= {mosi, shift_reg[0], shift_reg[1], shift_reg[2],
                     shift_reg[3], shift_reg[4], shift_reg[5], shift_reg[6]};
      end
    end
  end

  // 输出逻辑
  always @(posedge sck or posedge ss) begin
    if (ss) begin
      miso <= 1'b1; // 空闲时MISO保持高电平
    end else if (ready) begin
      // 输出翻转后的数据
      miso <= reversed[7 - bit_count];
    end else begin
      miso <= 1'b1; // 未准备好时保持高电平
    end
  end
endmodule
