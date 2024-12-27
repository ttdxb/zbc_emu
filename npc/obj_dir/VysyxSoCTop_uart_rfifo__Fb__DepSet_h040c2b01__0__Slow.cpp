// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_uart_rfifo__Fb.h"

VL_ATTR_COLD void VysyxSoCTop_uart_rfifo__Fb___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCTop_uart_rfifo__Fb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VysyxSoCTop_uart_rfifo__Fb___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0\n"); );
    // Body
    vlSelf->__PVT__top_plus_1 = (0xfU & ((IData)(1U) 
                                         + (IData)(vlSelf->__PVT__top)));
    vlSelf->__PVT__data_out = ((vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram
                                [vlSelf->__PVT__bottom] 
                                << 3U) | vlSelf->__PVT__fifo
                               [vlSelf->__PVT__bottom]);
}
