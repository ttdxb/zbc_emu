// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_psram.h"

VL_INLINE_OPT void VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__1(VysyxSoCTop_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__1\n"); );
    // Body
    vlSelf->__PVT__raddr = vlSelf->__Vdly__raddr;
}

VL_INLINE_OPT void VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__3(VysyxSoCTop_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__3\n"); );
    // Body
    vlSelf->__PVT__write_counter = ((0U == (IData)(vlSelf->__PVT__state))
                                     ? 0U : (IData)(vlSelf->__PVT__counter));
}

VL_INLINE_OPT void VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__5(VysyxSoCTop_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__5\n"); );
    // Body
    vlSelf->__PVT__counter = vlSelf->__Vdly__counter;
    vlSelf->__PVT__state = vlSelf->__Vdly__state;
    vlSelf->__PVT__cmd = vlSelf->__Vdly__cmd;
}

VL_INLINE_OPT void VysyxSoCTop_psram___nba_comb__TOP__ysyxSoCTop__dut__psram__0(VysyxSoCTop_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_psram___nba_comb__TOP__ysyxSoCTop__dut__psram__0\n"); );
    // Body
    vlSelf->__VdfgTmp_h89c3da6d__0 = ((0U == (IData)(vlSelf->__PVT__counter))
                                       ? vlSelf->__PVT__data_bswap
                                       : vlSelf->__PVT__data);
}

VL_INLINE_OPT void VysyxSoCTop_psram___nba_comb__TOP__ysyxSoCTop__dut__psram__2(VysyxSoCTop_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_psram___nba_comb__TOP__ysyxSoCTop__dut__psram__2\n"); );
    // Body
    vlSelf->dio__out__strong__out1 = ((0xeU & (IData)(vlSelf->dio__out__strong__out1)) 
                                      | ((IData)(vlSelf->__VdfgTmp_hd0f5c28c__0) 
                                         & (vlSelf->__VdfgTmp_h89c3da6d__0 
                                            >> 0x1cU)));
    vlSelf->dio__out__strong__out2 = ((0xdU & (IData)(vlSelf->dio__out__strong__out2)) 
                                      | (0xeU & (((IData)(vlSelf->__VdfgTmp_hd0f5c28c__0) 
                                                  << 1U) 
                                                 & (vlSelf->__VdfgTmp_h89c3da6d__0 
                                                    >> 0x1cU))));
    vlSelf->dio__out__strong__out3 = ((0xbU & (IData)(vlSelf->dio__out__strong__out3)) 
                                      | (0xcU & (((IData)(vlSelf->__VdfgTmp_hd0f5c28c__0) 
                                                  << 2U) 
                                                 & (vlSelf->__VdfgTmp_h89c3da6d__0 
                                                    >> 0x1cU))));
    vlSelf->dio__out__strong__out4 = ((7U & (IData)(vlSelf->dio__out__strong__out4)) 
                                      | (8U & (((IData)(vlSelf->__VdfgTmp_hd0f5c28c__0) 
                                                << 3U) 
                                               & (vlSelf->__VdfgTmp_h89c3da6d__0 
                                                  >> 0x1cU))));
}
