// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyxSoCFull.h"

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__0(VysyxSoCFull_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__0\n"); );
    // Body
    vlSelf->__Vcellinp__flash__ss = (1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ss_pad_o));
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__0(VysyxSoCFull_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__0\n"); );
    // Body
    vlSelf->__Vcellinp__asic__spi_miso = ((IData)(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__miso) 
                                          & ((IData)(vlSelf->__Vcellinp__flash__ss) 
                                             | ((((2U 
                                                   == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state)) 
                                                  & (0U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter)))
                                                  ? vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data_bswap
                                                  : vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data) 
                                                >> 0x1fU)));
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__1(VysyxSoCFull_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__1\n"); );
    // Body
    vlSelf->__Vcellinp__bitrev__ss = (1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ss_pad_o) 
                                            >> 7U));
}
