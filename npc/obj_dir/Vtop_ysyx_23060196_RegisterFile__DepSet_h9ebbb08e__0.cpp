// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_RegisterFile.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_RegisterFile___ico_sequent__TOP__top__register__0(Vtop_ysyx_23060196_RegisterFile* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_RegisterFile___ico_sequent__TOP__top__register__0\n"); );
    // Body
    vlSelf->__PVT__rdata1 = ((0U == (IData)(vlSelf->__PVT__raddr1))
                              ? 0U : vlSelf->__PVT__rf
                             [vlSelf->__PVT__raddr1]);
    vlSelf->__PVT__rdata2 = ((0U == (IData)(vlSelf->__PVT__raddr2))
                              ? 0U : vlSelf->__PVT__rf
                             [vlSelf->__PVT__raddr2]);
}

VL_INLINE_OPT void Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__0(Vtop_ysyx_23060196_RegisterFile* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__0\n"); );
    // Body
    vlSelf->__Vdlyvset__rf__v0 = 0U;
    if (vlSelf->__PVT__wen) {
        vlSelf->__Vdlyvval__rf__v0 = vlSelf->__PVT__wdata;
        vlSelf->__Vdlyvset__rf__v0 = 1U;
        vlSelf->__Vdlyvdim0__rf__v0 = vlSelf->__PVT__waddr;
    }
    if (vlSelf->__Vdlyvset__rf__v0) {
        vlSelf->__PVT__rf[vlSelf->__Vdlyvdim0__rf__v0] 
            = vlSelf->__Vdlyvval__rf__v0;
    }
}

VL_INLINE_OPT void Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__1(Vtop_ysyx_23060196_RegisterFile* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__1\n"); );
    // Body
    vlSelf->__PVT__rdata1 = ((0U == (IData)(vlSelf->__PVT__raddr1))
                              ? 0U : vlSelf->__PVT__rf
                             [vlSelf->__PVT__raddr1]);
    vlSelf->__PVT__rdata2 = ((0U == (IData)(vlSelf->__PVT__raddr2))
                              ? 0U : vlSelf->__PVT__rf
                             [vlSelf->__PVT__raddr2]);
}
