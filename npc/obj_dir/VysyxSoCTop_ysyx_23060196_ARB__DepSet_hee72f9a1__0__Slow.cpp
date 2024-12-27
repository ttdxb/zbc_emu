// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_ARB.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_ARB___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__0(VysyxSoCTop_ysyx_23060196_ARB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_ARB___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__0\n"); );
    // Body
    vlSelf->__PVT__s_wlast = 0U;
    vlSelf->__PVT__s_awburst = 0U;
    vlSelf->__PVT__s_arburst = 0U;
    vlSelf->__PVT__s_awlen = 0U;
    vlSelf->__PVT__s_arlen = 0U;
    vlSelf->__PVT__s_rready = 0U;
    if ((0U != (IData)(vlSelf->__PVT__ar_state))) {
        if ((1U == (IData)(vlSelf->__PVT__ar_state))) {
            vlSelf->__PVT__s_rready = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_rready;
        } else if ((2U == (IData)(vlSelf->__PVT__ar_state))) {
            vlSelf->__PVT__s_rready = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_rready;
        }
    }
    vlSelf->__PVT__s_wdata = 0U;
    vlSelf->__PVT__s_bready = 0U;
    vlSelf->__PVT__s_wstrb = 0U;
    vlSelf->__PVT__s_wvalid = 0U;
    if ((0U != (IData)(vlSelf->__PVT__aw_state))) {
        if ((1U == (IData)(vlSelf->__PVT__aw_state))) {
            vlSelf->__PVT__s_wlast = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_wlast;
            vlSelf->__PVT__s_wdata = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_wdata;
            vlSelf->__PVT__s_bready = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_bready;
            vlSelf->__PVT__s_wstrb = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_wstrb;
            vlSelf->__PVT__s_wvalid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_wvalid;
        } else if ((2U == (IData)(vlSelf->__PVT__aw_state))) {
            vlSelf->__PVT__s_wlast = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_wlast;
            vlSelf->__PVT__s_wdata = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_wdata;
            vlSelf->__PVT__s_bready = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_bready;
            vlSelf->__PVT__s_wstrb = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_wstrb;
            vlSelf->__PVT__s_wvalid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_wvalid;
        }
    }
    vlSelf->__PVT__s_arvalid = 0U;
    vlSelf->__PVT__s_arid = 0U;
    vlSelf->__PVT__s_arsize = 0U;
    vlSelf->__PVT__s_awid = 0U;
    vlSelf->__PVT__s_awvalid = 0U;
    vlSelf->__PVT__s_awsize = 0U;
    vlSelf->__PVT__s_awaddr = 0U;
    if ((0U == (IData)(vlSelf->__PVT__aw_state))) {
        if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awvalid) {
            vlSelf->__PVT__s_awburst = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awburst;
            vlSelf->__PVT__s_awlen = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awlen;
            vlSelf->__PVT__s_awid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awid;
            vlSelf->__PVT__s_awvalid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awvalid;
            vlSelf->__PVT__s_awsize = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awsize;
            vlSelf->__PVT__s_awaddr = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awaddr;
        } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awvalid) {
            vlSelf->__PVT__s_awburst = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awburst;
            vlSelf->__PVT__s_awlen = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awlen;
            vlSelf->__PVT__s_awid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awid;
            vlSelf->__PVT__s_awvalid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awvalid;
            vlSelf->__PVT__s_awsize = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awsize;
            vlSelf->__PVT__s_awaddr = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awaddr;
        }
    } else if ((1U == (IData)(vlSelf->__PVT__aw_state))) {
        vlSelf->__PVT__s_awburst = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awburst;
        vlSelf->__PVT__s_awlen = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awlen;
        vlSelf->__PVT__s_awid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awid;
        vlSelf->__PVT__s_awvalid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awvalid;
        vlSelf->__PVT__s_awsize = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awsize;
        vlSelf->__PVT__s_awaddr = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awaddr;
    } else if ((2U == (IData)(vlSelf->__PVT__aw_state))) {
        vlSelf->__PVT__s_awburst = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awburst;
        vlSelf->__PVT__s_awlen = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awlen;
        vlSelf->__PVT__s_awid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awid;
        vlSelf->__PVT__s_awsize = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awsize;
        vlSelf->__PVT__s_awaddr = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awaddr;
        vlSelf->__PVT__s_awvalid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awvalid;
    } else {
        vlSelf->__PVT__s_awburst = 0U;
        vlSelf->__PVT__s_awlen = 0U;
        vlSelf->__PVT__s_awid = 0U;
        vlSelf->__PVT__s_awsize = 0U;
        vlSelf->__PVT__s_awaddr = 0U;
        vlSelf->__PVT__s_awvalid = 0U;
    }
    vlSelf->__PVT__s_araddr = 0U;
    if ((0U == (IData)(vlSelf->__PVT__ar_state))) {
        if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arvalid) {
            vlSelf->__PVT__s_arburst = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arburst;
            vlSelf->__PVT__s_arlen = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arlen;
            vlSelf->__PVT__s_arvalid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arvalid;
            vlSelf->__PVT__s_arid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arid;
            vlSelf->__PVT__s_arsize = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arsize;
            vlSelf->__PVT__s_araddr = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_araddr;
        } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arvalid) {
            vlSelf->__PVT__s_arburst = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arburst;
            vlSelf->__PVT__s_arlen = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arlen;
            vlSelf->__PVT__s_arvalid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arvalid;
            vlSelf->__PVT__s_arid = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arid;
            vlSelf->__PVT__s_arsize = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arsize;
            vlSelf->__PVT__s_araddr = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_araddr;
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
                                    ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_araddr
                                    : ((2U == (IData)(vlSelf->__PVT__ar_state))
                                        ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_araddr
                                        : 0U));
    }
}

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_ARB___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__1(VysyxSoCTop_ysyx_23060196_ARB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_ARB___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__1\n"); );
    // Body
    vlSelf->__PVT__m1_wready = 0U;
    vlSelf->__PVT__m0_wready = 0U;
    if ((0U != (IData)(vlSelf->__PVT__aw_state))) {
        if ((1U != (IData)(vlSelf->__PVT__aw_state))) {
            if ((2U == (IData)(vlSelf->__PVT__aw_state))) {
                vlSelf->__PVT__m1_wready = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__wready;
            }
        }
        if ((1U == (IData)(vlSelf->__PVT__aw_state))) {
            vlSelf->__PVT__m0_wready = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__wready;
        }
    }
    vlSelf->__PVT__m1_awready = 0U;
    vlSelf->__PVT__m0_awready = 0U;
    if ((0U == (IData)(vlSelf->__PVT__aw_state))) {
        if ((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awvalid)))) {
            if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awvalid) {
                vlSelf->__PVT__m1_awready = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__awready;
            }
        }
        if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awvalid) {
            vlSelf->__PVT__m0_awready = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__awready;
        }
    } else {
        if ((1U != (IData)(vlSelf->__PVT__aw_state))) {
            if ((2U == (IData)(vlSelf->__PVT__aw_state))) {
                vlSelf->__PVT__m1_awready = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__awready;
            }
        }
        if ((1U == (IData)(vlSelf->__PVT__aw_state))) {
            vlSelf->__PVT__m0_awready = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__awready;
        }
    }
    vlSelf->__PVT__m1_arready = 0U;
    vlSelf->__PVT__m0_arready = 0U;
    if ((0U == (IData)(vlSelf->__PVT__ar_state))) {
        if ((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arvalid)))) {
            if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arvalid) {
                vlSelf->__PVT__m1_arready = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__arready;
            }
        }
        if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arvalid) {
            vlSelf->__PVT__m0_arready = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__arready;
        }
    } else {
        if ((1U != (IData)(vlSelf->__PVT__ar_state))) {
            if ((2U == (IData)(vlSelf->__PVT__ar_state))) {
                vlSelf->__PVT__m1_arready = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__arready;
            }
        }
        if ((1U == (IData)(vlSelf->__PVT__ar_state))) {
            vlSelf->__PVT__m0_arready = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__arready;
        }
    }
}
