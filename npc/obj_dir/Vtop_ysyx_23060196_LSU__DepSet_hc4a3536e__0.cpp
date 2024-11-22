// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_LSU.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_LSU___nba_sequent__TOP__top__lsu__0(Vtop_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_LSU___nba_sequent__TOP__top__lsu__0\n"); );
    // Body
    if (vlSymsp->TOP.rst) {
        vlSelf->__PVT__lsu_to_wb_vaild = 0U;
        vlSelf->__PVT__lsu_to_exu_ready = 0U;
        vlSelf->__PVT__awvalid = 0U;
        vlSelf->__PVT__bready = 0U;
        vlSelf->__PVT__wstrb = 0U;
        vlSelf->__PVT__awaddr = 0U;
        vlSelf->__PVT__wdata = 0U;
        vlSelf->__PVT__wvalid = 0U;
    } else {
        if ((4U & (IData)(vlSelf->__PVT__current_state))) {
            if ((2U & (IData)(vlSelf->__PVT__current_state))) {
                vlSelf->__PVT__lsu_to_wb_vaild = 1U;
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    vlSelf->__PVT__lsu_to_exu_ready = 0U;
                }
            } else if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                if (vlSymsp->TOP__top__lsu_sram.__PVT__bvalid_reg) {
                    vlSelf->__PVT__lsu_to_wb_vaild = 1U;
                    vlSelf->__PVT__lsu_to_exu_ready = 0U;
                }
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    vlSelf->__PVT__awvalid = 0U;
                    vlSelf->__PVT__wstrb = (((0U != 
                                              (vlSymsp->TOP__top__idu.__PVT__MemMask 
                                               >> 0x18U)) 
                                             << 3U) 
                                            | (((0U 
                                                 != 
                                                 (0xffU 
                                                  & (vlSymsp->TOP__top__idu.__PVT__MemMask 
                                                     >> 0x10U))) 
                                                << 2U) 
                                               | (((0U 
                                                    != 
                                                    (0xffU 
                                                     & (vlSymsp->TOP__top__idu.__PVT__MemMask 
                                                        >> 8U))) 
                                                   << 1U) 
                                                  | (0U 
                                                     != 
                                                     (0xffU 
                                                      & vlSymsp->TOP__top__idu.__PVT__MemMask)))));
                    vlSelf->__PVT__wdata = vlSymsp->TOP__top__register.__PVT__rdata2;
                }
                if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                    vlSelf->__PVT__bready = 1U;
                    if (vlSymsp->TOP__top__lsu_sram.__PVT__bvalid_reg) {
                        vlSelf->__PVT__wvalid = 0U;
                    }
                } else {
                    vlSelf->__PVT__wvalid = 1U;
                }
            }
        } else if ((2U & (IData)(vlSelf->__PVT__current_state))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                if (vlSymsp->TOP__top__lsu_sram.__PVT__rvalid_reg) {
                    vlSelf->__PVT__lsu_to_wb_vaild = 1U;
                    vlSelf->__PVT__lsu_to_exu_ready = 0U;
                }
            }
            if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                vlSelf->__PVT__awvalid = 1U;
            }
        } else if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
            vlSelf->__PVT__lsu_to_wb_vaild = 0U;
            vlSelf->__PVT__lsu_to_exu_ready = 1U;
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelf->__PVT__current_state))) {
                if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                    vlSelf->__PVT__awaddr = vlSymsp->TOP__top__exu__alu.__PVT__result;
                }
            }
        }
    }
    if ((1U & (~ (IData)(vlSymsp->TOP.rst)))) {
        if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelf->__PVT__current_state))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    if (vlSymsp->TOP__top__lsu_sram.__PVT__rvalid_reg) {
                        vlSelf->__PVT__out_rdata = 
                            ((0U == (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                      & (0U == (0x7000U 
                                                & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                      ? 0U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                               & (0x1000U 
                                                  == 
                                                  (0x7000U 
                                                   & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                               ? 1U
                                               : 2U)))
                              ? (((- (IData)((1U & 
                                              (vlSymsp->TOP__top__lsu_sram.__PVT__rdata_reg 
                                               >> 7U)))) 
                                  << 8U) | (0xffU & vlSelf->__PVT__read_loaded))
                              : ((1U == (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                          & (0U == 
                                             (0x7000U 
                                              & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                          ? 0U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                   & (0x1000U 
                                                      == 
                                                      (0x7000U 
                                                       & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                                   ? 1U
                                                   : 2U)))
                                  ? (((- (IData)((1U 
                                                  & (vlSymsp->TOP__top__lsu_sram.__PVT__rdata_reg 
                                                     >> 0xfU)))) 
                                      << 0x10U) | (0xffffU 
                                                   & vlSelf->__PVT__read_loaded))
                                  : ((2U == (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                              & (0U 
                                                 == 
                                                 (0x7000U 
                                                  & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                              ? 0U : 
                                             (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                               & (0x1000U 
                                                  == 
                                                  (0x7000U 
                                                   & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                               ? 1U
                                               : 2U)))
                                      ? vlSelf->__PVT__read_loaded
                                      : 0U)));
                    }
                }
            }
        }
    }
}

VL_INLINE_OPT void Vtop_ysyx_23060196_LSU___nba_sequent__TOP__top__lsu__1(Vtop_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_LSU___nba_sequent__TOP__top__lsu__1\n"); );
    // Body
    if (vlSymsp->TOP.rst) {
        vlSelf->__PVT__arvalid = 0U;
        vlSelf->__PVT__rready = 0U;
        vlSelf->__PVT__araddr = 0U;
        vlSelf->__PVT__current_state = 0U;
    } else {
        if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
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
                    vlSelf->__PVT__araddr = vlSymsp->TOP__top__exu__alu.__PVT__result;
                }
            }
        }
        vlSelf->__PVT__current_state = vlSelf->__PVT__next_state;
    }
}

VL_INLINE_OPT void Vtop_ysyx_23060196_LSU___nba_sequent__TOP__top__lsu__2(Vtop_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_LSU___nba_sequent__TOP__top__lsu__2\n"); );
    // Body
    vlSelf->__PVT__next_state = ((4U & (IData)(vlSelf->__PVT__current_state))
                                  ? ((2U & (IData)(vlSelf->__PVT__current_state))
                                      ? ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? 0U : ((IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready)
                                                   ? 0U
                                                   : 6U))
                                      : ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? (((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__bvalid_reg) 
                                              & (IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready))
                                              ? 0U : 5U)
                                          : ((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__wready_reg)
                                              ? 5U : 4U)))
                                  : ((2U & (IData)(vlSelf->__PVT__current_state))
                                      ? ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? ((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__awready_reg)
                                              ? 4U : 3U)
                                          : (((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__rvalid_reg) 
                                              & (IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready))
                                              ? 0U : 2U))
                                      : ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? ((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__arready_reg)
                                              ? 2U : 1U)
                                          : ((IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_lsu_vaild)
                                              ? ((0U 
                                                  == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))
                                                  ? 1U
                                                  : 
                                                 ((1U 
                                                   == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))
                                                   ? 3U
                                                   : 6U))
                                              : 0U))));
    vlSelf->__PVT__read_loaded = (vlSymsp->TOP__top__lsu_sram.__PVT__rdata_reg 
                                  & ((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                      ? 0xffU : ((2U 
                                                  == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                                  ? 0xffffU
                                                  : 0xffffffffU)));
}
