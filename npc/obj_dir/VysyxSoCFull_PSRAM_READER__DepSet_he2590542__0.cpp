// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_PSRAM_READER.h"
#include "VysyxSoCFull__Syms.h"

VL_INLINE_OPT void VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(VysyxSoCFull_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0\n"); );
    // Init
    CData/*1:0*/ __Vdlyvdim0__data__v0;
    __Vdlyvdim0__data__v0 = 0;
    CData/*7:0*/ __Vdlyvval__data__v0;
    __Vdlyvval__data__v0 = 0;
    CData/*0:0*/ __Vdlyvset__data__v0;
    __Vdlyvset__data__v0 = 0;
    // Body
    __Vdlyvset__data__v0 = 0U;
    if (((0x14U <= (IData)(vlSelf->__PVT__counter)) 
         & (0x1bU >= (IData)(vlSelf->__PVT__counter)))) {
        if (vlSelf->__PVT__sck) {
            __Vdlyvval__data__v0 = ((0xf0U & (vlSelf->__PVT__data
                                              [(3U 
                                                & (((IData)(vlSelf->__PVT__counter) 
                                                    >> 1U) 
                                                   - (IData)(2U)))] 
                                              << 4U)) 
                                    | (((((3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__out__strong__out0) 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten))) 
                                          | (0xcU & 
                                             ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__out__strong__out1) 
                                              & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten)))) 
                                         & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__en)) 
                                        & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__en)) 
                                       & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__en)));
            __Vdlyvset__data__v0 = 1U;
            __Vdlyvdim0__data__v0 = (3U & (((IData)(vlSelf->__PVT__counter) 
                                            >> 1U) 
                                           - (IData)(2U)));
        }
    }
    if (__Vdlyvset__data__v0) {
        vlSelf->__PVT__data[__Vdlyvdim0__data__v0] 
            = __Vdlyvval__data__v0;
    }
}

VL_INLINE_OPT void VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__1(VysyxSoCFull_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__1\n"); );
    // Init
    CData/*0:0*/ __Vdly__sck;
    __Vdly__sck = 0;
    CData/*7:0*/ __Vdly__counter;
    __Vdly__counter = 0;
    // Body
    __Vdly__sck = vlSelf->__PVT__sck;
    __Vdly__counter = vlSelf->__PVT__counter;
    if (vlSymsp->TOP.reset) {
        __Vdly__sck = 0U;
        __Vdly__counter = 0U;
        vlSelf->__PVT__saddr = 0U;
    } else {
        if (vlSelf->__PVT__ce_n) {
            if ((1U & (~ (IData)(vlSelf->__PVT__state)))) {
                __Vdly__sck = 0U;
            }
        } else {
            __Vdly__sck = (1U & (~ (IData)(vlSelf->__PVT__sck)));
        }
        if (((IData)(vlSelf->__PVT__sck) & (~ (IData)(vlSelf->__PVT__done)))) {
            __Vdly__counter = (0xffU & ((IData)(1U) 
                                        + (IData)(vlSelf->__PVT__counter)));
        } else if ((1U & (~ (IData)(vlSelf->__PVT__state)))) {
            __Vdly__counter = 0U;
        }
        if (((~ (IData)(vlSelf->__PVT__state)) & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_rd))) {
            vlSelf->__PVT__saddr = (0xfffffcU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr);
        }
    }
    vlSelf->__PVT__sck = __Vdly__sck;
    vlSelf->__PVT__counter = __Vdly__counter;
    vlSelf->__PVT__ce_n = (1U & ((IData)(vlSymsp->TOP.reset) 
                                 | (~ (IData)(vlSelf->__PVT__state))));
    vlSelf->__PVT__done = (0x1cU == (IData)(vlSelf->__PVT__counter));
    vlSelf->__PVT__state = ((~ (IData)(vlSymsp->TOP.reset)) 
                            & (IData)(vlSelf->__PVT__nstate));
}

VL_INLINE_OPT void VysyxSoCFull_PSRAM_READER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(VysyxSoCFull_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_READER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0\n"); );
    // Body
    if (vlSelf->__PVT__state) {
        if (vlSelf->__PVT__state) {
            vlSelf->__PVT__nstate = (0x1cU != (IData)(vlSelf->__PVT__counter));
        }
    } else {
        vlSelf->__PVT__nstate = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_rd;
    }
}
