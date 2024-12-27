// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ysyx_23060196_CMP.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_CMP___ctor_var_reset(VysyxSoCTop_ysyx_23060196_CMP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_ysyx_23060196_CMP___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__num1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__num2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__cmp_sel = VL_RAND_RESET_I(3);
    vlSelf->__PVT__result = VL_RAND_RESET_I(1);
}
