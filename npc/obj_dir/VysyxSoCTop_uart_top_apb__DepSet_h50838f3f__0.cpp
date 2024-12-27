// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_uart_top_apb.h"

VL_INLINE_OPT void VysyxSoCTop_uart_top_apb___ico_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__0(VysyxSoCTop_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_uart_top_apb___ico_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__0\n"); );
    // Init
    CData/*0:0*/ __VdfgTmp_hc1925006__0;
    __VdfgTmp_hc1925006__0 = 0;
    // Body
    __VdfgTmp_hc1925006__0 = ((~ (IData)(vlSymsp->TOP.reset)) 
                              & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_1_penable)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_1_psel)));
    vlSelf->__PVT__reg_we = ((IData)(__VdfgTmp_hc1925006__0) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwrite));
    vlSelf->__PVT__reg_re = ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwrite)) 
                             & (IData)(__VdfgTmp_hc1925006__0));
}

VL_INLINE_OPT void VysyxSoCTop_uart_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__luart__muart__0(VysyxSoCTop_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_uart_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__luart__muart__0\n"); );
    // Body
    vlSelf->__PVT__reg_dat8_w = (0xffU & ((2U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)
                                           ? ((1U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)
                                               ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                  >> 0x18U)
                                               : (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                  >> 0x10U))
                                           : ((1U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)
                                               ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                  >> 8U)
                                               : vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata)));
    vlSelf->__Vcellinp__Uregs__wb_dat_i = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwrite)
                                            ? (IData)(vlSelf->__PVT__reg_dat8_w)
                                            : (IData)(vlSelf->__PVT__reg_dat8_w_reg));
}
