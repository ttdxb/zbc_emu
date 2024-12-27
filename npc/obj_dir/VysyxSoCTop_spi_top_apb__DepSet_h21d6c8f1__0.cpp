// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_spi_top_apb.h"

VL_INLINE_OPT void VysyxSoCTop_spi_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0(VysyxSoCTop_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_spi_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0\n"); );
    // Init
    CData/*1:0*/ __Vdly__transfer_state;
    __Vdly__transfer_state = 0;
    // Body
    __Vdly__transfer_state = vlSelf->__PVT__transfer_state;
    if ((1U & (~ (IData)(vlSymsp->TOP.reset)))) {
        if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                      >> 2U)))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    vlSelf->__PVT__flash_pslverr = 0U;
                }
            }
        }
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__PVT__flash_pprot = 1U;
        __Vdly__transfer_state = 0U;
        vlSelf->__PVT__current_state = 0U;
    } else {
        if ((4U & (IData)(vlSelf->__PVT__current_state))) {
            if ((2U & (IData)(vlSelf->__PVT__current_state))) {
                if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                    vlSelf->__PVT__flash_psel = 0U;
                } else if ((0U == (IData)(vlSelf->__PVT__transfer_state))) {
                    vlSelf->__PVT__flash_paddr = 0x10001018U;
                    vlSelf->__PVT__flash_pwdata = 2U;
                    vlSelf->__PVT__flash_pstrb = 0xfU;
                    vlSelf->__PVT__flash_pwrite = 1U;
                    vlSelf->__PVT__flash_psel = 1U;
                    vlSelf->__PVT__flash_penable = 0U;
                    __Vdly__transfer_state = 1U;
                } else if ((1U == (IData)(vlSelf->__PVT__transfer_state))) {
                    vlSelf->__PVT__flash_paddr = 0x10001018U;
                    vlSelf->__PVT__flash_pwdata = 2U;
                    vlSelf->__PVT__flash_pstrb = 0xfU;
                    vlSelf->__PVT__flash_pwrite = 1U;
                    vlSelf->__PVT__flash_psel = 1U;
                    vlSelf->__PVT__flash_penable = 1U;
                    __Vdly__transfer_state = 2U;
                } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o) {
                    vlSelf->__PVT__flash_psel = 0U;
                    vlSelf->__PVT__flash_penable = 0U;
                    __Vdly__transfer_state = 0U;
                    vlSelf->__PVT__flash_pready = 1U;
                }
            } else if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                if ((0U == (IData)(vlSelf->__PVT__transfer_state))) {
                    vlSelf->__PVT__flash_paddr = 0x10001000U;
                    vlSelf->__PVT__flash_pwdata = 0U;
                    vlSelf->__PVT__flash_pstrb = 0xfU;
                    vlSelf->__PVT__flash_pwrite = 0U;
                    vlSelf->__PVT__flash_psel = 1U;
                    vlSelf->__PVT__flash_penable = 0U;
                    __Vdly__transfer_state = 1U;
                } else if ((1U == (IData)(vlSelf->__PVT__transfer_state))) {
                    vlSelf->__PVT__flash_paddr = 0x10001000U;
                    vlSelf->__PVT__flash_pwdata = 0U;
                    vlSelf->__PVT__flash_pstrb = 0xfU;
                    vlSelf->__PVT__flash_pwrite = 0U;
                    vlSelf->__PVT__flash_psel = 1U;
                    vlSelf->__PVT__flash_penable = 1U;
                    __Vdly__transfer_state = 2U;
                } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o) {
                    vlSelf->__PVT__flash_psel = 0U;
                    vlSelf->__PVT__flash_penable = 0U;
                    vlSelf->__PVT__flash_prdata = (
                                                   (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o 
                                                    << 0x18U) 
                                                   | ((0xff0000U 
                                                       & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o 
                                                          << 8U)) 
                                                      | ((0xff00U 
                                                          & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o 
                                                             >> 8U)) 
                                                         | (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o 
                                                            >> 0x18U))));
                    __Vdly__transfer_state = 0U;
                }
            } else if ((0U == (IData)(vlSelf->__PVT__transfer_state))) {
                vlSelf->__PVT__flash_paddr = 0x10001010U;
                vlSelf->__PVT__flash_pwdata = 0U;
                vlSelf->__PVT__flash_pstrb = 0xfU;
                vlSelf->__PVT__flash_pwrite = 0U;
                vlSelf->__PVT__flash_psel = 1U;
                vlSelf->__PVT__flash_penable = 0U;
                __Vdly__transfer_state = 1U;
            } else if ((1U == (IData)(vlSelf->__PVT__transfer_state))) {
                vlSelf->__PVT__flash_paddr = 0x10001010U;
                vlSelf->__PVT__flash_pwdata = 0U;
                vlSelf->__PVT__flash_pstrb = 0xfU;
                vlSelf->__PVT__flash_pwrite = 0U;
                vlSelf->__PVT__flash_psel = 1U;
                vlSelf->__PVT__flash_penable = 1U;
                __Vdly__transfer_state = 2U;
            } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o) {
                vlSelf->__PVT__flash_psel = 0U;
                vlSelf->__PVT__flash_penable = 0U;
                __Vdly__transfer_state = 0U;
            }
        } else if ((2U & (IData)(vlSelf->__PVT__current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                if ((0U == (IData)(vlSelf->__PVT__transfer_state))) {
                    vlSelf->__PVT__flash_paddr = 0x10001010U;
                    vlSelf->__PVT__flash_pwdata = 0x140U;
                    vlSelf->__PVT__flash_pstrb = 0xfU;
                    vlSelf->__PVT__flash_pwrite = 1U;
                    vlSelf->__PVT__flash_psel = 1U;
                    vlSelf->__PVT__flash_penable = 0U;
                    __Vdly__transfer_state = 1U;
                } else if ((1U == (IData)(vlSelf->__PVT__transfer_state))) {
                    vlSelf->__PVT__flash_paddr = 0x10001010U;
                    vlSelf->__PVT__flash_pwdata = 0x140U;
                    vlSelf->__PVT__flash_pstrb = 0xfU;
                    vlSelf->__PVT__flash_pwrite = 1U;
                    vlSelf->__PVT__flash_psel = 1U;
                    vlSelf->__PVT__flash_penable = 1U;
                    __Vdly__transfer_state = 2U;
                } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o) {
                    vlSelf->__PVT__flash_psel = 0U;
                    vlSelf->__PVT__flash_penable = 0U;
                    __Vdly__transfer_state = 0U;
                }
            } else if ((0U == (IData)(vlSelf->__PVT__transfer_state))) {
                vlSelf->__PVT__flash_paddr = 0x10001004U;
                vlSelf->__PVT__flash_pwdata = (0x3000000U 
                                               | (0xffffffU 
                                                  & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr));
                vlSelf->__PVT__flash_pstrb = 0xfU;
                vlSelf->__PVT__flash_pwrite = 1U;
                vlSelf->__PVT__flash_psel = 1U;
                vlSelf->__PVT__flash_penable = 0U;
                __Vdly__transfer_state = 1U;
            } else if ((1U == (IData)(vlSelf->__PVT__transfer_state))) {
                vlSelf->__PVT__flash_paddr = 0x10001004U;
                vlSelf->__PVT__flash_pwdata = (0x3000000U 
                                               | (0xffffffU 
                                                  & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr));
                vlSelf->__PVT__flash_pstrb = 0xfU;
                vlSelf->__PVT__flash_pwrite = 1U;
                vlSelf->__PVT__flash_psel = 1U;
                vlSelf->__PVT__flash_penable = 1U;
                __Vdly__transfer_state = 2U;
            } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o) {
                vlSelf->__PVT__flash_psel = 0U;
                vlSelf->__PVT__flash_penable = 0U;
                __Vdly__transfer_state = 0U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__current_state))) {
            if ((0U == (IData)(vlSelf->__PVT__transfer_state))) {
                vlSelf->__PVT__flash_paddr = 0x10001018U;
                vlSelf->__PVT__flash_pwdata = 1U;
                vlSelf->__PVT__flash_pstrb = 0xfU;
                vlSelf->__PVT__flash_pwrite = 1U;
                vlSelf->__PVT__flash_psel = 1U;
                vlSelf->__PVT__flash_penable = 0U;
                __Vdly__transfer_state = 1U;
            } else if ((1U == (IData)(vlSelf->__PVT__transfer_state))) {
                vlSelf->__PVT__flash_paddr = 0x10001018U;
                vlSelf->__PVT__flash_pwdata = 1U;
                vlSelf->__PVT__flash_pstrb = 0xfU;
                vlSelf->__PVT__flash_pwrite = 1U;
                vlSelf->__PVT__flash_psel = 1U;
                vlSelf->__PVT__flash_penable = 1U;
                __Vdly__transfer_state = 2U;
            } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o) {
                vlSelf->__PVT__flash_psel = 0U;
                vlSelf->__PVT__flash_penable = 0U;
                __Vdly__transfer_state = 0U;
            }
        } else {
            vlSelf->__PVT__flash_psel = 0U;
            vlSelf->__PVT__flash_penable = 0U;
            vlSelf->__PVT__flash_prdata = 0U;
            vlSelf->__PVT__flash_pready = 0U;
        }
        vlSelf->__PVT__current_state = vlSelf->__PVT__next_state;
    }
    vlSelf->__PVT__transfer_state = __Vdly__transfer_state;
}

VL_INLINE_OPT void VysyxSoCTop_spi_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0(VysyxSoCTop_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_spi_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0\n"); );
    // Body
    vlSelf->__VdfgTmp_hfe7a4dcd__0 = (0x30000000U <= 
                                      (0x3fffffffU 
                                       & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr));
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

VL_INLINE_OPT void VysyxSoCTop_spi_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__1(VysyxSoCTop_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_spi_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__1\n"); );
    // Body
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
}
