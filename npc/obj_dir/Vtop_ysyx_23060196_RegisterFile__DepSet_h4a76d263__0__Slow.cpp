// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_RegisterFile.h"

VL_ATTR_COLD void Vtop_ysyx_23060196_RegisterFile___stl_sequent__TOP__top__register__0(Vtop_ysyx_23060196_RegisterFile* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_RegisterFile___stl_sequent__TOP__top__register__0\n"); );
    // Body
    vlSelf->__PVT__rdata1 = ((0U == (0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                              >> 0xfU)))
                              ? 0U : vlSelf->__PVT__rf
                             [(0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0xfU))]);
    vlSelf->__PVT__rdata2 = ((0U == (0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                              >> 0x14U)))
                              ? 0U : vlSelf->__PVT__rf
                             [(0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))]);
}
