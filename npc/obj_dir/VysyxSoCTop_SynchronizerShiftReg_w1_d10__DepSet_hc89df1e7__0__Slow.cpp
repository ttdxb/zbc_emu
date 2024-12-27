// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_SynchronizerShiftReg_w1_d10.h"

VL_ATTR_COLD void VysyxSoCTop_SynchronizerShiftReg_w1_d10___ctor_var_reset(VysyxSoCTop_SynchronizerShiftReg_w1_d10* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_SynchronizerShiftReg_w1_d10___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_d = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_q = VL_RAND_RESET_I(1);
}
