// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_EXU.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_comb__TOP__top__exu__2(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_comb__TOP__top__exu__2\n"); );
    // Body
    vlSelf->__PVT__wb = ((0U == (IData)(vlSelf->__PVT__WBSel))
                          ? vlSelf->__PVT__alu_result
                          : ((1U == (IData)(vlSelf->__PVT__WBSel))
                              ? ((IData)(4U) + vlSelf->__PVT__pc)
                              : vlSelf->__PVT__memrdata));
}
