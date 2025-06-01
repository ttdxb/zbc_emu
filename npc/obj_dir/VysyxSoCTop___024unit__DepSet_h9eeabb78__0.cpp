// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop___024unit.h"

extern "C" void update_dutpc(int pc);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_update_dutpc_TOP____024unit(IData/*31:0*/ pc) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_update_dutpc_TOP____024unit\n"); );
    // Body
    int pc__Vcvt;
    for (size_t pc__Vidx = 0; pc__Vidx < 1; ++pc__Vidx) pc__Vcvt = pc;
    update_dutpc(pc__Vcvt);
}

extern "C" void mtrace_read(int addr, int len);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_mtrace_read_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ len) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_mtrace_read_TOP____024unit\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int len__Vcvt;
    for (size_t len__Vidx = 0; len__Vidx < 1; ++len__Vidx) len__Vcvt = len;
    mtrace_read(addr__Vcvt, len__Vcvt);
}

extern "C" void mtrace_write(int addr, int len, int data);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_mtrace_write_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ len, IData/*31:0*/ data) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_mtrace_write_TOP____024unit\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int len__Vcvt;
    for (size_t len__Vidx = 0; len__Vidx < 1; ++len__Vidx) len__Vcvt = len;
    int data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    mtrace_write(addr__Vcvt, len__Vcvt, data__Vcvt);
}

extern "C" void breakend2(int result, int addr);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_breakend2_TOP____024unit(IData/*31:0*/ result, IData/*31:0*/ addr) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_breakend2_TOP____024unit\n"); );
    // Body
    int result__Vcvt;
    for (size_t result__Vidx = 0; result__Vidx < 1; ++result__Vidx) result__Vcvt = result;
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    breakend2(result__Vcvt, addr__Vcvt);
}

extern "C" void device_skip_difftest(int addr);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_device_skip_difftest_TOP____024unit(IData/*31:0*/ addr) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_device_skip_difftest_TOP____024unit\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    device_skip_difftest(addr__Vcvt);
}

extern "C" void breakend();

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_breakend_TOP____024unit() {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_breakend_TOP____024unit\n"); );
    // Body
    breakend();
}

extern "C" void update_csr(int index, int data);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_update_csr_TOP____024unit(IData/*31:0*/ index, IData/*31:0*/ data) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_update_csr_TOP____024unit\n"); );
    // Body
    int index__Vcvt;
    for (size_t index__Vidx = 0; index__Vidx < 1; ++index__Vidx) index__Vcvt = index;
    int data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    update_csr(index__Vcvt, data__Vcvt);
}

extern "C" void dpic_is_difftest_time();

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_dpic_is_difftest_time_TOP____024unit() {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_dpic_is_difftest_time_TOP____024unit\n"); );
    // Body
    dpic_is_difftest_time();
}

extern "C" void memwrite(int addr, int data, int mask);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_memwrite_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ data, IData/*31:0*/ mask) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_memwrite_TOP____024unit\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    int mask__Vcvt;
    for (size_t mask__Vidx = 0; mask__Vidx < 1; ++mask__Vidx) mask__Vcvt = mask;
    memwrite(addr__Vcvt, data__Vcvt, mask__Vcvt);
}

extern "C" int memread(int addr);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_memread_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &memread__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_memread_TOP____024unit\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int memread__Vfuncrtn__Vcvt;
    memread__Vfuncrtn__Vcvt = memread(addr__Vcvt);
    memread__Vfuncrtn = memread__Vfuncrtn__Vcvt;
}

extern "C" int memread2(int addr);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_memread2_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &memread2__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_memread2_TOP____024unit\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int memread2__Vfuncrtn__Vcvt;
    memread2__Vfuncrtn__Vcvt = memread2(addr__Vcvt);
    memread2__Vfuncrtn = memread2__Vfuncrtn__Vcvt;
}

