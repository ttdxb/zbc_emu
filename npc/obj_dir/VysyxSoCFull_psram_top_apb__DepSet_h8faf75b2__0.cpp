// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_psram_top_apb.h"

VL_INLINE_OPT void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__0(VysyxSoCFull_psram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__0\n"); );
    // Body
    vlSelf->qspi_dio__en = (0xfU & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten));
    vlSelf->qspi_dio__out__strong__out0 = ((0xcU & (IData)(vlSelf->qspi_dio__out__strong__out0)) 
                                           | (3U & 
                                              ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten) 
                                               & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__dout))));
    vlSelf->qspi_dio__out__strong__out1 = ((3U & (IData)(vlSelf->qspi_dio__out__strong__out1)) 
                                           | (0xcU 
                                              & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten) 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__dout))));
}
