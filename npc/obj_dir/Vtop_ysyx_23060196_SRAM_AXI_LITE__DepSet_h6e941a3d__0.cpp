// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_SRAM_AXI_LITE.h"

void Vtop___024unit____Vdpiimwrap_memread_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &memread__Vfuncrtn);
void Vtop___024unit____Vdpiimwrap_memwrite_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ data, IData/*31:0*/ mask);

VL_INLINE_OPT void Vtop_ysyx_23060196_SRAM_AXI_LITE___nba_sequent__TOP__top__sram__0(Vtop_ysyx_23060196_SRAM_AXI_LITE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_SRAM_AXI_LITE___nba_sequent__TOP__top__sram__0\n"); );
    // Init
    IData/*31:0*/ __Vfunc_memread__1__Vfuncout;
    __Vfunc_memread__1__Vfuncout = 0;
    CData/*0:0*/ __Vdly__awready_reg;
    __Vdly__awready_reg = 0;
    CData/*0:0*/ __Vdly__wready_reg;
    __Vdly__wready_reg = 0;
    CData/*0:0*/ __Vdly__bvalid_reg;
    __Vdly__bvalid_reg = 0;
    CData/*0:0*/ __Vdly__write_active;
    __Vdly__write_active = 0;
    CData/*0:0*/ __Vdly__delay_active;
    __Vdly__delay_active = 0;
    CData/*3:0*/ __Vdly__delay_counter;
    __Vdly__delay_counter = 0;
    IData/*31:0*/ __Vdly__awaddr_reg;
    __Vdly__awaddr_reg = 0;
    CData/*0:0*/ __Vdly__write_watting;
    __Vdly__write_watting = 0;
    CData/*0:0*/ __Vdly__arready_reg;
    __Vdly__arready_reg = 0;
    CData/*0:0*/ __Vdly__read_watting;
    __Vdly__read_watting = 0;
    // Body
    __Vdly__read_watting = vlSelf->__PVT__read_watting;
    __Vdly__arready_reg = vlSelf->__PVT__arready_reg;
    __Vdly__write_watting = vlSelf->__PVT__write_watting;
    __Vdly__awaddr_reg = vlSelf->__PVT__awaddr_reg;
    __Vdly__write_active = vlSelf->__PVT__write_active;
    __Vdly__wready_reg = vlSelf->__PVT__wready_reg;
    __Vdly__awready_reg = vlSelf->__PVT__awready_reg;
    __Vdly__bvalid_reg = vlSelf->__PVT__bvalid_reg;
    __Vdly__delay_counter = vlSelf->__PVT__delay_counter;
    __Vdly__delay_active = vlSelf->__PVT__delay_active;
    if (vlSymsp->TOP.rst) {
        __Vdly__arready_reg = 0U;
        vlSelf->__PVT__rvalid_reg = 0U;
        vlSelf->__PVT__rdata_reg = 0U;
        __Vdly__delay_active = 0U;
        __Vdly__delay_counter = 0U;
    } else if (((IData)(vlSymsp->TOP__top__xbar.__PVT__s1_arvalid) 
                & (~ (IData)(vlSelf->__PVT__arready_reg)))) {
        __Vdly__arready_reg = 1U;
        __Vdly__delay_active = 1U;
        __Vdly__delay_counter = vlSymsp->TOP__top__sram__delay_generator.__PVT__out;
        __Vdly__read_watting = 1U;
    } else if ((((IData)(vlSelf->__PVT__delay_active) 
                 & (0U < (IData)(vlSelf->__PVT__delay_counter))) 
                & (IData)(vlSelf->__PVT__read_watting))) {
        __Vdly__delay_counter = (0xfU & ((IData)(vlSelf->__PVT__delay_counter) 
                                         - (IData)(1U)));
    } else if ((((IData)(vlSelf->__PVT__delay_active) 
                 & (0U == (IData)(vlSelf->__PVT__delay_counter))) 
                & (IData)(vlSelf->__PVT__read_watting))) {
        Vtop___024unit____Vdpiimwrap_memread_TOP____024unit(vlSymsp->TOP__top__xbar.__PVT__s1_araddr, __Vfunc_memread__1__Vfuncout);
        __Vdly__delay_active = 0U;
        vlSelf->__PVT__rdata_reg = __Vfunc_memread__1__Vfuncout;
        vlSelf->__PVT__rvalid_reg = 1U;
        __Vdly__arready_reg = 0U;
        __Vdly__read_watting = 0U;
    } else if (((IData)(vlSelf->__PVT__rvalid) & (IData)(vlSymsp->TOP__top__xbar.__PVT__s1_rready))) {
        vlSelf->__PVT__rvalid_reg = 0U;
    }
    if (vlSymsp->TOP.rst) {
        __Vdly__awready_reg = 0U;
        __Vdly__wready_reg = 0U;
        __Vdly__bvalid_reg = 0U;
        vlSelf->__PVT__bresp_reg = 0U;
        __Vdly__write_active = 0U;
        __Vdly__delay_active = 0U;
        __Vdly__delay_counter = 0U;
    } else if (((IData)(vlSymsp->TOP__top__xbar.__PVT__s1_awvalid) 
                & (~ (IData)(vlSelf->__PVT__awready_reg)))) {
        __Vdly__awready_reg = 1U;
        __Vdly__awaddr_reg = vlSymsp->TOP__top__xbar.__PVT__s1_awaddr;
    } else if (((IData)(vlSymsp->TOP__top__xbar.__PVT__s1_wvalid) 
                & (~ (IData)(vlSelf->__PVT__wready_reg)))) {
        __Vdly__wready_reg = 1U;
        __Vdly__delay_active = 1U;
        __Vdly__delay_counter = vlSymsp->TOP__top__sram__delay_generator.__PVT__out;
        __Vdly__write_watting = 1U;
    } else if ((((IData)(vlSelf->__PVT__delay_active) 
                 & (0U < (IData)(vlSelf->__PVT__delay_counter))) 
                & (IData)(vlSelf->__PVT__write_watting))) {
        __Vdly__delay_counter = (0xfU & ((IData)(vlSelf->__PVT__delay_counter) 
                                         - (IData)(1U)));
    } else if ((((IData)(vlSelf->__PVT__delay_active) 
                 & (0U == (IData)(vlSelf->__PVT__delay_counter))) 
                & (IData)(vlSelf->__PVT__write_watting))) {
        Vtop___024unit____Vdpiimwrap_memwrite_TOP____024unit(vlSelf->__PVT__awaddr_reg, vlSymsp->TOP__top__xbar.__PVT__s1_wdata, 
                                                             (((- (IData)(
                                                                          (1U 
                                                                           & ((IData)(vlSymsp->TOP__top__xbar.__PVT__s1_wstrb) 
                                                                              >> 3U)))) 
                                                               << 0x18U) 
                                                              | ((0xff0000U 
                                                                  & ((- (IData)(
                                                                                (1U 
                                                                                & ((IData)(vlSymsp->TOP__top__xbar.__PVT__s1_wstrb) 
                                                                                >> 2U)))) 
                                                                     << 0x10U)) 
                                                                 | ((0xff00U 
                                                                     & ((- (IData)(
                                                                                (1U 
                                                                                & ((IData)(vlSymsp->TOP__top__xbar.__PVT__s1_wstrb) 
                                                                                >> 1U)))) 
                                                                        << 8U)) 
                                                                    | (0xffU 
                                                                       & (- (IData)(
                                                                                (1U 
                                                                                & (IData)(vlSymsp->TOP__top__xbar.__PVT__s1_wstrb)))))))));
        __Vdly__delay_active = 0U;
        __Vdly__write_active = 1U;
        vlSelf->__PVT__bresp_reg = 0U;
        __Vdly__write_watting = 0U;
    } else if (((IData)(vlSelf->__PVT__write_active) 
                & (~ (IData)(vlSelf->__PVT__bvalid_reg)))) {
        __Vdly__bvalid_reg = 1U;
    } else if (((IData)(vlSelf->__PVT__bvalid) & (IData)(vlSymsp->TOP__top__xbar.__PVT__s1_bready))) {
        __Vdly__bvalid_reg = 0U;
        __Vdly__write_active = 0U;
        __Vdly__awready_reg = 0U;
        __Vdly__wready_reg = 0U;
    }
    vlSelf->__PVT__read_watting = __Vdly__read_watting;
    vlSelf->__PVT__arready_reg = __Vdly__arready_reg;
    vlSelf->__PVT__write_active = __Vdly__write_active;
    vlSelf->__PVT__awaddr_reg = __Vdly__awaddr_reg;
    vlSelf->__PVT__write_watting = __Vdly__write_watting;
    vlSelf->__PVT__delay_active = __Vdly__delay_active;
    vlSelf->__PVT__delay_counter = __Vdly__delay_counter;
    vlSelf->__PVT__awready_reg = __Vdly__awready_reg;
    vlSelf->__PVT__wready_reg = __Vdly__wready_reg;
    vlSelf->__PVT__bvalid_reg = __Vdly__bvalid_reg;
    vlSelf->__PVT__rvalid = vlSelf->__PVT__rvalid_reg;
    vlSelf->__PVT__bvalid = vlSelf->__PVT__bvalid_reg;
}
