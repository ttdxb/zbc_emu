// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_AXI4RAM.h"

VL_INLINE_OPT void VysyxSoCTop_AXI4RAM___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__1(VysyxSoCTop_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4RAM___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__1\n"); );
    // Body
    vlSelf->__PVT__w_full = vlSelf->__Vdly__w_full;
}
