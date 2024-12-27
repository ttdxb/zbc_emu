// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_seg.h"

VL_ATTR_COLD void VysyxSoCTop_seg___ctor_var_reset(VysyxSoCTop_seg* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_seg___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__seg_in = VL_RAND_RESET_I(4);
    vlSelf->__PVT__seg_out = VL_RAND_RESET_I(8);
}
