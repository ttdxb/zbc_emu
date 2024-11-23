// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_lfsr.h"

VL_INLINE_OPT void Vtop_lfsr___nba_sequent__TOP__top__inst_sram__delay_generator__0(Vtop_lfsr* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_lfsr___nba_sequent__TOP__top__inst_sram__delay_generator__0\n"); );
    // Body
    vlSelf->__Vdly__out = vlSelf->__PVT__out;
    vlSelf->__Vdly__out = ((IData)(vlSymsp->TOP.rst)
                            ? 0xfU : ((0xeU & ((IData)(vlSelf->__PVT__out) 
                                               << 1U)) 
                                      | (1U & VL_REDXOR_4(
                                                          (0xcU 
                                                           & (IData)(vlSelf->__PVT__out))))));
}
