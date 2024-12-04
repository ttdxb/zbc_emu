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

__attribute__((optimize("O0"))) 
void boot_loader()
{
  extern int _data_start;
  extern int _bss_end;
  extern int _text_end;
  // asm volatile("mv a0, %0" : : "r"(&_data_start));
  // asm volatile("mv a1, %0" : : "r"(&_bss_end));
  // asm volatile("mv a2, %0" : : "r"((uint32_t)&_bss_end - (uint32_t)&_data_start));
  // bootloader
  // 首先，_data_start和_bss_end目前存放的是va，_text_end存放的是ma
  // 然后目前只有text占用ma，那么data和bss的ma可以粗略的认为紧跟在text后面
  // 注意，bss和data段初始是没有对齐的，这样就可以保证data和bss一定就紧跟在text后面
  // 最后长度自然就是_bss_end - _data_start
  for (int i = 0; i < ((uint32_t)&_bss_end - (uint32_t)&_data_start); i++) {
    *((char*)(&_data_start) + i) = *((char*)(&_text_end) + i);
  }
}

void _trm_init() {
  boot_loader();
  bool ioe_init();
  ioe_init();
  int ret = main(mainargs);
  
  halt(ret);
}
