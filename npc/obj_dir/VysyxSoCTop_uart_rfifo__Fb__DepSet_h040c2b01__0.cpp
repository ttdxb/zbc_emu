// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_uart_rfifo__Fb.h"

VL_INLINE_OPT void VysyxSoCTop_uart_rfifo__Fb___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCTop_uart_rfifo__Fb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VysyxSoCTop_uart_rfifo__Fb___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0\n"); );
    // Init
    CData/*3:0*/ __Vdly__top;
    __Vdly__top = 0;
    CData/*3:0*/ __Vdly__bottom;
    __Vdly__bottom = 0;
    CData/*4:0*/ __Vdly__count;
    __Vdly__count = 0;
    CData/*0:0*/ __Vdlyvset__fifo__v0;
    __Vdlyvset__fifo__v0 = 0;
    CData/*0:0*/ __Vdlyvset__fifo__v16;
    __Vdlyvset__fifo__v16 = 0;
    CData/*3:0*/ __Vdlyvdim0__fifo__v32;
    __Vdlyvdim0__fifo__v32 = 0;
    CData/*2:0*/ __Vdlyvval__fifo__v32;
    __Vdlyvval__fifo__v32 = 0;
    CData/*0:0*/ __Vdlyvset__fifo__v32;
    __Vdlyvset__fifo__v32 = 0;
    CData/*3:0*/ __Vdlyvdim0__fifo__v33;
    __Vdlyvdim0__fifo__v33 = 0;
    CData/*0:0*/ __Vdlyvset__fifo__v33;
    __Vdlyvset__fifo__v33 = 0;
    CData/*3:0*/ __Vdlyvdim0__fifo__v34;
    __Vdlyvdim0__fifo__v34 = 0;
    CData/*2:0*/ __Vdlyvval__fifo__v34;
    __Vdlyvval__fifo__v34 = 0;
    CData/*0:0*/ __Vdlyvset__fifo__v34;
    __Vdlyvset__fifo__v34 = 0;
    // Body
    __Vdly__top = vlSelf->__PVT__top;
    __Vdly__count = vlSelf->__PVT__count;
    __Vdly__bottom = vlSelf->__PVT__bottom;
    __Vdlyvset__fifo__v0 = 0U;
    __Vdlyvset__fifo__v16 = 0U;
    __Vdlyvset__fifo__v32 = 0U;
    __Vdlyvset__fifo__v33 = 0U;
    __Vdlyvset__fifo__v34 = 0U;
    if (vlSymsp->TOP.reset) {
        __Vdly__top = 0U;
        __Vdly__bottom = 0U;
        __Vdly__count = 0U;
        __Vdlyvset__fifo__v0 = 1U;
        vlSelf->__PVT__overrun = 0U;
    } else {
        if (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rx_reset) {
            __Vdly__top = 0U;
            __Vdly__bottom = 0U;
            __Vdly__count = 0U;
            __Vdlyvset__fifo__v16 = 1U;
        } else if ((2U == (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse) 
                            << 1U) | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rf_pop)))) {
            if ((0x10U > (IData)(vlSelf->__PVT__count))) {
                __Vdly__count = (0x1fU & ((IData)(1U) 
                                          + (IData)(vlSelf->__PVT__count)));
                __Vdlyvval__fifo__v32 = (7U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in));
                __Vdlyvset__fifo__v32 = 1U;
                __Vdlyvdim0__fifo__v32 = vlSelf->__PVT__top;
                __Vdly__top = vlSelf->__PVT__top_plus_1;
            }
        } else if ((1U == (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse) 
                            << 1U) | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rf_pop)))) {
            if ((0U < (IData)(vlSelf->__PVT__count))) {
                __Vdly__count = (0x1fU & ((IData)(vlSelf->__PVT__count) 
                                          - (IData)(1U)));
                __Vdlyvset__fifo__v33 = 1U;
                __Vdlyvdim0__fifo__v33 = vlSelf->__PVT__bottom;
                __Vdly__bottom = (0xfU & ((IData)(1U) 
                                          + (IData)(vlSelf->__PVT__bottom)));
            }
        } else if ((3U == (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse) 
                            << 1U) | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rf_pop)))) {
            __Vdly__bottom = (0xfU & ((IData)(1U) + (IData)(vlSelf->__PVT__bottom)));
            __Vdlyvval__fifo__v34 = (7U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in));
            __Vdlyvset__fifo__v34 = 1U;
            __Vdlyvdim0__fifo__v34 = vlSelf->__PVT__top;
            __Vdly__top = vlSelf->__PVT__top_plus_1;
        }
        if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rx_reset) 
             | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr_mask))) {
            vlSelf->__PVT__overrun = 0U;
        } else if ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse) 
                     & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rf_pop))) 
                    & (0x10U == (IData)(vlSelf->__PVT__count)))) {
            vlSelf->__PVT__overrun = 1U;
        }
    }
    vlSelf->__PVT__top = __Vdly__top;
    vlSelf->__PVT__bottom = __Vdly__bottom;
    if (__Vdlyvset__fifo__v0) {
        vlSelf->__PVT__fifo[0U] = 0U;
        vlSelf->__PVT__fifo[1U] = 0U;
        vlSelf->__PVT__fifo[2U] = 0U;
        vlSelf->__PVT__fifo[3U] = 0U;
        vlSelf->__PVT__fifo[4U] = 0U;
        vlSelf->__PVT__fifo[5U] = 0U;
        vlSelf->__PVT__fifo[6U] = 0U;
        vlSelf->__PVT__fifo[7U] = 0U;
        vlSelf->__PVT__fifo[8U] = 0U;
        vlSelf->__PVT__fifo[9U] = 0U;
        vlSelf->__PVT__fifo[0xaU] = 0U;
        vlSelf->__PVT__fifo[0xbU] = 0U;
        vlSelf->__PVT__fifo[0xcU] = 0U;
        vlSelf->__PVT__fifo[0xdU] = 0U;
        vlSelf->__PVT__fifo[0xeU] = 0U;
        vlSelf->__PVT__fifo[0xfU] = 0U;
    }
    if (__Vdlyvset__fifo__v16) {
        vlSelf->__PVT__fifo[0U] = 0U;
        vlSelf->__PVT__fifo[1U] = 0U;
        vlSelf->__PVT__fifo[2U] = 0U;
        vlSelf->__PVT__fifo[3U] = 0U;
        vlSelf->__PVT__fifo[4U] = 0U;
        vlSelf->__PVT__fifo[5U] = 0U;
        vlSelf->__PVT__fifo[6U] = 0U;
        vlSelf->__PVT__fifo[7U] = 0U;
        vlSelf->__PVT__fifo[8U] = 0U;
        vlSelf->__PVT__fifo[9U] = 0U;
        vlSelf->__PVT__fifo[0xaU] = 0U;
        vlSelf->__PVT__fifo[0xbU] = 0U;
        vlSelf->__PVT__fifo[0xcU] = 0U;
        vlSelf->__PVT__fifo[0xdU] = 0U;
        vlSelf->__PVT__fifo[0xeU] = 0U;
        vlSelf->__PVT__fifo[0xfU] = 0U;
    }
    if (__Vdlyvset__fifo__v32) {
        vlSelf->__PVT__fifo[__Vdlyvdim0__fifo__v32] 
            = __Vdlyvval__fifo__v32;
    }
    if (__Vdlyvset__fifo__v33) {
        vlSelf->__PVT__fifo[__Vdlyvdim0__fifo__v33] = 0U;
    }
    if (__Vdlyvset__fifo__v34) {
        vlSelf->__PVT__fifo[__Vdlyvdim0__fifo__v34] 
            = __Vdlyvval__fifo__v34;
    }
    vlSelf->__PVT__count = __Vdly__count;
    vlSelf->__PVT__top_plus_1 = (0xfU & ((IData)(1U) 
                                         + (IData)(vlSelf->__PVT__top)));
}

VL_INLINE_OPT void VysyxSoCTop_uart_rfifo__Fb___nba_comb__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCTop_uart_rfifo__Fb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VysyxSoCTop_uart_rfifo__Fb___nba_comb__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0\n"); );
    // Body
    vlSelf->__PVT__data_out = ((vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram
                                [vlSelf->__PVT__bottom] 
                                << 3U) | vlSelf->__PVT__fifo
                               [vlSelf->__PVT__bottom]);
}
