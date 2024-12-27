typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

__attribute__((optimize("O0"))) 
__attribute__((section(".second_bootloader"))) 
void boot_loader()
{
  extern int _data_start;
  extern int _bss_end;
  // extern int _boot_end;
  extern int _main_start;
  extern int _main_end;
  extern int _ma_main_start;
  extern int _ma_data_start;
  // asm volatile("mv a0, %0" : : "r"(&_data_start));
  // asm volatile("mv a1, %0" : : "r"(&_bss_end));
  // asm volatile("mv a2, %0" : : "r"((uint32_t)&_bss_end - (uint32_t)&_data_start));
  // bootloader
  // 首先，_data_start和_bss_end目前存放的是va，_boot_end存放的是ma
  // 然后目前只有boot占用ma，那么data和bss的ma可以粗略的认为紧跟在boot后面
  // 注意，bss和data段初始是没有对齐的，这样就可以保证data和bss一定就紧跟在boot后面
  // 最后长度自然就是_bss_end - _data_start
  for (int i = 0; i < (((uint32_t)&_bss_end - (uint32_t)&_data_start) / 4); i++) {
    *((uint32_t*)(&_data_start) + i) = *((uint32_t*)(&_ma_data_start) + i);
  }
  // 加载main函数
  // main段的加载迎来大更新，现在使用了LOADADDR函数来精确地获取到main函数的ma地址
  for (int i = 0; i < (((uint32_t)&_main_end - (uint32_t)&_main_start) / 4); i++) {
    *((uint32_t*)(&_main_start) + i) = *((uint32_t*)(&_ma_main_start) + i);
  }
  // pc跳转到main函数去执行
    //asm volatile ("jalr %0" : : "r"((uint32_t)&_main_start) : "memory");
}

__attribute__((optimize("O0"))) 
__attribute__((section(".first_bootloader"))) 
void first_bootloader()
{
    extern int _ssbl_start;
    extern int _ssbl_end;
    extern int _ma_ssbl_start;
    for (int i = 0; i < (((uint32_t)&_ssbl_end - (uint32_t)&_ssbl_start) / 4); i++) {
    *((uint32_t*)(&_ssbl_start) + i) = *((uint32_t*)(&_ma_ssbl_start) + i);
    }
    boot_loader();
}