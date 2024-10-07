// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_PC.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_PC___nba_sequent__TOP__top__mpc__0(Vtop_ysyx_23060196_PC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_PC___nba_sequent__TOP__top__mpc__0\n"); );
    // Body
    vlSelf->__Vdly__curr_pc = vlSelf->__PVT__curr_pc;
    vlSelf->__Vdly__curr_pc = ((IData)(vlSelf->__PVT__rst)
                                ? 0x80000000U : ((IData)(vlSelf->__PVT__pc_jmp)
                                                  ? vlSelf->__PVT__alu_result
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelf->__PVT__curr_pc)));
    vlSelf->__PVT__curr_pc = vlSelf->__Vdly__curr_pc;
    vlSelf->__PVT__new_pc = vlSelf->__PVT__curr_pc;
}
