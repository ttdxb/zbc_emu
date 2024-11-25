// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_ARB.h"

VL_ATTR_COLD void Vtop_ysyx_23060196_ARB___stl_sequent__TOP__top__arb__0(Vtop_ysyx_23060196_ARB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_ARB___stl_sequent__TOP__top__arb__0\n"); );
    // Body
    vlSelf->__PVT__m0_rresp = 0U;
    vlSelf->__PVT__s_awvalid = 0U;
    if ((0U != (IData)(vlSelf->__PVT__aw_state))) {
        vlSelf->__PVT__s_wstrb = ((1U == (IData)(vlSelf->__PVT__aw_state))
                                   ? (IData)(vlSymsp->TOP__top__ifu.__PVT__wstrb)
                                   : (IData)(vlSymsp->TOP__top__lsu.__PVT__wstrb));
    }
    vlSelf->__PVT__m0_bresp = 0U;
    vlSelf->__PVT__s_arvalid = 0U;
    vlSelf->__PVT__m1_rresp = 0U;
    vlSelf->__PVT__m0_rdata = 0U;
    vlSelf->__PVT__m1_bresp = 0U;
    vlSelf->__PVT__s_wdata = 0U;
    vlSelf->__PVT__s_awaddr = 0U;
    vlSelf->__PVT__s_wvalid = 0U;
    vlSelf->__PVT__s_bready = 0U;
    vlSelf->__PVT__s_rready = 0U;
    vlSelf->__PVT__s_araddr = 0U;
    vlSelf->__PVT__m1_rdata = 0U;
    vlSelf->__PVT__m0_bvalid = 0U;
    vlSelf->__PVT__m0_awready = 0U;
    vlSelf->__PVT__m0_wready = 0U;
    vlSelf->__PVT__m0_arready = 0U;
    vlSelf->__PVT__m0_rvalid = 0U;
    vlSelf->__PVT__m1_bvalid = 0U;
    vlSelf->__PVT__m1_awready = 0U;
    vlSelf->__PVT__m1_wready = 0U;
    if ((0U == (IData)(vlSelf->__PVT__aw_state))) {
        if (vlSymsp->TOP__top__ifu.__PVT__awvalid) {
            vlSelf->__PVT__s_awvalid = vlSymsp->TOP__top__ifu.__PVT__awvalid;
            vlSelf->__PVT__m0_bresp = vlSymsp->TOP__top__sram.__PVT__bresp_reg;
            vlSelf->__PVT__s_wdata = vlSymsp->TOP__top__ifu.__PVT__wdata;
            vlSelf->__PVT__s_awaddr = vlSymsp->TOP__top__ifu.__PVT__awaddr;
            vlSelf->__PVT__s_wvalid = vlSymsp->TOP__top__ifu.__PVT__wvalid;
            vlSelf->__PVT__s_bready = vlSymsp->TOP__top__ifu.__PVT__bready;
            vlSelf->__PVT__m0_bvalid = vlSymsp->TOP__top__sram.__PVT__bvalid_reg;
            vlSelf->__PVT__m0_awready = vlSymsp->TOP__top__sram.__PVT__awready_reg;
            vlSelf->__PVT__m0_wready = vlSymsp->TOP__top__sram.__PVT__wready_reg;
        } else if (vlSymsp->TOP__top__lsu.__PVT__awvalid) {
            vlSelf->__PVT__s_awvalid = vlSymsp->TOP__top__lsu.__PVT__awvalid;
            vlSelf->__PVT__s_wdata = vlSymsp->TOP__top__lsu.__PVT__wdata;
            vlSelf->__PVT__s_awaddr = vlSymsp->TOP__top__lsu.__PVT__awaddr;
            vlSelf->__PVT__s_wvalid = vlSymsp->TOP__top__lsu.__PVT__wvalid;
            vlSelf->__PVT__s_bready = vlSymsp->TOP__top__lsu.__PVT__bready;
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__top__ifu.__PVT__awvalid)))) {
            if (vlSymsp->TOP__top__lsu.__PVT__awvalid) {
                vlSelf->__PVT__m1_bresp = vlSymsp->TOP__top__sram.__PVT__bresp_reg;
                vlSelf->__PVT__m1_bvalid = vlSymsp->TOP__top__sram.__PVT__bvalid_reg;
                vlSelf->__PVT__m1_awready = vlSymsp->TOP__top__sram.__PVT__awready_reg;
                vlSelf->__PVT__m1_wready = vlSymsp->TOP__top__sram.__PVT__wready_reg;
            }
        }
    } else {
        if ((1U == (IData)(vlSelf->__PVT__aw_state))) {
            vlSelf->__PVT__s_awvalid = vlSymsp->TOP__top__ifu.__PVT__awvalid;
            vlSelf->__PVT__m0_bresp = vlSymsp->TOP__top__sram.__PVT__bresp_reg;
            vlSelf->__PVT__s_wdata = vlSymsp->TOP__top__ifu.__PVT__wdata;
            vlSelf->__PVT__s_awaddr = vlSymsp->TOP__top__ifu.__PVT__awaddr;
            vlSelf->__PVT__s_wvalid = vlSymsp->TOP__top__ifu.__PVT__wvalid;
            vlSelf->__PVT__s_bready = vlSymsp->TOP__top__ifu.__PVT__bready;
            vlSelf->__PVT__m0_bvalid = vlSymsp->TOP__top__sram.__PVT__bvalid_reg;
            vlSelf->__PVT__m0_awready = vlSymsp->TOP__top__sram.__PVT__awready_reg;
            vlSelf->__PVT__m0_wready = vlSymsp->TOP__top__sram.__PVT__wready_reg;
        } else {
            vlSelf->__PVT__s_awvalid = vlSymsp->TOP__top__lsu.__PVT__awvalid;
            vlSelf->__PVT__s_wdata = vlSymsp->TOP__top__lsu.__PVT__wdata;
            vlSelf->__PVT__s_awaddr = vlSymsp->TOP__top__lsu.__PVT__awaddr;
            vlSelf->__PVT__s_wvalid = vlSymsp->TOP__top__lsu.__PVT__wvalid;
            vlSelf->__PVT__s_bready = vlSymsp->TOP__top__lsu.__PVT__bready;
        }
        if ((1U != (IData)(vlSelf->__PVT__aw_state))) {
            vlSelf->__PVT__m1_bresp = vlSymsp->TOP__top__sram.__PVT__bresp_reg;
            vlSelf->__PVT__m1_bvalid = vlSymsp->TOP__top__sram.__PVT__bvalid_reg;
            vlSelf->__PVT__m1_awready = vlSymsp->TOP__top__sram.__PVT__awready_reg;
            vlSelf->__PVT__m1_wready = vlSymsp->TOP__top__sram.__PVT__wready_reg;
        }
    }
    vlSelf->__PVT__m1_rvalid = 0U;
    vlSelf->__PVT__m1_arready = 0U;
    if ((0U == (IData)(vlSelf->__PVT__ar_state))) {
        if (vlSymsp->TOP__top__ifu.__PVT__arvalid) {
            vlSelf->__PVT__m0_rresp = 0U;
            vlSelf->__PVT__s_arvalid = vlSymsp->TOP__top__ifu.__PVT__arvalid;
            vlSelf->__PVT__m0_rdata = vlSymsp->TOP__top__sram.__PVT__rdata_reg;
            vlSelf->__PVT__s_rready = vlSymsp->TOP__top__ifu.__PVT__rready;
            vlSelf->__PVT__s_araddr = vlSymsp->TOP__top__ifu.__PVT__araddr;
            vlSelf->__PVT__m0_arready = vlSymsp->TOP__top__sram.__PVT__arready_reg;
            vlSelf->__PVT__m0_rvalid = vlSymsp->TOP__top__sram.__PVT__rvalid_reg;
        } else if (vlSymsp->TOP__top__lsu.__PVT__arvalid) {
            vlSelf->__PVT__s_arvalid = vlSymsp->TOP__top__lsu.__PVT__arvalid;
            vlSelf->__PVT__s_rready = vlSymsp->TOP__top__lsu.__PVT__rready;
            vlSelf->__PVT__s_araddr = vlSymsp->TOP__top__lsu.__PVT__araddr;
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__top__ifu.__PVT__arvalid)))) {
            if (vlSymsp->TOP__top__lsu.__PVT__arvalid) {
                vlSelf->__PVT__m1_rresp = 0U;
                vlSelf->__PVT__m1_rdata = vlSymsp->TOP__top__sram.__PVT__rdata_reg;
                vlSelf->__PVT__m1_rvalid = vlSymsp->TOP__top__sram.__PVT__rvalid_reg;
                vlSelf->__PVT__m1_arready = vlSymsp->TOP__top__sram.__PVT__arready_reg;
            }
        }
    } else {
        if ((1U == (IData)(vlSelf->__PVT__ar_state))) {
            vlSelf->__PVT__m0_rresp = 0U;
            vlSelf->__PVT__s_arvalid = vlSymsp->TOP__top__ifu.__PVT__arvalid;
            vlSelf->__PVT__m0_rdata = vlSymsp->TOP__top__sram.__PVT__rdata_reg;
            vlSelf->__PVT__s_rready = vlSymsp->TOP__top__ifu.__PVT__rready;
            vlSelf->__PVT__s_araddr = vlSymsp->TOP__top__ifu.__PVT__araddr;
            vlSelf->__PVT__m0_arready = vlSymsp->TOP__top__sram.__PVT__arready_reg;
            vlSelf->__PVT__m0_rvalid = vlSymsp->TOP__top__sram.__PVT__rvalid_reg;
        } else {
            vlSelf->__PVT__s_arvalid = vlSymsp->TOP__top__lsu.__PVT__arvalid;
            vlSelf->__PVT__s_rready = vlSymsp->TOP__top__lsu.__PVT__rready;
            vlSelf->__PVT__s_araddr = vlSymsp->TOP__top__lsu.__PVT__araddr;
        }
        if ((1U != (IData)(vlSelf->__PVT__ar_state))) {
            vlSelf->__PVT__m1_rresp = 0U;
            vlSelf->__PVT__m1_rdata = vlSymsp->TOP__top__sram.__PVT__rdata_reg;
            vlSelf->__PVT__m1_rvalid = vlSymsp->TOP__top__sram.__PVT__rvalid_reg;
            vlSelf->__PVT__m1_arready = vlSymsp->TOP__top__sram.__PVT__arready_reg;
        }
    }
}
