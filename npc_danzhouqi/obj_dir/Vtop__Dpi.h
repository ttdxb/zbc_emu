// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VTOP__DPI_H_
#define VERILATED_VTOP__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI IMPORTS
    // DPI import at vsrc/ysyx_23060196_EXU.v:1:30
    extern void breakend();
    // DPI import at vsrc/top.v:1:29
    extern int get_inst(int pc);
    // DPI import at vsrc/ysyx_23060196_MEM.v:2:29
    extern int memread(int addr);
    // DPI import at vsrc/ysyx_23060196_MEM.v:1:30
    extern void memwrite(int addr, int data, int mask);
    // DPI import at vsrc/ysyx_23060196_RegisterFile.v:1:30
    extern void update_npc_reg(int index, int data);

#ifdef __cplusplus
}
#endif

#endif  // guard
