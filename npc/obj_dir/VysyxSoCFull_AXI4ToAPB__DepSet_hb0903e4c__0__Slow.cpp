// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4ToAPB.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__2(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__2\n"); );
    // Init
    CData/*0:0*/ __VdfgTmp_h78415cc4__0;
    __VdfgTmp_h78415cc4__0 = 0;
    // Body
    vlSelf->__PVT__auto_in_bresp = ((1U == (IData)(vlSelf->__PVT__state))
                                     ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pslverr) 
                                        << 1U) : (IData)(vlSelf->__PVT__resp_hold_r));
    __VdfgTmp_h78415cc4__0 = (((1U == (IData)(vlSelf->__PVT__state)) 
                               & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pready)) 
                              | (2U == (IData)(vlSelf->__PVT__state)));
    vlSelf->__PVT__auto_in_rvalid = ((~ (IData)(vlSelf->__PVT__auto_out_pwrite)) 
                                     & (IData)(__VdfgTmp_h78415cc4__0));
    vlSelf->__PVT__auto_in_bvalid = ((IData)(vlSelf->__PVT__auto_out_pwrite) 
                                     & (IData)(__VdfgTmp_h78415cc4__0));
}
