#include <am.h>
#include <klib-macros.h>
#include <npc.h>



extern char _heap_start;
int main(const char *args);

extern char _pmem_start;
#define PMEM_SIZE (128 * 1024 * 1024)
#define PMEM_END  ((uintptr_t)&_pmem_start + PMEM_SIZE)

Area heap = RANGE(&_heap_start, PMEM_END);
#ifndef MAINARGS
#define MAINARGS ""
#endif
static const char mainargs[] = MAINARGS;
//static const char mainargs[] = {'t'};

void putch(char ch) {
  int uart_putc(char ch);
  uart_putc(ch);
  //outb(SERIAL_PORT, ch);
}

void halt(int code) {
  asm volatile("mv a0, %0; ebreak" : :"r"(code));
  while (1);
}

__attribute__((section(".trm_init"))) 
void _trm_init() {
  // boot_loader();
  bool ioe_init();
  ioe_init();
  int ret = main(mainargs);
  
  halt(ret);
}
