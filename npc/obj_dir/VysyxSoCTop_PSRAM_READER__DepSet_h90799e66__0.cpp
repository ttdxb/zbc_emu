// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_PSRAM_READER.h"
#include "VysyxSoCTop__Syms.h"

VL_INLINE_OPT void VysyxSoCTop_PSRAM_READER___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0(VysyxSoCTop_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_PSRAM_READER___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0\n"); );
    // Init
    CData/*1:0*/ __Vdlyvdim0__data__v0;
    __Vdlyvdim0__data__v0 = 0;
    CData/*7:0*/ __Vdlyvval__data__v0;
    __Vdlyvval__data__v0 = 0;
    CData/*0:0*/ __Vdlyvset__data__v0;
    __Vdlyvset__data__v0 = 0;
    // Body
    __Vdlyvset__data__v0 = 0U;
    if (((0xeU <= (IData)(vlSelf->__PVT__counter)) 
         & (0x15U >= (IData)(vlSelf->__PVT__counter)))) {
        if (vlSelf->__PVT__sck) {
            __Vdlyvval__data__v0 = ((0xf0U & (vlSelf->__PVT__data
                                              [vlSelf->__PVT__byte_index] 
                                              << 4U)) 
                                    | (IData)(vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dio_wire));
            __Vdlyvset__data__v0 = 1U;
            __Vdlyvdim0__data__v0 = vlSelf->__PVT__byte_index;
        }
    }
    if (__Vdlyvset__data__v0) {
        vlSelf->__PVT__data[__Vdlyvdim0__data__v0] 
            = __Vdlyvval__data__v0;
    }
}

VL_INLINE_OPT void VysyxSoCTop_PSRAM_READER___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__1(VysyxSoCTop_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_PSRAM_READER___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__1\n"); );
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
        if (((~ (IData)(vlSelf->__PVT__state)) & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__mr_rd))) {
            vlSelf->__PVT__saddr = (0xfffffcU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr);
        }
    }
    vlSelf->__PVT__sck = __Vdly__sck;
    vlSelf->__PVT__counter = __Vdly__counter;
    vlSelf->__PVT__ce_n = (1U & ((IData)(vlSymsp->TOP.reset) 
                                 | (~ (IData)(vlSelf->__PVT__state))));
    vlSelf->__PVT__done = (0x16U == (IData)(vlSelf->__PVT__counter));
    vlSelf->__PVT__byte_index = (((0xeU == (IData)(vlSelf->__PVT__counter)) 
                                  | (0xfU == (IData)(vlSelf->__PVT__counter)))
                                  ? 0U : (((0x10U == (IData)(vlSelf->__PVT__counter)) 
                                           | (0x11U 
                                              == (IData)(vlSelf->__PVT__counter)))
                                           ? 1U : (
                                                   ((0x12U 
                                                     == (IData)(vlSelf->__PVT__counter)) 
                                                    | (0x13U 
                                                       == (IData)(vlSelf->__PVT__counter)))
                                                    ? 2U
                                                    : 3U)));
    vlSelf->__PVT__state = ((~ (IData)(vlSymsp->TOP.reset)) 
                            & (IData)(vlSelf->__PVT__nstate));
}

VL_INLINE_OPT void VysyxSoCTop_PSRAM_READER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0(VysyxSoCTop_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_PSRAM_READER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0\n"); );
    // Body
    if (vlSelf->__PVT__state) {
        if (vlSelf->__PVT__state) {
            vlSelf->__PVT__nstate = (0x16U != (IData)(vlSelf->__PVT__counter));
        }
    } else {
        vlSelf->__PVT__nstate = vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__mr_rd;
    }
}
