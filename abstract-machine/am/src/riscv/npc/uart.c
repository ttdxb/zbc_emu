#include "uart.h"

void __am_uart_init()
{
    // uart_write_reg(DLL, 0x03);
	// uart_write_reg(DLM, 0x00);
    // uart_write_reg(FCR, 0x7);
    // uart_write_reg(LCR, 0x3);
    uint8_t lcr = uart_read_reg(LCR);
	uart_write_reg(LCR, lcr | (1 << 7));
	uart_write_reg(DLL, 0x1);
	uart_write_reg(DLM, 0x00);

	/*
	 * 字长：8位
	 * 停止位：1位
	 * 无奇偶校验
	 * 无中断控制
	 * 无波特率锁存
	 */
	lcr = 0;
	uart_write_reg(LCR, lcr | (3 << 0));
    uart_write_reg(FCR, 0x7);
}

int uart_putc(char ch)
{
	while ((uart_read_reg(LSR) & LSR_TX_IDLE) == 0) {}
		return uart_write_reg(THR, ch);
}

int uart_getc()
{
	if (uart_read_reg(LSR) & LSR_RX_READY){
		return uart_read_reg(RBR);
	} else {
		return -1;
	}
}