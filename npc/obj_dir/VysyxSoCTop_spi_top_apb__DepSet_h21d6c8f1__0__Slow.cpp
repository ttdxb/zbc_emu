// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_spi_top_apb.h"

VL_ATTR_COLD void VysyxSoCTop_spi_top_apb___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0(VysyxSoCTop_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_spi_top_apb___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0\n"); );
    // Body
    vlSelf->__VdfgTmp_hfe7a4dcd__0 = (0x30000000U <= 
                                      (0x3fffffffU 
                                       & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr));
    vlSelf->__PVT__next_state = ((4U & (IData)(vlSelf->__PVT__current_state))
                                  ? ((2U & (IData)(vlSelf->__PVT__current_state))
                                      ? ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? 0U : ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o)
                                                   ? 0U
                                                   : 6U))
                                      : ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o)
                                              ? 6U : 5U)
                                          : (((~ (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o 
                                                  >> 8U)) 
                                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o))
                                              ? 5U : 4U)))
                                  : ((2U & (IData)(vlSelf->__PVT__current_state))
                                      ? ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o)
                                              ? 4U : 3U)
                                          : ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o)
                                              ? 3U : 2U))
                                      : ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o)
                                              ? 2U : 1U)
                                          : (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_0_psel) 
                                              & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_0_penable)))
                                              ? 1U : 0U))));
    if (vlSelf->__VdfgTmp_hfe7a4dcd__0) {
        vlSelf->__PVT__spi_pwdata = vlSelf->__PVT__flash_pwdata;
        vlSelf->__PVT__spi_pstrb = vlSelf->__PVT__flash_pstrb;
        vlSelf->__PVT__spi_pwrite = vlSelf->__PVT__flash_pwrite;
        vlSelf->__PVT__spi_paddr = vlSelf->__PVT__flash_paddr;
        vlSelf->__PVT__spi_psel = vlSelf->__PVT__flash_psel;
        vlSelf->__PVT__spi_penable = vlSelf->__PVT__flash_penable;
    } else {
        vlSelf->__PVT__spi_pwdata = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata;
        vlSelf->__PVT__spi_pstrb = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb;
        vlSelf->__PVT__spi_pwrite = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwrite;
        vlSelf->__PVT__spi_paddr = (0x3fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr);
        vlSelf->__PVT__spi_psel = vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_0_psel;
        vlSelf->__PVT__spi_penable = vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_0_penable;
    }
}
