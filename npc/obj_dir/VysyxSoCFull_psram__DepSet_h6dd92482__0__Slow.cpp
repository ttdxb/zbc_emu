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
    vlSelf->dio__out = VL_RAND_RESET_I(4);
    vlSelf->dio__en = VL_RAND_RESET_I(4);
}
