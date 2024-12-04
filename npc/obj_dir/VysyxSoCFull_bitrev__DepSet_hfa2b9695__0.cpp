// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_bitrev.h"

VL_INLINE_OPT void VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__0(VysyxSoCFull_bitrev* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__0\n"); );
    // Body
    vlSelf->__Vdly__shift_reg = vlSelf->__PVT__shift_reg;
    vlSelf->__Vdly__bit_count = vlSelf->__PVT__bit_count;
}