extern "C" void update_reg(int index, int data);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_update_reg_TOP____024unit(IData/*31:0*/ index, IData/*31:0*/ data) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_update_reg_TOP____024unit\n"); );
    // Body
    int index__Vcvt;
    for (size_t index__Vidx = 0; index__Vidx < 1; ++index__Vidx) index__Vcvt = index;
    int data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    update_reg(index__Vcvt, data__Vcvt);
}

extern "C" void dpic_psram_read(int addr, int* data);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_dpic_psram_read_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &data) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_dpic_psram_read_TOP____024unit\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int data__Vcvt;
    dpic_psram_read(addr__Vcvt, &data__Vcvt);
    data = data__Vcvt;
}

extern "C" void dpic_psram_write(int addr, int data, int wstrb);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_dpic_psram_write_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ data, IData/*31:0*/ wstrb) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_dpic_psram_write_TOP____024unit\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    int wstrb__Vcvt;
    for (size_t wstrb__Vidx = 0; wstrb__Vidx < 1; ++wstrb__Vidx) wstrb__Vcvt = wstrb;
    dpic_psram_write(addr__Vcvt, data__Vcvt, wstrb__Vcvt);
}

extern "C" void dpic_sdram_read(int ba, int row, int line, int* data);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_dpic_sdram_read_TOP____024unit(IData/*31:0*/ ba, IData/*31:0*/ row, IData/*31:0*/ line, IData/*31:0*/ &data) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_dpic_sdram_read_TOP____024unit\n"); );
    // Body
    int ba__Vcvt;
    for (size_t ba__Vidx = 0; ba__Vidx < 1; ++ba__Vidx) ba__Vcvt = ba;
    int row__Vcvt;
    for (size_t row__Vidx = 0; row__Vidx < 1; ++row__Vidx) row__Vcvt = row;
    int line__Vcvt;
    for (size_t line__Vidx = 0; line__Vidx < 1; ++line__Vidx) line__Vcvt = line;
    int data__Vcvt;
    dpic_sdram_read(ba__Vcvt, row__Vcvt, line__Vcvt, &data__Vcvt);
    data = data__Vcvt;
}

extern "C" void dpic_sdram_write(int ba, int row, int line, int data, int wstrb);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_dpic_sdram_write_TOP____024unit(IData/*31:0*/ ba, IData/*31:0*/ row, IData/*31:0*/ line, IData/*31:0*/ data, IData/*31:0*/ wstrb) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_dpic_sdram_write_TOP____024unit\n"); );
    // Body
    int ba__Vcvt;
    for (size_t ba__Vidx = 0; ba__Vidx < 1; ++ba__Vidx) ba__Vcvt = ba;
    int row__Vcvt;
    for (size_t row__Vidx = 0; row__Vidx < 1; ++row__Vidx) row__Vcvt = row;
    int line__Vcvt;
    for (size_t line__Vidx = 0; line__Vidx < 1; ++line__Vidx) line__Vcvt = line;
    int data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    int wstrb__Vcvt;
    for (size_t wstrb__Vidx = 0; wstrb__Vidx < 1; ++wstrb__Vidx) wstrb__Vcvt = wstrb;
    dpic_sdram_write(ba__Vcvt, row__Vcvt, line__Vcvt, data__Vcvt, wstrb__Vcvt);
}

extern "C" void flash_read(int addr, int* data);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_flash_read_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &data) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_flash_read_TOP____024unit\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int data__Vcvt;
    flash_read(addr__Vcvt, &data__Vcvt);
    data = data__Vcvt;
}

extern "C" void dpic_vmem_read(int addr, int* data);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_dpic_vmem_read_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &data) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_dpic_vmem_read_TOP____024unit\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int data__Vcvt;
    dpic_vmem_read(addr__Vcvt, &data__Vcvt);
    data = data__Vcvt;
}

extern "C" void dpic_vmem_write(int addr, int data);

VL_INLINE_OPT void VysyxSoCTop___024unit____Vdpiimwrap_dpic_vmem_write_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ data) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop___024unit____Vdpiimwrap_dpic_vmem_write_TOP____024unit\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    dpic_vmem_write(addr__Vcvt, data__Vcvt);
}
