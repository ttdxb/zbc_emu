// see https://github.com/qemu/qemu/blob/master/include/hw/riscv/virt.h
#ifndef _UART_H
#define _UART_H

#include "type.h"

// uart基地址
#define UART0 0x10000000L

#define UART0_IRQ 10

#define UART_REG(reg) ((volatile uint8_t *)(UART0 + reg))

// UART寄存器
#define RBR 0  // Receiver Buffer (read mode)
#define THR 0  // Transmitter Holding Register (write mode)
#define DLL 0  // Divisor Latch Byte 1 (LSB, when DLAB=1, read/write mode)
#define IER 1  // Interrupt Enable Register (read/write mode)
#define DLM 1  // Divisor Latch Byte 2 (MSB, when DLAB=1, read/write mode)
#define IIR 2  // Interrupt Identification (read mode)
#define FCR 2  // FIFO Control (write mode)
#define LCR 3  // Line Control Register (read/write mode)
#define MCR 4  // Modem Control Register (write mode)
#define LSR 5  // Line Status (read mode)
#define MSR 6  // Modem Status (read mode)


/*
 * POWER UP DEFAULTS
 * IER = 0: TX/RX holding register interrupts are both disabled
 * ISR = 1: no interrupt penting
 * LCR = 0
 * MCR = 0
 * LSR = 60 HEX
 * MSR = BITS 0-3 = 0, BITS 4-7 = inputs
 * FCR = 0
 * TX = High
 * OP1 = High
 * OP2 = High
 * RTS = High
 * DTR = High
 * RXRDY = High
 * TXRDY = Low
 * INT = Low
 */

/*
 * LINE STATUS REGISTER (LSR)
 * LSR BIT 0:
 * 0 = no data in receive holding register or FIFO.
 * 1 = data has been receive and saved in the receive holding register or FIFO.
 * ......
 * LSR BIT 5:
 * 0 = transmit holding register is full. 16550 will not accept any data for transmission.
 * 1 = transmitter hold register (or FIFO) is empty. CPU can load the next character.
 * ......
 */
#define LSR_RX_READY (1 << 0)
#define LSR_TX_IDLE  (1 << 5)

#define uart_read_reg(reg) (*(UART_REG(reg)))
#define uart_write_reg(reg, v) (*(UART_REG(reg)) = (v))

int uart_getc();

#endif