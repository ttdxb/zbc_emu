// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_bitrev.h"

VL_INLINE_OPT void VysyxSoCTop_bitrev___nba_sequent__TOP__ysyxSoCTop__dut__bitrev__0(VysyxSoCTop_bitrev* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_bitrev___nba_sequent__TOP__ysyxSoCTop__dut__bitrev__0\n"); );
    // Body
    vlSelf->__Vdly__shift_reg = vlSelf->__PVT__shift_reg;
    vlSelf->__Vdly__bit_count = vlSelf->__PVT__bit_count;
}
