// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_CLINT.h"

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_CLINT___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint__0(VysyxSoCTop_ysyx_23060196_CLINT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_CLINT___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint__0\n"); );
    // Init
    QData/*63:0*/ __Vdly__mtime;
    __Vdly__mtime = 0;
    CData/*0:0*/ __Vdly__awready_reg;
    __Vdly__awready_reg = 0;
    CData/*0:0*/ __Vdly__wready_reg;
    __Vdly__wready_reg = 0;
    CData/*0:0*/ __Vdly__bvalid_reg;
    __Vdly__bvalid_reg = 0;
    CData/*0:0*/ __Vdly__write_active;
    __Vdly__write_active = 0;
    CData/*0:0*/ __Vdly__is_read;
    __Vdly__is_read = 0;
    CData/*0:0*/ __Vdly__test;
    __Vdly__test = 0;
    // Body
    __Vdly__mtime = vlSelf->__PVT__mtime;
    __Vdly__write_active = vlSelf->__PVT__write_active;
    __Vdly__wready_reg = vlSelf->__PVT__wready_reg;
    __Vdly__awready_reg = vlSelf->__PVT__awready_reg;
    __Vdly__bvalid_reg = vlSelf->__PVT__bvalid_reg;
    __Vdly__test = vlSelf->__PVT__test;
    __Vdly__is_read = vlSelf->__PVT__is_read;
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        __Vdly__mtime = 0ULL;
        vlSelf->__PVT__arready_reg = 1U;
        __Vdly__awready_reg = 0U;
        __Vdly__wready_reg = 0U;
        __Vdly__bvalid_reg = 0U;
        vlSelf->__PVT__bresp_reg = 0U;
        __Vdly__write_active = 0U;
        vlSelf->__PVT__rvalid_reg = 0U;
        vlSelf->__PVT__rdata_reg = 0U;
        __Vdly__is_read = 0U;
        __Vdly__test = 0U;
    } else {
        __Vdly__mtime = (1ULL + vlSelf->__PVT__mtime);
        if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave1_arvalid) {
            vlSelf->__PVT__arready_reg = 1U;
            vlSelf->__PVT__rvalid_reg = 0U;
            __Vdly__is_read = 1U;
        } else if (vlSelf->__PVT__is_read) {
            vlSelf->__PVT__rdata_reg = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__wire_select_slave1)
                                          ? (4U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_araddr)
                                          : 0U) ? (IData)(
                                                          (vlSelf->__PVT__mtime 
                                                           >> 0x20U))
                                         : (IData)(vlSelf->__PVT__mtime));
            vlSelf->__PVT__rvalid_reg = 1U;
            __Vdly__is_read = 0U;
        }
        if ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__wire_select_slave1) 
              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awvalid)) 
             & (~ (IData)(vlSelf->__PVT__awready_reg)))) {
            __Vdly__awready_reg = 1U;
            vlSelf->__PVT__awaddr_reg = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__wire_select_slave1)
                                          ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awaddr
                                          : 0U);
        } else if ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__select_slave1) 
                     & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wvalid)) 
                    & (~ (IData)(vlSelf->__PVT__wready_reg)))) {
            __Vdly__wready_reg = 1U;
            __Vdly__write_active = 1U;
            vlSelf->__PVT__bresp_reg = 0U;
        } else if (((IData)(vlSelf->__PVT__write_active) 
                    & (~ (IData)(vlSelf->__PVT__bvalid_reg)))) {
            __Vdly__bvalid_reg = 1U;
        } else if (((IData)(vlSelf->__PVT__bvalid) 
                    & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_bready) 
                       & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__select_slave1)))) {
            __Vdly__bvalid_reg = 0U;
            __Vdly__write_active = 0U;
            __Vdly__awready_reg = 0U;
            __Vdly__wready_reg = 0U;
        }
        if (((IData)(vlSelf->__PVT__rvalid) & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_rready) 
                                               & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__select_slave1)))) {
            if (vlSelf->__PVT__test) {
                vlSelf->__PVT__rvalid_reg = 0U;
                __Vdly__test = 0U;
            } else {
                __Vdly__test = 1U;
            }
        }
    }
    vlSelf->__PVT__write_active = __Vdly__write_active;
    vlSelf->__PVT__wready_reg = __Vdly__wready_reg;
    vlSelf->__PVT__awready_reg = __Vdly__awready_reg;
    vlSelf->__PVT__bvalid_reg = __Vdly__bvalid_reg;
    vlSelf->__PVT__is_read = __Vdly__is_read;
    vlSelf->__PVT__test = __Vdly__test;
    vlSelf->__PVT__mtime = __Vdly__mtime;
    vlSelf->__PVT__bvalid = vlSelf->__PVT__bvalid_reg;
    vlSelf->__PVT__rvalid = vlSelf->__PVT__rvalid_reg;
}
