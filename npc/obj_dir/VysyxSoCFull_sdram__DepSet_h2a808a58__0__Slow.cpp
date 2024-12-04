// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_sdram.h"

VL_ATTR_COLD void VysyxSoCFull_sdram___ctor_var_reset(VysyxSoCFull_sdram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_sdram___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cke = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cs = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ras = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cas = VL_RAND_RESET_I(1);
    vlSelf->__PVT__we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__a = VL_RAND_RESET_I(13);
    vlSelf->__PVT__ba = VL_RAND_RESET_I(2);
    vlSelf->__PVT__dqm = VL_RAND_RESET_I(2);
    vlSelf->__PVT__dq = VL_RAND_RESET_I(16);
    vlSelf->dq__out = VL_RAND_RESET_I(16);
    vlSelf->dq__en = VL_RAND_RESET_I(16);
}
