// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop___024root.h"

VL_ATTR_COLD void VysyxSoCTop___024root___eval_final(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___eval_final\n"); );
}

VL_ATTR_COLD void VysyxSoCTop___024root___eval_triggers__stl(VysyxSoCTop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCTop___024root___dump_triggers__stl(VysyxSoCTop___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void VysyxSoCTop___024root___eval_stl(VysyxSoCTop___024root* vlSelf);

VL_ATTR_COLD void VysyxSoCTop___024root___eval_settle(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___eval_settle\n"); );
    // Init
    CData/*0:0*/ __VstlContinue;
    // Body
    vlSelf->__VstlIterCount = 0U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        __VstlContinue = 0U;
        VysyxSoCTop___024root___eval_triggers__stl(vlSelf);
        if (vlSelf->__VstlTriggered.any()) {
            __VstlContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VstlIterCount))) {
#ifdef VL_DEBUG
                VysyxSoCTop___024root___dump_triggers__stl(vlSelf);
#endif
                VL_FATAL_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 4677, "", "Settle region did not converge.");
            }
            vlSelf->__VstlIterCount = ((IData)(1U) 
                                       + vlSelf->__VstlIterCount);
            VysyxSoCTop___024root___eval_stl(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCTop___024root___dump_triggers__stl(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VstlTriggered.at(0U)) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCTop___024root___dump_triggers__ico(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VicoTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VicoTriggered.at(0U)) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCTop___024root___dump_triggers__act(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VactTriggered.at(0U)) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(negedge ysyxSoCTop.dut.asic.lpsram.mpsram.u0.sck)\n");
    }
    if (vlSelf->__VactTriggered.at(1U)) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge ysyxSoCTop.dut.asic.lpsram.mpsram.u0.sck)\n");
    }
    if (vlSelf->__VactTriggered.at(2U)) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(posedge ysyxSoCTop.dut.asic.lpsram.mpsram.u0.ce_n or posedge ysyxSoCTop.dut.asic.lpsram.mpsram.u0.sck)\n");
    }
    if (vlSelf->__VactTriggered.at(3U)) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(negedge clock)\n");
    }
    if (vlSelf->__VactTriggered.at(4U)) {
        VL_DBG_MSGF("         'act' region trigger index 4 is active: @(posedge ysyxSoCTop.dut.asic.lspi.mspi.u0_spi_top.clgen.clk_out or posedge ysyxSoCTop.dut.__Vcellinp__flash__ss)\n");
    }
    if (vlSelf->__VactTriggered.at(5U)) {
        VL_DBG_MSGF("         'act' region trigger index 5 is active: @(negedge ysyxSoCTop.dut.asic.lspi.mspi.u0_spi_top.clgen.clk_out or posedge ysyxSoCTop.dut.__Vcellinp__bitrev__ss)\n");
    }
    if (vlSelf->__VactTriggered.at(6U)) {
        VL_DBG_MSGF("         'act' region trigger index 6 is active: @(posedge ysyxSoCTop.dut.asic.lspi.mspi.u0_spi_top.clgen.clk_out or posedge ysyxSoCTop.dut.__Vcellinp__bitrev__ss)\n");
    }
    if (vlSelf->__VactTriggered.at(7U)) {
        VL_DBG_MSGF("         'act' region trigger index 7 is active: @(posedge ysyxSoCTop.dut.asic.lspi.mspi.u0_spi_top.clgen.clk_out)\n");
    }
    if (vlSelf->__VactTriggered.at(8U)) {
        VL_DBG_MSGF("         'act' region trigger index 8 is active: @(posedge clock)\n");
    }
    if (vlSelf->__VactTriggered.at(9U)) {
        VL_DBG_MSGF("         'act' region trigger index 9 is active: @(posedge clock or posedge reset)\n");
    }
    if (vlSelf->__VactTriggered.at(0xaU)) {
        VL_DBG_MSGF("         'act' region trigger index 10 is active: @(posedge ysyxSoCTop.dut.asic.cpu.cpu.exu.ebreak)\n");
    }
    if (vlSelf->__VactTriggered.at(0xbU)) {
        VL_DBG_MSGF("         'act' region trigger index 11 is active: @(negedge ysyxSoCTop.dut.asic.__Vcellinp__cpu__reset or posedge clock)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCTop___024root___dump_triggers__nba(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(negedge ysyxSoCTop.dut.asic.lpsram.mpsram.u0.sck)\n");
    }
    if (vlSelf->__VnbaTriggered.at(1U)) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge ysyxSoCTop.dut.asic.lpsram.mpsram.u0.sck)\n");
    }
    if (vlSelf->__VnbaTriggered.at(2U)) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(posedge ysyxSoCTop.dut.asic.lpsram.mpsram.u0.ce_n or posedge ysyxSoCTop.dut.asic.lpsram.mpsram.u0.sck)\n");
    }
    if (vlSelf->__VnbaTriggered.at(3U)) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(negedge clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(4U)) {
        VL_DBG_MSGF("         'nba' region trigger index 4 is active: @(posedge ysyxSoCTop.dut.asic.lspi.mspi.u0_spi_top.clgen.clk_out or posedge ysyxSoCTop.dut.__Vcellinp__flash__ss)\n");
    }
    if (vlSelf->__VnbaTriggered.at(5U)) {
        VL_DBG_MSGF("         'nba' region trigger index 5 is active: @(negedge ysyxSoCTop.dut.asic.lspi.mspi.u0_spi_top.clgen.clk_out or posedge ysyxSoCTop.dut.__Vcellinp__bitrev__ss)\n");
    }
    if (vlSelf->__VnbaTriggered.at(6U)) {
        VL_DBG_MSGF("         'nba' region trigger index 6 is active: @(posedge ysyxSoCTop.dut.asic.lspi.mspi.u0_spi_top.clgen.clk_out or posedge ysyxSoCTop.dut.__Vcellinp__bitrev__ss)\n");
    }
    if (vlSelf->__VnbaTriggered.at(7U)) {
        VL_DBG_MSGF("         'nba' region trigger index 7 is active: @(posedge ysyxSoCTop.dut.asic.lspi.mspi.u0_spi_top.clgen.clk_out)\n");
    }
    if (vlSelf->__VnbaTriggered.at(8U)) {
        VL_DBG_MSGF("         'nba' region trigger index 8 is active: @(posedge clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(9U)) {
        VL_DBG_MSGF("         'nba' region trigger index 9 is active: @(posedge clock or posedge reset)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0xaU)) {
        VL_DBG_MSGF("         'nba' region trigger index 10 is active: @(posedge ysyxSoCTop.dut.asic.cpu.cpu.exu.ebreak)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0xbU)) {
        VL_DBG_MSGF("         'nba' region trigger index 11 is active: @(negedge ysyxSoCTop.dut.asic.__Vcellinp__cpu__reset or posedge clock)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VysyxSoCTop___024root___ctor_var_reset(VysyxSoCTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clock = VL_RAND_RESET_I(1);
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->externalPins_gpio_seg0_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_seg1_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_seg2_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_seg3_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_seg4_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_seg5_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_seg6_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_seg7_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_button = VL_RAND_RESET_I(16);
    vlSelf->externalPins_gpio_led = VL_RAND_RESET_I(16);
    vlSelf->externalPins_uart_rx_in = VL_RAND_RESET_I(1);
    vlSelf->externalPins_uart_tx_out = VL_RAND_RESET_I(1);
    vlSelf->vga_r = VL_RAND_RESET_I(8);
    vlSelf->vga_g = VL_RAND_RESET_I(8);
    vlSelf->vga_b = VL_RAND_RESET_I(8);
    vlSelf->vga_hsync = VL_RAND_RESET_I(1);
    vlSelf->vga_vsync = VL_RAND_RESET_I(1);
    vlSelf->vga_valid = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0____PVT__sck = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0____PVT__ce_n = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigrprev__TOP__clock = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_out = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut____Vcellinp__flash__ss = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut____Vcellinp__bitrev__ss = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigrprev__TOP__reset = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu____PVT__ebreak = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigrprev__TOP__ysyxSoCTop__dut__asic____Vcellinp__cpu__reset = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 14; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
