// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_raminfr.h"

VL_ATTR_COLD void VysyxSoCFull_raminfr___ctor_var_reset(VysyxSoCFull_raminfr* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VysyxSoCFull_raminfr___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__a = VL_RAND_RESET_I(4);
    vlSelf->__PVT__dpra = VL_RAND_RESET_I(4);
    vlSelf->__PVT__di = VL_RAND_RESET_I(8);
    vlSelf->__PVT__dpo = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->__PVT__ram[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__Vdlyvdim0__ram__v0 = 0;
    vlSelf->__Vdlyvval__ram__v0 = VL_RAND_RESET_I(8);
    vlSelf->__Vdlyvset__ram__v0 = 0;
}
