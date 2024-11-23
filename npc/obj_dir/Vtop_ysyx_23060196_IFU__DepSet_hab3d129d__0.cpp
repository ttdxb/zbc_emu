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
    vlSelf->__PVT__addr_reg = ((IData)(vlSymsp->TOP.rst)
                                ? 0U : vlSymsp->TOP__top__mpc.__PVT__curr_pc);
}

VL_INLINE_OPT void Vtop_ysyx_23060196_IFU___nba_sequent__TOP__top__ifu__1(Vtop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IFU___nba_sequent__TOP__top__ifu__1\n"); );
    // Body
    if (vlSymsp->TOP.rst) {
        vlSelf->__PVT__ifu_to_idu_valid = 0U;
        vlSelf->__PVT__awvalid = 0U;
        vlSelf->__PVT__wdata = 0U;
        vlSelf->__PVT__wstrb = 0U;
        vlSelf->__PVT__bready = 0U;
        vlSelf->__PVT__wvalid = 0U;
        vlSelf->__PVT__awaddr = 0U;
    } else {
        if ((4U & (IData)(vlSelf->__PVT__current_state))) {
            if ((2U & (IData)(vlSelf->__PVT__current_state))) {
                vlSelf->__PVT__ifu_to_idu_valid = 1U;
            } else if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                if (vlSymsp->TOP__top__inst_sram.__PVT__bvalid_reg) {
                    vlSelf->__PVT__ifu_to_idu_valid = 1U;
                }
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    vlSelf->__PVT__awvalid = 0U;
                    vlSelf->__PVT__wdata = 0U;
                    vlSelf->__PVT__wstrb = 0xfU;
                }
                if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                    vlSelf->__PVT__bready = 1U;
                    if (vlSymsp->TOP__top__inst_sram.__PVT__bvalid_reg) {
                        vlSelf->__PVT__wvalid = 0U;
                    }
                } else {
                    vlSelf->__PVT__wvalid = 1U;
                }
            }
        } else if ((2U & (IData)(vlSelf->__PVT__current_state))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                if (vlSymsp->TOP__top__inst_sram.__PVT__rvalid_reg) {
                    vlSelf->__PVT__ifu_to_idu_valid = 1U;
                }
            }
            if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                vlSelf->__PVT__awvalid = 1U;
            }
        } else if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
            vlSelf->__PVT__ifu_to_idu_valid = 0U;
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelf->__PVT__current_state))) {
                if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                    vlSelf->__PVT__awaddr = vlSymsp->TOP__top__mpc.__PVT__curr_pc;
                }
            }
        }
    }
    if ((1U & (~ (IData)(vlSymsp->TOP.rst)))) {
        if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelf->__PVT__current_state))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    if (vlSymsp->TOP__top__inst_sram.__PVT__rvalid_reg) {
                        vlSelf->__PVT__out_rdata = vlSymsp->TOP__top__inst_sram.__PVT__rdata_reg;
                    }
                }
            }
        }
    }
}

VL_INLINE_OPT void Vtop_ysyx_23060196_IFU___nba_sequent__TOP__top__ifu__2(Vtop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IFU___nba_sequent__TOP__top__ifu__2\n"); );
    // Body
    if (vlSymsp->TOP.rst) {
        vlSelf->__PVT__arvalid = 0U;
        vlSelf->__PVT__rready = 0U;
        vlSelf->__PVT__araddr = 0U;
    } else if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                         >> 2U)))) {
        if ((2U & (IData)(vlSelf->__PVT__current_state))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                vlSelf->__PVT__arvalid = 0U;
                vlSelf->__PVT__rready = 1U;
            }
        } else {
            if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                vlSelf->__PVT__arvalid = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                vlSelf->__PVT__rready = 0U;
            }
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                      >> 1U)))) {
            if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                vlSelf->__PVT__araddr = vlSymsp->TOP__top__mpc.__PVT__curr_pc;
            }
        }
    }
}

VL_INLINE_OPT void Vtop_ysyx_23060196_IFU___nba_sequent__TOP__top__ifu__3(Vtop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IFU___nba_sequent__TOP__top__ifu__3\n"); );
    // Body
    vlSelf->__PVT__current_state = ((IData)(vlSymsp->TOP.rst)
                                     ? 0U : (IData)(vlSelf->__PVT__next_state));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_IFU___nba_comb__TOP__top__ifu__0(Vtop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IFU___nba_comb__TOP__top__ifu__0\n"); );
    // Body
    vlSelf->__PVT__next_state = ((4U & (IData)(vlSelf->__PVT__current_state))
                                  ? ((2U & (IData)(vlSelf->__PVT__current_state))
                                      ? ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? 0U : ((IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready)
                                                   ? 0U
                                                   : 6U))
                                      : ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? (((IData)(vlSymsp->TOP__top__inst_sram.__PVT__bvalid_reg) 
                                              & (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready))
                                              ? 0U : 5U)
                                          : ((IData)(vlSymsp->TOP__top__inst_sram.__PVT__wready_reg)
                                              ? 5U : 4U)))
                                  : ((2U & (IData)(vlSelf->__PVT__current_state))
                                      ? ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? ((IData)(vlSymsp->TOP__top__inst_sram.__PVT__awready_reg)
                                              ? 4U : 3U)
                                          : (((IData)(vlSymsp->TOP__top__inst_sram.__PVT__rvalid_reg) 
                                              & (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready))
                                              ? 0U : 2U))
                                      : ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? ((IData)(vlSymsp->TOP__top__inst_sram.__PVT__arready_reg)
                                              ? 2U : 1U)
                                          : ((vlSelf->__PVT__addr_reg 
                                              != vlSymsp->TOP__top__mpc.__PVT__curr_pc)
                                              ? 1U : 0U))));
}
