// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ysyx_23060196_CSR.h"

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__1(VysyxSoCTop_ysyx_23060196_CSR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__1\n"); );
    // Body
    vlSelf->__PVT__mepc = vlSelf->__Vdly__mepc;
    vlSelf->__PVT__mtvec = vlSelf->__Vdly__mtvec;
}
