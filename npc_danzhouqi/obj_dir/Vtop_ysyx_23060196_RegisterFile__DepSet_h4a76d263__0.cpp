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

void Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(IData/*31:0*/ index, IData/*31:0*/ data);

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
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0U, 
                                                               vlSelf->__PVT__rf
                                                               [0U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(1U, 
                                                               vlSelf->__PVT__rf
                                                               [1U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(2U, 
                                                               vlSelf->__PVT__rf
                                                               [2U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(3U, 
                                                               vlSelf->__PVT__rf
                                                               [3U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(4U, 
                                                               vlSelf->__PVT__rf
                                                               [4U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(5U, 
                                                               vlSelf->__PVT__rf
                                                               [5U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(6U, 
                                                               vlSelf->__PVT__rf
                                                               [6U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(7U, 
                                                               vlSelf->__PVT__rf
                                                               [7U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(8U, 
                                                               vlSelf->__PVT__rf
                                                               [8U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(9U, 
                                                               vlSelf->__PVT__rf
                                                               [9U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0xaU, 
                                                               vlSelf->__PVT__rf
                                                               [0xaU]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0xbU, 
                                                               vlSelf->__PVT__rf
                                                               [0xbU]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0xcU, 
                                                               vlSelf->__PVT__rf
                                                               [0xcU]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0xdU, 
                                                               vlSelf->__PVT__rf
                                                               [0xdU]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0xeU, 
                                                               vlSelf->__PVT__rf
                                                               [0xeU]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0xfU, 
                                                               vlSelf->__PVT__rf
                                                               [0xfU]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x10U, 
                                                               vlSelf->__PVT__rf
                                                               [0x10U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x11U, 
                                                               vlSelf->__PVT__rf
                                                               [0x11U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x12U, 
                                                               vlSelf->__PVT__rf
                                                               [0x12U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x13U, 
                                                               vlSelf->__PVT__rf
                                                               [0x13U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x14U, 
                                                               vlSelf->__PVT__rf
                                                               [0x14U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x15U, 
                                                               vlSelf->__PVT__rf
                                                               [0x15U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x16U, 
                                                               vlSelf->__PVT__rf
                                                               [0x16U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x17U, 
                                                               vlSelf->__PVT__rf
                                                               [0x17U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x18U, 
                                                               vlSelf->__PVT__rf
                                                               [0x18U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x19U, 
                                                               vlSelf->__PVT__rf
                                                               [0x19U]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x1aU, 
                                                               vlSelf->__PVT__rf
                                                               [0x1aU]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x1bU, 
                                                               vlSelf->__PVT__rf
                                                               [0x1bU]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x1cU, 
                                                               vlSelf->__PVT__rf
                                                               [0x1cU]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x1dU, 
                                                               vlSelf->__PVT__rf
                                                               [0x1dU]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x1eU, 
                                                               vlSelf->__PVT__rf
                                                               [0x1eU]);
    Vtop___024unit____Vdpiimwrap_update_npc_reg_TOP____024unit(0x1fU, 
                                                               vlSelf->__PVT__rf
                                                               [0x1fU]);
    __Vdlyvset__rf__v0 = 0U;
    vlSelf->__PVT__unnamedblk1__DOT__i = 0x20U;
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
