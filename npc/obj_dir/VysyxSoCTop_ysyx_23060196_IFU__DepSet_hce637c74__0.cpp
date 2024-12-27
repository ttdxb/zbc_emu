// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_IFU.h"

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0(VysyxSoCTop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0\n"); );
    // Init
    CData/*7:0*/ __Vdly__burst_counter;
    __Vdly__burst_counter = 0;
    // Body
    __Vdly__burst_counter = vlSelf->__PVT__burst_counter;
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        __Vdly__burst_counter = 0U;
        vlSelf->__PVT__addr_reg = 0U;
        vlSelf->__PVT__io_master_awburst = 0U;
        vlSelf->__PVT__io_master_arburst = 0U;
        vlSelf->__PVT__io_master_wlast = 0U;
        vlSelf->__PVT__io_master_awlen = 0U;
        vlSelf->__PVT__io_master_arlen = 0U;
        vlSelf->__PVT__ifu_to_idu_valid = 0U;
        vlSelf->__PVT__io_master_rready = 0U;
        vlSelf->__PVT__io_master_wdata = 0U;
        vlSelf->__PVT__io_master_bready = 0U;
        vlSelf->__PVT__io_master_wstrb = 0U;
        vlSelf->__PVT__io_master_wvalid = 0U;
        vlSelf->__PVT__io_master_arid = 0U;
        vlSelf->__PVT__io_master_arsize = 0U;
        vlSelf->__PVT__io_master_awid = 0U;
        vlSelf->__PVT__io_master_awsize = 0U;
        vlSelf->__PVT__io_master_awaddr = 0U;
        vlSelf->__PVT__io_master_araddr = 0U;
    } else {
        if ((((4U == (IData)(vlSelf->__PVT__current_state)) 
              | (2U == (IData)(vlSelf->__PVT__current_state))) 
             & (0U < (IData)(vlSelf->__PVT__burst_counter)))) {
            __Vdly__burst_counter = (0xffU & ((IData)(vlSelf->__PVT__burst_counter) 
                                              - (IData)(1U)));
        }
        vlSelf->__PVT__addr_reg = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc.__PVT__curr_pc;
        if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelf->__PVT__current_state))) {
                if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                    vlSelf->__PVT__io_master_awburst = 1U;
                    vlSelf->__PVT__io_master_awlen = 0U;
                    vlSelf->__PVT__io_master_awid = 0U;
                    vlSelf->__PVT__io_master_awsize = 2U;
                    vlSelf->__PVT__io_master_awaddr 
                        = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc.__PVT__curr_pc;
                }
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    vlSelf->__PVT__io_master_rready = 1U;
                    if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rvalid) {
                        if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rlast) {
                            vlSelf->__PVT__io_master_araddr = 0U;
                        }
                    }
                }
            } else if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                vlSelf->__PVT__io_master_araddr = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc.__PVT__curr_pc;
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                    vlSelf->__PVT__io_master_arburst = 1U;
                    vlSelf->__PVT__io_master_arlen = 0U;
                    vlSelf->__PVT__io_master_arid = 0U;
                    vlSelf->__PVT__io_master_arsize = 2U;
                }
            }
        }
        if ((4U & (IData)(vlSelf->__PVT__current_state))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    vlSelf->__PVT__io_master_wlast 
                        = (0U == (IData)(vlSelf->__PVT__burst_counter));
                    vlSelf->__PVT__io_master_wdata = 0U;
                    vlSelf->__PVT__io_master_wstrb = 0U;
                    vlSelf->__PVT__io_master_wvalid = 1U;
                }
                if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                    vlSelf->__PVT__io_master_bready = 1U;
                }
            }
            if ((2U & (IData)(vlSelf->__PVT__current_state))) {
                vlSelf->__PVT__ifu_to_idu_valid = 0U;
            } else if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_bvalid) {
                    vlSelf->__PVT__ifu_to_idu_valid = 1U;
                }
            }
        } else {
            if ((2U & (IData)(vlSelf->__PVT__current_state))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rvalid) {
                        if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rlast) {
                            vlSelf->__PVT__ifu_to_idu_valid = 1U;
                        }
                    }
                }
            } else if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                vlSelf->__PVT__ifu_to_idu_valid = 0U;
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    vlSelf->__PVT__io_master_bready = 0U;
                }
            }
        }
    }
    vlSelf->__PVT__burst_counter = __Vdly__burst_counter;
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__1(VysyxSoCTop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__1\n"); );
    // Body
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        vlSelf->__PVT__io_master_awvalid = 0U;
        vlSelf->__PVT__io_master_arvalid = 0U;
    } else {
        if ((4U & (IData)(vlSelf->__PVT__current_state))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    vlSelf->__PVT__io_master_awvalid = 0U;
                }
            }
        } else if ((2U & (IData)(vlSelf->__PVT__current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                vlSelf->__PVT__io_master_awvalid = 1U;
            }
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelf->__PVT__current_state))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    vlSelf->__PVT__io_master_arvalid = 0U;
                }
            } else if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                vlSelf->__PVT__io_master_arvalid = 1U;
            }
        }
    }
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__2(VysyxSoCTop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__2\n"); );
    // Body
    if ((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)))) {
        if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelf->__PVT__current_state))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rvalid) {
                        vlSelf->__PVT__out_rdata = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rdata;
                    }
                }
            }
        }
    }
    vlSelf->__PVT__current_state = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)
                                     ? 0U : (IData)(vlSelf->__PVT__next_state));
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_IFU___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0(VysyxSoCTop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_IFU___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0\n"); );
    // Body
    vlSelf->__PVT__next_state = ((4U & (IData)(vlSelf->__PVT__current_state))
                                  ? ((2U & (IData)(vlSelf->__PVT__current_state))
                                      ? ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? 0U : ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready)
                                                   ? 0U
                                                   : 6U))
                                      : ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_bvalid) 
                                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready))
                                              ? 0U : 5U)
                                          : (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_wready) 
                                              & (IData)(vlSelf->__PVT__io_master_wlast))
                                              ? 5U : 4U)))
                                  : ((2U & (IData)(vlSelf->__PVT__current_state))
                                      ? ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_awready)
                                              ? 4U : 3U)
                                          : ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rvalid) 
                                               & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready)) 
                                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rlast))
                                              ? 0U : 2U))
                                      : ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_arready)
                                              ? 2U : 1U)
                                          : ((vlSelf->__PVT__addr_reg 
                                              != vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc.__PVT__curr_pc)
                                              ? 1U : 0U))));
}
