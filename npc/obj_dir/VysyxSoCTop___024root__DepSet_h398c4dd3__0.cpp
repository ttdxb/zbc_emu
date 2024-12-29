// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCTop___024root___dump_triggers__ico(VysyxSoCTop___024root* vlSelf);
#endif  // VL_DEBUG

void VysyxSoCTop___024root___eval_triggers__ico(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.at(0U) = (0U == vlSelf->__VicoIterCount);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VysyxSoCTop___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

void VysyxSoCTop_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCTop__dut__asic__0(VysyxSoCTop_ysyxSoCASIC* vlSelf);
void VysyxSoCTop_uart_top_apb___ico_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__0(VysyxSoCTop_uart_top_apb* vlSelf);
void VysyxSoCTop_uart_regs___ico_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0(VysyxSoCTop_uart_regs* vlSelf);

void VysyxSoCTop___024root___eval_ico(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___eval_ico\n"); );
    // Body
    if (vlSelf->__VicoTriggered.at(0U)) {
        VysyxSoCTop_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCTop__dut__asic__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic));
        vlSelf->__Vm_traceActivity[1U] = 1U;
        VysyxSoCTop_uart_top_apb___ico_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart));
        VysyxSoCTop_uart_regs___ico_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs));
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCTop___024root___dump_triggers__act(VysyxSoCTop___024root* vlSelf);
#endif  // VL_DEBUG

void VysyxSoCTop___024root___eval_triggers__act(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.at(0U) = ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__sck)) 
                                      & (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0____PVT__sck));
    vlSelf->__VactTriggered.at(1U) = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__sck) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0____PVT__sck)));
    vlSelf->__VactTriggered.at(2U) = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__ce_n) 
                                       & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0____PVT__ce_n))) 
                                      | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__sck) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0____PVT__sck))));
    vlSelf->__VactTriggered.at(3U) = ((~ (IData)(vlSelf->clock)) 
                                      & (IData)(vlSelf->__Vtrigrprev__TOP__clock));
    vlSelf->__VactTriggered.at(4U) = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out) 
                                       & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_out))) 
                                      | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__flash__ss) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut____Vcellinp__flash__ss))));
    vlSelf->__VactTriggered.at(5U) = (((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out)) 
                                       & (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_out)) 
                                      | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__bitrev__ss) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut____Vcellinp__bitrev__ss))));
    vlSelf->__VactTriggered.at(6U) = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out) 
                                       & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_out))) 
                                      | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__bitrev__ss) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut____Vcellinp__bitrev__ss))));
    vlSelf->__VactTriggered.at(7U) = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_out)));
    vlSelf->__VactTriggered.at(8U) = ((IData)(vlSelf->clock) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clock)));
    vlSelf->__VactTriggered.at(9U) = (((IData)(vlSelf->clock) 
                                       & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clock))) 
                                      | ((IData)(vlSelf->reset) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__reset))));
    vlSelf->__VactTriggered.at(0xaU) = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ebreak) 
                                        & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu____PVT__ebreak)));
    vlSelf->__VactTriggered.at(0xbU) = (((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)) 
                                         & (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic____Vcellinp__cpu__reset)) 
                                        | ((IData)(vlSelf->clock) 
                                           & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clock))));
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
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VysyxSoCTop___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void VysyxSoCTop___024root___nba_sequent__TOP__0(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___nba_sequent__TOP__0\n"); );
    // Body
    vlSelf->vga_vsync = (2U < (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__y_cnt));
    vlSelf->externalPins_gpio_led = vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_out;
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
}

VL_INLINE_OPT void VysyxSoCTop___024root___nba_sequent__TOP__1(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___nba_sequent__TOP__1\n"); );
    // Body
    vlSelf->vga_hsync = (0x60U < (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__x_cnt));
}

VL_INLINE_OPT void VysyxSoCTop___024root___nba_sequent__TOP__2(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___nba_sequent__TOP__2\n"); );
    // Body
    vlSelf->externalPins_uart_tx_out = (IData)((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__mcr) 
                                                 >> 4U) 
                                                | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o)));
}

VL_INLINE_OPT void VysyxSoCTop___024root___nba_comb__TOP__0(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___nba_comb__TOP__0\n"); );
    // Body
    vlSelf->vga_valid = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__h_valid) 
                         & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__v_valid));
}

VL_INLINE_OPT void VysyxSoCTop___024root___nba_comb__TOP__1(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___nba_comb__TOP__1\n"); );
    // Body
    vlSelf->vga_b = (0xffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__vga_data);
    vlSelf->vga_g = (0xffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__vga_data 
                              >> 8U));
    vlSelf->vga_r = (0xffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__vga_data 
                              >> 0x10U));
}

