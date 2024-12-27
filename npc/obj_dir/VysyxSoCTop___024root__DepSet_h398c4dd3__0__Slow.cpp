// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop___024root.h"

VL_ATTR_COLD void VysyxSoCTop_uart_tfifo___eval_static__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx(VysyxSoCTop_uart_tfifo* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_uart_rfifo__Fb___eval_static__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx(VysyxSoCTop_uart_rfifo__Fb* vlSelf);

VL_ATTR_COLD void VysyxSoCTop___024root___eval_static(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___eval_static\n"); );
    // Body
    VysyxSoCTop_uart_tfifo___eval_static__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx));
    vlSelf->__Vm_traceActivity[0xdU] = 1U;
    vlSelf->__Vm_traceActivity[0xcU] = 1U;
    vlSelf->__Vm_traceActivity[0xbU] = 1U;
    vlSelf->__Vm_traceActivity[0xaU] = 1U;
    vlSelf->__Vm_traceActivity[9U] = 1U;
    vlSelf->__Vm_traceActivity[8U] = 1U;
    vlSelf->__Vm_traceActivity[7U] = 1U;
    vlSelf->__Vm_traceActivity[6U] = 1U;
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
    VysyxSoCTop_uart_rfifo__Fb___eval_static__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx));
}

VL_ATTR_COLD void VysyxSoCTop_bitrev___eval_initial__TOP__ysyxSoCTop__dut__bitrev(VysyxSoCTop_bitrev* vlSelf);

