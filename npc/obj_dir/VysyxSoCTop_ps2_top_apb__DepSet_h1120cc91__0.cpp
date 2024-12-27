// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ps2_top_apb.h"

VL_INLINE_OPT void VysyxSoCTop_ps2_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2__0(VysyxSoCTop_ps2_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_ps2_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2__0\n"); );
    // Init
    CData/*2:0*/ __Vdly__ps2_clk_sync;
    __Vdly__ps2_clk_sync = 0;
    CData/*3:0*/ __Vdly__count;
    __Vdly__count = 0;
    // Body
    __Vdly__ps2_clk_sync = vlSelf->__PVT__ps2_clk_sync;
    __Vdly__count = vlSelf->__PVT__count;
    __Vdly__ps2_clk_sync = (6U & ((IData)(vlSelf->__PVT__ps2_clk_sync) 
                                  << 1U));
    if (vlSymsp->TOP.reset) {
        vlSelf->__PVT__in_pready = 0U;
        vlSelf->__PVT__in_pslverr = 0U;
        vlSelf->__PVT__in_prdata = 0U;
    } else if ((2U & (IData)(vlSelf->__PVT__state))) {
        if (VL_LIKELY((1U & (IData)(vlSelf->__PVT__state)))) {
            if ((0x10002004U == (0x1fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr))) {
                vlSelf->__PVT__in_prdata = ((IData)(vlSelf->__PVT__keyready)
                                             ? (0xffU 
                                                & ((IData)(vlSelf->__PVT__buffer) 
                                                   >> 1U))
                                             : 0U);
                vlSelf->__PVT__in_pready = 1U;
            }
        } else {
            VL_WRITEF("ps2 err: try to write\n\n");
            Verilated::runFlushCallbacks();
            vlSelf->__PVT__in_pready = 1U;
            vlSelf->__PVT__in_pslverr = 0U;
            vlSelf->__PVT__in_prdata = 0U;
        }
    } else if ((1U & (IData)(vlSelf->__PVT__state))) {
        vlSelf->__PVT__in_pready = 0U;
        vlSelf->__PVT__in_prdata = 0U;
    } else {
        vlSelf->__PVT__in_pready = 0U;
        vlSelf->__PVT__in_pslverr = 0U;
        vlSelf->__PVT__in_prdata = 0U;
    }
    vlSelf->__PVT__state = ((IData)(vlSymsp->TOP.reset)
                             ? 0U : (IData)(vlSelf->__PVT__next));
    if ((0U == (~ (IData)(vlSymsp->TOP.reset)))) {
        __Vdly__count = 0U;
        vlSelf->__PVT__keyready = 0U;
    } else if ((IData)((4U == (6U & (IData)(vlSelf->__PVT__ps2_clk_sync))))) {
        if ((0xaU == (IData)(vlSelf->__PVT__count))) {
            __Vdly__count = 0U;
        } else {
            vlSelf->__Vlvbound_h1a91ade8__0 = 0U;
            if (VL_LIKELY((9U >= (IData)(vlSelf->__PVT__count)))) {
                vlSelf->__PVT__buffer = (((~ ((IData)(1U) 
                                              << (IData)(vlSelf->__PVT__count))) 
                                          & (IData)(vlSelf->__PVT__buffer)) 
                                         | (0x3ffU 
                                            & ((IData)(vlSelf->__Vlvbound_h1a91ade8__0) 
                                               << (IData)(vlSelf->__PVT__count))));
            }
            __Vdly__count = (0xfU & ((IData)(1U) + (IData)(vlSelf->__PVT__count)));
        }
    }
    vlSelf->__PVT__count = __Vdly__count;
    vlSelf->__PVT__ps2_clk_sync = __Vdly__ps2_clk_sync;
}

extern const VlUnpacked<CData/*1:0*/, 32> VysyxSoCTop__ConstPool__TABLE_h0cfe31c9_0;

VL_INLINE_OPT void VysyxSoCTop_ps2_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2__0(VysyxSoCTop_ps2_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_ps2_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2__0\n"); );
    // Init
    CData/*4:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwrite) 
                     << 4U) | ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_4) 
                                 & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state))) 
                                << 3U) | ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_4) 
                                            & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel)) 
                                           << 2U) | (IData)(vlSelf->__PVT__state))));
    vlSelf->__PVT__next = VysyxSoCTop__ConstPool__TABLE_h0cfe31c9_0
        [__Vtableidx1];
}
