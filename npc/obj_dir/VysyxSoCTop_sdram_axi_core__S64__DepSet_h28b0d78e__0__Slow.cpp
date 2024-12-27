// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_sdram_axi_core__S64.h"

VL_ATTR_COLD void VysyxSoCTop_sdram_axi_core__S64___stl_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__1(VysyxSoCTop_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_sdram_axi_core__S64___stl_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__1\n"); );
    // Body
    vlSelf->__PVT__ram_req_w = ((0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__Vcellinp__u_sdram_ctrl__inport_wr_i)) 
                                | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__is_read));
    vlSelf->__PVT__next_state_r = vlSelf->__PVT__state_q;
    vlSelf->__PVT__target_state_r = vlSelf->__PVT__target_state_q;
    if ((8U & (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__PVT__delay_r = ((4U & (IData)(vlSelf->__PVT__state_q))
                                   ? 0U : ((2U & (IData)(vlSelf->__PVT__state_q))
                                            ? 0U : 
                                           ((1U & (IData)(vlSelf->__PVT__state_q))
                                             ? 6U : 2U)));
        if ((1U & (~ ((IData)(vlSelf->__PVT__state_q) 
                      >> 2U)))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__state_q) 
                          >> 1U)))) {
                vlSelf->__PVT__next_state_r = ((1U 
                                                & (IData)(vlSelf->__PVT__state_q))
                                                ? 2U
                                                : (
                                                   (9U 
                                                    == (IData)(vlSelf->__PVT__target_state_r))
                                                    ? 9U
                                                    : 3U));
            }
        }
    } else if ((4U & (IData)(vlSelf->__PVT__state_q))) {
        if ((2U & (IData)(vlSelf->__PVT__state_q))) {
            vlSelf->__PVT__delay_r = 0U;
            if ((1U & (IData)(vlSelf->__PVT__state_q))) {
                vlSelf->__PVT__next_state_r = 2U;
                if ((((~ (IData)(vlSelf->__PVT__refresh_q)) 
                      & (IData)(vlSelf->__PVT__ram_req_w)) 
                     & (0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__Vcellinp__u_sdram_ctrl__inport_wr_i)))) {
                    if ((((IData)(vlSelf->__PVT__row_open_q) 
                          >> (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                    >> 0xaU))) & ((0x1fffU 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                      >> 0xcU)) 
                                                  == 
                                                  vlSelf->__PVT__active_row_q
                                                  [
                                                  (3U 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                      >> 0xaU))]))) {
                        vlSelf->__PVT__next_state_r = 6U;
                    }
                }
            } else {
                vlSelf->__PVT__next_state_r = 7U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__state_q))) {
            vlSelf->__PVT__delay_r = 2U;
            vlSelf->__PVT__next_state_r = 2U;
            if ((((~ (IData)(vlSelf->__PVT__refresh_q)) 
                  & (IData)(vlSelf->__PVT__ram_req_w)) 
                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__is_read))) {
                if ((((IData)(vlSelf->__PVT__row_open_q) 
                      >> (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                >> 0xaU))) & ((0x1fffU 
                                               & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                  >> 0xcU)) 
                                              == vlSelf->__PVT__active_row_q
                                              [(3U 
                                                & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                   >> 0xaU))]))) {
                    vlSelf->__PVT__delay_r = 0U;
                    vlSelf->__PVT__next_state_r = 4U;
                }
            }
        } else {
            vlSelf->__PVT__delay_r = 0U;
            vlSelf->__PVT__next_state_r = 5U;
        }
    } else if ((2U & (IData)(vlSelf->__PVT__state_q))) {
        if ((1U & (IData)(vlSelf->__PVT__state_q))) {
            vlSelf->__PVT__delay_r = (0xfU & 2U);
            vlSelf->__PVT__next_state_r = vlSelf->__PVT__target_state_r;
        } else {
            vlSelf->__PVT__delay_r = (0xfU & 0U);
            if (vlSelf->__PVT__refresh_q) {
                vlSelf->__PVT__next_state_r = ((0U 
                                                != (IData)(vlSelf->__PVT__row_open_q))
                                                ? 8U
                                                : 9U);
                vlSelf->__PVT__target_state_r = 9U;
            } else if (vlSelf->__PVT__ram_req_w) {
                if ((((IData)(vlSelf->__PVT__row_open_q) 
                      >> (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                >> 0xaU))) & ((0x1fffU 
                                               & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                  >> 0xcU)) 
                                              == vlSelf->__PVT__active_row_q
                                              [(3U 
                                                & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                   >> 0xaU))]))) {
                    vlSelf->__PVT__next_state_r = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__is_read)
                                                    ? 4U
                                                    : 6U);
                } else if ((1U & ((IData)(vlSelf->__PVT__row_open_q) 
                                  >> (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                            >> 0xaU))))) {
                    vlSelf->__PVT__next_state_r = 8U;
                    vlSelf->__PVT__target_state_r = 
                        ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__is_read)
                          ? 4U : 6U);
                } else {
                    vlSelf->__PVT__next_state_r = 3U;
                    vlSelf->__PVT__target_state_r = 
                        ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__is_read)
                          ? 4U : 6U);
                }
            }
        }
    } else if ((1U & (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__PVT__delay_r = (0xfU & ((IData)(vlSelf->__PVT__delay_q) 
                                          - (IData)(1U)));
        vlSelf->__PVT__next_state_r = vlSelf->__PVT__delay_state_q;
    } else {
        vlSelf->__PVT__delay_r = (0xfU & 0U);
        if (vlSelf->__PVT__refresh_q) {
            vlSelf->__PVT__next_state_r = 2U;
        }
    }
}
