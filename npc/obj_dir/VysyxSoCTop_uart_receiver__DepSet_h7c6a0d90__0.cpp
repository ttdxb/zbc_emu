// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_uart_receiver.h"

VL_INLINE_OPT void VysyxSoCTop_uart_receiver___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__0(VysyxSoCTop_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_uart_receiver___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__0\n"); );
    // Init
    SData/*9:0*/ __Vdly__counter_t;
    __Vdly__counter_t = 0;
    // Body
    vlSelf->__Vdly__counter_b = vlSelf->__PVT__counter_b;
    __Vdly__counter_t = vlSelf->__PVT__counter_t;
    vlSelf->__Vdly__rshift = vlSelf->__PVT__rshift;
    vlSelf->__Vdly__rparity = vlSelf->__PVT__rparity;
    vlSelf->__Vdly__rparity_error = vlSelf->__PVT__rparity_error;
    vlSelf->__Vdly__rframing_error = vlSelf->__PVT__rframing_error;
    vlSelf->__Vdly__rparity_xor = vlSelf->__PVT__rparity_xor;
    vlSelf->__Vdly__rbit_counter = vlSelf->__PVT__rbit_counter;
    vlSelf->__Vdly__rstate = vlSelf->__PVT__rstate;
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__counter_b = 0x9fU;
        __Vdly__counter_t = 0x27fU;
        vlSelf->__PVT__rbit_in = 0U;
    } else {
        if (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__serial_in) {
            vlSelf->__Vdly__counter_b = (0xffU & ((IData)(vlSelf->__PVT__toc_value) 
                                                  >> 2U));
        } else if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__enable) 
                    & (0U != (IData)(vlSelf->__PVT__counter_b)))) {
            vlSelf->__Vdly__counter_b = (0xffU & ((IData)(vlSelf->__PVT__counter_b) 
                                                  - (IData)(1U)));
        }
        if ((((IData)(vlSelf->__PVT__rf_push_pulse) 
              | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rf_pop)) 
             | (0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count)))) {
            __Vdly__counter_t = vlSelf->__PVT__toc_value;
        } else if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__enable) 
                    & (0U != (IData)(vlSelf->__PVT__counter_t)))) {
            __Vdly__counter_t = (0x3ffU & ((IData)(vlSelf->__PVT__counter_t) 
                                           - (IData)(1U)));
        }
    }
    vlSelf->__PVT__rf_push_q = ((~ (IData)(vlSymsp->TOP.reset)) 
                                & (IData)(vlSelf->__PVT__rf_push));
    vlSelf->__PVT__counter_t = __Vdly__counter_t;
}