void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0(VysyxSoCTop_ysyx_23060196_EXU* vlSelf);
void VysyxSoCTop_ps2_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2__0(VysyxSoCTop_ps2_top_apb* vlSelf);
void VysyxSoCTop_ysyx_23060196_cpu___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__0(VysyxSoCTop_ysyx_23060196_cpu* vlSelf);
void VysyxSoCTop_ysyx_23060196_RegisterFile___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__register__0(VysyxSoCTop_ysyx_23060196_RegisterFile* vlSelf);
void VysyxSoCTop_ysyx_23060196_CLINT___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint__0(VysyxSoCTop_ysyx_23060196_CLINT* vlSelf);
void VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__0(VysyxSoCTop_ysyx_23060196_LSU* vlSelf);
void VysyxSoCTop_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__0(VysyxSoCTop_ysyx_23060196_CSR* vlSelf);
void VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0(VysyxSoCTop_ysyx_23060196_IFU* vlSelf);
void VysyxSoCTop_vga_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0(VysyxSoCTop_vga_top_apb* vlSelf);
void VysyxSoCTop_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__0(VysyxSoCTop_AXI4Fragmenter* vlSelf);
void VysyxSoCTop_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__0(VysyxSoCTop_ysyx_23060196_IDU* vlSelf);
void VysyxSoCTop_PSRAM_READER___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0(VysyxSoCTop_PSRAM_READER* vlSelf);
void VysyxSoCTop_AXI4RAM___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__0(VysyxSoCTop_AXI4RAM* vlSelf);
void VysyxSoCTop_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0(VysyxSoCTop_AXI4Xbar_1* vlSelf);
void VysyxSoCTop_sdram_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__0(VysyxSoCTop_sdram_top_apb* vlSelf);
void VysyxSoCTop_AXI4MROM___nba_sequent__TOP__ysyxSoCTop__dut__asic__lmrom__0(VysyxSoCTop_AXI4MROM* vlSelf);
void VysyxSoCTop_spi_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0(VysyxSoCTop_spi_top_apb* vlSelf);
void VysyxSoCTop_ysyx_23060196_XBAR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0(VysyxSoCTop_ysyx_23060196_XBAR* vlSelf);
void VysyxSoCTop_raminfr___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(VysyxSoCTop_raminfr* vlSelf);
void VysyxSoCTop_raminfr___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(VysyxSoCTop_raminfr* vlSelf);
void VysyxSoCTop_Queue1_AXI4BundleW___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q__0(VysyxSoCTop_Queue1_AXI4BundleW* vlSelf);
void VysyxSoCTop_mem_2048x32___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext__0(VysyxSoCTop_mem_2048x32* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_ram_2x3___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext__0(VysyxSoCTop_ram_2x3* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31__0(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_AXI4ToAPB___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi42apb__0(VysyxSoCTop_AXI4ToAPB* vlSelf);
void VysyxSoCTop_Queue2_UInt3___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0(VysyxSoCTop_Queue2_UInt3* vlSelf);
void VysyxSoCTop_Queue1_AXI4BundleAR___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q__0(VysyxSoCTop_Queue1_AXI4BundleAR* vlSelf);
void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__1(VysyxSoCTop_ysyx_23060196_EXU* vlSelf);
void VysyxSoCTop_Queue1_AXI4BundleAW___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__0(VysyxSoCTop_Queue1_AXI4BundleAW* vlSelf);
void VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0(VysyxSoCTop_ysyx_23060196_WB* vlSelf);
void VysyxSoCTop_ysyx_23060196_PC___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc__0(VysyxSoCTop_ysyx_23060196_PC* vlSelf);
void VysyxSoCTop_uart_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__0(VysyxSoCTop_uart_top_apb* vlSelf);
void VysyxSoCTop_NonSyncResetSynchronizerPrimitiveShiftReg_d10___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain__0(VysyxSoCTop_NonSyncResetSynchronizerPrimitiveShiftReg_d10* vlSelf);
void VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__0(VysyxSoCTop_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCTop_gpio_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__0(VysyxSoCTop_gpio_top_apb* vlSelf);
void VysyxSoCTop_AXI4UserYanker___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__0(VysyxSoCTop_AXI4UserYanker* vlSelf);
void VysyxSoCTop_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__1(VysyxSoCTop_AXI4Xbar_1* vlSelf);
void VysyxSoCTop_ysyx_23060196_XBAR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__1(VysyxSoCTop_ysyx_23060196_XBAR* vlSelf);
void VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__1(VysyxSoCTop_ysyx_23060196_WB* vlSelf);
void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1(VysyxSoCTop_Queue1_BundleMap* vlSelf);
void VysyxSoCTop_AXI4RAM___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__1(VysyxSoCTop_AXI4RAM* vlSelf);
void VysyxSoCTop_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__1(VysyxSoCTop_ysyx_23060196_CSR* vlSelf);
void VysyxSoCTop_ysyx_23060196_PC___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc__1(VysyxSoCTop_ysyx_23060196_PC* vlSelf);
void VysyxSoCTop_bitrev___nba_sequent__TOP__ysyxSoCTop__dut__bitrev__0(VysyxSoCTop_bitrev* vlSelf);
void VysyxSoCTop_flash___nba_sequent__TOP__ysyxSoCTop__dut__flash__0(VysyxSoCTop_flash* vlSelf);
void VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__0(VysyxSoCTop_psram* vlSelf);
void VysyxSoCTop_psram_cmd___nba_sequent__TOP__ysyxSoCTop__dut__psram__psram_cmd_i__0(VysyxSoCTop_psram_cmd* vlSelf);
void VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__1(VysyxSoCTop_psram* vlSelf);
void VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__2(VysyxSoCTop_psram* vlSelf);
void VysyxSoCTop_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCTop_sdram_axi_core__S64* vlSelf);
void VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0(VysyxSoCTop_uart_regs* vlSelf);
void VysyxSoCTop_spi_clgen___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__0(VysyxSoCTop_spi_clgen* vlSelf);
void VysyxSoCTop_vga_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lvga__mvga__1(VysyxSoCTop_vga_top_apb* vlSelf);
void VysyxSoCTop_spi_shift___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCTop_spi_shift* vlSelf);
void VysyxSoCTop_PSRAM_QPI___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI__0(VysyxSoCTop_PSRAM_QPI* vlSelf);
void VysyxSoCTop_spi_top___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__0(VysyxSoCTop_spi_top* vlSelf);
void VysyxSoCTop_PSRAM_READER___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__1(VysyxSoCTop_PSRAM_READER* vlSelf);
void VysyxSoCTop_PSRAM_WRITER___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__0(VysyxSoCTop_PSRAM_WRITER* vlSelf);
void VysyxSoCTop_uart_receiver___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__0(VysyxSoCTop_uart_receiver* vlSelf);
void VysyxSoCTop_uart_transmitter___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__0(VysyxSoCTop_uart_transmitter* vlSelf);
void VysyxSoCTop_uart_rfifo__Fb___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCTop_uart_rfifo__Fb* vlSelf);
void VysyxSoCTop_uart_tfifo___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCTop_uart_tfifo* vlSelf);
void VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__1(VysyxSoCTop_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCTop_uart_sync_flops__Iz1___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops__0(VysyxSoCTop_uart_sync_flops__Iz1* vlSelf);
void VysyxSoCTop_spi_shift___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__1(VysyxSoCTop_spi_shift* vlSelf);
void VysyxSoCTop_spi_clgen___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__1(VysyxSoCTop_spi_clgen* vlSelf);
void VysyxSoCTop_uart_receiver___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__1(VysyxSoCTop_uart_receiver* vlSelf);
void VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__1(VysyxSoCTop_uart_regs* vlSelf);
void VysyxSoCTop_uart_transmitter___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__1(VysyxSoCTop_uart_transmitter* vlSelf);
void VysyxSoCTop_spi_top___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__1(VysyxSoCTop_spi_top* vlSelf);
void VysyxSoCTop_uart_tfifo___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__1(VysyxSoCTop_uart_tfifo* vlSelf);
void VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__2(VysyxSoCTop_uart_regs* vlSelf);
void VysyxSoCTop_spi_shift___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__2(VysyxSoCTop_spi_shift* vlSelf);
void VysyxSoCTop_uart_receiver___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__2(VysyxSoCTop_uart_receiver* vlSelf);
void VysyxSoCTop_uart_transmitter___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__2(VysyxSoCTop_uart_transmitter* vlSelf);
void VysyxSoCTop_spi_top___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__2(VysyxSoCTop_spi_top* vlSelf);
void VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__3(VysyxSoCTop_uart_regs* vlSelf);
void VysyxSoCTop_ysyxSoCFull___nba_sequent__TOP__ysyxSoCTop__dut__0(VysyxSoCTop_ysyxSoCFull* vlSelf);
void VysyxSoCTop_sdram___nba_sequent__TOP__ysyxSoCTop__dut__sdram__0(VysyxSoCTop_sdram* vlSelf);
void VysyxSoCTop_ysyx_23060196_ARB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__0(VysyxSoCTop_ysyx_23060196_ARB* vlSelf);
void VysyxSoCTop_flash_cmd___nba_sequent__TOP__ysyxSoCTop__dut__flash__flash_cmd_i__0(VysyxSoCTop_flash_cmd* vlSelf);
void VysyxSoCTop_flash___nba_sequent__TOP__ysyxSoCTop__dut__flash__1(VysyxSoCTop_flash* vlSelf);
void VysyxSoCTop_bitrev___nba_sequent__TOP__ysyxSoCTop__dut__bitrev__1(VysyxSoCTop_bitrev* vlSelf);
void VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__3(VysyxSoCTop_psram* vlSelf);
void VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__4(VysyxSoCTop_psram* vlSelf);
void VysyxSoCTop_vga_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0(VysyxSoCTop_vga_top_apb* vlSelf);
void VysyxSoCTop_PSRAM_QPI___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI__0(VysyxSoCTop_PSRAM_QPI* vlSelf);
void VysyxSoCTop_uart_rfifo__Fb___nba_comb__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCTop_uart_rfifo__Fb* vlSelf);
void VysyxSoCTop_raminfr___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__1(VysyxSoCTop_raminfr* vlSelf);
void VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__1(VysyxSoCTop_ysyx_23060196_IFU* vlSelf);
void VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__2(VysyxSoCTop_ysyx_23060196_LSU* vlSelf);
void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__2(VysyxSoCTop_ysyx_23060196_EXU* vlSelf);
void VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__3(VysyxSoCTop_ysyx_23060196_LSU* vlSelf);
void VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__2(VysyxSoCTop_ysyx_23060196_WB* vlSelf);
void VysyxSoCTop_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__3(VysyxSoCTop_ysyx_23060196_IDU* vlSelf);
void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__3(VysyxSoCTop_ysyx_23060196_EXU* vlSelf);
void VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__2(VysyxSoCTop_ysyx_23060196_IFU* vlSelf);
void VysyxSoCTop_ysyx_23060196_RegisterFile___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__register__1(VysyxSoCTop_ysyx_23060196_RegisterFile* vlSelf);
void VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__4(VysyxSoCTop_ysyx_23060196_LSU* vlSelf);
void VysyxSoCTop_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__4(VysyxSoCTop_ysyx_23060196_IDU* vlSelf);
void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__4(VysyxSoCTop_ysyx_23060196_EXU* vlSelf);
void VysyxSoCTop_ysyx_23060196_Alu___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu__0(VysyxSoCTop_ysyx_23060196_Alu* vlSelf);
void VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__5(VysyxSoCTop_ysyx_23060196_LSU* vlSelf);
void VysyxSoCTop_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__1(VysyxSoCTop_sdram_axi_core__S64* vlSelf);
void VysyxSoCTop_ysyxSoCFull___nba_comb__TOP__ysyxSoCTop__dut__0(VysyxSoCTop_ysyxSoCFull* vlSelf);
void VysyxSoCTop_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__0(VysyxSoCTop_ysyx_23060196_ARB* vlSelf);
void VysyxSoCTop_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q__0(VysyxSoCTop_Queue1_AXI4BundleW* vlSelf);
void VysyxSoCTop_ysyx_23060196_XBAR___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0(VysyxSoCTop_ysyx_23060196_XBAR* vlSelf);
void VysyxSoCTop_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__0(VysyxSoCTop_Queue1_AXI4BundleAW* vlSelf);
void VysyxSoCTop_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q__0(VysyxSoCTop_Queue1_AXI4BundleAR* vlSelf);
void VysyxSoCTop_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q__1(VysyxSoCTop_Queue1_AXI4BundleW* vlSelf);
void VysyxSoCTop_AXI4Fragmenter___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__0(VysyxSoCTop_AXI4Fragmenter* vlSelf);
void VysyxSoCTop_AXI4UserYanker___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4yank__0(VysyxSoCTop_AXI4UserYanker* vlSelf);
void VysyxSoCTop_AXI4Xbar_1___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0(VysyxSoCTop_AXI4Xbar_1* vlSelf);
void VysyxSoCTop_AXI4MROM___nba_comb__TOP__ysyxSoCTop__dut__asic__lmrom__0(VysyxSoCTop_AXI4MROM* vlSelf);
void VysyxSoCTop_Queue2_UInt3___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0(VysyxSoCTop_Queue2_UInt3* vlSelf);
void VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__0(VysyxSoCTop_AXI4ToAPB* vlSelf);
void VysyxSoCTop_MROMHelper___nba_comb__TOP__ysyxSoCTop__dut__asic__lmrom__mrom__0(VysyxSoCTop_MROMHelper* vlSelf);
void VysyxSoCTop_AXI4Xbar_1___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__1(VysyxSoCTop_AXI4Xbar_1* vlSelf);
void VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__1(VysyxSoCTop_AXI4ToAPB* vlSelf);
void VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__0(VysyxSoCTop_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCTop_uart_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__luart__muart__0(VysyxSoCTop_uart_top_apb* vlSelf);
void VysyxSoCTop_APBFanout___nba_comb__TOP__ysyxSoCTop__dut__asic__apbxbar__0(VysyxSoCTop_APBFanout* vlSelf);
void VysyxSoCTop_spi_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0(VysyxSoCTop_spi_top_apb* vlSelf);
void VysyxSoCTop_gpio_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__0(VysyxSoCTop_gpio_top_apb* vlSelf);
void VysyxSoCTop_ps2_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2__0(VysyxSoCTop_ps2_top_apb* vlSelf);
void VysyxSoCTop_vga_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lvga__mvga__1(VysyxSoCTop_vga_top_apb* vlSelf);
void VysyxSoCTop_sdram_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__0(VysyxSoCTop_sdram_top_apb* vlSelf);
void VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__1(VysyxSoCTop_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCTop_APBFanout___nba_comb__TOP__ysyxSoCTop__dut__asic__apbxbar__1(VysyxSoCTop_APBFanout* vlSelf);
void VysyxSoCTop_spi_top___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__0(VysyxSoCTop_spi_top* vlSelf);
void VysyxSoCTop_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCTop_sdram_axi_core__S64* vlSelf);
void VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__2(VysyxSoCTop_AXI4ToAPB* vlSelf);
void VysyxSoCTop_flash___nba_sequent__TOP__ysyxSoCTop__dut__flash__2(VysyxSoCTop_flash* vlSelf);
void VysyxSoCTop_bitrev___nba_sequent__TOP__ysyxSoCTop__dut__bitrev__2(VysyxSoCTop_bitrev* vlSelf);
void VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__5(VysyxSoCTop_psram* vlSelf);
void VysyxSoCTop_uart_regs___nba_comb__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0(VysyxSoCTop_uart_regs* vlSelf);
void VysyxSoCTop_PSRAM_WRITER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__0(VysyxSoCTop_PSRAM_WRITER* vlSelf);
void VysyxSoCTop_spi_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__1(VysyxSoCTop_spi_top_apb* vlSelf);
void VysyxSoCTop_spi_top___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__1(VysyxSoCTop_spi_top* vlSelf);
void VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__2(VysyxSoCTop_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCTop_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__1(VysyxSoCTop_sdram_axi_core__S64* vlSelf);
void VysyxSoCTop_APBFanout___nba_comb__TOP__ysyxSoCTop__dut__asic__apbxbar__2(VysyxSoCTop_APBFanout* vlSelf);
void VysyxSoCTop_PSRAM_READER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0(VysyxSoCTop_PSRAM_READER* vlSelf);
void VysyxSoCTop_PSRAM_WRITER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__1(VysyxSoCTop_PSRAM_WRITER* vlSelf);
void VysyxSoCTop_psram_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__0(VysyxSoCTop_psram_top_apb* vlSelf);
void VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__3(VysyxSoCTop_AXI4ToAPB* vlSelf);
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
void VysyxSoCTop_ysyxSoCFull___nba_comb__TOP__ysyxSoCTop__dut__1(VysyxSoCTop_ysyxSoCFull* vlSelf);
void VysyxSoCTop_ysyxSoCFull___nba_sequent__TOP__ysyxSoCTop__dut__1(VysyxSoCTop_ysyxSoCFull* vlSelf);
void VysyxSoCTop_spi_shift___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__3(VysyxSoCTop_spi_shift* vlSelf);
void VysyxSoCTop_psram___nba_comb__TOP__ysyxSoCTop__dut__psram__0(VysyxSoCTop_psram* vlSelf);
void VysyxSoCTop_psram_cmd___nba_comb__TOP__ysyxSoCTop__dut__psram__psram_cmd_i__0(VysyxSoCTop_psram_cmd* vlSelf);
void VysyxSoCTop_psram___nba_comb__TOP__ysyxSoCTop__dut__psram__1(VysyxSoCTop_psram* vlSelf);
void VysyxSoCTop_psram___nba_comb__TOP__ysyxSoCTop__dut__psram__2(VysyxSoCTop_psram* vlSelf);
void VysyxSoCTop_ysyxSoCFull___nba_comb__TOP__ysyxSoCTop__dut__2(VysyxSoCTop_ysyxSoCFull* vlSelf);

void VysyxSoCTop___024root___eval_nba(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(0xaU)) {
        VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu));
    }
    if (vlSelf->__VnbaTriggered.at(8U)) {
        VysyxSoCTop_ps2_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2));
        vlSelf->__Vm_traceActivity[2U] = 1U;
        VysyxSoCTop_ysyx_23060196_cpu___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu));
        VysyxSoCTop_ysyx_23060196_RegisterFile___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__register__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register));
        VysyxSoCTop_ysyx_23060196_CLINT___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint));
        VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu));
        VysyxSoCTop_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr));
        VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu));
        VysyxSoCTop_vga_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga));
        VysyxSoCTop_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag));
        VysyxSoCTop_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu));
        VysyxSoCTop_PSRAM_READER___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR));
        VysyxSoCTop_AXI4RAM___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram));
        VysyxSoCTop_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1));
        VysyxSoCTop_sdram_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram));
        VysyxSoCTop_AXI4MROM___nba_sequent__TOP__ysyxSoCTop__dut__asic__lmrom__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom));
        VysyxSoCTop_spi_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi));
        VysyxSoCTop_ysyx_23060196_XBAR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar));
        VysyxSoCTop_raminfr___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo));
        VysyxSoCTop_raminfr___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo));
        VysyxSoCTop_Queue1_AXI4BundleW___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q));
        VysyxSoCTop_mem_2048x32___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15));
        VysyxSoCTop_ram_2x3___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31));
        VysyxSoCTop_AXI4ToAPB___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi42apb__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb));
        VysyxSoCTop_Queue2_UInt3___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0));
        VysyxSoCTop_Queue1_AXI4BundleAR___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q));
        VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu));
        VysyxSoCTop_Queue1_AXI4BundleAW___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1));
        VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module));
        VysyxSoCTop_ysyx_23060196_PC___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc));
        VysyxSoCTop_uart_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart));
        VysyxSoCTop_NonSyncResetSynchronizerPrimitiveShiftReg_d10___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain));
        VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0));
        VysyxSoCTop_gpio_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio));
        VysyxSoCTop_AXI4UserYanker___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank));
        VysyxSoCTop___024root___nba_sequent__TOP__0(vlSelf);
        VysyxSoCTop_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1));
        VysyxSoCTop_ysyx_23060196_XBAR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar));
        VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17));
        VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16));
        VysyxSoCTop_AXI4RAM___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram));
        VysyxSoCTop_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr));
        VysyxSoCTop_ysyx_23060196_PC___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc));
    }
    if (vlSelf->__VnbaTriggered.at(5U)) {
        VysyxSoCTop_bitrev___nba_sequent__TOP__ysyxSoCTop__dut__bitrev__0((&vlSymsp->TOP__ysyxSoCTop__dut__bitrev));
    }
    if (vlSelf->__VnbaTriggered.at(4U)) {
        VysyxSoCTop_flash___nba_sequent__TOP__ysyxSoCTop__dut__flash__0((&vlSymsp->TOP__ysyxSoCTop__dut__flash));
    }
    if (vlSelf->__VnbaTriggered.at(1U)) {
        VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__0((&vlSymsp->TOP__ysyxSoCTop__dut__psram));
        vlSelf->__Vm_traceActivity[3U] = 1U;
        VysyxSoCTop_psram_cmd___nba_sequent__TOP__ysyxSoCTop__dut__psram__psram_cmd_i__0((&vlSymsp->TOP__ysyxSoCTop__dut__psram__psram_cmd_i));
        VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__1((&vlSymsp->TOP__ysyxSoCTop__dut__psram));
    }
    if (vlSelf->__VnbaTriggered.at(2U)) {
        VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__2((&vlSymsp->TOP__ysyxSoCTop__dut__psram));
    }
    if (vlSelf->__VnbaTriggered.at(9U)) {
        VysyxSoCTop_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl));
        vlSelf->__Vm_traceActivity[4U] = 1U;
        VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs));
        VysyxSoCTop_spi_clgen___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen));
        VysyxSoCTop_vga_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lvga__mvga__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga));
        VysyxSoCTop_spi_shift___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift));
        VysyxSoCTop_PSRAM_QPI___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI));
        VysyxSoCTop_spi_top___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top));
        VysyxSoCTop_PSRAM_READER___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR));
        VysyxSoCTop_PSRAM_WRITER___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW));
        VysyxSoCTop_uart_receiver___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver));
        VysyxSoCTop_uart_transmitter___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter));
        VysyxSoCTop_uart_rfifo__Fb___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx));
        VysyxSoCTop_uart_tfifo___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx));
        VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0));
        VysyxSoCTop_uart_sync_flops__Iz1___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops));
        VysyxSoCTop___024root___nba_sequent__TOP__1(vlSelf);
        VysyxSoCTop_spi_shift___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift));
        VysyxSoCTop_spi_clgen___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen));
        VysyxSoCTop_uart_receiver___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver));
        VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs));
        VysyxSoCTop_uart_transmitter___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter));
        VysyxSoCTop_spi_top___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top));
        VysyxSoCTop_uart_tfifo___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx));
        VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs));
        VysyxSoCTop_spi_shift___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift));
        VysyxSoCTop_uart_receiver___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver));
        VysyxSoCTop_uart_transmitter___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter));
        VysyxSoCTop_spi_top___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top));
        VysyxSoCTop___024root___nba_sequent__TOP__2(vlSelf);
        VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__3((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs));
        VysyxSoCTop_ysyxSoCFull___nba_sequent__TOP__ysyxSoCTop__dut__0((&vlSymsp->TOP__ysyxSoCTop__dut));
    }
    if (vlSelf->__VnbaTriggered.at(3U)) {
        VysyxSoCTop_sdram___nba_sequent__TOP__ysyxSoCTop__dut__sdram__0((&vlSymsp->TOP__ysyxSoCTop__dut__sdram));
        vlSelf->__Vm_traceActivity[5U] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(0xbU)) {
        VysyxSoCTop_ysyx_23060196_ARB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb));
    }
    if (vlSelf->__VnbaTriggered.at(7U)) {
        VysyxSoCTop_flash_cmd___nba_sequent__TOP__ysyxSoCTop__dut__flash__flash_cmd_i__0((&vlSymsp->TOP__ysyxSoCTop__dut__flash__flash_cmd_i));
        VysyxSoCTop_flash___nba_sequent__TOP__ysyxSoCTop__dut__flash__1((&vlSymsp->TOP__ysyxSoCTop__dut__flash));
    }
    if (vlSelf->__VnbaTriggered.at(6U)) {
        VysyxSoCTop_bitrev___nba_sequent__TOP__ysyxSoCTop__dut__bitrev__1((&vlSymsp->TOP__ysyxSoCTop__dut__bitrev));
    }
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__3((&vlSymsp->TOP__ysyxSoCTop__dut__psram));
    }
    if (vlSelf->__VnbaTriggered.at(1U)) {
        VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__4((&vlSymsp->TOP__ysyxSoCTop__dut__psram));
    }
    if ((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(9U))) {
        VysyxSoCTop___024root___nba_comb__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[6U] = 1U;
        VysyxSoCTop_vga_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga));
        VysyxSoCTop_PSRAM_QPI___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI));
        VysyxSoCTop_uart_rfifo__Fb___nba_comb__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx));
        VysyxSoCTop___024root___nba_comb__TOP__1(vlSelf);
    }
    if (vlSelf->__VnbaTriggered.at(8U)) {
        VysyxSoCTop_raminfr___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo));
        vlSelf->__Vm_traceActivity[7U] = 1U;
        VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu));
        VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu));
        VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu));
        VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__3((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu));
        VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module));
        VysyxSoCTop_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__3((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu));
        VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__3((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu));
        VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu));
        VysyxSoCTop_ysyx_23060196_RegisterFile___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__register__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register));
        VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__4((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu));
        VysyxSoCTop_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__4((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu));
        VysyxSoCTop_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCTop__dut__asic__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic));
        VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__4((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu));
        VysyxSoCTop_ysyx_23060196_Alu___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu));
        VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__5((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu));
    }
    if (vlSelf->__VnbaTriggered.at(9U)) {
        VysyxSoCTop_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl));
        vlSelf->__Vm_traceActivity[8U] = 1U;
    }
    if ((vlSelf->__VnbaTriggered.at(3U) | vlSelf->__VnbaTriggered.at(9U))) {
        VysyxSoCTop_ysyxSoCFull___nba_comb__TOP__ysyxSoCTop__dut__0((&vlSymsp->TOP__ysyxSoCTop__dut));
    }
    if ((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(0xbU))) {
        VysyxSoCTop_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb));
        vlSelf->__Vm_traceActivity[9U] = 1U;
        VysyxSoCTop_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q));
        VysyxSoCTop_ysyx_23060196_XBAR___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar));
        VysyxSoCTop_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1));
        VysyxSoCTop_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q));
        VysyxSoCTop_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q));
        VysyxSoCTop_AXI4Fragmenter___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag));
        VysyxSoCTop_AXI4UserYanker___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4yank__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank));
        VysyxSoCTop_AXI4Xbar_1___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1));
        VysyxSoCTop_AXI4MROM___nba_comb__TOP__ysyxSoCTop__dut__asic__lmrom__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom));
        VysyxSoCTop_Queue2_UInt3___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0));
        VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb));
        VysyxSoCTop_MROMHelper___nba_comb__TOP__ysyxSoCTop__dut__asic__lmrom__mrom__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom__mrom));
        VysyxSoCTop_AXI4Xbar_1___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1));
        VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb));
        VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0));
        VysyxSoCTop_uart_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__luart__muart__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart));
        VysyxSoCTop_APBFanout___nba_comb__TOP__ysyxSoCTop__dut__asic__apbxbar__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar));
        VysyxSoCTop_spi_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi));
        VysyxSoCTop_gpio_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio));
        VysyxSoCTop_ps2_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2));
        VysyxSoCTop_vga_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lvga__mvga__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga));
        VysyxSoCTop_sdram_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram));
        VysyxSoCTop_uart_top_apb___ico_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart));
        VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0));
        VysyxSoCTop_APBFanout___nba_comb__TOP__ysyxSoCTop__dut__asic__apbxbar__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar));
        VysyxSoCTop_spi_top___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top));
        VysyxSoCTop_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl));
        VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb));
    }
    if (vlSelf->__VnbaTriggered.at(4U)) {
        VysyxSoCTop_flash___nba_sequent__TOP__ysyxSoCTop__dut__flash__2((&vlSymsp->TOP__ysyxSoCTop__dut__flash));
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(5U)) {
        VysyxSoCTop_bitrev___nba_sequent__TOP__ysyxSoCTop__dut__bitrev__2((&vlSymsp->TOP__ysyxSoCTop__dut__bitrev));
        vlSelf->__Vm_traceActivity[0xbU] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(2U)) {
        VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__5((&vlSymsp->TOP__ysyxSoCTop__dut__psram));
        vlSelf->__Vm_traceActivity[0xcU] = 1U;
    }
    if (((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(9U)) 
         | vlSelf->__VnbaTriggered.at(0xbU))) {
        VysyxSoCTop_uart_regs___nba_comb__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs));
        vlSelf->__Vm_traceActivity[0xdU] = 1U;
        VysyxSoCTop_PSRAM_WRITER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW));
        VysyxSoCTop_spi_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi));
        VysyxSoCTop_spi_top___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top));
        VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0));
        VysyxSoCTop_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl));
        VysyxSoCTop_APBFanout___nba_comb__TOP__ysyxSoCTop__dut__asic__apbxbar__2((&vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar));
        VysyxSoCTop_PSRAM_READER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR));
        VysyxSoCTop_PSRAM_WRITER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__1((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW));
        VysyxSoCTop_psram_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__0((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram));
        VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__3((&vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb));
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
    if ((((vlSelf->__VnbaTriggered.at(4U) | vlSelf->__VnbaTriggered.at(6U)) 
          | vlSelf->__VnbaTriggered.at(7U)) | vlSelf->__VnbaTriggered.at(9U))) {
        VysyxSoCTop_ysyxSoCFull___nba_comb__TOP__ysyxSoCTop__dut__1((&vlSymsp->TOP__ysyxSoCTop__dut));
    }
    if (vlSelf->__VnbaTriggered.at(9U)) {
        VysyxSoCTop_ysyxSoCFull___nba_sequent__TOP__ysyxSoCTop__dut__1((&vlSymsp->TOP__ysyxSoCTop__dut));
        VysyxSoCTop_spi_shift___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__3((&vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift));
    }
    if ((vlSelf->__VnbaTriggered.at(1U) | vlSelf->__VnbaTriggered.at(2U))) {
        VysyxSoCTop_psram___nba_comb__TOP__ysyxSoCTop__dut__psram__0((&vlSymsp->TOP__ysyxSoCTop__dut__psram));
    }
    if (((((vlSelf->__VnbaTriggered.at(0U) | vlSelf->__VnbaTriggered.at(1U)) 
           | vlSelf->__VnbaTriggered.at(8U)) | vlSelf->__VnbaTriggered.at(9U)) 
         | vlSelf->__VnbaTriggered.at(0xbU))) {
        VysyxSoCTop_psram_cmd___nba_comb__TOP__ysyxSoCTop__dut__psram__psram_cmd_i__0((&vlSymsp->TOP__ysyxSoCTop__dut__psram__psram_cmd_i));
    }
    if ((((vlSelf->__VnbaTriggered.at(2U) | vlSelf->__VnbaTriggered.at(8U)) 
          | vlSelf->__VnbaTriggered.at(9U)) | vlSelf->__VnbaTriggered.at(0xbU))) {
        VysyxSoCTop_psram___nba_comb__TOP__ysyxSoCTop__dut__psram__1((&vlSymsp->TOP__ysyxSoCTop__dut__psram));
    }
    if (((((vlSelf->__VnbaTriggered.at(1U) | vlSelf->__VnbaTriggered.at(2U)) 
           | vlSelf->__VnbaTriggered.at(8U)) | vlSelf->__VnbaTriggered.at(9U)) 
         | vlSelf->__VnbaTriggered.at(0xbU))) {
        VysyxSoCTop_psram___nba_comb__TOP__ysyxSoCTop__dut__psram__2((&vlSymsp->TOP__ysyxSoCTop__dut__psram));
        VysyxSoCTop_ysyxSoCFull___nba_comb__TOP__ysyxSoCTop__dut__2((&vlSymsp->TOP__ysyxSoCTop__dut));
    }
}
