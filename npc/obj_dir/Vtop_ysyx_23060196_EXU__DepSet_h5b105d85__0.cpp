// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_EXU.h"

void Vtop___024unit____Vdpiimwrap_breakend_TOP____024unit();

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__0(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__0\n"); );
    // Body
    Vtop___024unit____Vdpiimwrap_breakend_TOP____024unit();
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__1(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__1\n"); );
    // Body
    vlSelf->__PVT__exu_to_csr_ready = (1U & ((~ (IData)(vlSymsp->TOP.rst)) 
                                             & (~ (IData)(vlSelf->__PVT__current_state))));
    if (vlSymsp->TOP.rst) {
        vlSelf->__PVT__exu_to_lsu_vaild = 0U;
    } else if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            vlSelf->__PVT__exu_to_lsu_vaild = 1U;
        }
    } else {
        vlSelf->__PVT__exu_to_lsu_vaild = 0U;
    }
    vlSelf->__PVT__current_state = ((~ (IData)(vlSymsp->TOP.rst)) 
                                    & (IData)(vlSelf->__PVT__next_state));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__2(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__2\n"); );
    // Body
    if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            if (vlSymsp->TOP__top__lsu.__PVT__lsu_to_exu_ready) {
                vlSelf->__PVT__next_state = 0U;
            }
        } else {
            vlSelf->__PVT__next_state = 0U;
        }
    } else {
        vlSelf->__PVT__next_state = vlSymsp->TOP__top__modcsr.__PVT__csr_to_exu_vaild;
    }
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__3(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__3\n"); );
    // Body
    vlSelf->__PVT__ebreak = (1U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                           >> 1U)));
    vlSelf->__PVT__alu_input2 = ((0U == (7U & (IData)(
                                                      (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                       >> 0xcU))))
                                  ? vlSymsp->TOP__top__register.__PVT__rdata2
                                  : ((1U == (7U & (IData)(
                                                          (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                           >> 0xcU))))
                                      ? (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                 >> 0x11U))
                                      : ((2U == (7U 
                                                 & (IData)(
                                                           (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                            >> 0xcU))))
                                          ? vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[3U]
                                          : ((3U == 
                                              (7U & (IData)(
                                                            (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                             >> 0xcU))))
                                              ? vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[2U]
                                              : ((4U 
                                                  == 
                                                  (7U 
                                                   & (IData)(
                                                             (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                              >> 0xcU))))
                                                  ? 
                                                 vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[1U]
                                                  : 
                                                 vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[0U])))));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__4(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__4\n"); );
    // Body
    vlSelf->__PVT__alu_input1 = ((1U == (3U & (IData)(
                                                      (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                       >> 0xfU))))
                                  ? vlSymsp->TOP__top__mpc.__PVT__curr_pc
                                  : ((0U == (3U & (IData)(
                                                          (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                           >> 0xfU))))
                                      ? vlSymsp->TOP__top__register.__PVT__rdata1
                                      : 0U));
}
