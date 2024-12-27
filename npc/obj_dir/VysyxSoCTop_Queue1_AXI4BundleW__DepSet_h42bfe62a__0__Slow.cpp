// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_Queue1_AXI4BundleW.h"
#include "VysyxSoCTop__Syms.h"

VL_ATTR_COLD void VysyxSoCTop_Queue1_AXI4BundleW___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q__0(VysyxSoCTop_Queue1_AXI4BundleW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_AXI4BundleW___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q__0\n"); );
    // Body
    if (vlSelf->__PVT__full) {
        vlSelf->__PVT__io_deq_bits_data = (IData)(vlSelf->__PVT__ram);
        vlSelf->__PVT__io_deq_bits_strb = (0xfU & (IData)(
                                                          (vlSelf->__PVT__ram 
                                                           >> 0x20U)));
    } else {
        vlSelf->__PVT__io_deq_bits_data = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wdata;
        vlSelf->__PVT__io_deq_bits_strb = (0xfU & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wstrb));
    }
    vlSelf->__PVT__io_deq_valid = ((IData)(vlSelf->__PVT__full) 
                                   | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_wvalid));
}
