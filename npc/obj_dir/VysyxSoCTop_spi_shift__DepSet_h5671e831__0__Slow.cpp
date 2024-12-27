// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_spi_shift.h"

VL_ATTR_COLD void VysyxSoCTop_spi_shift___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCTop_spi_shift* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_spi_shift___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__0\n"); );
    // Body
    vlSelf->__PVT__tx_clk = ((0U != (IData)(vlSelf->__PVT__cnt)) 
                             & ((0x400U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                                 ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__neg_edge)
                                 : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge)));
    vlSelf->__PVT__rx_clk = (((0x200U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                               ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__neg_edge)
                               : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge)) 
                             & ((0U != (IData)(vlSelf->__PVT__cnt)) 
                                | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out)));
    vlSelf->__VdfgTmp_h72d11e0c__0 = ((0x80U & ((~ (IData)(
                                                           (0U 
                                                            != 
                                                            (0x7fU 
                                                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))))) 
                                                << 7U)) 
                                      | (0x7fU & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl)));
    vlSelf->__PVT__rx_bit_pos = (0xffU & ((0x800U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                                           ? ((IData)(vlSelf->__VdfgTmp_h72d11e0c__0) 
                                              - ((IData)(vlSelf->__PVT__cnt) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                                     >> 9U))))
                                           : ((0x200U 
                                               & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                                               ? (IData)(vlSelf->__PVT__cnt)
                                               : ((IData)(vlSelf->__PVT__cnt) 
                                                  - (IData)(1U)))));
}
