#define UART_BASE 0x10000000L
#define UART_TX   0
void _start() {
  extern int _stack_end;
  asm volatile (
    "la sp, _stack_end"  // 将 _stack_start 地址加载到 sp
  );

  int a = 1;

  *(volatile char *)(UART_BASE + UART_TX) = 'A';
  *(volatile char *)(UART_BASE + UART_TX) = '\n';
	asm volatile ("ebreak");
  while (1);
}
