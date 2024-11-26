// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_XBAR.h"

VL_ATTR_COLD void Vtop_ysyx_23060196_XBAR___stl_sequent__TOP__top__xbar__0(Vtop_ysyx_23060196_XBAR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_XBAR___stl_sequent__TOP__top__xbar__0\n"); );
    // Body
    vlSelf->__PVT__s0_arvalid = 0U;
    vlSelf->__PVT__s0_araddr = 0U;
    vlSelf->__PVT__s1_araddr = 0U;
    vlSelf->__PVT__s1_arvalid = 0U;
    vlSelf->__PVT__s1_rready = 0U;
    vlSelf->__PVT__s0_rready = 0U;
    vlSelf->__PVT__arb_rresp = 0U;
    vlSelf->__PVT__arb_rdata = 0U;
    vlSelf->__PVT__arb_rvalid = 0U;
    vlSelf->__PVT__arb_arready = 0U;
    if (vlSymsp->TOP__top__arb.__PVT__s_arvalid) {
        if (((0x10000000U <= vlSymsp->TOP__top__arb.__PVT__s_araddr) 
             & (0x10000fffU >= vlSymsp->TOP__top__arb.__PVT__s_araddr))) {
            vlSelf->__PVT__s0_arvalid = vlSymsp->TOP__top__arb.__PVT__s_arvalid;
            vlSelf->__PVT__s0_araddr = vlSymsp->TOP__top__arb.__PVT__s_araddr;
            vlSelf->__PVT__s0_rready = vlSymsp->TOP__top__arb.__PVT__s_rready;
            vlSelf->__PVT__arb_rresp = 0U;
            vlSelf->__PVT__arb_rdata = vlSymsp->TOP__top__uart.__PVT__rdata_reg;
            vlSelf->__PVT__arb_rvalid = vlSymsp->TOP__top__uart.__PVT__rvalid_reg;
            vlSelf->__PVT__arb_arready = vlSymsp->TOP__top__uart.__PVT__arready_reg;
        } else if (((0x80000000U <= vlSymsp->TOP__top__arb.__PVT__s_araddr) 
                    & (0x80ffffffU >= vlSymsp->TOP__top__arb.__PVT__s_araddr))) {
            vlSelf->__PVT__arb_rresp = 0U;
            vlSelf->__PVT__arb_rdata = vlSymsp->TOP__top__sram.__PVT__rdata_reg;
            vlSelf->__PVT__arb_rvalid = vlSymsp->TOP__top__sram.__PVT__rvalid_reg;
            vlSelf->__PVT__arb_arready = vlSymsp->TOP__top__sram.__PVT__arready_reg;
        }
        if ((1U & (~ ((0x10000000U <= vlSymsp->TOP__top__arb.__PVT__s_araddr) 
                      & (0x10000fffU >= vlSymsp->TOP__top__arb.__PVT__s_araddr))))) {
            if (((0x80000000U <= vlSymsp->TOP__top__arb.__PVT__s_araddr) 
                 & (0x80ffffffU >= vlSymsp->TOP__top__arb.__PVT__s_araddr))) {
                vlSelf->__PVT__s1_araddr = vlSymsp->TOP__top__arb.__PVT__s_araddr;
                vlSelf->__PVT__s1_arvalid = vlSymsp->TOP__top__arb.__PVT__s_arvalid;
                vlSelf->__PVT__s1_rready = vlSymsp->TOP__top__arb.__PVT__s_rready;
            }
        }
    }
    vlSelf->__PVT__s1_awaddr = 0U;
    vlSelf->__PVT__s0_awaddr = 0U;
    vlSelf->__PVT__s1_wstrb = 0U;
    vlSelf->__PVT__s1_wvalid = 0U;
    vlSelf->__PVT__s1_wdata = 0U;
    vlSelf->__PVT__s1_awvalid = 0U;
    vlSelf->__PVT__s0_bready = 0U;
    vlSelf->__PVT__s0_awvalid = 0U;
    vlSelf->__PVT__s0_wdata = 0U;
    vlSelf->__PVT__s0_wvalid = 0U;
    vlSelf->__PVT__s0_wstrb = 0U;
    vlSelf->__PVT__s1_bready = 0U;
    if ((1U & (~ ((0x10000000U <= vlSymsp->TOP__top__arb.__PVT__s_awaddr) 
                  & (0x10000fffU >= vlSymsp->TOP__top__arb.__PVT__s_awaddr))))) {
        if (((0x80000000U <= vlSymsp->TOP__top__arb.__PVT__s_awaddr) 
             & (0x80ffffffU >= vlSymsp->TOP__top__arb.__PVT__s_awaddr))) {
            vlSelf->__PVT__s1_awaddr = vlSymsp->TOP__top__arb.__PVT__s_awaddr;
            vlSelf->__PVT__s1_wstrb = vlSymsp->TOP__top__arb.__PVT__s_wstrb;
            vlSelf->__PVT__s1_wvalid = vlSymsp->TOP__top__arb.__PVT__s_wvalid;
            vlSelf->__PVT__s1_wdata = vlSymsp->TOP__top__arb.__PVT__s_wdata;
            vlSelf->__PVT__s1_awvalid = vlSymsp->TOP__top__arb.__PVT__s_awvalid;
            vlSelf->__PVT__s1_bready = vlSymsp->TOP__top__arb.__PVT__s_bready;
        }
    }
    vlSelf->__PVT__arb_bresp = 0U;
    vlSelf->__PVT__arb_awready = 0U;
    vlSelf->__PVT__arb_wready = 0U;
    vlSelf->__PVT__arb_bvalid = 0U;
    if (((0x10000000U <= vlSymsp->TOP__top__arb.__PVT__s_awaddr) 
         & (0x10000fffU >= vlSymsp->TOP__top__arb.__PVT__s_awaddr))) {
        vlSelf->__PVT__s0_awaddr = vlSymsp->TOP__top__arb.__PVT__s_awaddr;
        vlSelf->__PVT__s0_bready = vlSymsp->TOP__top__arb.__PVT__s_bready;
        vlSelf->__PVT__s0_awvalid = vlSymsp->TOP__top__arb.__PVT__s_awvalid;
        vlSelf->__PVT__s0_wdata = vlSymsp->TOP__top__arb.__PVT__s_wdata;
        vlSelf->__PVT__s0_wvalid = vlSymsp->TOP__top__arb.__PVT__s_wvalid;
        vlSelf->__PVT__s0_wstrb = vlSymsp->TOP__top__arb.__PVT__s_wstrb;
        vlSelf->__PVT__arb_bresp = vlSymsp->TOP__top__uart.__PVT__bresp_reg;
        vlSelf->__PVT__arb_awready = vlSymsp->TOP__top__uart.__PVT__awready_reg;
        vlSelf->__PVT__arb_wready = vlSymsp->TOP__top__uart.__PVT__wready_reg;
        vlSelf->__PVT__arb_bvalid = vlSymsp->TOP__top__uart.__PVT__bvalid_reg;
    } else if (((0x80000000U <= vlSymsp->TOP__top__arb.__PVT__s_awaddr) 
                & (0x80ffffffU >= vlSymsp->TOP__top__arb.__PVT__s_awaddr))) {
        vlSelf->__PVT__arb_bresp = vlSymsp->TOP__top__sram.__PVT__bresp_reg;
        vlSelf->__PVT__arb_awready = vlSymsp->TOP__top__sram.__PVT__awready_reg;
        vlSelf->__PVT__arb_wready = vlSymsp->TOP__top__sram.__PVT__wready_reg;
        vlSelf->__PVT__arb_bvalid = vlSymsp->TOP__top__sram.__PVT__bvalid_reg;
    }
}
