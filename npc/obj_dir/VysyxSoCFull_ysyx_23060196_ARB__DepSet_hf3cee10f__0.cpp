// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyx_23060196_ARB.h"

extern const VlUnpacked<CData/*0:0*/, 256> VysyxSoCFull__ConstPool__TABLE_hb1d76e55_0;
extern const VlUnpacked<CData/*1:0*/, 256> VysyxSoCFull__ConstPool__TABLE_hc49d8b0b_0;
extern const VlUnpacked<CData/*0:0*/, 128> VysyxSoCFull__ConstPool__TABLE_h85faf732_0;
extern const VlUnpacked<CData/*1:0*/, 128> VysyxSoCFull__ConstPool__TABLE_hfe6818c3_0;

VL_INLINE_OPT void VysyxSoCFull_ysyx_23060196_ARB___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0(VysyxSoCFull_ysyx_23060196_ARB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_23060196_ARB___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0\n"); );
    // Init
    CData/*6:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*7:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    // Body
    __Vtableidx2 = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rlast) 
                     << 7U) | (((IData)(vlSelf->__PVT__s_rready) 
                                << 6U) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rvalid) 
                                           << 5U) | 
                                          (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arvalid) 
                                            << 4U) 
                                           | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arvalid) 
                                               << 3U) 
                                              | (((IData)(vlSelf->__PVT__ar_state) 
                                                  << 1U) 
                                                 | (IData)(vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset)))))));
    if (VysyxSoCFull__ConstPool__TABLE_hb1d76e55_0[__Vtableidx2]) {
        vlSelf->__PVT__ar_state = VysyxSoCFull__ConstPool__TABLE_hc49d8b0b_0
            [__Vtableidx2];
    }
    __Vtableidx1 = (((IData)(vlSelf->__PVT__s_bready) 
                     << 6U) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bvalid) 
                                << 5U) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awvalid) 
                                           << 4U) | 
                                          (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awvalid) 
                                            << 3U) 
                                           | (((IData)(vlSelf->__PVT__aw_state) 
                                               << 1U) 
                                              | (IData)(vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset))))));
    if (VysyxSoCFull__ConstPool__TABLE_h85faf732_0[__Vtableidx1]) {
        vlSelf->__PVT__aw_state = VysyxSoCFull__ConstPool__TABLE_hfe6818c3_0
            [__Vtableidx1];
    }
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0(VysyxSoCFull_ysyx_23060196_ARB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0\n"); );
    // Body
    vlSelf->__PVT__m0_wready = 0U;
    vlSelf->__PVT__s_wlast = 0U;
    vlSelf->__PVT__s_wdata = 0U;
    vlSelf->__PVT__s_bready = 0U;
    vlSelf->__PVT__s_wstrb = 0U;
    vlSelf->__PVT__s_wvalid = 0U;
    vlSelf->__PVT__m0_arready = 0U;
    vlSelf->__PVT__m0_awready = 0U;
    vlSelf->__PVT__m1_wready = 0U;
    if ((0U != (IData)(vlSelf->__PVT__aw_state))) {
        if ((1U == (IData)(vlSelf->__PVT__aw_state))) {
            vlSelf->__PVT__m0_wready = (1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__full)));
            vlSelf->__PVT__s_wlast = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wlast;
            vlSelf->__PVT__s_wdata = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wdata;
            vlSelf->__PVT__s_bready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_bready;
            vlSelf->__PVT__s_wstrb = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wstrb;
            vlSelf->__PVT__s_wvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wvalid;
        } else if ((2U == (IData)(vlSelf->__PVT__aw_state))) {
            vlSelf->__PVT__s_wlast = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wlast;
            vlSelf->__PVT__s_wdata = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wdata;
            vlSelf->__PVT__s_bready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_bready;
            vlSelf->__PVT__s_wstrb = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wstrb;
            vlSelf->__PVT__s_wvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wvalid;
        }
        if ((1U != (IData)(vlSelf->__PVT__aw_state))) {
            if ((2U == (IData)(vlSelf->__PVT__aw_state))) {
                vlSelf->__PVT__m1_wready = (1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__full)));
            }
        }
    }
    vlSelf->__PVT__s_rready = 0U;
    if ((0U != (IData)(vlSelf->__PVT__ar_state))) {
        if ((1U == (IData)(vlSelf->__PVT__ar_state))) {
            vlSelf->__PVT__s_rready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_rready;
        } else if ((2U == (IData)(vlSelf->__PVT__ar_state))) {
            vlSelf->__PVT__s_rready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_rready;
        }
    }
    vlSelf->__PVT__m1_arready = 0U;
    vlSelf->__PVT__s_arburst = 0U;
    vlSelf->__PVT__s_arlen = 0U;
    vlSelf->__PVT__s_arvalid = 0U;
    vlSelf->__PVT__s_arid = 0U;
    vlSelf->__PVT__s_arsize = 0U;
    vlSelf->__PVT__s_araddr = 0U;
    if ((0U == (IData)(vlSelf->__PVT__ar_state))) {
        if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arvalid) {
            vlSelf->__PVT__m0_arready = (1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full)));
            vlSelf->__PVT__s_arburst = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arburst;
            vlSelf->__PVT__s_arlen = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arlen;
            vlSelf->__PVT__s_arvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arvalid;
            vlSelf->__PVT__s_arid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arid;
            vlSelf->__PVT__s_arsize = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arsize;
            vlSelf->__PVT__s_araddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_araddr;
        } else if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arvalid) {
            vlSelf->__PVT__s_arburst = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arburst;
            vlSelf->__PVT__s_arlen = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arlen;
            vlSelf->__PVT__s_arvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arvalid;
            vlSelf->__PVT__s_arid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arid;
            vlSelf->__PVT__s_arsize = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arsize;
            vlSelf->__PVT__s_araddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_araddr;
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arvalid)))) {
            if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arvalid) {
                vlSelf->__PVT__m1_arready = (1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full)));
            }
        }
    } else {
        if ((1U != (IData)(vlSelf->__PVT__ar_state))) {
            if ((2U != (IData)(vlSelf->__PVT__ar_state))) {
                vlSelf->__PVT__s_arburst = 0U;
                vlSelf->__PVT__s_arlen = 0U;
                vlSelf->__PVT__s_arvalid = 0U;
                vlSelf->__PVT__s_arid = 0U;
                vlSelf->__PVT__s_arsize = 0U;
            }
        }
        vlSelf->__PVT__s_araddr = ((1U == (IData)(vlSelf->__PVT__ar_state))
                                    ? vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_araddr
                                    : ((2U == (IData)(vlSelf->__PVT__ar_state))
                                        ? vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_araddr
                                        : 0U));
    }
    vlSelf->__PVT__m1_awready = 0U;
    vlSelf->__PVT__s_awburst = 0U;
    vlSelf->__PVT__s_awlen = 0U;
    vlSelf->__PVT__s_awid = 0U;
    vlSelf->__PVT__s_awvalid = 0U;
    vlSelf->__PVT__s_awsize = 0U;
    vlSelf->__PVT__s_awaddr = 0U;
    if ((0U == (IData)(vlSelf->__PVT__aw_state))) {
        if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awvalid) {
            vlSelf->__PVT__m0_awready = (1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full)));
            vlSelf->__PVT__s_awburst = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awburst;
            vlSelf->__PVT__s_awlen = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awlen;
            vlSelf->__PVT__s_awid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awid;
            vlSelf->__PVT__s_awvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awvalid;
            vlSelf->__PVT__s_awsize = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awsize;
            vlSelf->__PVT__s_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awaddr;
        } else if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awvalid) {
            vlSelf->__PVT__s_awburst = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awburst;
            vlSelf->__PVT__s_awlen = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awlen;
            vlSelf->__PVT__s_awid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awid;
            vlSelf->__PVT__s_awvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awvalid;
            vlSelf->__PVT__s_awsize = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awsize;
            vlSelf->__PVT__s_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awaddr;
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awvalid)))) {
            if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awvalid) {
                vlSelf->__PVT__m1_awready = (1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full)));
            }
        }
    } else {
        if ((1U == (IData)(vlSelf->__PVT__aw_state))) {
            vlSelf->__PVT__m0_awready = (1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full)));
            vlSelf->__PVT__s_awburst = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awburst;
            vlSelf->__PVT__s_awlen = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awlen;
            vlSelf->__PVT__s_awid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awid;
            vlSelf->__PVT__s_awvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awvalid;
            vlSelf->__PVT__s_awsize = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awsize;
            vlSelf->__PVT__s_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awaddr;
        } else if ((2U == (IData)(vlSelf->__PVT__aw_state))) {
            vlSelf->__PVT__s_awburst = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awburst;
            vlSelf->__PVT__s_awlen = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awlen;
            vlSelf->__PVT__s_awid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awid;
            vlSelf->__PVT__s_awsize = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awsize;
            vlSelf->__PVT__s_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awaddr;
            vlSelf->__PVT__s_awvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awvalid;
        } else {
            vlSelf->__PVT__s_awburst = 0U;
            vlSelf->__PVT__s_awlen = 0U;
            vlSelf->__PVT__s_awid = 0U;
            vlSelf->__PVT__s_awsize = 0U;
            vlSelf->__PVT__s_awaddr = 0U;
            vlSelf->__PVT__s_awvalid = 0U;
        }
        if ((1U != (IData)(vlSelf->__PVT__aw_state))) {
            if ((2U == (IData)(vlSelf->__PVT__aw_state))) {
                vlSelf->__PVT__m1_awready = (1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full)));
            }
        }
    }
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__arb__1(VysyxSoCFull_ysyx_23060196_ARB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__arb__1\n"); );
    // Body
    vlSelf->__PVT__m1_rvalid = 0U;
    vlSelf->__PVT__m0_rvalid = 0U;
    vlSelf->__PVT__m1_rresp = 0U;
    vlSelf->__PVT__m0_rresp = 0U;
    vlSelf->__PVT__m0_rdata = 0U;
    vlSelf->__PVT__m1_rdata = 0U;
    vlSelf->__PVT__m1_rid = 0U;
    vlSelf->__PVT__m0_rid = 0U;
    if ((0U != (IData)(vlSelf->__PVT__ar_state))) {
        if ((1U != (IData)(vlSelf->__PVT__ar_state))) {
            if ((2U == (IData)(vlSelf->__PVT__ar_state))) {
                vlSelf->__PVT__m1_rvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rvalid;
                vlSelf->__PVT__m1_rresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rresp;
                vlSelf->__PVT__m1_rdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rdata;
                vlSelf->__PVT__m1_rid = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid;
            }
        }
        if ((1U == (IData)(vlSelf->__PVT__ar_state))) {
            vlSelf->__PVT__m0_rvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rvalid;
            vlSelf->__PVT__m0_rresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rresp;
            vlSelf->__PVT__m0_rdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rdata;
            vlSelf->__PVT__m0_rid = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid;
        }
    }
    vlSelf->__PVT__m1_bid = 0U;
    vlSelf->__PVT__m0_bid = 0U;
    if ((0U != (IData)(vlSelf->__PVT__aw_state))) {
        if ((1U != (IData)(vlSelf->__PVT__aw_state))) {
            if ((2U == (IData)(vlSelf->__PVT__aw_state))) {
                vlSelf->__PVT__m1_bid = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid;
            }
        }
        if ((1U == (IData)(vlSelf->__PVT__aw_state))) {
            vlSelf->__PVT__m0_bid = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid;
        }
    }
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__arb__2(VysyxSoCFull_ysyx_23060196_ARB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__arb__2\n"); );
    // Body
    vlSelf->__PVT__m1_rlast = 0U;
    vlSelf->__PVT__m0_rlast = 0U;
    if ((0U != (IData)(vlSelf->__PVT__ar_state))) {
        if ((1U != (IData)(vlSelf->__PVT__ar_state))) {
            if ((2U == (IData)(vlSelf->__PVT__ar_state))) {
                vlSelf->__PVT__m1_rlast = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rlast;
            }
        }
        if ((1U == (IData)(vlSelf->__PVT__ar_state))) {
            vlSelf->__PVT__m0_rlast = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rlast;
        }
    }
    vlSelf->__PVT__m1_bresp = 0U;
    vlSelf->__PVT__m0_bresp = 0U;
    vlSelf->__PVT__m1_bvalid = 0U;
    vlSelf->__PVT__m0_bvalid = 0U;
    if ((0U != (IData)(vlSelf->__PVT__aw_state))) {
        if ((1U != (IData)(vlSelf->__PVT__aw_state))) {
            if ((2U == (IData)(vlSelf->__PVT__aw_state))) {
                vlSelf->__PVT__m1_bresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bresp;
                vlSelf->__PVT__m1_bvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bvalid;
            }
        }
        if ((1U == (IData)(vlSelf->__PVT__aw_state))) {
            vlSelf->__PVT__m0_bresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bresp;
            vlSelf->__PVT__m0_bvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bvalid;
        }
    }
}
