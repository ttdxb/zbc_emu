// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_PSRAM_QPI.h"
#include "VysyxSoCTop__Syms.h"

VL_INLINE_OPT void VysyxSoCTop_PSRAM_QPI___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI__0(VysyxSoCTop_PSRAM_QPI* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_PSRAM_QPI___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__sck;
    __Vdly__sck = 0;
    CData/*7:0*/ __Vdly__counter;
    __Vdly__counter = 0;
    // Body
    __Vdly__counter = vlSelf->__PVT__counter;
    __Vdly__sck = vlSelf->__PVT__sck;
    if (vlSymsp->TOP.reset) {
        __Vdly__counter = 0U;
        __Vdly__sck = 0U;
    } else {
        if (((IData)(vlSelf->__PVT__sck) & (~ (IData)(vlSelf->__PVT__done)))) {
            __Vdly__counter = (0xffU & ((IData)(1U) 
                                        + (IData)(vlSelf->__PVT__counter)));
        } else if ((1U & (~ (IData)(vlSelf->__PVT__state)))) {
            __Vdly__counter = 0U;
        }
        if (vlSelf->__PVT__ce_n) {
            if ((1U & (~ (IData)(vlSelf->__PVT__state)))) {
                __Vdly__sck = 0U;
            }
        } else {
            __Vdly__sck = (1U & (~ (IData)(vlSelf->__PVT__sck)));
        }
    }
    vlSelf->__PVT__counter = __Vdly__counter;
    vlSelf->__PVT__sck = __Vdly__sck;
    vlSelf->__PVT__done = (8U == (IData)(vlSelf->__PVT__counter));
    vlSelf->__PVT__ce_n = (1U & ((IData)(vlSymsp->TOP.reset) 
                                 | (~ (IData)(vlSelf->__PVT__state))));
    vlSelf->__PVT__state = ((~ (IData)(vlSymsp->TOP.reset)) 
                            & (IData)(vlSelf->__PVT__nstate));
}

VL_INLINE_OPT void VysyxSoCTop_PSRAM_QPI___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI__0(VysyxSoCTop_PSRAM_QPI* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_PSRAM_QPI___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI__0\n"); );
    // Body
    if (vlSelf->__PVT__state) {
        if (vlSelf->__PVT__state) {
            vlSelf->__PVT__nstate = (8U != (IData)(vlSelf->__PVT__counter));
        }
    } else {
        vlSelf->__PVT__nstate = vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__is_send;
    }
}
