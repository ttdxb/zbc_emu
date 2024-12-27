// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ysyx_23060196_RegisterFile.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_RegisterFile___ctor_var_reset(VysyxSoCTop_ysyx_23060196_RegisterFile* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_RegisterFile___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__waddr = VL_RAND_RESET_I(5);
    vlSelf->__PVT__wen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__raddr1 = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rdata1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__raddr2 = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rdata2 = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->__PVT__rf[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__PVT__unnamedblk1__DOT__i = 0;
}
