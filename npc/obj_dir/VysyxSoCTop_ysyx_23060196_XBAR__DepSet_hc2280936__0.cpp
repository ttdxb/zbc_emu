// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_XBAR.h"

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_XBAR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0(VysyxSoCTop_ysyx_23060196_XBAR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_XBAR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0\n"); );
    // Init
    CData/*1:0*/ __Vdly__aw_state;
    __Vdly__aw_state = 0;
    CData/*1:0*/ __Vdly__b_state;
    __Vdly__b_state = 0;
    CData/*1:0*/ __Vdly__ar_state;
    __Vdly__ar_state = 0;
    CData/*1:0*/ __Vdly__w_state;
    __Vdly__w_state = 0;
    CData/*1:0*/ __Vdly__r_state;
    __Vdly__r_state = 0;
    // Body
    __Vdly__w_state = vlSelf->__PVT__w_state;
    __Vdly__r_state = vlSelf->__PVT__r_state;
    __Vdly__ar_state = vlSelf->__PVT__ar_state;
    __Vdly__b_state = vlSelf->__PVT__b_state;
    __Vdly__aw_state = vlSelf->__PVT__aw_state;
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        __Vdly__w_state = 0U;
        __Vdly__aw_state = 0U;
        __Vdly__b_state = 0U;
    } else {
        if ((2U & (IData)(vlSelf->__PVT__w_state))) {
            if ((1U & (IData)(vlSelf->__PVT__w_state))) {
                __Vdly__w_state = 0U;
            } else if (vlSelf->__PVT__bvalid) {
                __Vdly__w_state = 3U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__w_state))) {
            if (vlSelf->__PVT__wready) {
                __Vdly__w_state = 2U;
            }
        } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wvalid) {
            __Vdly__w_state = 1U;
        }
        if ((2U & (IData)(vlSelf->__PVT__aw_state))) {
            if ((1U & (IData)(vlSelf->__PVT__aw_state))) {
                __Vdly__aw_state = 0U;
            } else if (vlSelf->__PVT__bvalid) {
                __Vdly__aw_state = 3U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__aw_state))) {
            if (vlSelf->__PVT__awready) {
                __Vdly__aw_state = 2U;
            }
        } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awvalid) {
            __Vdly__aw_state = 1U;
            vlSelf->__PVT__select_slave1 = ((0x2000000U 
                                             == vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awaddr) 
                                            | (0x2000004U 
                                               == vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awaddr));
        }
        if ((0U == (IData)(vlSelf->__PVT__b_state))) {
            if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_bready) {
                __Vdly__b_state = 1U;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__b_state))) {
            if (vlSelf->__PVT__bvalid) {
                __Vdly__b_state = 3U;
                vlSelf->__PVT__select_slave1 = 0U;
            }
        } else {
            __Vdly__b_state = 0U;
        }
        if ((2U & (IData)(vlSelf->__PVT__ar_state))) {
            if ((1U & (IData)(vlSelf->__PVT__ar_state))) {
                __Vdly__ar_state = 0U;
            } else if (vlSelf->__PVT__rvalid) {
                __Vdly__ar_state = 3U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__ar_state))) {
            __Vdly__ar_state = (((IData)(vlSelf->__PVT__arready) 
                                 & (IData)(vlSelf->__PVT__rvalid))
                                 ? 3U : ((IData)(vlSelf->__PVT__arready)
                                          ? 2U : 3U));
        } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arvalid) {
            __Vdly__ar_state = 1U;
            vlSelf->__PVT__select_slave1 = ((0x2000000U 
                                             == vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_araddr) 
                                            | (0x2000004U 
                                               == vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_araddr));
        }
    }
    if ((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)))) {
        if ((2U & (IData)(vlSelf->__PVT__r_state))) {
            if ((1U & (IData)(vlSelf->__PVT__r_state))) {
                __Vdly__r_state = 0U;
            } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arvalid) {
                __Vdly__r_state = 3U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__r_state))) {
            if (vlSelf->__PVT__rvalid) {
                __Vdly__r_state = 2U;
            }
        } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_rready) {
            __Vdly__r_state = 1U;
        }
    }
    vlSelf->__PVT__w_state = __Vdly__w_state;
    vlSelf->__PVT__r_state = __Vdly__r_state;
    vlSelf->__PVT__aw_state = __Vdly__aw_state;
    vlSelf->__PVT__b_state = __Vdly__b_state;
    vlSelf->__PVT__ar_state = __Vdly__ar_state;
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_XBAR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__1(VysyxSoCTop_ysyx_23060196_XBAR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_XBAR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__1\n"); );
    // Body
    if (vlSelf->__PVT__select_slave1) {
        vlSelf->__PVT__wready = (1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__wready_reg));
        vlSelf->__PVT__arready = (1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__arready_reg));
        vlSelf->__PVT__awready = (1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__awready_reg));
    } else {
        vlSelf->__PVT__wready = (1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__full)));
        vlSelf->__PVT__arready = (1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__full)));
        vlSelf->__PVT__awready = (1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__full)));
    }
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_XBAR___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0(VysyxSoCTop_ysyx_23060196_XBAR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_XBAR___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0\n"); );
    // Body
    vlSelf->__PVT__slave0_wvalid = ((~ (IData)(vlSelf->__PVT__select_slave1)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wvalid));
    vlSelf->__PVT__slave0_rready = ((~ (IData)(vlSelf->__PVT__select_slave1)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_rready));
    vlSelf->__PVT__wire_select_slave1 = ((0x2000000U 
                                          == vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_araddr) 
                                         | (0x2000004U 
                                            == vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_araddr));
    vlSelf->__PVT__slave1_arvalid = ((IData)(vlSelf->__PVT__wire_select_slave1) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arvalid));
    vlSelf->__PVT__slave0_arvalid = ((~ (IData)(vlSelf->__PVT__wire_select_slave1)) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arvalid));
    if (vlSelf->__PVT__wire_select_slave1) {
        vlSelf->__PVT__slave0_araddr = 0U;
        vlSelf->__PVT__slave0_awaddr = 0U;
    } else {
        vlSelf->__PVT__slave0_araddr = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_araddr;
        vlSelf->__PVT__slave0_awaddr = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awaddr;
    }
    vlSelf->__PVT__slave0_awvalid = ((~ (IData)(vlSelf->__PVT__wire_select_slave1)) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awvalid));
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_XBAR___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__1(VysyxSoCTop_ysyx_23060196_XBAR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_XBAR___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__1\n"); );
    // Body
    if (vlSelf->__PVT__select_slave1) {
        vlSelf->__PVT__rvalid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__rvalid_reg;
        vlSelf->__PVT__rresp = 0U;
        vlSelf->__PVT__rdata = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__rdata_reg;
        vlSelf->__PVT__rid = 0U;
        vlSelf->__PVT__bid = 0U;
        vlSelf->__PVT__bresp = (3U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__bresp_reg));
        vlSelf->__PVT__bvalid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__bvalid_reg;
    } else {
        vlSelf->__PVT__rvalid = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rvalid;
        vlSelf->__PVT__rresp = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_0)
                                  ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_in_bresp)
                                  : 0U) | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_2)
                                            ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__r_sel1)
                                                ? 0U
                                                : 3U)
                                            : 0U));
        vlSelf->__PVT__rdata = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_0)
                                  ? ((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state))
                                      ? vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_prdata
                                      : vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__nodeIn_rdata_r)
                                  : 0U) | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_1)
                                             ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom.__PVT__nodeIn_rdata_r
                                             : 0U) 
                                           | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_2)
                                               ? ((
                                                   ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_REG)
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                     >> 0x18U)
                                                     : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r3)) 
                                                   << 0x18U) 
                                                  | ((0xff0000U 
                                                      & (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_REG)
                                                           ? 
                                                          (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                           >> 0x10U)
                                                           : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r2)) 
                                                         << 0x10U)) 
                                                     | ((0xff00U 
                                                         & (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_REG)
                                                              ? 
                                                             (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                              >> 8U)
                                                              : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r1)) 
                                                            << 8U)) 
                                                        | (0xffU 
                                                           & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_REG)
                                                               ? vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data
                                                               : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r0))))))
                                               : 0U)));
        vlSelf->__PVT__rid = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid;
        vlSelf->__PVT__bid = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid;
        vlSelf->__PVT__bresp = (3U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bresp) 
                                      | ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_15) 
                                           << 0x1eU) 
                                          | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_14) 
                                              << 0x1cU) 
                                             | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_13) 
                                                 << 0x1aU) 
                                                | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_12) 
                                                    << 0x18U) 
                                                   | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_11) 
                                                       << 0x16U) 
                                                      | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_10) 
                                                          << 0x14U) 
                                                         | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_9) 
                                                             << 0x12U) 
                                                            | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_8) 
                                                                << 0x10U) 
                                                               | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_7) 
                                                                   << 0xeU) 
                                                                  | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_6) 
                                                                      << 0xcU) 
                                                                     | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_5) 
                                                                         << 0xaU) 
                                                                        | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_4) 
                                                                            << 8U) 
                                                                           | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_3) 
                                                                               << 6U) 
                                                                              | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_2) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_1) 
                                                                                << 2U) 
                                                                                | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_0)))))))))))))))) 
                                         >> (0x1fU 
                                             & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid) 
                                                << 1U)))));
        vlSelf->__PVT__bvalid = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_in_becho_real_last) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bvalid));
    }
    vlSelf->__PVT__rlast = ((IData)(vlSelf->__PVT__select_slave1) 
                            | (((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last) 
                                  << 0xfU) | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14.__PVT__ram_real_last) 
                                               << 0xeU) 
                                              | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13.__PVT__ram_real_last) 
                                                  << 0xdU) 
                                                 | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12.__PVT__ram_real_last) 
                                                     << 0xcU) 
                                                    | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11.__PVT__ram_real_last) 
                                                        << 0xbU) 
                                                       | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10.__PVT__ram_real_last) 
                                                           << 0xaU) 
                                                          | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9.__PVT__ram_real_last) 
                                                              << 9U) 
                                                             | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8.__PVT__ram_real_last) 
                                                                 << 8U) 
                                                                | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7.__PVT__ram_real_last) 
                                                                    << 7U) 
                                                                   | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6.__PVT__ram_real_last) 
                                                                       << 6U) 
                                                                      | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5.__PVT__ram_real_last) 
                                                                          << 5U) 
                                                                         | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4.__PVT__ram_real_last) 
                                                                             << 4U) 
                                                                            | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3.__PVT__ram_real_last) 
                                                                                << 3U) 
                                                                               | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2.__PVT__ram_real_last) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1.__PVT__ram_real_last) 
                                                                                << 1U) 
                                                                                | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap.__PVT__ram_real_last)))))))))))))))) 
                                >> (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                               & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)));
}
