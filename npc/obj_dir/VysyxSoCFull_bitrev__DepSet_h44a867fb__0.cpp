// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_bitrev.h"

VL_INLINE_OPT void VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__1(VysyxSoCFull_bitrev* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__1\n"); );
    // Body
    vlSelf->__PVT__miso = (1U & ((IData)(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__bitrev__ss) 
                                 | ((~ (IData)(vlSelf->__PVT__ready)) 
                                    | ((IData)(vlSelf->__PVT__reversed) 
                                       >> (7U & ((IData)(7U) 
                                                 - (IData)(vlSelf->__PVT__bit_count)))))));
}

VL_INLINE_OPT void VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__2(VysyxSoCFull_bitrev* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__2\n"); );
    // Body
    if (vlSymsp->TOP__ysyxSoCFull.__Vcellinp__bitrev__ss) {
        vlSelf->__Vdly__bit_count = 0U;
        vlSelf->__PVT__ready = 0U;
        vlSelf->__Vdly__shift_reg = 0U;
        vlSelf->__PVT__reversed = 0U;
    } else {
        vlSelf->__Vdly__shift_reg = ((0xfeU & ((IData)(vlSelf->__PVT__shift_reg) 
                                               << 1U)) 
                                     | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out));
        vlSelf->__Vdly__bit_count = (7U & ((IData)(1U) 
                                           + (IData)(vlSelf->__PVT__bit_count)));
        if ((7U == (IData)(vlSelf->__PVT__bit_count))) {
            vlSelf->__PVT__ready = 1U;
            vlSelf->__PVT__reversed = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out) 
                                        << 7U) | ((0x40U 
                                                   & ((IData)(vlSelf->__PVT__shift_reg) 
                                                      << 6U)) 
                                                  | ((0x20U 
                                                      & ((IData)(vlSelf->__PVT__shift_reg) 
                                                         << 4U)) 
                                                     | ((0x10U 
                                                         & ((IData)(vlSelf->__PVT__shift_reg) 
                                                            << 2U)) 
                                                        | ((8U 
                                                            & (IData)(vlSelf->__PVT__shift_reg)) 
                                                           | ((4U 
                                                               & ((IData)(vlSelf->__PVT__shift_reg) 
                                                                  >> 2U)) 
                                                              | ((2U 
                                                                  & ((IData)(vlSelf->__PVT__shift_reg) 
                                                                     >> 4U)) 
                                                                 | (1U 
                                                                    & ((IData)(vlSelf->__PVT__shift_reg) 
                                                                       >> 6U)))))))));
        }
    }
    vlSelf->__PVT__shift_reg = vlSelf->__Vdly__shift_reg;
    vlSelf->__PVT__bit_count = vlSelf->__Vdly__bit_count;
}
