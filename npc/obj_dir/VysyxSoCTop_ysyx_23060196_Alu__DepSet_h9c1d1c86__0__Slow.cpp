// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ysyx_23060196_Alu.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_Alu___ctor_var_reset(VysyxSoCTop_ysyx_23060196_Alu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_ysyx_23060196_Alu___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__num1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__num2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__alu_sel = VL_RAND_RESET_I(5);
    vlSelf->__PVT__result = VL_RAND_RESET_I(32);
}