VL_INLINE_OPT void VysyxSoCTop_uart_receiver___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__1(VysyxSoCTop_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_uart_receiver___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__1\n"); );
    // Body
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__rstate = 0U;
        vlSelf->__PVT__rcounter16 = 0U;
        vlSelf->__Vdly__rbit_counter = 0U;
        vlSelf->__Vdly__rparity_xor = 0U;
        vlSelf->__Vdly__rframing_error = 0U;
        vlSelf->__Vdly__rparity_error = 0U;
        vlSelf->__Vdly__rparity = 0U;
        vlSelf->__Vdly__rshift = 0U;
        vlSelf->__PVT__rf_push = 0U;
        vlSelf->__PVT__rf_data_in = 0U;
    } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__enable) {
        if ((8U & (IData)(vlSelf->__PVT__rstate))) {
            if ((4U & (IData)(vlSelf->__PVT__rstate))) {
                vlSelf->__Vdly__rstate = 0U;
            } else if ((2U & (IData)(vlSelf->__PVT__rstate))) {
                if ((1U & (IData)(vlSelf->__PVT__rstate))) {
                    vlSelf->__Vdly__rstate = 0U;
                } else if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__serial_in) 
                            | (0U == (IData)(vlSelf->__PVT__counter_b)))) {
                    vlSelf->__PVT__rf_data_in = ((0U 
                                                  == (IData)(vlSelf->__PVT__counter_b))
                                                  ? 4U
                                                  : 
                                                 (((IData)(vlSelf->__PVT__rshift) 
                                                   << 3U) 
                                                  | (((IData)(vlSelf->__PVT__rparity_error) 
                                                      << 1U) 
                                                     | (IData)(vlSelf->__PVT__rframing_error))));
                    vlSelf->__PVT__rf_push = 1U;
                    vlSelf->__Vdly__rstate = 0U;
                } else if ((1U & (~ (IData)(vlSelf->__PVT__rframing_error)))) {
                    vlSelf->__PVT__rf_data_in = (((IData)(vlSelf->__PVT__rshift) 
                                                  << 3U) 
                                                 | (((IData)(vlSelf->__PVT__rparity_error) 
                                                     << 1U) 
                                                    | (IData)(vlSelf->__PVT__rframing_error)));
                    vlSelf->__PVT__rf_push = 1U;
                    vlSelf->__PVT__rcounter16 = 0xeU;
                    vlSelf->__Vdly__rstate = 1U;
                }
            } else if ((1U & (IData)(vlSelf->__PVT__rstate))) {
                if (vlSelf->__PVT__rcounter16_eq_0) {
                    vlSelf->__Vdly__rstate = 4U;
                    vlSelf->__PVT__rcounter16 = 0xeU;
                } else {
                    vlSelf->__PVT__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
                }
            } else {
                vlSelf->__PVT__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
                vlSelf->__Vdly__rparity_xor = (1U & 
                                               (VL_REDXOR_8(vlSelf->__PVT__rshift) 
                                                ^ (IData)(vlSelf->__PVT__rparity)));
                vlSelf->__Vdly__rstate = 5U;
            }
        } else if ((4U & (IData)(vlSelf->__PVT__rstate))) {
            if ((2U & (IData)(vlSelf->__PVT__rstate))) {
                if ((1U & (IData)(vlSelf->__PVT__rstate))) {
                    if ((0U == (IData)(vlSelf->__PVT__rbit_counter))) {
                        if ((8U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr))) {
                            vlSelf->__Vdly__rstate = 3U;
                        } else {
                            vlSelf->__Vdly__rstate = 4U;
                            vlSelf->__Vdly__rparity_error = 0U;
                        }
                    } else {
                        vlSelf->__Vdly__rbit_counter 
                            = (7U & ((IData)(vlSelf->__PVT__rbit_counter) 
                                     - (IData)(1U)));
                        vlSelf->__Vdly__rstate = 2U;
                    }
                    vlSelf->__PVT__rcounter16 = 0xeU;
                } else {
                    vlSelf->__Vdly__rbit_counter = 
                        ((2U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr))
                          ? ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr))
                              ? 7U : 6U) : ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr))
                                             ? 5U : 4U));
                    if (vlSelf->__PVT__rcounter16_eq_0) {
                        vlSelf->__Vdly__rstate = 2U;
                        vlSelf->__PVT__rcounter16 = 0xeU;
                        vlSelf->__Vdly__rshift = 0U;
                    } else {
                        vlSelf->__Vdly__rstate = 6U;
                    }
                    vlSelf->__PVT__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
                }
            } else if ((1U & (IData)(vlSelf->__PVT__rstate))) {
                vlSelf->__Vdly__rparity_error = (1U 
                                                 & ((0x10U 
                                                     & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr))
                                                     ? 
                                                    ((0x20U 
                                                      & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr))
                                                      ? (IData)(vlSelf->__PVT__rparity)
                                                      : (IData)(vlSelf->__PVT__rparity_xor))
                                                     : 
                                                    ((0x20U 
                                                      & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr))
                                                      ? 
                                                     (~ (IData)(vlSelf->__PVT__rparity))
                                                      : 
                                                     (~ (IData)(vlSelf->__PVT__rparity_xor)))));
                vlSelf->__PVT__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
                vlSelf->__Vdly__rstate = 9U;
            } else {
                if (vlSelf->__PVT__rcounter16_eq_7) {
                    vlSelf->__Vdly__rframing_error 
                        = (1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__serial_in)));
                    vlSelf->__Vdly__rstate = 0xaU;
                }
                vlSelf->__PVT__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
            }
        } else if ((2U & (IData)(vlSelf->__PVT__rstate))) {
            if ((1U & (IData)(vlSelf->__PVT__rstate))) {
                if (vlSelf->__PVT__rcounter16_eq_7) {
                    vlSelf->__Vdly__rparity = vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__serial_in;
                    vlSelf->__Vdly__rstate = 8U;
                }
                vlSelf->__PVT__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
            } else {
                if (vlSelf->__PVT__rcounter16_eq_7) {
                    if ((2U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr))) {
                        if ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr))) {
                            vlSelf->__Vdly__rshift 
                                = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__serial_in) 
                                    << 7U) | (0x7fU 
                                              & ((IData)(vlSelf->__PVT__rshift) 
                                                 >> 1U)));
                        } else {
                            vlSelf->__Vdly__rshift 
                                = ((0x80U & (IData)(vlSelf->__Vdly__rshift)) 
                                   | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__serial_in) 
                                       << 6U) | (0x3fU 
                                                 & ((IData)(vlSelf->__PVT__rshift) 
                                                    >> 1U))));
                        }
                    } else {
                        vlSelf->__Vdly__rshift = ((1U 
                                                   & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr))
                                                   ? 
                                                  ((0xc0U 
                                                    & (IData)(vlSelf->__Vdly__rshift)) 
                                                   | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__serial_in) 
                                                       << 5U) 
                                                      | (0x1fU 
                                                         & ((IData)(vlSelf->__PVT__rshift) 
                                                            >> 1U))))
                                                   : 
                                                  ((0xe0U 
                                                    & (IData)(vlSelf->__Vdly__rshift)) 
                                                   | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__serial_in) 
                                                       << 4U) 
                                                      | (0xfU 
                                                         & ((IData)(vlSelf->__PVT__rshift) 
                                                            >> 1U)))));
                    }
                }
                if (vlSelf->__PVT__rcounter16_eq_0) {
                    vlSelf->__Vdly__rstate = 7U;
                }
                vlSelf->__PVT__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__rstate))) {
            vlSelf->__PVT__rf_push = 0U;
            if (vlSelf->__PVT__rcounter16_eq_7) {
                vlSelf->__Vdly__rstate = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__serial_in)
                                           ? 0U : 6U);
            }
            vlSelf->__PVT__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
        } else {
            vlSelf->__PVT__rf_push = 0U;
            vlSelf->__PVT__rf_data_in = 0U;
            vlSelf->__PVT__rcounter16 = 0xeU;
            if (((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__serial_in)) 
                 & (0U != (IData)(vlSelf->__PVT__counter_b)))) {
                vlSelf->__Vdly__rstate = 1U;
            }
        }
    }
    vlSelf->__PVT__rstate = vlSelf->__Vdly__rstate;
    vlSelf->__PVT__rbit_counter = vlSelf->__Vdly__rbit_counter;
    vlSelf->__PVT__rparity_xor = vlSelf->__Vdly__rparity_xor;
    vlSelf->__PVT__rframing_error = vlSelf->__Vdly__rframing_error;
    vlSelf->__PVT__rparity_error = vlSelf->__Vdly__rparity_error;
    vlSelf->__PVT__rparity = vlSelf->__Vdly__rparity;
    vlSelf->__PVT__rshift = vlSelf->__Vdly__rshift;
    vlSelf->__PVT__counter_b = vlSelf->__Vdly__counter_b;
    vlSelf->__PVT__rf_push_pulse = ((~ (IData)(vlSelf->__PVT__rf_push_q)) 
                                    & (IData)(vlSelf->__PVT__rf_push));
    vlSelf->__PVT__rcounter16_eq_7 = (7U == (IData)(vlSelf->__PVT__rcounter16));
    vlSelf->__PVT__rcounter16_minus_1 = (0xfU & ((IData)(vlSelf->__PVT__rcounter16) 
                                                 - (IData)(1U)));
    vlSelf->__PVT__rcounter16_eq_0 = (0U == (IData)(vlSelf->__PVT__rcounter16));
}

extern const VlUnpacked<SData/*9:0*/, 256> VysyxSoCTop__ConstPool__TABLE_he38796ec_0;

VL_INLINE_OPT void VysyxSoCTop_uart_receiver___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__2(VysyxSoCTop_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_uart_receiver___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__2\n"); );
    // Init
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr;
    vlSelf->__PVT__toc_value = VysyxSoCTop__ConstPool__TABLE_he38796ec_0
        [__Vtableidx1];
}
