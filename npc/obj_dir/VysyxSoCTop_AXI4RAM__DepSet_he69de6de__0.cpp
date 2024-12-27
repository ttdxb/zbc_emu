// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_AXI4RAM.h"
#include "VysyxSoCTop__Syms.h"

VL_INLINE_OPT void VysyxSoCTop_AXI4RAM___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__0(VysyxSoCTop_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4RAM___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__0\n"); );
    // Body
    vlSelf->__Vdly__w_full = vlSelf->__PVT__w_full;
    vlSelf->__PVT__r_full = ((~ (IData)(vlSymsp->TOP.reset)) 
                             & ((IData)(vlSelf->__PVT__ren) 
                                | ((~ ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_2_rready) 
                                       & (IData)(vlSelf->__PVT__r_full))) 
                                   & (IData)(vlSelf->__PVT__r_full))));
    vlSelf->__Vdly__w_full = ((~ (IData)(vlSymsp->TOP.reset)) 
                              & ((IData)(vlSelf->__PVT___GEN) 
                                 | ((~ ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_2_bready) 
                                        & (IData)(vlSelf->__PVT__w_full))) 
                                    & (IData)(vlSelf->__PVT__w_full))));
    if (vlSelf->__PVT__rdata_REG) {
        vlSelf->__PVT__rdata_r0 = (0xffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data);
        vlSelf->__PVT__rdata_r1 = (0xffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data 
                                            >> 8U));
        vlSelf->__PVT__rdata_r2 = (0xffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data 
                                            >> 0x10U));
        vlSelf->__PVT__rdata_r3 = (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data 
                                   >> 0x18U);
    }
    if (vlSelf->__PVT__ren) {
        vlSelf->__PVT__r_id = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id;
    }
    vlSelf->__PVT__r_sel1 = (0x7800U == (0x7fffU & 
                                         (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                          >> 0xdU)));
    if (vlSelf->__PVT___GEN) {
        vlSelf->__PVT__w_id = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id;
    }
    vlSelf->__PVT__w_sel1 = (0x7800U == (0x7fffU & 
                                         (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                          >> 0xdU)));
    vlSelf->__PVT__rdata_REG = vlSelf->__PVT__ren;
}

VL_INLINE_OPT void VysyxSoCTop_AXI4RAM___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4ram__0(VysyxSoCTop_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4RAM___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4ram__0\n"); );
    // Body
    vlSelf->__PVT__auto_in_arready = (1U & ((~ (IData)(vlSelf->__PVT__r_full)) 
                                            | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_2_rready)));
    vlSelf->__PVT__ren = ((IData)(vlSelf->__PVT__auto_in_arready) 
                          & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_out_arvalid) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestARIO_0_2)));
}

VL_INLINE_OPT void VysyxSoCTop_AXI4RAM___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4ram__1(VysyxSoCTop_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4RAM___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4ram__1\n"); );
    // Body
    vlSelf->__VdfgTmp_h8d807e6f__0 = (1U & ((~ (IData)(vlSelf->__PVT__w_full)) 
                                            | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_2_bready)));
    vlSelf->__PVT__auto_in_awready = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__in_0_wvalid) 
                                       & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                                          >> 2U)) & (IData)(vlSelf->__VdfgTmp_h8d807e6f__0));
    vlSelf->__PVT___GEN = ((IData)(vlSelf->__PVT__auto_in_awready) 
                           & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid));
}
