// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_spi_top.h"

VL_ATTR_COLD void VysyxSoCTop_spi_top___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__1(VysyxSoCTop_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_spi_top___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__1\n"); );
    // Body
    vlSelf->__PVT__wb_dat = ((0U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr 
                                           >> 2U)))
                              ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__data[0U]
                              : ((1U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr 
                                               >> 2U)))
                                  ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__data[1U]
                                  : ((2U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr 
                                                   >> 2U)))
                                      ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__data[2U]
                                      : ((3U == (7U 
                                                 & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr 
                                                    >> 2U)))
                                          ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__data[3U]
                                          : ((4U == 
                                              (7U & 
                                               (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr 
                                                >> 2U)))
                                              ? (IData)(vlSelf->__PVT__ctrl)
                                              : ((5U 
                                                  == 
                                                  (7U 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr 
                                                      >> 2U)))
                                                  ? (IData)(vlSelf->__PVT__divider)
                                                  : 
                                                 ((6U 
                                                   == 
                                                   (7U 
                                                    & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr 
                                                       >> 2U)))
                                                   ? (IData)(vlSelf->__PVT__ss)
                                                   : 0U)))))));
    vlSelf->__VdfgTmp_h6152756d__0 = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_penable) 
                                      & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_psel));
}
