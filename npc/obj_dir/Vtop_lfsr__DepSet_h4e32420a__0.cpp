// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_lfsr.h"

VL_INLINE_OPT void Vtop_lfsr___nba_sequent__TOP__top__inst_sram__delay_generator__1(Vtop_lfsr* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_lfsr___nba_sequent__TOP__top__inst_sram__delay_generator__1\n"); );
    // Body
    vlSelf->__PVT__out = vlSelf->__Vdly__out;
}
