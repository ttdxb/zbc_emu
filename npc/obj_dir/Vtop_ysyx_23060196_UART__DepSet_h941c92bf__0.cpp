// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_UART.h"

void Vtop___024unit____Vdpiimwrap_memread2_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &memread2__Vfuncrtn);

VL_INLINE_OPT void Vtop_ysyx_23060196_UART___nba_sequent__TOP__top__uart__0(Vtop_ysyx_23060196_UART* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_UART___nba_sequent__TOP__top__uart__0\n"); );
    // Init
    IData/*31:0*/ __Vfunc_memread2__0__Vfuncout;
    __Vfunc_memread2__0__Vfuncout = 0;
    CData/*0:0*/ __Vdly__awready_reg;
    __Vdly__awready_reg = 0;
    CData/*0:0*/ __Vdly__wready_reg;
    __Vdly__wready_reg = 0;
    CData/*0:0*/ __Vdly__bvalid_reg;
    __Vdly__bvalid_reg = 0;
    CData/*0:0*/ __Vdly__write_active;
    __Vdly__write_active = 0;
    CData/*0:0*/ __Vdly__arready_reg;
    __Vdly__arready_reg = 0;
    // Body
    __Vdly__arready_reg = vlSelf->__PVT__arready_reg;
    __Vdly__write_active = vlSelf->__PVT__write_active;
    __Vdly__wready_reg = vlSelf->__PVT__wready_reg;
    __Vdly__awready_reg = vlSelf->__PVT__awready_reg;
    __Vdly__bvalid_reg = vlSelf->__PVT__bvalid_reg;
    if (vlSymsp->TOP.rst) {
        __Vdly__arready_reg = 0U;
        vlSelf->__PVT__rvalid_reg = 0U;
        vlSelf->__PVT__rdata_reg = 0U;
    } else if (((IData)(vlSymsp->TOP__top__xbar.__PVT__s0_arvalid) 
                & (~ (IData)(vlSelf->__PVT__arready_reg)))) {
        __Vdly__arready_reg = 1U;
        vlSelf->__PVT__rvalid_reg = 0U;
    } else if (vlSymsp->TOP__top__xbar.__PVT__s0_rready) {
        Vtop___024unit____Vdpiimwrap_memread2_TOP____024unit(vlSymsp->TOP__top__xbar.__PVT__s0_araddr, __Vfunc_memread2__0__Vfuncout);
        vlSelf->__PVT__rdata_reg = __Vfunc_memread2__0__Vfuncout;
        vlSelf->__PVT__rvalid_reg = 1U;
        __Vdly__arready_reg = 0U;
    }
    if (vlSymsp->TOP.rst) {
        __Vdly__awready_reg = 0U;
        __Vdly__wready_reg = 0U;
        __Vdly__bvalid_reg = 0U;
        vlSelf->__PVT__bresp_reg = 0U;
        __Vdly__write_active = 0U;
    } else if (((IData)(vlSymsp->TOP__top__xbar.__PVT__s0_awvalid) 
                & (~ (IData)(vlSelf->__PVT__awready_reg)))) {
        __Vdly__awready_reg = 1U;
        vlSelf->__PVT__awaddr_reg = vlSymsp->TOP__top__xbar.__PVT__s0_awaddr;
    } else if (VL_UNLIKELY(((IData)(vlSymsp->TOP__top__xbar.__PVT__s0_wvalid) 
                            & (~ (IData)(vlSelf->__PVT__wready_reg))))) {
        VL_WRITEF("%c",8,(0xffU & vlSymsp->TOP__top__xbar.__PVT__s0_wdata));
        __Vdly__wready_reg = 1U;
        __Vdly__write_active = 1U;
        vlSelf->__PVT__bresp_reg = 0U;
    } else if (((IData)(vlSelf->__PVT__write_active) 
                & (~ (IData)(vlSelf->__PVT__bvalid_reg)))) {
        __Vdly__bvalid_reg = 1U;
    } else if (((IData)(vlSelf->__PVT__bvalid) & (IData)(vlSymsp->TOP__top__xbar.__PVT__s0_bready))) {
        __Vdly__bvalid_reg = 0U;
        __Vdly__write_active = 0U;
        __Vdly__awready_reg = 0U;
        __Vdly__wready_reg = 0U;
    }
    vlSelf->__PVT__arready_reg = __Vdly__arready_reg;
    vlSelf->__PVT__write_active = __Vdly__write_active;
    vlSelf->__PVT__awready_reg = __Vdly__awready_reg;
    vlSelf->__PVT__wready_reg = __Vdly__wready_reg;
    vlSelf->__PVT__bvalid_reg = __Vdly__bvalid_reg;
    vlSelf->__PVT__bvalid = vlSelf->__PVT__bvalid_reg;
}
