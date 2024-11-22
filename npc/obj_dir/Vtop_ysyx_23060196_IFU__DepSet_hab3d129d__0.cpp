// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_IFU.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_IFU___nba_sequent__TOP__top__ifu__0(Vtop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IFU___nba_sequent__TOP__top__ifu__0\n"); );
    // Body
    vlSelf->__PVT__vaild = ((~ (IData)(vlSymsp->TOP.rst)) 
                            & (IData)(vlSelf->__PVT__current_state));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_IFU___nba_sequent__TOP__top__ifu__1(Vtop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IFU___nba_sequent__TOP__top__ifu__1\n"); );
    // Body
    if (vlSymsp->TOP.rst) {
        vlSelf->__PVT__inst = 0U;
    } else if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            vlSelf->__PVT__inst = vlSymsp->TOP__top__inst_sram.__PVT__rdata;
        }
    }
}

VL_INLINE_OPT void Vtop_ysyx_23060196_IFU___nba_sequent__TOP__top__ifu__2(Vtop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IFU___nba_sequent__TOP__top__ifu__2\n"); );
    // Body
    vlSelf->__PVT__addr_reg = ((IData)(vlSymsp->TOP.rst)
                                ? 0U : vlSymsp->TOP__top__mpc.__PVT__curr_pc);
    vlSelf->__PVT__current_state = ((~ (IData)(vlSymsp->TOP.rst)) 
                                    & (IData)(vlSelf->__PVT__next_state));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_IFU___nba_comb__TOP__top__ifu__0(Vtop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IFU___nba_comb__TOP__top__ifu__0\n"); );
    // Body
    vlSelf->__PVT__next_state = ((IData)(vlSelf->__PVT__current_state)
                                  ? ((IData)(vlSelf->__PVT__current_state) 
                                     & (~ (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready)))
                                  : (vlSelf->__PVT__addr_reg 
                                     != vlSymsp->TOP__top__mpc.__PVT__curr_pc));
}
