// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_PC.h"

VL_ATTR_COLD void Vtop_ysyx_23060196_PC___stl_sequent__TOP__top__mpc__0(Vtop_ysyx_23060196_PC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_PC___stl_sequent__TOP__top__mpc__0\n"); );
    // Body
    vlSelf->__PVT__new_pc = vlSelf->__PVT__curr_pc;
}

VL_ATTR_COLD void Vtop_ysyx_23060196_PC___ctor_var_reset(Vtop_ysyx_23060196_PC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_PC___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__pc_jmp = VL_RAND_RESET_I(1);
    vlSelf->__PVT__alu_result = VL_RAND_RESET_I(32);
    vlSelf->__PVT__new_pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__curr_pc = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__curr_pc = VL_RAND_RESET_I(32);
}
