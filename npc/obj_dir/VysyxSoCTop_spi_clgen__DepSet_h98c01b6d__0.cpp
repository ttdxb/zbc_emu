// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_spi_clgen.h"

VL_INLINE_OPT void VysyxSoCTop_spi_clgen___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__0(VysyxSoCTop_spi_clgen* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_spi_clgen___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__0\n"); );
    // Body
    vlSelf->__Vdly__clk_out = vlSelf->__PVT__clk_out;
    vlSelf->__Vdly__cnt = vlSelf->__PVT__cnt;
    vlSelf->__Vdly__clk_out = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip) 
                                          & (0U == (IData)(vlSelf->__PVT__cnt))) 
                                         & ((0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt)) 
                                            | (IData)(vlSelf->__PVT__clk_out)))
                                         ? (~ (IData)(vlSelf->__PVT__clk_out))
                                         : (IData)(vlSelf->__PVT__clk_out))));
    vlSelf->__Vdly__cnt = ((IData)(vlSymsp->TOP.reset)
                            ? 0xffffU : (0xffffU & 
                                         ((1U & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip)) 
                                                 | (IData)(vlSelf->__PVT__cnt_zero)))
                                           ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__divider)
                                           : ((IData)(vlSelf->__PVT__cnt) 
                                              - (IData)(1U)))));
    vlSelf->__PVT__neg_edge = ((~ (IData)(vlSymsp->TOP.reset)) 
                               & ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip) 
                                    & (IData)(vlSelf->__PVT__clk_out)) 
                                   & (1U == (IData)(vlSelf->__PVT__cnt))) 
                                  | (((~ (IData)((0U 
                                                  != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__divider)))) 
                                      & (~ (IData)(vlSelf->__PVT__clk_out))) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip))));
}

VL_INLINE_OPT void VysyxSoCTop_spi_clgen___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__1(VysyxSoCTop_spi_clgen* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_spi_clgen___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__1\n"); );
    // Body
    vlSelf->__PVT__pos_edge = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & (((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip) 
                                           & (~ (IData)(vlSelf->__PVT__clk_out))) 
                                          & (1U == (IData)(vlSelf->__PVT__cnt))) 
                                         | ((~ (IData)(
                                                       (0U 
                                                        != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__divider)))) 
                                            & (IData)(vlSelf->__PVT__clk_out))) 
                                        | (((~ (IData)(
                                                       (0U 
                                                        != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__divider)))) 
                                            & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                               >> 8U)) 
                                           & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip))))));
    vlSelf->__PVT__cnt = vlSelf->__Vdly__cnt;
    vlSelf->__PVT__clk_out = vlSelf->__Vdly__clk_out;
    vlSelf->__PVT__cnt_zero = (0U == (IData)(vlSelf->__PVT__cnt));
}
