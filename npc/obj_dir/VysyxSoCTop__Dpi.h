// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VYSYXSOCTOP__DPI_H_
#define VERILATED_VYSYXSOCTOP__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI IMPORTS
    // DPI import at vsrc/ysyx_23060196_EXU.v:1:30
    extern void breakend();
    // DPI import at vsrc/ysyx_23060196_LSU.v:3:30
    extern void breakend2(int result, int addr);
    // DPI import at vsrc/ysyx_23060196_LSU.v:4:30
    extern void device_skip_difftest(int addr);
    // DPI import at vsrc/ysyx_23060196_WB.v:1:30
    extern void dpic_is_difftest_time();
    // DPI import at /home/zbc/new/ysyx-workbench/ysyxSoC/perip/psram/psram.v:151:30
    extern void dpic_psram_read(int addr, int* data);
    // DPI import at /home/zbc/new/ysyx-workbench/ysyxSoC/perip/psram/psram.v:152:30
    extern void dpic_psram_write(int addr, int data, int wstrb);
    // DPI import at /home/zbc/new/ysyx-workbench/ysyxSoC/perip/sdram/sdram.v:1:30
    extern void dpic_sdram_read(int ba, int row, int line, int* data);
    // DPI import at /home/zbc/new/ysyx-workbench/ysyxSoC/perip/sdram/sdram.v:2:30
    extern void dpic_sdram_write(int ba, int row, int line, int data, int wstrb);
    // DPI import at /home/zbc/new/ysyx-workbench/ysyxSoC/perip/vga/vga_top_apb.v:2:30
    extern void dpic_vmem_read(int addr, int* data);
    // DPI import at /home/zbc/new/ysyx-workbench/ysyxSoC/perip/vga/vga_top_apb.v:3:30
    extern void dpic_vmem_write(int addr, int data);
    // DPI import at /home/zbc/new/ysyx-workbench/ysyxSoC/perip/flash/flash.v:84:30
    extern void flash_read(int addr, int* data);
    // DPI import at vsrc/ysyx_23060196_SRAM.v:2:29
    extern int memread(int addr);
    // DPI import at vsrc/ysyx_23060196_UART.v:1:29
    extern int memread2(int addr);
    // DPI import at vsrc/ysyx_23060196_SRAM.v:1:30
    extern void memwrite(int addr, int data, int mask);
    // DPI import at /home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v:4734:30
    extern void mrom_read(int raddr, int* rdata);
    // DPI import at vsrc/ysyx_23060196_LSU.v:1:30
    extern void mtrace_read(int addr, int len);
    // DPI import at vsrc/ysyx_23060196_LSU.v:2:30
    extern void mtrace_write(int addr, int len, int data);
    // DPI import at vsrc/ysyx_23060196_CSR.v:1:30
    extern void update_csr(int index, int data);
    // DPI import at vsrc/top.v:1:30
    extern void update_dutpc(int pc);
    // DPI import at vsrc/ysyx_23060196_RegisterFile.v:1:30
    extern void update_reg(int index, int data);

#ifdef __cplusplus
}
#endif

#endif  // guard
