OUTPUT_ARCH( "riscv" )

ENTRY(_start)

/* 定义内存区域 */
MEMORY
{
    FLASH (rx)  : ORIGIN = 0x30000000, LENGTH = 16384k  /* 只读区域 (可执行) */
    SRAM (rwx) : ORIGIN = 0xf000000, LENGTH = 8K  /* 读写区域 */
    PSRAM(rwx) : ORIGIN = 0x80000000, LENGTH = 16M  /* PSRAM区域 */
}

/* 定义段的分布 */
SECTIONS
{
    /* 定义文本段 */
    .text :
    {
        /* 提供入口点 */
        PROVIDE(_text_start = .);                     /* 入口点地址 */
        *(entry)
        *(.text)                       /* 汇编中定义的 .text 段 */
        *(.text.*)                     /* 编译器生成的子段 */
        *(.rodata)                     /* 只读数据 */
        *(.rodata.*)
        *(.srodata.*)
        PROVIDE(_text_end = .);                    /* 文本段结束地址 */
    } > FLASH                         /* 指定加载到 MROM */

    /* 定义数据段 */
    .data :
    {
        PROVIDE(_data_start = .);                    /* 数据段起始地址 */
        *(.data)                       /* 数据段内容 */
        *(.data.*)
        PROVIDE(_data_end = .);                    /* 数据段结束地址 */
    } > PSRAM AT> FLASH          /* 数据段加载到SRAM，初始值存储在MROM */

    /* 定义未初始化数据段 */
    .bss :
    {
        PROVIDE(_bss_start = .);                     /* BSS段起始地址 */
        *(.bss)                        /* BSS段内容 */
        *(.bss.*)
        *(.sbss.*)
        *(COMMON)                      /* COMMON段（未初始化全局变量） */
        PROVIDE(_bss_end = .);                     /* BSS段结束地址 */
    } > PSRAM AT> FLASH                  /* 数据段加载到SRAM，初始值存储在MROM */

    /* 定义main函数所在的段 */
    .main :
    {
        PROVIDE(_main_start = .);   
        *(.mymain)
        PROVIDE(_main_end = .); 
    } > PSRAM AT> FLASH
    _ma_main_ = LOADADDR(.bss);

    /* 堆和栈的定义 */
    .heap (NOLOAD) : ALIGN(32)
    {
        PROVIDE(_heap_start = .);                    /* 堆起始地址 */
        . += 2K; ; /* 预留2K作为堆空间 */
        PROVIDE(_heap_end = .);
    } > PSRAM

    .stack (NOLOAD) : ALIGN(32)
    {
        PROVIDE(_stack_top = .);                   /* 栈起始地址 */
        . += 2K; ; /* 预留2K作为栈空间 */
        PROVIDE(_stack_pointer = .); 
    } > SRAM
}
