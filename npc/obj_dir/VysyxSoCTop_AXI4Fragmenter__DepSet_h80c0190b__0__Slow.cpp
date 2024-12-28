// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_AXI4Fragmenter.h"
#include "VysyxSoCTop__Syms.h"

VL_ATTR_COLD void VysyxSoCTop_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__1(VysyxSoCTop_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__1\n"); );
    // Body
    if (vlSelf->__PVT__busy_1) {
        vlSelf->__PVT__len_1 = vlSelf->__PVT__r_len_1;
        vlSelf->__PVT__addr_1 = vlSelf->__PVT__r_addr_1;
    } else {
        vlSelf->__PVT__len_1 = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_len;
        vlSelf->__PVT__addr_1 = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_addr;
    }
    vlSelf->__PVT__wbeats_valid = ((~ (IData)(vlSelf->__PVT__wbeats_latched)) 
                                   & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_valid));
    vlSelf->__PVT__auto_out_awvalid = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_valid) 
                                       & (IData)(vlSelf->__PVT___in_awready_T));
    if (vlSelf->__PVT__busy) {
        vlSelf->__PVT__len = vlSelf->__PVT__r_len;
        vlSelf->__PVT__addr = vlSelf->__PVT__r_addr;
    } else {
        vlSelf->__PVT__len = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_len;
        vlSelf->__PVT__addr = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_addr;
    }
    vlSelf->__PVT__w_todo = ((0U == (IData)(vlSelf->__PVT__w_counter))
                              ? (IData)(vlSelf->__PVT__wbeats_valid)
                              : (IData)(vlSelf->__PVT__w_counter));
    vlSelf->__VdfgTmp_ha2215a43__0 = ((0U != (IData)(vlSelf->__PVT__w_counter)) 
                                      | (IData)(vlSelf->__PVT__wbeats_valid));
    vlSelf->__PVT__auto_out_awaddr = (~ (((~ (vlSelf->__PVT__addr_1 
                                              >> 2U)) 
                                          << 2U) | 
                                         (3U & ((~ 
                                                 ((IData)(3U) 
                                                  << (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_size))) 
                                                | (~ vlSelf->__PVT__addr_1)))));
    vlSelf->__PVT__auto_out_araddr = (~ (((~ (vlSelf->__PVT__addr 
                                              >> 2U)) 
                                          << 2U) | 
                                         (3U & ((~ 
                                                 ((IData)(3U) 
                                                  << (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_size))) 
                                                | (~ vlSelf->__PVT__addr)))));
    vlSelf->__PVT__auto_out_wvalid = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_valid) 
                                      & (IData)(vlSelf->__VdfgTmp_ha2215a43__0));
}
