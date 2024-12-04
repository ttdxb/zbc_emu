// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ram_2x3.h"

VL_ATTR_COLD void VysyxSoCFull_ram_2x3___ctor_var_reset(VysyxSoCFull_ram_2x3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ram_2x3___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__R0_addr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__R0_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__R0_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__R0_data = VL_RAND_RESET_I(3);
    vlSelf->__PVT__W0_addr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__W0_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__W0_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__W0_data = VL_RAND_RESET_I(3);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__PVT__Memory[__Vi0] = VL_RAND_RESET_I(3);
    }
}
