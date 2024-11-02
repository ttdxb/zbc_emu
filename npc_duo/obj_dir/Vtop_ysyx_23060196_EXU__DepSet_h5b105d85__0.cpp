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
    if (vlSymsp->TOP.rst) {
        vlSelf->__PVT__exu_to_pc_valid = 0U;
    } else if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            vlSelf->__PVT__exu_to_pc_valid = 1U;
        }
    } else {
        vlSelf->__PVT__exu_to_pc_valid = 0U;
    }
    vlSelf->__PVT__exu_to_idu_ready = (1U & ((~ (IData)(vlSymsp->TOP.rst)) 
                                             & (~ (IData)(vlSelf->__PVT__current_state))));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__2(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__2\n"); );
    // Body
    vlSelf->__PVT__ebreak = (1U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                   >> 3U));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__3(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__3\n"); );
    // Body
    vlSelf->__PVT__alu_input2 = ((0U == (7U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                               >> 0x14U)))
                                  ? vlSymsp->TOP__top__register.__PVT__rdata2
                                  : ((1U == (7U & (
                                                   vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                   >> 0x14U)))
                                      ? ((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                          << 7U) | 
                                         (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                          >> 0x19U))
                                      : ((2U == (7U 
                                                 & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                    >> 0x14U)))
                                          ? vlSymsp->TOP__top__modcsr.__PVT__mstatus
                                          : ((3U == 
                                              (7U & 
                                               (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                >> 0x14U)))
                                              ? vlSymsp->TOP__top__modcsr.__PVT__mcause
                                              : ((4U 
                                                  == 
                                                  (7U 
                                                   & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                      >> 0x14U)))
                                                  ? vlSymsp->TOP__top__modcsr.__PVT__mepc
                                                  : vlSymsp->TOP__top__modcsr.__PVT__mtvec)))));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__4(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__4\n"); );
    // Body
    vlSelf->__PVT__current_state = ((~ (IData)(vlSymsp->TOP.rst)) 
                                    & (IData)(vlSelf->__PVT__next_state));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__5(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__5\n"); );
    // Body
    vlSelf->__PVT__alu_input1 = ((1U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                               >> 0x17U)))
                                  ? vlSymsp->TOP__top__mpc.__PVT__curr_pc
                                  : ((0U == (3U & (
                                                   vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                   >> 0x17U)))
                                      ? vlSymsp->TOP__top__register.__PVT__rdata1
                                      : 0U));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__6(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__6\n"); );
    // Body
    vlSelf->__PVT__wb = ((0U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                       >> 0x10U))) ? vlSymsp->TOP__top__exu__alu.__PVT__result
                          : ((1U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                           >> 0x10U)))
                              ? ((IData)(4U) + vlSymsp->TOP__top__mpc.__PVT__curr_pc)
                              : ((0U == (3U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U]))
                                  ? (((- (IData)((1U 
                                                  & (vlSymsp->TOP__top__exu__mem__sram.__PVT__rdata_reg 
                                                     >> 7U)))) 
                                      << 8U) | (0xffU 
                                                & vlSymsp->TOP__top__exu__mem.__PVT__read_loaded))
                                  : ((1U == (3U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U]))
                                      ? (((- (IData)(
                                                     (1U 
                                                      & (vlSymsp->TOP__top__exu__mem__sram.__PVT__rdata_reg 
                                                         >> 0xfU)))) 
                                          << 0x10U) 
                                         | (0xffffU 
                                            & vlSymsp->TOP__top__exu__mem.__PVT__read_loaded))
                                      : ((2U == (3U 
                                                 & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U]))
                                          ? vlSymsp->TOP__top__exu__mem.__PVT__read_loaded
                                          : 0U)))));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_comb__TOP__top__exu__0(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_comb__TOP__top__exu__0\n"); );
    // Body
    vlSelf->__PVT__next_state = ((IData)(vlSelf->__PVT__current_state)
                                  ? ((IData)(vlSelf->__PVT__current_state) 
                                     & (~ (IData)(vlSymsp->TOP__top__mpc.__PVT__pc_to_exu_ready)))
                                  : (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_exu_valid));
}
