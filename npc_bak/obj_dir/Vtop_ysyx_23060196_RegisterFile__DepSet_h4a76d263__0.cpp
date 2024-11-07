// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_RegisterFile.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_RegisterFile___act_sequent__TOP__top__register__0(Vtop_ysyx_23060196_RegisterFile* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_RegisterFile___act_sequent__TOP__top__register__0\n"); );
    // Body
    vlSelf->__PVT__rdata2 = ((0U == (0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                              >> 0x14U)))
                              ? 0U : vlSelf->__PVT__rf
                             [(0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                        >> 0x14U))]);
    vlSelf->__PVT__rdata1 = ((0U == (0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                              >> 0xfU)))
                              ? 0U : vlSelf->__PVT__rf
                             [(0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                        >> 0xfU))]);
}

VL_INLINE_OPT void Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__0(Vtop_ysyx_23060196_RegisterFile* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__0\n"); );
    // Init
    CData/*4:0*/ __Vdlyvdim0__rf__v0;
    __Vdlyvdim0__rf__v0 = 0;
    IData/*31:0*/ __Vdlyvval__rf__v0;
    __Vdlyvval__rf__v0 = 0;
    CData/*0:0*/ __Vdlyvset__rf__v0;
    __Vdlyvset__rf__v0 = 0;
    // Body
    __Vdlyvset__rf__v0 = 0U;
    if (((0x33U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)) 
         | (((~ ((~ (IData)(vlSymsp->TOP__top__idu.__PVT__csrw)) 
                 & (IData)(vlSymsp->TOP__top__idu.__PVT__system))) 
             & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
            | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
               | (0x6fU == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)))))) {
        __Vdlyvval__rf__v0 = vlSymsp->TOP__top__exu.__PVT__wb;
        __Vdlyvset__rf__v0 = 1U;
        __Vdlyvdim0__rf__v0 = (((0x63U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                | (0x23U == (0x7fU 
                                             & vlSymsp->TOP__top.__PVT__inst_reg)))
                                ? 0U : (0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                                 >> 7U)));
    }
    if (__Vdlyvset__rf__v0) {
        vlSelf->__PVT__rf[__Vdlyvdim0__rf__v0] = __Vdlyvval__rf__v0;
    }
    vlSelf->__PVT__rdata1 = ((0U == (0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                              >> 0xfU)))
                              ? 0U : vlSelf->__PVT__rf
                             [(0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                        >> 0xfU))]);
}

VL_INLINE_OPT void Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__1(Vtop_ysyx_23060196_RegisterFile* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__1\n"); );
    // Body
    vlSelf->__PVT__rdata2 = ((0U == (0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                              >> 0x14U)))
                              ? 0U : vlSelf->__PVT__rf
                             [(0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                        >> 0x14U))]);
}
