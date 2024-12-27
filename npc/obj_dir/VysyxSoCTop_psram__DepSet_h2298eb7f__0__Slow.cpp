// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_psram.h"

VL_ATTR_COLD void VysyxSoCTop_psram___stl_sequent__TOP__ysyxSoCTop__dut__psram__0(VysyxSoCTop_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_psram___stl_sequent__TOP__ysyxSoCTop__dut__psram__0\n"); );
    // Body
    vlSelf->__PVT__data_bswap = ((vlSymsp->TOP__ysyxSoCTop__dut__psram__psram_cmd_i.__PVT__data 
                                  << 0x18U) | ((0xff0000U 
                                                & (vlSymsp->TOP__ysyxSoCTop__dut__psram__psram_cmd_i.__PVT__data 
                                                   << 8U)) 
                                               | ((0xff00U 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__psram__psram_cmd_i.__PVT__data 
                                                      >> 8U)) 
                                                  | (vlSymsp->TOP__ysyxSoCTop__dut__psram__psram_cmd_i.__PVT__data 
                                                     >> 0x18U))));
    vlSelf->__VdfgTmp_h89c3da6d__0 = ((0U == (IData)(vlSelf->__PVT__counter))
                                       ? vlSelf->__PVT__data_bswap
                                       : vlSelf->__PVT__data);
}

VL_ATTR_COLD void VysyxSoCTop_psram___stl_sequent__TOP__ysyxSoCTop__dut__psram__1(VysyxSoCTop_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_psram___stl_sequent__TOP__ysyxSoCTop__dut__psram__1\n"); );
    // Body
    vlSelf->__VdfgTmp_hd0f5c28c__0 = ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__ce_n)) 
                                      & (3U == (IData)(vlSelf->__PVT__state)));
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