VL_ATTR_COLD void VysyxSoCTop___024root___eval_initial(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___eval_initial\n"); );
    // Body
    VysyxSoCTop_bitrev___eval_initial__TOP__ysyxSoCTop__dut__bitrev((&vlSymsp->TOP__ysyxSoCTop__dut__bitrev));
    vlSelf->__Vm_traceActivity[0xdU] = 1U;
    vlSelf->__Vm_traceActivity[0xcU] = 1U;
    vlSelf->__Vm_traceActivity[0xbU] = 1U;
    vlSelf->__Vm_traceActivity[0xaU] = 1U;
    vlSelf->__Vm_traceActivity[9U] = 1U;
    vlSelf->__Vm_traceActivity[8U] = 1U;
    vlSelf->__Vm_traceActivity[7U] = 1U;
    vlSelf->__Vm_traceActivity[6U] = 1U;
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0____PVT__sck 
        = vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__sck;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0____PVT__ce_n 
        = vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__ce_n;
    vlSelf->__Vtrigrprev__TOP__clock = vlSelf->clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_out 
        = vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut____Vcellinp__flash__ss 
        = vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__flash__ss;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut____Vcellinp__bitrev__ss 
        = vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__bitrev__ss;
    vlSelf->__Vtrigrprev__TOP__reset = vlSelf->reset;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu____PVT__ebreak 
        = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ebreak;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic____Vcellinp__cpu__reset 
        = vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCTop___024root___dump_triggers__stl(VysyxSoCTop___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void VysyxSoCTop___024root___eval_triggers__stl(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.at(0U) = (0U == vlSelf->__VstlIterCount);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VysyxSoCTop___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void VysyxSoCTop___024root___stl_sequent__TOP__0(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->vga_vsync = (2U < (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__y_cnt));
    vlSelf->vga_hsync = (0x60U < (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__x_cnt));
    vlSelf->externalPins_gpio_led = vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_out;
    vlSelf->externalPins_gpio_seg7_out = ((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                           ? 0x60U : 
                                          ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                            ? 0xdaU
                                            : ((3U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                                ? 0xf2U
                                                : (
                                                   (4U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                                    ? 0x66U
                                                    : 
                                                   ((5U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                                     ? 0xb6U
                                                     : 
                                                    ((6U 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                                      ? 0xbeU
                                                      : 
                                                     ((7U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                                       ? 0xe0U
                                                       : 
                                                      ((8U 
                                                        == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                                        ? 0xfeU
                                                        : 
                                                       ((9U 
                                                         == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                                         ? 0xf6U
                                                         : 
                                                        ((0xaU 
                                                          == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                                          ? 0xeeU
                                                          : 
                                                         ((0xbU 
                                                           == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                                           ? 0x3eU
                                                           : 
                                                          ((0xcU 
                                                            == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                                            ? 0x9cU
                                                            : 
                                                           ((0xdU 
                                                             == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                                             ? 0x7aU
                                                             : 
                                                            ((0xeU 
                                                              == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                                              ? 0x9eU
                                                              : 
                                                             ((0xfU 
                                                               == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                                               ? 0x8eU
                                                               : 0xffU)))))))))))))));
    vlSelf->externalPins_gpio_seg6_out = ((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                           ? 0x60U : 
                                          ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                            ? 0xdaU
                                            : ((3U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                                ? 0xf2U
                                                : (
                                                   (4U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                                    ? 0x66U
                                                    : 
                                                   ((5U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                                     ? 0xb6U
                                                     : 
                                                    ((6U 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                                      ? 0xbeU
                                                      : 
                                                     ((7U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                                       ? 0xe0U
                                                       : 
                                                      ((8U 
                                                        == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                                        ? 0xfeU
                                                        : 
                                                       ((9U 
                                                         == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                                         ? 0xf6U
                                                         : 
                                                        ((0xaU 
                                                          == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                                          ? 0xeeU
                                                          : 
                                                         ((0xbU 
                                                           == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                                           ? 0x3eU
                                                           : 
                                                          ((0xcU 
                                                            == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                                            ? 0x9cU
                                                            : 
                                                           ((0xdU 
                                                             == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                                             ? 0x7aU
                                                             : 
                                                            ((0xeU 
                                                              == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                                              ? 0x9eU
                                                              : 
                                                             ((0xfU 
                                                               == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                                               ? 0x8eU
                                                               : 0xffU)))))))))))))));
    vlSelf->externalPins_gpio_seg5_out = ((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                           ? 0x60U : 
                                          ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                            ? 0xdaU
                                            : ((3U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                                ? 0xf2U
                                                : (
                                                   (4U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                                    ? 0x66U
                                                    : 
                                                   ((5U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                                     ? 0xb6U
                                                     : 
                                                    ((6U 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                                      ? 0xbeU
                                                      : 
                                                     ((7U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                                       ? 0xe0U
                                                       : 
                                                      ((8U 
                                                        == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                                        ? 0xfeU
                                                        : 
                                                       ((9U 
                                                         == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                                         ? 0xf6U
                                                         : 
                                                        ((0xaU 
                                                          == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                                          ? 0xeeU
                                                          : 
                                                         ((0xbU 
                                                           == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                                           ? 0x3eU
                                                           : 
                                                          ((0xcU 
                                                            == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                                            ? 0x9cU
                                                            : 
                                                           ((0xdU 
                                                             == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                                             ? 0x7aU
                                                             : 
                                                            ((0xeU 
                                                              == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                                              ? 0x9eU
                                                              : 
                                                             ((0xfU 
                                                               == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                                               ? 0x8eU
                                                               : 0xffU)))))))))))))));
    vlSelf->externalPins_gpio_seg4_out = ((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                           ? 0x60U : 
                                          ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                            ? 0xdaU
                                            : ((3U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                                ? 0xf2U
                                                : (
                                                   (4U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                                    ? 0x66U
                                                    : 
                                                   ((5U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                                     ? 0xb6U
                                                     : 
                                                    ((6U 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                                      ? 0xbeU
                                                      : 
                                                     ((7U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                                       ? 0xe0U
                                                       : 
                                                      ((8U 
                                                        == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                                        ? 0xfeU
                                                        : 
                                                       ((9U 
                                                         == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                                         ? 0xf6U
                                                         : 
                                                        ((0xaU 
                                                          == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                                          ? 0xeeU
                                                          : 
                                                         ((0xbU 
                                                           == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                                           ? 0x3eU
                                                           : 
                                                          ((0xcU 
                                                            == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                                            ? 0x9cU
                                                            : 
                                                           ((0xdU 
                                                             == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                                             ? 0x7aU
                                                             : 
                                                            ((0xeU 
                                                              == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                                              ? 0x9eU
                                                              : 
                                                             ((0xfU 
                                                               == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                                               ? 0x8eU
                                                               : 0xffU)))))))))))))));
    vlSelf->externalPins_gpio_seg3_out = ((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                           ? 0x60U : 
                                          ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                            ? 0xdaU
                                            : ((3U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                                ? 0xf2U
                                                : (
                                                   (4U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                                    ? 0x66U
                                                    : 
                                                   ((5U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                                     ? 0xb6U
                                                     : 
                                                    ((6U 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                                      ? 0xbeU
                                                      : 
                                                     ((7U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                                       ? 0xe0U
                                                       : 
                                                      ((8U 
                                                        == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                                        ? 0xfeU
                                                        : 
                                                       ((9U 
                                                         == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                                         ? 0xf6U
                                                         : 
                                                        ((0xaU 
                                                          == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                                          ? 0xeeU
                                                          : 
                                                         ((0xbU 
                                                           == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                                           ? 0x3eU
                                                           : 
                                                          ((0xcU 
                                                            == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                                            ? 0x9cU
                                                            : 
                                                           ((0xdU 
                                                             == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                                             ? 0x7aU
                                                             : 
                                                            ((0xeU 
                                                              == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                                              ? 0x9eU
                                                              : 
                                                             ((0xfU 
                                                               == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                                               ? 0x8eU
                                                               : 0xffU)))))))))))))));
    vlSelf->externalPins_gpio_seg2_out = ((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                           ? 0x60U : 
                                          ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                            ? 0xdaU
                                            : ((3U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                                ? 0xf2U
                                                : (
                                                   (4U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                                    ? 0x66U
                                                    : 
                                                   ((5U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                                     ? 0xb6U
                                                     : 
                                                    ((6U 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                                      ? 0xbeU
                                                      : 
                                                     ((7U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                                       ? 0xe0U
                                                       : 
                                                      ((8U 
                                                        == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                                        ? 0xfeU
                                                        : 
                                                       ((9U 
                                                         == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                                         ? 0xf6U
                                                         : 
                                                        ((0xaU 
                                                          == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                                          ? 0xeeU
                                                          : 
                                                         ((0xbU 
                                                           == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                                           ? 0x3eU
                                                           : 
                                                          ((0xcU 
                                                            == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                                            ? 0x9cU
                                                            : 
                                                           ((0xdU 
                                                             == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                                             ? 0x7aU
                                                             : 
                                                            ((0xeU 
                                                              == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                                              ? 0x9eU
                                                              : 
                                                             ((0xfU 
                                                               == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                                               ? 0x8eU
                                                               : 0xffU)))))))))))))));
    vlSelf->externalPins_gpio_seg1_out = ((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                           ? 0x60U : 
                                          ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                            ? 0xdaU
                                            : ((3U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                                ? 0xf2U
                                                : (
                                                   (4U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                                    ? 0x66U
                                                    : 
                                                   ((5U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                                     ? 0xb6U
                                                     : 
                                                    ((6U 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                                      ? 0xbeU
                                                      : 
                                                     ((7U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                                       ? 0xe0U
                                                       : 
                                                      ((8U 
                                                        == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                                        ? 0xfeU
                                                        : 
                                                       ((9U 
                                                         == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                                         ? 0xf6U
                                                         : 
                                                        ((0xaU 
                                                          == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                                          ? 0xeeU
                                                          : 
                                                         ((0xbU 
                                                           == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                                           ? 0x3eU
                                                           : 
                                                          ((0xcU 
                                                            == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                                            ? 0x9cU
                                                            : 
                                                           ((0xdU 
                                                             == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                                             ? 0x7aU
                                                             : 
                                                            ((0xeU 
                                                              == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                                              ? 0x9eU
                                                              : 
                                                             ((0xfU 
                                                               == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                                               ? 0x8eU
                                                               : 0xffU)))))))))))))));
    vlSelf->externalPins_gpio_seg0_out = ((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                           ? 0x60U : 
                                          ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                            ? 0xdaU
                                            : ((3U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                                ? 0xf2U
                                                : (
                                                   (4U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                                    ? 0x66U
                                                    : 
                                                   ((5U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                                     ? 0xb6U
                                                     : 
                                                    ((6U 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                                      ? 0xbeU
                                                      : 
                                                     ((7U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                                       ? 0xe0U
                                                       : 
                                                      ((8U 
                                                        == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                                        ? 0xfeU
                                                        : 
                                                       ((9U 
                                                         == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                                         ? 0xf6U
                                                         : 
                                                        ((0xaU 
                                                          == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                                          ? 0xeeU
                                                          : 
                                                         ((0xbU 
                                                           == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                                           ? 0x3eU
                                                           : 
                                                          ((0xcU 
                                                            == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                                            ? 0x9cU
                                                            : 
                                                           ((0xdU 
                                                             == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                                             ? 0x7aU
                                                             : 
                                                            ((0xeU 
                                                              == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                                              ? 0x9eU
                                                              : 
                                                             ((0xfU 
                                                               == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                                               ? 0x8eU
                                                               : 0xffU)))))))))))))));
}

VL_ATTR_COLD void VysyxSoCTop___024root___stl_sequent__TOP__1(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___stl_sequent__TOP__1\n"); );
    // Body
    vlSelf->externalPins_uart_tx_out = (IData)((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__mcr) 
                                                 >> 4U) 
                                                | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o)));
    vlSelf->vga_valid = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__h_valid) 
                         & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__v_valid));
    vlSelf->vga_b = (0xffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__vga_data);
    vlSelf->vga_g = (0xffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__vga_data 
                              >> 8U));
    vlSelf->vga_r = (0xffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__vga_data 
                              >> 0x10U));
}

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_EXU___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0(VysyxSoCTop_ysyx_23060196_EXU* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_CLINT___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint__0(VysyxSoCTop_ysyx_23060196_CLINT* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_IDU___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__0(VysyxSoCTop_ysyx_23060196_IDU* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_uart_regs___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0(VysyxSoCTop_uart_regs* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_uart_receiver___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__0(VysyxSoCTop_uart_receiver* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_PSRAM_READER___stl_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0(VysyxSoCTop_PSRAM_READER* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_PSRAM_QPI___stl_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI__0(VysyxSoCTop_PSRAM_QPI* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_spi_clgen___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__0(VysyxSoCTop_spi_clgen* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_uart_tfifo___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCTop_uart_tfifo* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_uart_rfifo__Fb___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCTop_uart_rfifo__Fb* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_sdram___stl_sequent__TOP__ysyxSoCTop__dut__sdram__0(VysyxSoCTop_sdram* vlSelf);
void VysyxSoCTop_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCTop__dut__asic__0(VysyxSoCTop_ysyxSoCASIC* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_WB___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0(VysyxSoCTop_ysyx_23060196_WB* vlSelf);
void VysyxSoCTop_ysyx_23060196_RegisterFile___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__register__1(VysyxSoCTop_ysyx_23060196_RegisterFile* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_CSR___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__0(VysyxSoCTop_ysyx_23060196_CSR* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_ARB___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__0(VysyxSoCTop_ysyx_23060196_ARB* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_sdram_axi_core__S64___stl_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCTop_sdram_axi_core__S64* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_spi_shift___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCTop_spi_shift* vlSelf);
void VysyxSoCTop_flash___nba_sequent__TOP__ysyxSoCTop__dut__flash__1(VysyxSoCTop_flash* vlSelf);
void VysyxSoCTop_uart_transmitter___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__2(VysyxSoCTop_uart_transmitter* vlSelf);
void VysyxSoCTop_spi_top___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__2(VysyxSoCTop_spi_top* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_vga_top_apb___stl_sequent__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0(VysyxSoCTop_vga_top_apb* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_XBAR___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0(VysyxSoCTop_ysyx_23060196_XBAR* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_mem_2048x32___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext__0(VysyxSoCTop_mem_2048x32* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_psram___stl_sequent__TOP__ysyxSoCTop__dut__psram__0(VysyxSoCTop_psram* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__0(VysyxSoCTop_AXI4Fragmenter* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_Queue2_UInt3___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0(VysyxSoCTop_Queue2_UInt3* vlSelf);
void VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__3(VysyxSoCTop_ysyx_23060196_LSU* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_uart_regs___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__1(VysyxSoCTop_uart_regs* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_ysyxSoCFull___stl_sequent__TOP__ysyxSoCTop__dut__0(VysyxSoCTop_ysyxSoCFull* vlSelf);
void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__5(VysyxSoCTop_ysyx_23060196_EXU* vlSelf);
void VysyxSoCTop_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__0(VysyxSoCTop_Queue1_AXI4BundleAW* vlSelf);
void VysyxSoCTop_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q__0(VysyxSoCTop_Queue1_AXI4BundleAR* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_Queue1_AXI4BundleW___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q__0(VysyxSoCTop_Queue1_AXI4BundleW* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_ARB___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__1(VysyxSoCTop_ysyx_23060196_ARB* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0(VysyxSoCTop_AXI4Xbar_1* vlSelf);
void VysyxSoCTop_ysyx_23060196_Alu___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu__0(VysyxSoCTop_ysyx_23060196_Alu* vlSelf);
void VysyxSoCTop_AXI4Fragmenter___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__0(VysyxSoCTop_AXI4Fragmenter* vlSelf);
void VysyxSoCTop_AXI4UserYanker___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4yank__0(VysyxSoCTop_AXI4UserYanker* vlSelf);
void VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__4(VysyxSoCTop_ysyx_23060196_LSU* vlSelf);
void VysyxSoCTop_AXI4Xbar_1___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0(VysyxSoCTop_AXI4Xbar_1* vlSelf);
void VysyxSoCTop_AXI4MROM___nba_comb__TOP__ysyxSoCTop__dut__asic__lmrom__0(VysyxSoCTop_AXI4MROM* vlSelf);
void VysyxSoCTop_Queue2_UInt3___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0(VysyxSoCTop_Queue2_UInt3* vlSelf);
void VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__0(VysyxSoCTop_AXI4ToAPB* vlSelf);
void VysyxSoCTop_MROMHelper___nba_comb__TOP__ysyxSoCTop__dut__asic__lmrom__mrom__0(VysyxSoCTop_MROMHelper* vlSelf);
void VysyxSoCTop_AXI4Xbar_1___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__1(VysyxSoCTop_AXI4Xbar_1* vlSelf);
void VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__1(VysyxSoCTop_AXI4ToAPB* vlSelf);
void VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__0(VysyxSoCTop_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCTop_uart_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__luart__muart__0(VysyxSoCTop_uart_top_apb* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_uart_regs___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__2(VysyxSoCTop_uart_regs* vlSelf);
void VysyxSoCTop_APBFanout___nba_comb__TOP__ysyxSoCTop__dut__asic__apbxbar__0(VysyxSoCTop_APBFanout* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_spi_top_apb___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0(VysyxSoCTop_spi_top_apb* vlSelf);
void VysyxSoCTop_PSRAM_WRITER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__0(VysyxSoCTop_PSRAM_WRITER* vlSelf);
void VysyxSoCTop_gpio_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__0(VysyxSoCTop_gpio_top_apb* vlSelf);
void VysyxSoCTop_ps2_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2__0(VysyxSoCTop_ps2_top_apb* vlSelf);
void VysyxSoCTop_vga_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lvga__mvga__1(VysyxSoCTop_vga_top_apb* vlSelf);
void VysyxSoCTop_sdram_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__0(VysyxSoCTop_sdram_top_apb* vlSelf);
void VysyxSoCTop_uart_top_apb___ico_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__0(VysyxSoCTop_uart_top_apb* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__1(VysyxSoCTop_EF_PSRAM_CTRL_wb* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_APBFanout___stl_sequent__TOP__ysyxSoCTop__dut__asic__apbxbar__1(VysyxSoCTop_APBFanout* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_spi_top___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__1(VysyxSoCTop_spi_top* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_sdram_axi_core__S64___stl_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__1(VysyxSoCTop_sdram_axi_core__S64* vlSelf);
void VysyxSoCTop_uart_regs___ico_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0(VysyxSoCTop_uart_regs* vlSelf);
void VysyxSoCTop_PSRAM_READER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0(VysyxSoCTop_PSRAM_READER* vlSelf);
void VysyxSoCTop_PSRAM_WRITER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__1(VysyxSoCTop_PSRAM_WRITER* vlSelf);
void VysyxSoCTop_psram_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__0(VysyxSoCTop_psram_top_apb* vlSelf);
void VysyxSoCTop_psram_cmd___nba_comb__TOP__ysyxSoCTop__dut__psram__psram_cmd_i__0(VysyxSoCTop_psram_cmd* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_psram___stl_sequent__TOP__ysyxSoCTop__dut__psram__1(VysyxSoCTop_psram* vlSelf);
VL_ATTR_COLD void VysyxSoCTop_AXI4ToAPB___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi42apb__2(VysyxSoCTop_AXI4ToAPB* vlSelf);
void VysyxSoCTop_ysyxSoCFull___nba_comb__TOP__ysyxSoCTop__dut__2(VysyxSoCTop_ysyxSoCFull* vlSelf);
void VysyxSoCTop_AXI4Xbar_1___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__2(VysyxSoCTop_AXI4Xbar_1* vlSelf);
void VysyxSoCTop_AXI4UserYanker___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4yank__1(VysyxSoCTop_AXI4UserYanker* vlSelf);
void VysyxSoCTop_ysyx_23060196_XBAR___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__1(VysyxSoCTop_ysyx_23060196_XBAR* vlSelf);
void VysyxSoCTop_AXI4RAM___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4ram__0(VysyxSoCTop_AXI4RAM* vlSelf);
void VysyxSoCTop_AXI4Fragmenter___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__1(VysyxSoCTop_AXI4Fragmenter* vlSelf);
void VysyxSoCTop_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__1(VysyxSoCTop_ysyx_23060196_ARB* vlSelf);
void VysyxSoCTop_AXI4Xbar_1___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__3(VysyxSoCTop_AXI4Xbar_1* vlSelf);
void VysyxSoCTop_AXI4UserYanker___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4yank__2(VysyxSoCTop_AXI4UserYanker* vlSelf);
void VysyxSoCTop_ysyx_23060196_LSU___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__0(VysyxSoCTop_ysyx_23060196_LSU* vlSelf);
void VysyxSoCTop_ysyx_23060196_IFU___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0(VysyxSoCTop_ysyx_23060196_IFU* vlSelf);
void VysyxSoCTop_AXI4RAM___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4ram__1(VysyxSoCTop_AXI4RAM* vlSelf);
void VysyxSoCTop_AXI4Fragmenter___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__2(VysyxSoCTop_AXI4Fragmenter* vlSelf);
void VysyxSoCTop_AXI4Xbar_1___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__4(VysyxSoCTop_AXI4Xbar_1* vlSelf);
void VysyxSoCTop_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q__1(VysyxSoCTop_Queue1_AXI4BundleAR* vlSelf);
void VysyxSoCTop_AXI4Fragmenter___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__3(VysyxSoCTop_AXI4Fragmenter* vlSelf);
void VysyxSoCTop_Queue2_UInt3___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__1(VysyxSoCTop_Queue2_UInt3* vlSelf);
void VysyxSoCTop_AXI4UserYanker___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4yank__3(VysyxSoCTop_AXI4UserYanker* vlSelf);
void VysyxSoCTop_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q__2(VysyxSoCTop_Queue1_AXI4BundleW* vlSelf);
void VysyxSoCTop_AXI4Fragmenter___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__4(VysyxSoCTop_AXI4Fragmenter* vlSelf);
void VysyxSoCTop_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__1(VysyxSoCTop_Queue1_AXI4BundleAW* vlSelf);

VL_ATTR_COLD void VysyxSoCTop___024root___eval_stl(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___eval_stl\n"); );
    // Body
    if (vlSelf->__VstlTriggered.at(0U)) {
        VysyxSoCTop___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[0xdU] = 1U;
        vlSelf->__Vm_traceActivity[0xcU] = 1U;
        vlSelf->__Vm_traceActivity[0xbU] = 1U;
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
        vlSelf->__Vm_traceActivity[9U] = 1U;
        vlSelf->__Vm_traceActivity[8U] = 1U;
        vlSelf->__Vm_traceActivity[7U] = 1U;
        vlSelf->__Vm_traceActivity[6U] = 1U;
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
        VysyxSoCTop_ysyx_23060196_EXU___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu));
        VysyxSoCTop_ysyx_23060196_CLINT___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint));
        VysyxSoCTop_ysyx_23060196_IDU___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu));
        VysyxSoCTop_uart_regs___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs));
        VysyxSoCTop_uart_receiver___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver));
        VysyxSoCTop_PSRAM_READER___stl_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR));
        VysyxSoCTop_PSRAM_QPI___stl_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI));
        VysyxSoCTop_spi_clgen___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen));
        VysyxSoCTop_uart_tfifo___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx));
        VysyxSoCTop_uart_rfifo__Fb___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx));
        VysyxSoCTop_sdram___stl_sequent__TOP__ysyxSoCTop__dut__sdram__0((&vlSymsp->TOP__ysyxSoCTop__dut__sdram));
        VysyxSoCTop_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCTop__dut__asic__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic));
        VysyxSoCTop_ysyx_23060196_WB___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module));
        VysyxSoCTop_ysyx_23060196_RegisterFile___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__register__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register));
        VysyxSoCTop_ysyx_23060196_CSR___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr));
        VysyxSoCTop_ysyx_23060196_ARB___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb));
        VysyxSoCTop_sdram_axi_core__S64___stl_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl));
        VysyxSoCTop_spi_shift___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift));
        VysyxSoCTop_flash___nba_sequent__TOP__ysyxSoCTop__dut__flash__1((&vlSymsp->TOP__ysyxSoCTop__dut__flash));
        VysyxSoCTop_uart_transmitter___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter));
        VysyxSoCTop_spi_top___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top));
        VysyxSoCTop_vga_top_apb___stl_sequent__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga));
        VysyxSoCTop_ysyx_23060196_XBAR___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar));
        VysyxSoCTop_mem_2048x32___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext));
        VysyxSoCTop_psram___stl_sequent__TOP__ysyxSoCTop__dut__psram__0((&vlSymsp->TOP__ysyxSoCTop__dut__psram));
        VysyxSoCTop_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag));
        VysyxSoCTop_Queue2_UInt3___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0));
        VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__3((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu));
        VysyxSoCTop_uart_regs___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs));
        VysyxSoCTop_ysyxSoCFull___stl_sequent__TOP__ysyxSoCTop__dut__0((&vlSymsp->TOP__ysyxSoCTop__dut));
        VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__5((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu));
        VysyxSoCTop_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1));
        VysyxSoCTop_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q));
        VysyxSoCTop_Queue1_AXI4BundleW___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q));
        VysyxSoCTop___024root___stl_sequent__TOP__1(vlSelf);
        VysyxSoCTop_ysyx_23060196_ARB___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb));
        VysyxSoCTop_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1));
        VysyxSoCTop_ysyx_23060196_Alu___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu));
        VysyxSoCTop_AXI4Fragmenter___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag));
        VysyxSoCTop_AXI4UserYanker___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4yank__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank));
        VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__4((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu));
        VysyxSoCTop_AXI4Xbar_1___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1));
        VysyxSoCTop_AXI4MROM___nba_comb__TOP__ysyxSoCTop__dut__asic__lmrom__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom));
        VysyxSoCTop_Queue2_UInt3___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0));
        VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb));
        VysyxSoCTop_MROMHelper___nba_comb__TOP__ysyxSoCTop__dut__asic__lmrom__mrom__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom__mrom));
        VysyxSoCTop_AXI4Xbar_1___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1));
        VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb));
        VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0));
        VysyxSoCTop_uart_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__luart__muart__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart));
        VysyxSoCTop_uart_regs___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs));
        VysyxSoCTop_APBFanout___nba_comb__TOP__ysyxSoCTop__dut__asic__apbxbar__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar));
        VysyxSoCTop_spi_top_apb___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi));
        VysyxSoCTop_PSRAM_WRITER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW));
        VysyxSoCTop_gpio_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio));
        VysyxSoCTop_ps2_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2));
        VysyxSoCTop_vga_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lvga__mvga__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga));
        VysyxSoCTop_sdram_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram));
        VysyxSoCTop_uart_top_apb___ico_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart));
        VysyxSoCTop_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0));
        VysyxSoCTop_APBFanout___stl_sequent__TOP__ysyxSoCTop__dut__asic__apbxbar__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar));
        VysyxSoCTop_spi_top___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top));
        VysyxSoCTop_sdram_axi_core__S64___stl_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl));
        VysyxSoCTop_uart_regs___ico_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs));
        VysyxSoCTop_PSRAM_READER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR));
        VysyxSoCTop_PSRAM_WRITER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW));
        VysyxSoCTop_psram_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram));
        VysyxSoCTop_psram_cmd___nba_comb__TOP__ysyxSoCTop__dut__psram__psram_cmd_i__0((&vlSymsp->TOP__ysyxSoCTop__dut__psram__psram_cmd_i));
        VysyxSoCTop_psram___stl_sequent__TOP__ysyxSoCTop__dut__psram__1((&vlSymsp->TOP__ysyxSoCTop__dut__psram));
        VysyxSoCTop_AXI4ToAPB___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi42apb__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb));
        VysyxSoCTop_ysyxSoCFull___nba_comb__TOP__ysyxSoCTop__dut__2((&vlSymsp->TOP__ysyxSoCTop__dut));
        VysyxSoCTop_AXI4Xbar_1___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1));
        VysyxSoCTop_AXI4UserYanker___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4yank__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank));
        VysyxSoCTop_ysyx_23060196_XBAR___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar));
        VysyxSoCTop_AXI4RAM___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4ram__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram));
        VysyxSoCTop_AXI4Fragmenter___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag));
        VysyxSoCTop_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb));
        VysyxSoCTop_AXI4Xbar_1___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__3((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1));
        VysyxSoCTop_AXI4UserYanker___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4yank__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank));
        VysyxSoCTop_ysyx_23060196_LSU___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu));
        VysyxSoCTop_ysyx_23060196_IFU___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu));
        VysyxSoCTop_AXI4RAM___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4ram__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram));
        VysyxSoCTop_AXI4Fragmenter___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag));
        VysyxSoCTop_AXI4Xbar_1___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__4((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1));
        VysyxSoCTop_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q));
        VysyxSoCTop_AXI4Fragmenter___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__3((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag));
        VysyxSoCTop_Queue2_UInt3___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0));
        VysyxSoCTop_AXI4UserYanker___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4yank__3((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank));
        VysyxSoCTop_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q));
        VysyxSoCTop_AXI4Fragmenter___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__4((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag));
        VysyxSoCTop_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1));
    }
}
