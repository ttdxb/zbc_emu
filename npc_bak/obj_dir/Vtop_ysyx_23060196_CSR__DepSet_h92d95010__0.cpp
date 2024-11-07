// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_CSR.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_CSR___act_sequent__TOP__top__modcsr__0(Vtop_ysyx_23060196_CSR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_CSR___act_sequent__TOP__top__modcsr__0\n"); );
    // Body
    if ((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                 ? 0U : 1U))) {
        vlSelf->__PVT__mstatus_wdata = (vlSelf->__PVT__mstatus 
                                        | vlSymsp->TOP__top__register.__PVT__rdata1);
        vlSelf->__PVT__mtvec_wdata = (vlSelf->__PVT__mtvec 
                                      | vlSymsp->TOP__top__register.__PVT__rdata1);
    } else if ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                        ? 0U : 1U))) {
        vlSelf->__PVT__mstatus_wdata = vlSymsp->TOP__top__register.__PVT__rdata1;
        vlSelf->__PVT__mtvec_wdata = vlSymsp->TOP__top__register.__PVT__rdata1;
    } else if ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                        ? 0U : 1U))) {
        vlSelf->__PVT__mstatus_wdata = 0x11U;
        vlSelf->__PVT__mtvec_wdata = 0x11U;
    } else {
        vlSelf->__PVT__mstatus_wdata = vlSymsp->TOP__top__mpc.__PVT__curr_pc;
        vlSelf->__PVT__mtvec_wdata = vlSymsp->TOP__top__mpc.__PVT__curr_pc;
    }
    vlSelf->__PVT__mcause_wdata = ((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                            ? 0U : 
                                           ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                             ? 1U : 2U)))
                                    ? (vlSelf->__PVT__mcause 
                                       | vlSymsp->TOP__top__register.__PVT__rdata1)
                                    : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                ? 0U
                                                : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                    ? 1U
                                                    : 2U)))
                                        ? vlSymsp->TOP__top__register.__PVT__rdata1
                                        : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                    ? 0U
                                                    : 
                                                   ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                     ? 1U
                                                     : 2U)))
                                            ? 0x11U
                                            : vlSymsp->TOP__top__mpc.__PVT__curr_pc)));
    vlSelf->__PVT__mepc_wdata = ((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                          ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                   ? 1U
                                                   : 3U)))
                                  ? (vlSelf->__PVT__mepc 
                                     | vlSymsp->TOP__top__register.__PVT__rdata1)
                                  : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                              ? 0U : 
                                             ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                               ? 1U
                                               : 3U)))
                                      ? vlSymsp->TOP__top__register.__PVT__rdata1
                                      : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                  ? 0U
                                                  : 
                                                 ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                   ? 1U
                                                   : 3U)))
                                          ? 0x11U : vlSymsp->TOP__top__mpc.__PVT__curr_pc)));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__0(Vtop_ysyx_23060196_CSR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__0\n"); );
    // Body
    if (vlSymsp->TOP.rst) {
        vlSelf->__PVT__mstatus = 0x1800U;
    }
    if (((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
         & (0x300U == (vlSymsp->TOP__top.__PVT__inst_reg 
                       >> 0x14U)))) {
        vlSelf->__PVT__mstatus = vlSelf->__PVT__mstatus_wdata;
    }
    if ((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
          & (0x342U == (vlSymsp->TOP__top.__PVT__inst_reg 
                        >> 0x14U))) | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))) {
        vlSelf->__PVT__mcause = vlSelf->__PVT__mcause_wdata;
    }
    if (((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
         & (0x305U == (vlSymsp->TOP__top.__PVT__inst_reg 
                       >> 0x14U)))) {
        vlSelf->__PVT__mtvec = vlSelf->__PVT__mtvec_wdata;
    }
    if ((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
          & (0x341U == (vlSymsp->TOP__top.__PVT__inst_reg 
                        >> 0x14U))) | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))) {
        vlSelf->__PVT__mepc = vlSelf->__PVT__mepc_wdata;
    }
}

VL_INLINE_OPT void Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__1(Vtop_ysyx_23060196_CSR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__1\n"); );
    // Body
    if ((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                 ? 0U : 1U))) {
        vlSelf->__PVT__mstatus_wdata = (vlSelf->__PVT__mstatus 
                                        | vlSymsp->TOP__top__register.__PVT__rdata1);
        vlSelf->__PVT__mtvec_wdata = (vlSelf->__PVT__mtvec 
                                      | vlSymsp->TOP__top__register.__PVT__rdata1);
    } else if ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                        ? 0U : 1U))) {
        vlSelf->__PVT__mstatus_wdata = vlSymsp->TOP__top__register.__PVT__rdata1;
        vlSelf->__PVT__mtvec_wdata = vlSymsp->TOP__top__register.__PVT__rdata1;
    } else if ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                        ? 0U : 1U))) {
        vlSelf->__PVT__mstatus_wdata = 0x11U;
        vlSelf->__PVT__mtvec_wdata = 0x11U;
    } else {
        vlSelf->__PVT__mstatus_wdata = vlSymsp->TOP__top__mpc.__PVT__curr_pc;
        vlSelf->__PVT__mtvec_wdata = vlSymsp->TOP__top__mpc.__PVT__curr_pc;
    }
    vlSelf->__PVT__mcause_wdata = ((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                            ? 0U : 
                                           ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                             ? 1U : 2U)))
                                    ? (vlSelf->__PVT__mcause 
                                       | vlSymsp->TOP__top__register.__PVT__rdata1)
                                    : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                ? 0U
                                                : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                    ? 1U
                                                    : 2U)))
                                        ? vlSymsp->TOP__top__register.__PVT__rdata1
                                        : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                    ? 0U
                                                    : 
                                                   ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                     ? 1U
                                                     : 2U)))
                                            ? 0x11U
                                            : vlSymsp->TOP__top__mpc.__PVT__curr_pc)));
    vlSelf->__PVT__mepc_wdata = ((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                          ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                   ? 1U
                                                   : 3U)))
                                  ? (vlSelf->__PVT__mepc 
                                     | vlSymsp->TOP__top__register.__PVT__rdata1)
                                  : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                              ? 0U : 
                                             ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                               ? 1U
                                               : 3U)))
                                      ? vlSymsp->TOP__top__register.__PVT__rdata1
                                      : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                  ? 0U
                                                  : 
                                                 ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                   ? 1U
                                                   : 3U)))
                                          ? 0x11U : vlSymsp->TOP__top__mpc.__PVT__curr_pc)));
}
