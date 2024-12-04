// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_uart_tfifo.h"

VL_ATTR_COLD void VysyxSoCFull_uart_tfifo___eval_static__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx(VysyxSoCFull_uart_tfifo* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_tfifo___eval_static__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx\n"); );
    // Body
    vlSelf->__PVT__top = 0U;
    vlSelf->__PVT__bottom = 0U;
    vlSelf->__PVT__count = 0U;
}

VL_ATTR_COLD void VysyxSoCFull_uart_tfifo___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCFull_uart_tfifo* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_tfifo___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0\n"); );
    // Body
    vlSelf->__PVT__top_plus_1 = (0xfU & ((IData)(1U) 
                                         + (IData)(vlSelf->__PVT__top)));
}

VL_ATTR_COLD void VysyxSoCFull_uart_tfifo___ctor_var_reset(VysyxSoCFull_uart_tfifo* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_tfifo___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_rst_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__data_in = VL_RAND_RESET_I(8);
    vlSelf->__PVT__data_out = VL_RAND_RESET_I(8);
    vlSelf->__PVT__push = VL_RAND_RESET_I(1);
    vlSelf->__PVT__pop = VL_RAND_RESET_I(1);
    vlSelf->__PVT__overrun = VL_RAND_RESET_I(1);
    vlSelf->__PVT__count = VL_RAND_RESET_I(5);
    vlSelf->__PVT__fifo_reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset_status = VL_RAND_RESET_I(1);
    vlSelf->__PVT__top = VL_RAND_RESET_I(4);
    vlSelf->__PVT__bottom = VL_RAND_RESET_I(4);
    vlSelf->__PVT__top_plus_1 = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__bottom = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__count = VL_RAND_RESET_I(5);
}
