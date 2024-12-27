// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_psram_top_apb.h"

VL_INLINE_OPT void VysyxSoCTop_psram_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__0(VysyxSoCTop_psram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_psram_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__0\n"); );
    // Body
    vlSelf->qspi_dio__en = (0xfU & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__douten));
    vlSelf->qspi_dio__out__strong__out0 = ((0xcU & (IData)(vlSelf->qspi_dio__out__strong__out0)) 
                                           | (3U & 
                                              ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__douten) 
                                               & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__dout))));
    vlSelf->qspi_dio__out__strong__out1 = ((3U & (IData)(vlSelf->qspi_dio__out__strong__out1)) 
                                           | (0xcU 
                                              & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__douten) 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__dout))));
}
