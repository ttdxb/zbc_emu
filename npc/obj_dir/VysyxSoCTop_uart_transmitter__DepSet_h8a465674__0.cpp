// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_uart_transmitter.h"

VL_INLINE_OPT void VysyxSoCTop_uart_transmitter___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__1(VysyxSoCTop_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_uart_transmitter___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__1\n"); );
    // Body
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__tstate = 0U;
        vlSelf->__PVT__stx_o_tmp = 1U;
        vlSelf->__Vdly__counter = 0U;
        vlSelf->__Vdly__shift_out = 0U;
        vlSelf->__Vdly__bit_out = 0U;
        vlSelf->__Vdly__parity_xor = 0U;
        vlSelf->__PVT__tf_pop = 0U;
        vlSelf->__Vdly__bit_counter = 0U;
    } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__enable) {
        if ((4U & (IData)(vlSelf->__PVT__tstate))) {
            if ((2U & (IData)(vlSelf->__PVT__tstate))) {
                vlSelf->__Vdly__tstate = 0U;
            } else if ((1U & (IData)(vlSelf->__PVT__tstate))) {
                vlSelf->__PVT__tf_pop = 1U;
                if ((2U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr))) {
                    if ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr))) {
                        vlSelf->__Vdly__bit_counter = 7U;
                        vlSelf->__Vdly__parity_xor 
                            = (1U & VL_REDXOR_32(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram
                                                 [vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom]));
                    } else {
                        vlSelf->__Vdly__bit_counter = 6U;
                        vlSelf->__Vdly__parity_xor 
                            = (1U & VL_REDXOR_32((0x7fU 
                                                  & vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram
                                                  [vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom])));
                    }
                } else if ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr))) {
                    vlSelf->__Vdly__bit_counter = 5U;
                    vlSelf->__Vdly__parity_xor = (1U 
                                                  & VL_REDXOR_32(
                                                                 (0x3fU 
                                                                  & vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram
                                                                  [vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom])));
                } else {
                    vlSelf->__Vdly__bit_counter = 4U;
                    vlSelf->__Vdly__parity_xor = (1U 
                                                  & VL_REDXOR_32(
                                                                 (0x1fU 
                                                                  & vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram
                                                                  [vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom])));
                }
                vlSelf->__Vdly__shift_out = (0x7fU 
                                             & (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram
                                                [vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom] 
                                                >> 1U));
                vlSelf->__Vdly__bit_out = (1U & vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram
                                           [vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom]);
                vlSelf->__Vdly__tstate = 1U;
            } else {
                if ((0U != (IData)(vlSelf->__PVT__counter))) {
                    if ((1U == (IData)(vlSelf->__PVT__counter))) {
                        vlSelf->__Vdly__counter = 0U;
                        vlSelf->__Vdly__tstate = 0U;
                    } else {
                        vlSelf->__Vdly__counter = (0x1fU 
                                                   & ((IData)(vlSelf->__PVT__counter) 
                                                      - (IData)(1U)));
                    }
                } else {
                    vlSelf->__Vdly__counter = ((0U 
                                                == 
                                                (4U 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr)))
                                                ? 0xdU
                                                : (
                                                   (4U 
                                                    == 
                                                    (7U 
                                                     & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr)))
                                                    ? 0x15U
                                                    : 0x1dU));
                }
                vlSelf->__PVT__stx_o_tmp = 1U;
            }
        } else if ((2U & (IData)(vlSelf->__PVT__tstate))) {
            if ((1U & (IData)(vlSelf->__PVT__tstate))) {
                if ((0U != (IData)(vlSelf->__PVT__counter))) {
                    if ((1U == (IData)(vlSelf->__PVT__counter))) {
                        vlSelf->__Vdly__counter = 0U;
                        vlSelf->__Vdly__tstate = 4U;
                    } else {
                        vlSelf->__Vdly__counter = (0x1fU 
                                                   & ((IData)(vlSelf->__PVT__counter) 
                                                      - (IData)(1U)));
                    }
                } else {
                    vlSelf->__Vdly__counter = 0xfU;
                }
                vlSelf->__PVT__stx_o_tmp = vlSelf->__PVT__bit_out;
            } else {
                vlSelf->__PVT__stx_o_tmp = vlSelf->__PVT__bit_out;
                if ((0U != (IData)(vlSelf->__PVT__counter))) {
                    if ((1U == (IData)(vlSelf->__PVT__counter))) {
                        if ((0U < (IData)(vlSelf->__PVT__bit_counter))) {
                            vlSelf->__Vdly__bit_counter 
                                = (7U & ((IData)(vlSelf->__PVT__bit_counter) 
                                         - (IData)(1U)));
                            vlSelf->__Vdly__shift_out 
                                = ((0x40U & (IData)(vlSelf->__Vdly__shift_out)) 
                                   | (0x3fU & ((IData)(vlSelf->__PVT__shift_out) 
                                               >> 1U)));
                            vlSelf->__Vdly__bit_out 
                                = (1U & (IData)(vlSelf->__PVT__shift_out));
                            vlSelf->__Vdly__tstate = 2U;
                        } else if ((8U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr))) {
                            vlSelf->__Vdly__bit_out 
                                = (1U & ((0x10U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr))
                                          ? ((~ ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr) 
                                                 >> 5U)) 
                                             & (IData)(vlSelf->__PVT__parity_xor))
                                          : (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr) 
                                              >> 5U) 
                                             | (~ (IData)(vlSelf->__PVT__parity_xor)))));
                            vlSelf->__Vdly__tstate = 3U;
                        } else {
                            vlSelf->__Vdly__tstate = 4U;
                        }
                        vlSelf->__Vdly__counter = 0U;
                    } else {
                        vlSelf->__Vdly__counter = (0x1fU 
                                                   & ((IData)(vlSelf->__PVT__counter) 
                                                      - (IData)(1U)));
                    }
                } else {
                    vlSelf->__Vdly__counter = 0xfU;
                }
            }
        } else if ((1U & (IData)(vlSelf->__PVT__tstate))) {
            vlSelf->__PVT__tf_pop = 0U;
            if ((0U != (IData)(vlSelf->__PVT__counter))) {
                if ((1U == (IData)(vlSelf->__PVT__counter))) {
                    vlSelf->__Vdly__counter = 0U;
                    vlSelf->__Vdly__tstate = 2U;
                } else {
                    vlSelf->__Vdly__counter = (0x1fU 
                                               & ((IData)(vlSelf->__PVT__counter) 
                                                  - (IData)(1U)));
                }
            } else {
                vlSelf->__Vdly__counter = 0xfU;
            }
            vlSelf->__PVT__stx_o_tmp = 0U;
        } else if ((0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__count))) {
            vlSelf->__PVT__tf_pop = 0U;
            vlSelf->__PVT__stx_o_tmp = 1U;
            vlSelf->__Vdly__tstate = 5U;
        } else {
            vlSelf->__Vdly__tstate = 0U;
            vlSelf->__PVT__stx_o_tmp = 1U;
        }
    } else {
        vlSelf->__PVT__tf_pop = 0U;
    }
    vlSelf->__PVT__counter = vlSelf->__Vdly__counter;
    vlSelf->__PVT__shift_out = vlSelf->__Vdly__shift_out;
    vlSelf->__PVT__bit_out = vlSelf->__Vdly__bit_out;
    vlSelf->__PVT__parity_xor = vlSelf->__Vdly__parity_xor;
    vlSelf->__PVT__bit_counter = vlSelf->__Vdly__bit_counter;
    vlSelf->__PVT__tstate = vlSelf->__Vdly__tstate;
}

VL_INLINE_OPT void VysyxSoCTop_uart_transmitter___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__2(VysyxSoCTop_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_uart_transmitter___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__2\n"); );
    // Body
    vlSelf->__PVT__stx_pad_o = ((~ ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr) 
                                    >> 6U)) & (IData)(vlSelf->__PVT__stx_o_tmp));
}
