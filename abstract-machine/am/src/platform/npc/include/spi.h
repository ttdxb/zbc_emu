// 假设的寄存器基地址
#define SPI_BASE_ADDR 0x12345000

// 寄存器地址
#define SPI_RX0      (SPI_BASE_ADDR + 0x00)
#define SPI_TX0      (SPI_BASE_ADDR + 0x00)
#define SPI_CTRL     (SPI_BASE_ADDR + 0x10)
#define SPI_DIVIDER  (SPI_BASE_ADDR + 0x14)
#define SPI_SS       (SPI_BASE_ADDR + 0x18)

// 控制和状态寄存器位掩码
#define CTRL_GO_BSY  (1 << 6)  // 启动传输
#define CTRL_ASS    (1 << 14) // 自动从设备选择信号
#define CTRL_IE     (1 << 13) // 中断使能
#define CTRL_LSB    (1 << 12) // 最低位先出
#define CTRL_TX_NEG (1 << 11) // 在时钟下降沿发送数据
#define CTRL_RX_NEG (1 << 10) // 在时钟下降沿接收数据
#define CTRL_CHAR_LEN_MASK 0x7F // 字符长度掩码
