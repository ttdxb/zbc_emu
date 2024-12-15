// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_psram.h"

VL_ATTR_COLD void VysyxSoCFull_psram___ctor_var_reset(VysyxSoCFull_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_psram___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__sck = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ce_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dio = VL_RAND_RESET_I(4);
    vlSelf->__PVT__state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__counter = VL_RAND_RESET_I(8);
    vlSelf->__PVT__cmd = VL_RAND_RESET_I(8);
    vlSelf->__PVT__addr = VL_RAND_RESET_I(24);
    vlSelf->__PVT__wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__write_counter = VL_RAND_RESET_I(8);
    vlSelf->__PVT__raddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__qpi = VL_RAND_RESET_I(1);
    vlSelf->__PVT__is_write = VL_RAND_RESET_I(1);
    vlSelf->__PVT__data_bswap = VL_RAND_RESET_I(32);
    vlSelf->dio__out = VL_RAND_RESET_I(4);
    vlSelf->dio__en = VL_RAND_RESET_I(4);
    vlSelf->dio__out__strong__out1 = 0;
    vlSelf->dio__out__strong__out2 = 0;
    vlSelf->dio__out__strong__out3 = 0;
    vlSelf->dio__out__strong__out4 = 0;
    vlSelf->__VdfgTmp_hd0f5c28c__0 = 0;
    vlSelf->__VdfgTmp_h89c3da6d__0 = 0;
    vlSelf->__Vdly__raddr = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__state = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__counter = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__cmd = VL_RAND_RESET_I(8);
}
