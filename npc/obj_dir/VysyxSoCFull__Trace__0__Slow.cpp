// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VysyxSoCFull__Syms.h"


VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBus(c+1157,"externalPins_gpio_out", false,-1, 15,0);
    tracep->declBus(c+1158,"externalPins_gpio_in", false,-1, 15,0);
    tracep->declBus(c+1159,"externalPins_gpio_seg_0", false,-1, 7,0);
    tracep->declBus(c+1160,"externalPins_gpio_seg_1", false,-1, 7,0);
    tracep->declBus(c+1161,"externalPins_gpio_seg_2", false,-1, 7,0);
    tracep->declBus(c+1162,"externalPins_gpio_seg_3", false,-1, 7,0);
    tracep->declBus(c+1163,"externalPins_gpio_seg_4", false,-1, 7,0);
    tracep->declBus(c+1164,"externalPins_gpio_seg_5", false,-1, 7,0);
    tracep->declBus(c+1165,"externalPins_gpio_seg_6", false,-1, 7,0);
    tracep->declBus(c+1166,"externalPins_gpio_seg_7", false,-1, 7,0);
    tracep->declBit(c+1167,"externalPins_ps2_clk", false,-1);
    tracep->declBit(c+1168,"externalPins_ps2_data", false,-1);
    tracep->declBus(c+1169,"externalPins_vga_r", false,-1, 7,0);
    tracep->declBus(c+1170,"externalPins_vga_g", false,-1, 7,0);
    tracep->declBus(c+1171,"externalPins_vga_b", false,-1, 7,0);
    tracep->declBit(c+1172,"externalPins_vga_hsync", false,-1);
    tracep->declBit(c+1173,"externalPins_vga_vsync", false,-1);
    tracep->declBit(c+1174,"externalPins_vga_valid", false,-1);
    tracep->declBit(c+1175,"externalPins_uart_rx", false,-1);
    tracep->declBit(c+1176,"externalPins_uart_tx", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBus(c+1212,"externalPins_gpio_out", false,-1, 15,0);
    tracep->declBus(c+1158,"externalPins_gpio_in", false,-1, 15,0);
    tracep->declBus(c+1213,"externalPins_gpio_seg_0", false,-1, 7,0);
    tracep->declBus(c+1214,"externalPins_gpio_seg_1", false,-1, 7,0);
    tracep->declBus(c+1215,"externalPins_gpio_seg_2", false,-1, 7,0);
    tracep->declBus(c+1216,"externalPins_gpio_seg_3", false,-1, 7,0);
    tracep->declBus(c+1217,"externalPins_gpio_seg_4", false,-1, 7,0);
    tracep->declBus(c+1218,"externalPins_gpio_seg_5", false,-1, 7,0);
    tracep->declBus(c+1219,"externalPins_gpio_seg_6", false,-1, 7,0);
    tracep->declBus(c+1220,"externalPins_gpio_seg_7", false,-1, 7,0);
    tracep->declBit(c+1167,"externalPins_ps2_clk", false,-1);
    tracep->declBit(c+1168,"externalPins_ps2_data", false,-1);
    tracep->declBus(c+1221,"externalPins_vga_r", false,-1, 7,0);
    tracep->declBus(c+1222,"externalPins_vga_g", false,-1, 7,0);
    tracep->declBus(c+1223,"externalPins_vga_b", false,-1, 7,0);
    tracep->declBit(c+1224,"externalPins_vga_hsync", false,-1);
    tracep->declBit(c+1225,"externalPins_vga_vsync", false,-1);
    tracep->declBit(c+1226,"externalPins_vga_valid", false,-1);
    tracep->declBit(c+1175,"externalPins_uart_rx", false,-1);
    tracep->declBit(c+404,"externalPins_uart_tx", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__psram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__psram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1177,"sck", false,-1);
    tracep->declBit(c+1178,"ce_n", false,-1);
    tracep->declBus(c+1038,"dio", false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1179,"clk", false,-1);
    tracep->declBit(c+405,"cke", false,-1);
    tracep->declBit(c+406,"cs", false,-1);
    tracep->declBit(c+407,"ras", false,-1);
    tracep->declBit(c+408,"cas", false,-1);
    tracep->declBit(c+409,"we", false,-1);
    tracep->declBus(c+410,"a", false,-1, 12,0);
    tracep->declBus(c+411,"ba", false,-1, 1,0);
    tracep->declBus(c+412,"dqm", false,-1, 1,0);
    tracep->declBus(c+413,"dq", false,-1, 15,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+414,"sck", false,-1);
    tracep->declBit(c+415,"ss", false,-1);
    tracep->declBit(c+1180,"mosi", false,-1);
    tracep->declBit(c+1181,"miso", false,-1);
    tracep->declBit(c+415,"reset", false,-1);
    tracep->declBus(c+1029,"state", false,-1, 2,0);
    tracep->declBus(c+1030,"counter", false,-1, 7,0);
    tracep->declBus(c+1031,"cmd", false,-1, 7,0);
    tracep->declBus(c+1032,"addr", false,-1, 23,0);
    tracep->declBus(c+1182,"data", false,-1, 31,0);
    tracep->declBit(c+1033,"ren", false,-1);
    tracep->declBus(c+1183,"rdata", false,-1, 31,0);
    tracep->declBus(c+1184,"raddr", false,-1, 31,0);
    tracep->declBus(c+1185,"data_bswap", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__bitrev__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__bitrev__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+414,"sck", false,-1);
    tracep->declBit(c+1186,"ss", false,-1);
    tracep->declBit(c+1180,"mosi", false,-1);
    tracep->declBit(c+1187,"miso", false,-1);
    tracep->declBus(c+1034,"shift_reg", false,-1, 7,0);
    tracep->declBus(c+1035,"bit_count", false,-1, 2,0);
    tracep->declBit(c+1036,"ready", false,-1);
    tracep->declBus(c+1037,"reversed", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+414,"spi_sck", false,-1);
    tracep->declBus(c+416,"spi_ss", false,-1, 7,0);
    tracep->declBit(c+1180,"spi_mosi", false,-1);
    tracep->declBit(c+1188,"spi_miso", false,-1);
    tracep->declBit(c+1175,"uart_rx", false,-1);
    tracep->declBit(c+404,"uart_tx", false,-1);
    tracep->declBit(c+1177,"psram_sck", false,-1);
    tracep->declBit(c+1178,"psram_ce_n", false,-1);
    tracep->declBus(c+1038,"psram_dio", false,-1, 3,0);
    tracep->declBit(c+1179,"sdram_clk", false,-1);
    tracep->declBit(c+405,"sdram_cke", false,-1);
    tracep->declBit(c+406,"sdram_cs", false,-1);
    tracep->declBit(c+407,"sdram_ras", false,-1);
    tracep->declBit(c+408,"sdram_cas", false,-1);
    tracep->declBit(c+409,"sdram_we", false,-1);
    tracep->declBus(c+410,"sdram_a", false,-1, 12,0);
    tracep->declBus(c+411,"sdram_ba", false,-1, 1,0);
    tracep->declBus(c+412,"sdram_dqm", false,-1, 1,0);
    tracep->declBus(c+413,"sdram_dq", false,-1, 15,0);
    tracep->declBus(c+1212,"gpio_out", false,-1, 15,0);
    tracep->declBus(c+1158,"gpio_in", false,-1, 15,0);
    tracep->declBus(c+1213,"gpio_seg_0", false,-1, 7,0);
    tracep->declBus(c+1214,"gpio_seg_1", false,-1, 7,0);
    tracep->declBus(c+1215,"gpio_seg_2", false,-1, 7,0);
    tracep->declBus(c+1216,"gpio_seg_3", false,-1, 7,0);
    tracep->declBus(c+1217,"gpio_seg_4", false,-1, 7,0);
    tracep->declBus(c+1218,"gpio_seg_5", false,-1, 7,0);
    tracep->declBus(c+1219,"gpio_seg_6", false,-1, 7,0);
    tracep->declBus(c+1220,"gpio_seg_7", false,-1, 7,0);
    tracep->declBit(c+1167,"ps2_clk", false,-1);
    tracep->declBit(c+1168,"ps2_data", false,-1);
    tracep->declBus(c+1221,"vga_r", false,-1, 7,0);
    tracep->declBus(c+1222,"vga_g", false,-1, 7,0);
    tracep->declBus(c+1223,"vga_b", false,-1, 7,0);
    tracep->declBit(c+1224,"vga_hsync", false,-1);
    tracep->declBit(c+1225,"vga_vsync", false,-1);
    tracep->declBit(c+1226,"vga_valid", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbdelay_delayer__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbdelay_delayer__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBus(c+848,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+849,"in_psel", false,-1);
    tracep->declBit(c+7,"in_penable", false,-1);
    tracep->declBus(c+1227,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+850,"in_pwrite", false,-1);
    tracep->declBus(c+851,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1039,"in_pready", false,-1);
    tracep->declBus(c+1040,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+853,"in_pslverr", false,-1);
    tracep->declBus(c+848,"out_paddr", false,-1, 31,0);
    tracep->declBit(c+849,"out_psel", false,-1);
    tracep->declBit(c+7,"out_penable", false,-1);
    tracep->declBus(c+1227,"out_pprot", false,-1, 2,0);
    tracep->declBit(c+850,"out_pwrite", false,-1);
    tracep->declBus(c+851,"out_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"out_pstrb", false,-1, 3,0);
    tracep->declBit(c+1039,"out_pready", false,-1);
    tracep->declBus(c+1040,"out_prdata", false,-1, 31,0);
    tracep->declBit(c+853,"out_pslverr", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__flash_cmd_i__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__flash_cmd_i__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+414,"clock", false,-1);
    tracep->declBit(c+1033,"valid", false,-1);
    tracep->declBus(c+1031,"cmd", false,-1, 7,0);
    tracep->declBus(c+1184,"addr", false,-1, 31,0);
    tracep->declBus(c+1183,"data", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+8,"auto_anon_in_awready", false,-1);
    tracep->declBit(c+854,"auto_anon_in_awvalid", false,-1);
    tracep->declBus(c+855,"auto_anon_in_awid", false,-1, 3,0);
    tracep->declBus(c+856,"auto_anon_in_awaddr", false,-1, 31,0);
    tracep->declBus(c+857,"auto_anon_in_awlen", false,-1, 7,0);
    tracep->declBus(c+858,"auto_anon_in_awsize", false,-1, 2,0);
    tracep->declBus(c+859,"auto_anon_in_awburst", false,-1, 1,0);
    tracep->declBit(c+9,"auto_anon_in_wready", false,-1);
    tracep->declBit(c+860,"auto_anon_in_wvalid", false,-1);
    tracep->declBus(c+861,"auto_anon_in_wdata", false,-1, 31,0);
    tracep->declBus(c+862,"auto_anon_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+863,"auto_anon_in_wlast", false,-1);
    tracep->declBit(c+864,"auto_anon_in_bready", false,-1);
    tracep->declBit(c+1041,"auto_anon_in_bvalid", false,-1);
    tracep->declBus(c+1042,"auto_anon_in_bid", false,-1, 3,0);
    tracep->declBus(c+1043,"auto_anon_in_bresp", false,-1, 1,0);
    tracep->declBit(c+10,"auto_anon_in_arready", false,-1);
    tracep->declBit(c+865,"auto_anon_in_arvalid", false,-1);
    tracep->declBus(c+866,"auto_anon_in_arid", false,-1, 3,0);
    tracep->declBus(c+867,"auto_anon_in_araddr", false,-1, 31,0);
    tracep->declBus(c+868,"auto_anon_in_arlen", false,-1, 7,0);
    tracep->declBus(c+869,"auto_anon_in_arsize", false,-1, 2,0);
    tracep->declBus(c+870,"auto_anon_in_arburst", false,-1, 1,0);
    tracep->declBit(c+871,"auto_anon_in_rready", false,-1);
    tracep->declBit(c+1044,"auto_anon_in_rvalid", false,-1);
    tracep->declBus(c+1045,"auto_anon_in_rid", false,-1, 3,0);
    tracep->declBus(c+1046,"auto_anon_in_rdata", false,-1, 31,0);
    tracep->declBus(c+1047,"auto_anon_in_rresp", false,-1, 1,0);
    tracep->declBit(c+1048,"auto_anon_in_rlast", false,-1);
    tracep->declBit(c+8,"auto_anon_out_awready", false,-1);
    tracep->declBit(c+854,"auto_anon_out_awvalid", false,-1);
    tracep->declBus(c+855,"auto_anon_out_awid", false,-1, 3,0);
    tracep->declBus(c+856,"auto_anon_out_awaddr", false,-1, 31,0);
    tracep->declBus(c+857,"auto_anon_out_awlen", false,-1, 7,0);
    tracep->declBus(c+858,"auto_anon_out_awsize", false,-1, 2,0);
    tracep->declBus(c+859,"auto_anon_out_awburst", false,-1, 1,0);
    tracep->declBit(c+9,"auto_anon_out_wready", false,-1);
    tracep->declBit(c+860,"auto_anon_out_wvalid", false,-1);
    tracep->declBus(c+861,"auto_anon_out_wdata", false,-1, 31,0);
    tracep->declBus(c+862,"auto_anon_out_wstrb", false,-1, 3,0);
    tracep->declBit(c+863,"auto_anon_out_wlast", false,-1);
    tracep->declBit(c+864,"auto_anon_out_bready", false,-1);
    tracep->declBit(c+1041,"auto_anon_out_bvalid", false,-1);
    tracep->declBus(c+1042,"auto_anon_out_bid", false,-1, 3,0);
    tracep->declBus(c+1043,"auto_anon_out_bresp", false,-1, 1,0);
    tracep->declBit(c+10,"auto_anon_out_arready", false,-1);
    tracep->declBit(c+865,"auto_anon_out_arvalid", false,-1);
    tracep->declBus(c+866,"auto_anon_out_arid", false,-1, 3,0);
    tracep->declBus(c+867,"auto_anon_out_araddr", false,-1, 31,0);
    tracep->declBus(c+868,"auto_anon_out_arlen", false,-1, 7,0);
    tracep->declBus(c+869,"auto_anon_out_arsize", false,-1, 2,0);
    tracep->declBus(c+870,"auto_anon_out_arburst", false,-1, 1,0);
    tracep->declBit(c+871,"auto_anon_out_rready", false,-1);
    tracep->declBit(c+1044,"auto_anon_out_rvalid", false,-1);
    tracep->declBus(c+1045,"auto_anon_out_rid", false,-1, 3,0);
    tracep->declBus(c+1046,"auto_anon_out_rdata", false,-1, 31,0);
    tracep->declBus(c+1047,"auto_anon_out_rresp", false,-1, 1,0);
    tracep->declBit(c+1048,"auto_anon_out_rlast", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+1049,"auto_anon_in_awready", false,-1);
    tracep->declBit(c+872,"auto_anon_in_awvalid", false,-1);
    tracep->declBus(c+873,"auto_anon_in_awid", false,-1, 3,0);
    tracep->declBus(c+874,"auto_anon_in_awaddr", false,-1, 31,0);
    tracep->declBus(c+875,"auto_anon_in_awsize", false,-1, 2,0);
    tracep->declBit(c+1050,"auto_anon_in_wready", false,-1);
    tracep->declBit(c+876,"auto_anon_in_wvalid", false,-1);
    tracep->declBus(c+877,"auto_anon_in_wdata", false,-1, 31,0);
    tracep->declBus(c+878,"auto_anon_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+879,"auto_anon_in_wlast", false,-1);
    tracep->declBit(c+1051,"auto_anon_in_bready", false,-1);
    tracep->declBit(c+1052,"auto_anon_in_bvalid", false,-1);
    tracep->declBus(c+1042,"auto_anon_in_bid", false,-1, 3,0);
    tracep->declBus(c+1053,"auto_anon_in_bresp", false,-1, 1,0);
    tracep->declBit(c+1054,"auto_anon_in_arready", false,-1);
    tracep->declBit(c+880,"auto_anon_in_arvalid", false,-1);
    tracep->declBus(c+881,"auto_anon_in_arid", false,-1, 3,0);
    tracep->declBus(c+882,"auto_anon_in_araddr", false,-1, 31,0);
    tracep->declBus(c+883,"auto_anon_in_arsize", false,-1, 2,0);
    tracep->declBit(c+871,"auto_anon_in_rready", false,-1);
    tracep->declBit(c+1044,"auto_anon_in_rvalid", false,-1);
    tracep->declBus(c+1045,"auto_anon_in_rid", false,-1, 3,0);
    tracep->declBus(c+1046,"auto_anon_in_rdata", false,-1, 31,0);
    tracep->declBus(c+1047,"auto_anon_in_rresp", false,-1, 1,0);
    tracep->declBit(c+1055,"auto_anon_in_rlast", false,-1);
    tracep->declBit(c+1056,"auto_anon_out_2_awready", false,-1);
    tracep->declBit(c+884,"auto_anon_out_2_awvalid", false,-1);
    tracep->declBus(c+873,"auto_anon_out_2_awid", false,-1, 3,0);
    tracep->declBus(c+885,"auto_anon_out_2_awaddr", false,-1, 27,0);
    tracep->declBit(c+994,"auto_anon_out_2_wready", false,-1);
    tracep->declBit(c+886,"auto_anon_out_2_wvalid", false,-1);
    tracep->declBus(c+877,"auto_anon_out_2_wdata", false,-1, 31,0);
    tracep->declBus(c+878,"auto_anon_out_2_wstrb", false,-1, 3,0);
    tracep->declBit(c+1057,"auto_anon_out_2_bready", false,-1);
    tracep->declBit(c+11,"auto_anon_out_2_bvalid", false,-1);
    tracep->declBus(c+12,"auto_anon_out_2_bid", false,-1, 3,0);
    tracep->declBus(c+13,"auto_anon_out_2_bresp", false,-1, 1,0);
    tracep->declBit(c+1058,"auto_anon_out_2_arready", false,-1);
    tracep->declBit(c+887,"auto_anon_out_2_arvalid", false,-1);
    tracep->declBus(c+881,"auto_anon_out_2_arid", false,-1, 3,0);
    tracep->declBus(c+888,"auto_anon_out_2_araddr", false,-1, 27,0);
    tracep->declBit(c+1059,"auto_anon_out_2_rready", false,-1);
    tracep->declBit(c+14,"auto_anon_out_2_rvalid", false,-1);
    tracep->declBus(c+15,"auto_anon_out_2_rid", false,-1, 3,0);
    tracep->declBus(c+16,"auto_anon_out_2_rdata", false,-1, 31,0);
    tracep->declBus(c+17,"auto_anon_out_2_rresp", false,-1, 1,0);
    tracep->declBit(c+889,"auto_anon_out_1_awvalid", false,-1);
    tracep->declBit(c+890,"auto_anon_out_1_wvalid", false,-1);
    tracep->declBit(c+18,"auto_anon_out_1_arready", false,-1);
    tracep->declBit(c+891,"auto_anon_out_1_arvalid", false,-1);
    tracep->declBus(c+881,"auto_anon_out_1_arid", false,-1, 3,0);
    tracep->declBus(c+892,"auto_anon_out_1_araddr", false,-1, 29,0);
    tracep->declBit(c+1189,"auto_anon_out_1_rready", false,-1);
    tracep->declBit(c+19,"auto_anon_out_1_rvalid", false,-1);
    tracep->declBus(c+20,"auto_anon_out_1_rid", false,-1, 3,0);
    tracep->declBus(c+21,"auto_anon_out_1_rdata", false,-1, 31,0);
    tracep->declBit(c+893,"auto_anon_out_0_awready", false,-1);
    tracep->declBit(c+894,"auto_anon_out_0_awvalid", false,-1);
    tracep->declBus(c+873,"auto_anon_out_0_awid", false,-1, 3,0);
    tracep->declBus(c+874,"auto_anon_out_0_awaddr", false,-1, 31,0);
    tracep->declBus(c+875,"auto_anon_out_0_awsize", false,-1, 2,0);
    tracep->declBit(c+893,"auto_anon_out_0_wready", false,-1);
    tracep->declBit(c+895,"auto_anon_out_0_wvalid", false,-1);
    tracep->declBus(c+877,"auto_anon_out_0_wdata", false,-1, 31,0);
    tracep->declBus(c+878,"auto_anon_out_0_wstrb", false,-1, 3,0);
    tracep->declBit(c+1190,"auto_anon_out_0_bready", false,-1);
    tracep->declBit(c+1060,"auto_anon_out_0_bvalid", false,-1);
    tracep->declBus(c+22,"auto_anon_out_0_bid", false,-1, 3,0);
    tracep->declBus(c+896,"auto_anon_out_0_bresp", false,-1, 1,0);
    tracep->declBit(c+897,"auto_anon_out_0_arready", false,-1);
    tracep->declBit(c+898,"auto_anon_out_0_arvalid", false,-1);
    tracep->declBus(c+881,"auto_anon_out_0_arid", false,-1, 3,0);
    tracep->declBus(c+882,"auto_anon_out_0_araddr", false,-1, 31,0);
    tracep->declBus(c+883,"auto_anon_out_0_arsize", false,-1, 2,0);
    tracep->declBit(c+1191,"auto_anon_out_0_rready", false,-1);
    tracep->declBit(c+1061,"auto_anon_out_0_rvalid", false,-1);
    tracep->declBus(c+23,"auto_anon_out_0_rid", false,-1, 3,0);
    tracep->declBus(c+1192,"auto_anon_out_0_rdata", false,-1, 31,0);
    tracep->declBus(c+896,"auto_anon_out_0_rresp", false,-1, 1,0);
    tracep->declBit(c+1052,"in_0_bvalid", false,-1);
    tracep->declBit(c+1044,"in_0_rvalid", false,-1);
    tracep->declBit(c+1049,"anonIn_awready", false,-1);
    tracep->declBit(c+899,"requestARIO_0_0", false,-1);
    tracep->declBit(c+900,"requestARIO_0_1", false,-1);
    tracep->declBit(c+901,"requestARIO_0_2", false,-1);
    tracep->declBit(c+902,"requestAWIO_0_0", false,-1);
    tracep->declBit(c+903,"requestAWIO_0_1", false,-1);
    tracep->declBit(c+904,"requestAWIO_0_2", false,-1);
    tracep->declBit(c+24,"arFIFOMap_0_count", false,-1);
    tracep->declBit(c+25,"awFIFOMap_0_count", false,-1);
    tracep->declBit(c+26,"arFIFOMap_1_count", false,-1);
    tracep->declBit(c+27,"awFIFOMap_1_count", false,-1);
    tracep->declBit(c+28,"arFIFOMap_2_count", false,-1);
    tracep->declBit(c+29,"awFIFOMap_2_count", false,-1);
    tracep->declBit(c+30,"arFIFOMap_3_count", false,-1);
    tracep->declBit(c+31,"awFIFOMap_3_count", false,-1);
    tracep->declBit(c+32,"arFIFOMap_4_count", false,-1);
    tracep->declBit(c+33,"awFIFOMap_4_count", false,-1);
    tracep->declBit(c+34,"arFIFOMap_5_count", false,-1);
    tracep->declBit(c+35,"awFIFOMap_5_count", false,-1);
    tracep->declBit(c+36,"arFIFOMap_6_count", false,-1);
    tracep->declBit(c+37,"awFIFOMap_6_count", false,-1);
    tracep->declBit(c+38,"arFIFOMap_7_count", false,-1);
    tracep->declBit(c+39,"awFIFOMap_7_count", false,-1);
    tracep->declBit(c+40,"arFIFOMap_8_count", false,-1);
    tracep->declBit(c+41,"awFIFOMap_8_count", false,-1);
    tracep->declBit(c+42,"arFIFOMap_9_count", false,-1);
    tracep->declBit(c+43,"awFIFOMap_9_count", false,-1);
    tracep->declBit(c+44,"arFIFOMap_10_count", false,-1);
    tracep->declBit(c+45,"awFIFOMap_10_count", false,-1);
    tracep->declBit(c+46,"arFIFOMap_11_count", false,-1);
    tracep->declBit(c+47,"awFIFOMap_11_count", false,-1);
    tracep->declBit(c+48,"arFIFOMap_12_count", false,-1);
    tracep->declBit(c+49,"awFIFOMap_12_count", false,-1);
    tracep->declBit(c+50,"arFIFOMap_13_count", false,-1);
    tracep->declBit(c+51,"awFIFOMap_13_count", false,-1);
    tracep->declBit(c+52,"arFIFOMap_14_count", false,-1);
    tracep->declBit(c+53,"awFIFOMap_14_count", false,-1);
    tracep->declBit(c+54,"arFIFOMap_15_count", false,-1);
    tracep->declBit(c+55,"awFIFOMap_15_count", false,-1);
    tracep->declBit(c+56,"latched", false,-1);
    tracep->declBit(c+905,"in_0_awvalid", false,-1);
    tracep->declBit(c+906,"awIn_0_io_enq_valid", false,-1);
    tracep->declBit(c+907,"in_0_wvalid", false,-1);
    tracep->declBit(c+57,"idle_3", false,-1);
    tracep->declBit(c+1062,"anyValid", false,-1);
    tracep->declBus(c+1063,"readys_valid", false,-1, 2,0);
    tracep->declBus(c+58,"readys_mask", false,-1, 2,0);
    tracep->declBus(c+1064,"readys_readys", false,-1, 2,0);
    tracep->declBit(c+1065,"prefixOR_1", false,-1);
    tracep->declBit(c+1066,"winner_3_1", false,-1);
    tracep->declBit(c+1067,"winner_3_2", false,-1);
    tracep->declBit(c+59,"state_3_0", false,-1);
    tracep->declBit(c+60,"state_3_1", false,-1);
    tracep->declBit(c+61,"state_3_2", false,-1);
    tracep->declBit(c+1068,"muxState_3_0", false,-1);
    tracep->declBit(c+1069,"muxState_3_1", false,-1);
    tracep->declBit(c+1070,"muxState_3_2", false,-1);
    tracep->declBit(c+62,"idle_4", false,-1);
    tracep->declBit(c+1071,"anyValid_1", false,-1);
    tracep->declBus(c+1072,"readys_valid_1", false,-1, 2,0);
    tracep->declBus(c+63,"readys_mask_1", false,-1, 2,0);
    tracep->declBus(c+1073,"readys_readys_1", false,-1, 2,0);
    tracep->declBit(c+1074,"winner_4_0", false,-1);
    tracep->declBit(c+1075,"winner_4_2", false,-1);
    tracep->declBit(c+64,"state_4_0", false,-1);
    tracep->declBit(c+65,"state_4_2", false,-1);
    tracep->declBit(c+1076,"muxState_4_0", false,-1);
    tracep->declBit(c+1077,"muxState_4_2", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk3 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbxbar__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbxbar__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+849,"auto_anon_in_psel", false,-1);
    tracep->declBit(c+7,"auto_anon_in_penable", false,-1);
    tracep->declBit(c+850,"auto_anon_in_pwrite", false,-1);
    tracep->declBus(c+848,"auto_anon_in_paddr", false,-1, 31,0);
    tracep->declBus(c+1227,"auto_anon_in_pprot", false,-1, 2,0);
    tracep->declBus(c+851,"auto_anon_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_anon_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1039,"auto_anon_in_pready", false,-1);
    tracep->declBit(c+853,"auto_anon_in_pslverr", false,-1);
    tracep->declBus(c+1040,"auto_anon_in_prdata", false,-1, 31,0);
    tracep->declBit(c+908,"auto_anon_out_6_psel", false,-1);
    tracep->declBit(c+395,"auto_anon_out_6_penable", false,-1);
    tracep->declBit(c+850,"auto_anon_out_6_pwrite", false,-1);
    tracep->declBus(c+848,"auto_anon_out_6_paddr", false,-1, 31,0);
    tracep->declBus(c+1227,"auto_anon_out_6_pprot", false,-1, 2,0);
    tracep->declBus(c+851,"auto_anon_out_6_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_anon_out_6_pstrb", false,-1, 3,0);
    tracep->declBit(c+417,"auto_anon_out_6_pready", false,-1);
    tracep->declBit(c+1228,"auto_anon_out_6_pslverr", false,-1);
    tracep->declBus(c+418,"auto_anon_out_6_prdata", false,-1, 31,0);
    tracep->declBit(c+909,"auto_anon_out_5_psel", false,-1);
    tracep->declBit(c+396,"auto_anon_out_5_penable", false,-1);
    tracep->declBit(c+850,"auto_anon_out_5_pwrite", false,-1);
    tracep->declBus(c+910,"auto_anon_out_5_paddr", false,-1, 29,0);
    tracep->declBus(c+1227,"auto_anon_out_5_pprot", false,-1, 2,0);
    tracep->declBus(c+851,"auto_anon_out_5_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_anon_out_5_pstrb", false,-1, 3,0);
    tracep->declBit(c+1229,"auto_anon_out_5_pready", false,-1);
    tracep->declBit(c+1230,"auto_anon_out_5_pslverr", false,-1);
    tracep->declBus(c+1231,"auto_anon_out_5_prdata", false,-1, 31,0);
    tracep->declBit(c+911,"auto_anon_out_4_psel", false,-1);
    tracep->declBit(c+397,"auto_anon_out_4_penable", false,-1);
    tracep->declBit(c+850,"auto_anon_out_4_pwrite", false,-1);
    tracep->declBus(c+912,"auto_anon_out_4_paddr", false,-1, 28,0);
    tracep->declBus(c+1227,"auto_anon_out_4_pprot", false,-1, 2,0);
    tracep->declBus(c+851,"auto_anon_out_4_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_anon_out_4_pstrb", false,-1, 3,0);
    tracep->declBit(c+1232,"auto_anon_out_4_pready", false,-1);
    tracep->declBit(c+1233,"auto_anon_out_4_pslverr", false,-1);
    tracep->declBus(c+1234,"auto_anon_out_4_prdata", false,-1, 31,0);
    tracep->declBit(c+913,"auto_anon_out_3_psel", false,-1);
    tracep->declBit(c+398,"auto_anon_out_3_penable", false,-1);
    tracep->declBit(c+850,"auto_anon_out_3_pwrite", false,-1);
    tracep->declBus(c+912,"auto_anon_out_3_paddr", false,-1, 28,0);
    tracep->declBus(c+1227,"auto_anon_out_3_pprot", false,-1, 2,0);
    tracep->declBus(c+851,"auto_anon_out_3_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_anon_out_3_pstrb", false,-1, 3,0);
    tracep->declBit(c+1235,"auto_anon_out_3_pready", false,-1);
    tracep->declBit(c+1236,"auto_anon_out_3_pslverr", false,-1);
    tracep->declBus(c+1237,"auto_anon_out_3_prdata", false,-1, 31,0);
    tracep->declBit(c+914,"auto_anon_out_2_psel", false,-1);
    tracep->declBit(c+399,"auto_anon_out_2_penable", false,-1);
    tracep->declBit(c+850,"auto_anon_out_2_pwrite", false,-1);
    tracep->declBus(c+848,"auto_anon_out_2_paddr", false,-1, 31,0);
    tracep->declBus(c+1227,"auto_anon_out_2_pprot", false,-1, 2,0);
    tracep->declBus(c+851,"auto_anon_out_2_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_anon_out_2_pstrb", false,-1, 3,0);
    tracep->declBit(c+1193,"auto_anon_out_2_pready", false,-1);
    tracep->declBit(c+1228,"auto_anon_out_2_pslverr", false,-1);
    tracep->declBus(c+66,"auto_anon_out_2_prdata", false,-1, 31,0);
    tracep->declBit(c+915,"auto_anon_out_1_psel", false,-1);
    tracep->declBit(c+916,"auto_anon_out_1_penable", false,-1);
    tracep->declBit(c+850,"auto_anon_out_1_pwrite", false,-1);
    tracep->declBus(c+912,"auto_anon_out_1_paddr", false,-1, 28,0);
    tracep->declBus(c+1227,"auto_anon_out_1_pprot", false,-1, 2,0);
    tracep->declBus(c+851,"auto_anon_out_1_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_anon_out_1_pstrb", false,-1, 3,0);
    tracep->declBit(c+917,"auto_anon_out_1_pready", false,-1);
    tracep->declBit(c+1228,"auto_anon_out_1_pslverr", false,-1);
    tracep->declBus(c+995,"auto_anon_out_1_prdata", false,-1, 31,0);
    tracep->declBit(c+918,"auto_anon_out_0_psel", false,-1);
    tracep->declBit(c+919,"auto_anon_out_0_penable", false,-1);
    tracep->declBit(c+850,"auto_anon_out_0_pwrite", false,-1);
    tracep->declBus(c+910,"auto_anon_out_0_paddr", false,-1, 29,0);
    tracep->declBus(c+1227,"auto_anon_out_0_pprot", false,-1, 2,0);
    tracep->declBus(c+851,"auto_anon_out_0_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_anon_out_0_pstrb", false,-1, 3,0);
    tracep->declBit(c+1194,"auto_anon_out_0_pready", false,-1);
    tracep->declBit(c+400,"auto_anon_out_0_pslverr", false,-1);
    tracep->declBus(c+1195,"auto_anon_out_0_prdata", false,-1, 31,0);
    tracep->declBit(c+920,"sel_0", false,-1);
    tracep->declBit(c+921,"sel_1", false,-1);
    tracep->declBit(c+922,"sel_2", false,-1);
    tracep->declBit(c+923,"sel_3", false,-1);
    tracep->declBit(c+924,"sel_4", false,-1);
    tracep->declBit(c+925,"sel_5", false,-1);
    tracep->declBit(c+926,"sel_6", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1196,"reset", false,-1);
    tracep->declBit(c+8,"auto_master_out_awready", false,-1);
    tracep->declBit(c+854,"auto_master_out_awvalid", false,-1);
    tracep->declBus(c+855,"auto_master_out_awid", false,-1, 3,0);
    tracep->declBus(c+856,"auto_master_out_awaddr", false,-1, 31,0);
    tracep->declBus(c+857,"auto_master_out_awlen", false,-1, 7,0);
    tracep->declBus(c+858,"auto_master_out_awsize", false,-1, 2,0);
    tracep->declBus(c+859,"auto_master_out_awburst", false,-1, 1,0);
    tracep->declBit(c+9,"auto_master_out_wready", false,-1);
    tracep->declBit(c+860,"auto_master_out_wvalid", false,-1);
    tracep->declBus(c+861,"auto_master_out_wdata", false,-1, 31,0);
    tracep->declBus(c+862,"auto_master_out_wstrb", false,-1, 3,0);
    tracep->declBit(c+863,"auto_master_out_wlast", false,-1);
    tracep->declBit(c+864,"auto_master_out_bready", false,-1);
    tracep->declBit(c+1041,"auto_master_out_bvalid", false,-1);
    tracep->declBus(c+1042,"auto_master_out_bid", false,-1, 3,0);
    tracep->declBus(c+1043,"auto_master_out_bresp", false,-1, 1,0);
    tracep->declBit(c+10,"auto_master_out_arready", false,-1);
    tracep->declBit(c+865,"auto_master_out_arvalid", false,-1);
    tracep->declBus(c+866,"auto_master_out_arid", false,-1, 3,0);
    tracep->declBus(c+867,"auto_master_out_araddr", false,-1, 31,0);
    tracep->declBus(c+868,"auto_master_out_arlen", false,-1, 7,0);
    tracep->declBus(c+869,"auto_master_out_arsize", false,-1, 2,0);
    tracep->declBus(c+870,"auto_master_out_arburst", false,-1, 1,0);
    tracep->declBit(c+871,"auto_master_out_rready", false,-1);
    tracep->declBit(c+1044,"auto_master_out_rvalid", false,-1);
    tracep->declBus(c+1045,"auto_master_out_rid", false,-1, 3,0);
    tracep->declBus(c+1046,"auto_master_out_rdata", false,-1, 31,0);
    tracep->declBus(c+1047,"auto_master_out_rresp", false,-1, 1,0);
    tracep->declBit(c+1048,"auto_master_out_rlast", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+915,"auto_in_psel", false,-1);
    tracep->declBit(c+916,"auto_in_penable", false,-1);
    tracep->declBit(c+850,"auto_in_pwrite", false,-1);
    tracep->declBus(c+912,"auto_in_paddr", false,-1, 28,0);
    tracep->declBus(c+1227,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+851,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+917,"auto_in_pready", false,-1);
    tracep->declBit(c+1228,"auto_in_pslverr", false,-1);
    tracep->declBus(c+995,"auto_in_prdata", false,-1, 31,0);
    tracep->declBit(c+1175,"uart_rx", false,-1);
    tracep->declBit(c+404,"uart_tx", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+913,"auto_in_psel", false,-1);
    tracep->declBit(c+398,"auto_in_penable", false,-1);
    tracep->declBit(c+850,"auto_in_pwrite", false,-1);
    tracep->declBus(c+912,"auto_in_paddr", false,-1, 28,0);
    tracep->declBus(c+1227,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+851,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1235,"auto_in_pready", false,-1);
    tracep->declBit(c+1236,"auto_in_pslverr", false,-1);
    tracep->declBus(c+1237,"auto_in_prdata", false,-1, 31,0);
    tracep->declBus(c+1212,"gpio_bundle_out", false,-1, 15,0);
    tracep->declBus(c+1158,"gpio_bundle_in", false,-1, 15,0);
    tracep->declBus(c+1213,"gpio_bundle_seg_0", false,-1, 7,0);
    tracep->declBus(c+1214,"gpio_bundle_seg_1", false,-1, 7,0);
    tracep->declBus(c+1215,"gpio_bundle_seg_2", false,-1, 7,0);
    tracep->declBus(c+1216,"gpio_bundle_seg_3", false,-1, 7,0);
    tracep->declBus(c+1217,"gpio_bundle_seg_4", false,-1, 7,0);
    tracep->declBus(c+1218,"gpio_bundle_seg_5", false,-1, 7,0);
    tracep->declBus(c+1219,"gpio_bundle_seg_6", false,-1, 7,0);
    tracep->declBus(c+1220,"gpio_bundle_seg_7", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+911,"auto_in_psel", false,-1);
    tracep->declBit(c+397,"auto_in_penable", false,-1);
    tracep->declBit(c+850,"auto_in_pwrite", false,-1);
    tracep->declBus(c+912,"auto_in_paddr", false,-1, 28,0);
    tracep->declBus(c+1227,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+851,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1232,"auto_in_pready", false,-1);
    tracep->declBit(c+1233,"auto_in_pslverr", false,-1);
    tracep->declBus(c+1234,"auto_in_prdata", false,-1, 31,0);
    tracep->declBit(c+1167,"ps2_bundle_clk", false,-1);
    tracep->declBit(c+1168,"ps2_bundle_data", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+909,"auto_in_psel", false,-1);
    tracep->declBit(c+396,"auto_in_penable", false,-1);
    tracep->declBit(c+850,"auto_in_pwrite", false,-1);
    tracep->declBus(c+910,"auto_in_paddr", false,-1, 29,0);
    tracep->declBus(c+1227,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+851,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1229,"auto_in_pready", false,-1);
    tracep->declBit(c+1230,"auto_in_pslverr", false,-1);
    tracep->declBus(c+1231,"auto_in_prdata", false,-1, 31,0);
    tracep->declBus(c+1221,"vga_bundle_r", false,-1, 7,0);
    tracep->declBus(c+1222,"vga_bundle_g", false,-1, 7,0);
    tracep->declBus(c+1223,"vga_bundle_b", false,-1, 7,0);
    tracep->declBit(c+1224,"vga_bundle_hsync", false,-1);
    tracep->declBit(c+1225,"vga_bundle_vsync", false,-1);
    tracep->declBit(c+1226,"vga_bundle_valid", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+918,"auto_in_psel", false,-1);
    tracep->declBit(c+919,"auto_in_penable", false,-1);
    tracep->declBit(c+850,"auto_in_pwrite", false,-1);
    tracep->declBus(c+910,"auto_in_paddr", false,-1, 29,0);
    tracep->declBus(c+1227,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+851,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1194,"auto_in_pready", false,-1);
    tracep->declBit(c+400,"auto_in_pslverr", false,-1);
    tracep->declBus(c+1195,"auto_in_prdata", false,-1, 31,0);
    tracep->declBit(c+414,"spi_bundle_sck", false,-1);
    tracep->declBus(c+416,"spi_bundle_ss", false,-1, 7,0);
    tracep->declBit(c+1180,"spi_bundle_mosi", false,-1);
    tracep->declBit(c+1188,"spi_bundle_miso", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+914,"auto_in_psel", false,-1);
    tracep->declBit(c+399,"auto_in_penable", false,-1);
    tracep->declBit(c+850,"auto_in_pwrite", false,-1);
    tracep->declBus(c+848,"auto_in_paddr", false,-1, 31,0);
    tracep->declBus(c+1227,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+851,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1193,"auto_in_pready", false,-1);
    tracep->declBit(c+1228,"auto_in_pslverr", false,-1);
    tracep->declBus(c+66,"auto_in_prdata", false,-1, 31,0);
    tracep->declBit(c+1177,"qspi_bundle_sck", false,-1);
    tracep->declBit(c+1178,"qspi_bundle_ce_n", false,-1);
    tracep->declBus(c+1038,"qspi_bundle_dio", false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+889,"auto_in_awvalid", false,-1);
    tracep->declBit(c+890,"auto_in_wvalid", false,-1);
    tracep->declBit(c+18,"auto_in_arready", false,-1);
    tracep->declBit(c+891,"auto_in_arvalid", false,-1);
    tracep->declBus(c+881,"auto_in_arid", false,-1, 3,0);
    tracep->declBus(c+892,"auto_in_araddr", false,-1, 29,0);
    tracep->declBit(c+1189,"auto_in_rready", false,-1);
    tracep->declBit(c+19,"auto_in_rvalid", false,-1);
    tracep->declBus(c+20,"auto_in_rid", false,-1, 3,0);
    tracep->declBus(c+21,"auto_in_rdata", false,-1, 31,0);
    tracep->declBit(c+19,"state", false,-1);
    tracep->declBus(c+21,"nodeIn_rdata_r", false,-1, 31,0);
    tracep->declBus(c+20,"nodeIn_rid_r", false,-1, 3,0);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4ram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4ram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+1056,"auto_in_awready", false,-1);
    tracep->declBit(c+884,"auto_in_awvalid", false,-1);
    tracep->declBus(c+873,"auto_in_awid", false,-1, 3,0);
    tracep->declBus(c+885,"auto_in_awaddr", false,-1, 27,0);
    tracep->declBit(c+994,"auto_in_wready", false,-1);
    tracep->declBit(c+886,"auto_in_wvalid", false,-1);
    tracep->declBus(c+877,"auto_in_wdata", false,-1, 31,0);
    tracep->declBus(c+878,"auto_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+1057,"auto_in_bready", false,-1);
    tracep->declBit(c+11,"auto_in_bvalid", false,-1);
    tracep->declBus(c+12,"auto_in_bid", false,-1, 3,0);
    tracep->declBus(c+13,"auto_in_bresp", false,-1, 1,0);
    tracep->declBit(c+1058,"auto_in_arready", false,-1);
    tracep->declBit(c+887,"auto_in_arvalid", false,-1);
    tracep->declBus(c+881,"auto_in_arid", false,-1, 3,0);
    tracep->declBus(c+888,"auto_in_araddr", false,-1, 27,0);
    tracep->declBit(c+1059,"auto_in_rready", false,-1);
    tracep->declBit(c+14,"auto_in_rvalid", false,-1);
    tracep->declBus(c+15,"auto_in_rid", false,-1, 3,0);
    tracep->declBus(c+16,"auto_in_rdata", false,-1, 31,0);
    tracep->declBus(c+17,"auto_in_rresp", false,-1, 1,0);
    tracep->declBit(c+1058,"nodeIn_arready", false,-1);
    tracep->declBit(c+1056,"nodeIn_awready", false,-1);
    tracep->declBit(c+927,"w_sel0", false,-1);
    tracep->declBit(c+11,"w_full", false,-1);
    tracep->declBus(c+12,"w_id", false,-1, 3,0);
    tracep->declBit(c+67,"r_sel1", false,-1);
    tracep->declBit(c+68,"w_sel1", false,-1);
    tracep->declBit(c+14,"r_full", false,-1);
    tracep->declBus(c+15,"r_id", false,-1, 3,0);
    tracep->declBit(c+1078,"ren", false,-1);
    tracep->declBit(c+69,"rdata_REG", false,-1);
    tracep->declBus(c+70,"rdata_r0", false,-1, 7,0);
    tracep->declBus(c+71,"rdata_r1", false,-1, 7,0);
    tracep->declBus(c+72,"rdata_r2", false,-1, 7,0);
    tracep->declBus(c+73,"rdata_r3", false,-1, 7,0);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+908,"auto_in_psel", false,-1);
    tracep->declBit(c+395,"auto_in_penable", false,-1);
    tracep->declBit(c+850,"auto_in_pwrite", false,-1);
    tracep->declBus(c+848,"auto_in_paddr", false,-1, 31,0);
    tracep->declBus(c+1227,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+851,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+417,"auto_in_pready", false,-1);
    tracep->declBit(c+1228,"auto_in_pslverr", false,-1);
    tracep->declBus(c+418,"auto_in_prdata", false,-1, 31,0);
    tracep->declBit(c+1179,"sdram_bundle_clk", false,-1);
    tracep->declBit(c+405,"sdram_bundle_cke", false,-1);
    tracep->declBit(c+406,"sdram_bundle_cs", false,-1);
    tracep->declBit(c+407,"sdram_bundle_ras", false,-1);
    tracep->declBit(c+408,"sdram_bundle_cas", false,-1);
    tracep->declBit(c+409,"sdram_bundle_we", false,-1);
    tracep->declBus(c+410,"sdram_bundle_a", false,-1, 12,0);
    tracep->declBus(c+411,"sdram_bundle_ba", false,-1, 1,0);
    tracep->declBus(c+412,"sdram_bundle_dqm", false,-1, 1,0);
    tracep->declBus(c+413,"sdram_bundle_dq", false,-1, 15,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi42apb__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi42apb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+893,"auto_in_awready", false,-1);
    tracep->declBit(c+894,"auto_in_awvalid", false,-1);
    tracep->declBus(c+873,"auto_in_awid", false,-1, 3,0);
    tracep->declBus(c+874,"auto_in_awaddr", false,-1, 31,0);
    tracep->declBus(c+875,"auto_in_awsize", false,-1, 2,0);
    tracep->declBit(c+893,"auto_in_wready", false,-1);
    tracep->declBit(c+895,"auto_in_wvalid", false,-1);
    tracep->declBus(c+877,"auto_in_wdata", false,-1, 31,0);
    tracep->declBus(c+878,"auto_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+1190,"auto_in_bready", false,-1);
    tracep->declBit(c+1060,"auto_in_bvalid", false,-1);
    tracep->declBus(c+22,"auto_in_bid", false,-1, 3,0);
    tracep->declBus(c+896,"auto_in_bresp", false,-1, 1,0);
    tracep->declBit(c+897,"auto_in_arready", false,-1);
    tracep->declBit(c+898,"auto_in_arvalid", false,-1);
    tracep->declBus(c+881,"auto_in_arid", false,-1, 3,0);
    tracep->declBus(c+882,"auto_in_araddr", false,-1, 31,0);
    tracep->declBus(c+883,"auto_in_arsize", false,-1, 2,0);
    tracep->declBit(c+1191,"auto_in_rready", false,-1);
    tracep->declBit(c+1061,"auto_in_rvalid", false,-1);
    tracep->declBus(c+23,"auto_in_rid", false,-1, 3,0);
    tracep->declBus(c+1192,"auto_in_rdata", false,-1, 31,0);
    tracep->declBus(c+896,"auto_in_rresp", false,-1, 1,0);
    tracep->declBit(c+849,"auto_out_psel", false,-1);
    tracep->declBit(c+7,"auto_out_penable", false,-1);
    tracep->declBit(c+850,"auto_out_pwrite", false,-1);
    tracep->declBus(c+848,"auto_out_paddr", false,-1, 31,0);
    tracep->declBus(c+851,"auto_out_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"auto_out_pstrb", false,-1, 3,0);
    tracep->declBit(c+1039,"auto_out_pready", false,-1);
    tracep->declBit(c+853,"auto_out_pslverr", false,-1);
    tracep->declBus(c+1040,"auto_out_prdata", false,-1, 31,0);
    tracep->declBit(c+7,"nodeOut_penable", false,-1);
    tracep->declBus(c+74,"state", false,-1, 1,0);
    tracep->declBit(c+897,"accept_read", false,-1);
    tracep->declBit(c+893,"accept_write", false,-1);
    tracep->declBit(c+75,"is_write_r", false,-1);
    tracep->declBit(c+850,"is_write", false,-1);
    tracep->declBus(c+23,"rid_reg", false,-1, 3,0);
    tracep->declBus(c+22,"bid_reg", false,-1, 3,0);
    tracep->declBus(c+76,"araddr_reg_r", false,-1, 31,0);
    tracep->declBus(c+77,"awaddr_reg_r", false,-1, 31,0);
    tracep->declBus(c+78,"wdata_reg_r", false,-1, 31,0);
    tracep->declBus(c+79,"wstrb_reg_r", false,-1, 3,0);
    tracep->declBus(c+928,"resp", false,-1, 1,0);
    tracep->declBus(c+80,"resp_hold_r", false,-1, 1,0);
    tracep->declBus(c+896,"resp_hold", false,-1, 1,0);
    tracep->declBit(c+1061,"nodeIn_rvalid", false,-1);
    tracep->declBus(c+81,"nodeIn_rdata_r", false,-1, 31,0);
    tracep->declBit(c+1060,"nodeIn_bvalid", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+1079,"auto_in_awready", false,-1);
    tracep->declBit(c+929,"auto_in_awvalid", false,-1);
    tracep->declBus(c+873,"auto_in_awid", false,-1, 3,0);
    tracep->declBus(c+874,"auto_in_awaddr", false,-1, 31,0);
    tracep->declBus(c+875,"auto_in_awsize", false,-1, 2,0);
    tracep->declBit(c+930,"auto_in_awecho_real_last", false,-1);
    tracep->declBit(c+1050,"auto_in_wready", false,-1);
    tracep->declBit(c+876,"auto_in_wvalid", false,-1);
    tracep->declBus(c+877,"auto_in_wdata", false,-1, 31,0);
    tracep->declBus(c+878,"auto_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+879,"auto_in_wlast", false,-1);
    tracep->declBit(c+1051,"auto_in_bready", false,-1);
    tracep->declBit(c+1052,"auto_in_bvalid", false,-1);
    tracep->declBus(c+1042,"auto_in_bid", false,-1, 3,0);
    tracep->declBus(c+1053,"auto_in_bresp", false,-1, 1,0);
    tracep->declBit(c+1080,"auto_in_becho_real_last", false,-1);
    tracep->declBit(c+1081,"auto_in_arready", false,-1);
    tracep->declBit(c+931,"auto_in_arvalid", false,-1);
    tracep->declBus(c+881,"auto_in_arid", false,-1, 3,0);
    tracep->declBus(c+882,"auto_in_araddr", false,-1, 31,0);
    tracep->declBus(c+883,"auto_in_arsize", false,-1, 2,0);
    tracep->declBit(c+932,"auto_in_arecho_real_last", false,-1);
    tracep->declBit(c+871,"auto_in_rready", false,-1);
    tracep->declBit(c+1044,"auto_in_rvalid", false,-1);
    tracep->declBus(c+1045,"auto_in_rid", false,-1, 3,0);
    tracep->declBus(c+1046,"auto_in_rdata", false,-1, 31,0);
    tracep->declBus(c+1047,"auto_in_rresp", false,-1, 1,0);
    tracep->declBit(c+1197,"auto_in_recho_real_last", false,-1);
    tracep->declBit(c+1055,"auto_in_rlast", false,-1);
    tracep->declBit(c+1049,"auto_out_awready", false,-1);
    tracep->declBit(c+872,"auto_out_awvalid", false,-1);
    tracep->declBus(c+873,"auto_out_awid", false,-1, 3,0);
    tracep->declBus(c+874,"auto_out_awaddr", false,-1, 31,0);
    tracep->declBus(c+875,"auto_out_awsize", false,-1, 2,0);
    tracep->declBit(c+1050,"auto_out_wready", false,-1);
    tracep->declBit(c+876,"auto_out_wvalid", false,-1);
    tracep->declBus(c+877,"auto_out_wdata", false,-1, 31,0);
    tracep->declBus(c+878,"auto_out_wstrb", false,-1, 3,0);
    tracep->declBit(c+879,"auto_out_wlast", false,-1);
    tracep->declBit(c+1051,"auto_out_bready", false,-1);
    tracep->declBit(c+1052,"auto_out_bvalid", false,-1);
    tracep->declBus(c+1042,"auto_out_bid", false,-1, 3,0);
    tracep->declBus(c+1053,"auto_out_bresp", false,-1, 1,0);
    tracep->declBit(c+1054,"auto_out_arready", false,-1);
    tracep->declBit(c+880,"auto_out_arvalid", false,-1);
    tracep->declBus(c+881,"auto_out_arid", false,-1, 3,0);
    tracep->declBus(c+882,"auto_out_araddr", false,-1, 31,0);
    tracep->declBus(c+883,"auto_out_arsize", false,-1, 2,0);
    tracep->declBit(c+871,"auto_out_rready", false,-1);
    tracep->declBit(c+1044,"auto_out_rvalid", false,-1);
    tracep->declBus(c+1045,"auto_out_rid", false,-1, 3,0);
    tracep->declBus(c+1046,"auto_out_rdata", false,-1, 31,0);
    tracep->declBus(c+1047,"auto_out_rresp", false,-1, 1,0);
    tracep->declBit(c+1055,"auto_out_rlast", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+8,"auto_in_awready", false,-1);
    tracep->declBit(c+854,"auto_in_awvalid", false,-1);
    tracep->declBus(c+855,"auto_in_awid", false,-1, 3,0);
    tracep->declBus(c+856,"auto_in_awaddr", false,-1, 31,0);
    tracep->declBus(c+857,"auto_in_awlen", false,-1, 7,0);
    tracep->declBus(c+858,"auto_in_awsize", false,-1, 2,0);
    tracep->declBus(c+859,"auto_in_awburst", false,-1, 1,0);
    tracep->declBit(c+9,"auto_in_wready", false,-1);
    tracep->declBit(c+860,"auto_in_wvalid", false,-1);
    tracep->declBus(c+861,"auto_in_wdata", false,-1, 31,0);
    tracep->declBus(c+862,"auto_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+863,"auto_in_wlast", false,-1);
    tracep->declBit(c+864,"auto_in_bready", false,-1);
    tracep->declBit(c+1041,"auto_in_bvalid", false,-1);
    tracep->declBus(c+1042,"auto_in_bid", false,-1, 3,0);
    tracep->declBus(c+1043,"auto_in_bresp", false,-1, 1,0);
    tracep->declBit(c+10,"auto_in_arready", false,-1);
    tracep->declBit(c+865,"auto_in_arvalid", false,-1);
    tracep->declBus(c+866,"auto_in_arid", false,-1, 3,0);
    tracep->declBus(c+867,"auto_in_araddr", false,-1, 31,0);
    tracep->declBus(c+868,"auto_in_arlen", false,-1, 7,0);
    tracep->declBus(c+869,"auto_in_arsize", false,-1, 2,0);
    tracep->declBus(c+870,"auto_in_arburst", false,-1, 1,0);
    tracep->declBit(c+871,"auto_in_rready", false,-1);
    tracep->declBit(c+1044,"auto_in_rvalid", false,-1);
    tracep->declBus(c+1045,"auto_in_rid", false,-1, 3,0);
    tracep->declBus(c+1046,"auto_in_rdata", false,-1, 31,0);
    tracep->declBus(c+1047,"auto_in_rresp", false,-1, 1,0);
    tracep->declBit(c+1048,"auto_in_rlast", false,-1);
    tracep->declBit(c+1079,"auto_out_awready", false,-1);
    tracep->declBit(c+929,"auto_out_awvalid", false,-1);
    tracep->declBus(c+873,"auto_out_awid", false,-1, 3,0);
    tracep->declBus(c+874,"auto_out_awaddr", false,-1, 31,0);
    tracep->declBus(c+875,"auto_out_awsize", false,-1, 2,0);
    tracep->declBit(c+930,"auto_out_awecho_real_last", false,-1);
    tracep->declBit(c+1050,"auto_out_wready", false,-1);
    tracep->declBit(c+876,"auto_out_wvalid", false,-1);
    tracep->declBus(c+877,"auto_out_wdata", false,-1, 31,0);
    tracep->declBus(c+878,"auto_out_wstrb", false,-1, 3,0);
    tracep->declBit(c+879,"auto_out_wlast", false,-1);
    tracep->declBit(c+1051,"auto_out_bready", false,-1);
    tracep->declBit(c+1052,"auto_out_bvalid", false,-1);
    tracep->declBus(c+1042,"auto_out_bid", false,-1, 3,0);
    tracep->declBus(c+1053,"auto_out_bresp", false,-1, 1,0);
    tracep->declBit(c+1080,"auto_out_becho_real_last", false,-1);
    tracep->declBit(c+1081,"auto_out_arready", false,-1);
    tracep->declBit(c+931,"auto_out_arvalid", false,-1);
    tracep->declBus(c+881,"auto_out_arid", false,-1, 3,0);
    tracep->declBus(c+882,"auto_out_araddr", false,-1, 31,0);
    tracep->declBus(c+883,"auto_out_arsize", false,-1, 2,0);
    tracep->declBit(c+932,"auto_out_arecho_real_last", false,-1);
    tracep->declBit(c+871,"auto_out_rready", false,-1);
    tracep->declBit(c+1044,"auto_out_rvalid", false,-1);
    tracep->declBus(c+1045,"auto_out_rid", false,-1, 3,0);
    tracep->declBus(c+1046,"auto_out_rdata", false,-1, 31,0);
    tracep->declBus(c+1047,"auto_out_rresp", false,-1, 1,0);
    tracep->declBit(c+1197,"auto_out_recho_real_last", false,-1);
    tracep->declBit(c+1055,"auto_out_rlast", false,-1);
    tracep->declBit(c+876,"nodeOut_wvalid", false,-1);
    tracep->declBit(c+82,"w_idle", false,-1);
    tracep->declBit(c+1082,"in_awready", false,-1);
    tracep->declBit(c+83,"busy", false,-1);
    tracep->declBus(c+84,"r_addr", false,-1, 31,0);
    tracep->declBus(c+85,"r_len", false,-1, 7,0);
    tracep->declBus(c+933,"len", false,-1, 7,0);
    tracep->declBus(c+934,"addr", false,-1, 31,0);
    tracep->declBit(c+86,"busy_1", false,-1);
    tracep->declBus(c+87,"r_addr_1", false,-1, 31,0);
    tracep->declBus(c+88,"r_len_1", false,-1, 7,0);
    tracep->declBus(c+935,"len_1", false,-1, 7,0);
    tracep->declBus(c+936,"addr_1", false,-1, 31,0);
    tracep->declBit(c+89,"wbeats_latched", false,-1);
    tracep->declBit(c+929,"nodeOut_awvalid", false,-1);
    tracep->declBit(c+937,"wbeats_valid", false,-1);
    tracep->declBus(c+90,"w_counter", false,-1, 8,0);
    tracep->declBus(c+938,"w_todo", false,-1, 8,0);
    tracep->declBit(c+879,"w_last", false,-1);
    tracep->declBit(c+1051,"nodeOut_bready", false,-1);
    tracep->declBus(c+91,"error_0", false,-1, 1,0);
    tracep->declBus(c+92,"error_1", false,-1, 1,0);
    tracep->declBus(c+93,"error_2", false,-1, 1,0);
    tracep->declBus(c+94,"error_3", false,-1, 1,0);
    tracep->declBus(c+95,"error_4", false,-1, 1,0);
    tracep->declBus(c+96,"error_5", false,-1, 1,0);
    tracep->declBus(c+97,"error_6", false,-1, 1,0);
    tracep->declBus(c+98,"error_7", false,-1, 1,0);
    tracep->declBus(c+99,"error_8", false,-1, 1,0);
    tracep->declBus(c+100,"error_9", false,-1, 1,0);
    tracep->declBus(c+101,"error_10", false,-1, 1,0);
    tracep->declBus(c+102,"error_11", false,-1, 1,0);
    tracep->declBus(c+103,"error_12", false,-1, 1,0);
    tracep->declBus(c+104,"error_13", false,-1, 1,0);
    tracep->declBus(c+105,"error_14", false,-1, 1,0);
    tracep->declBus(c+106,"error_15", false,-1, 1,0);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk3 ");
    tracep->pushNamePrefix("unnamedblk4 ");
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("unnamedblk5 ");
    tracep->pushNamePrefix("unnamedblk6 ");
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("unnamedblk7 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu_reset_chain__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu_reset_chain__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"io_d", false,-1);
    tracep->declBit(c+107,"io_q", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1238,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1239,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1240,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1238,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1196,"reset", false,-1);
    tracep->declBit(c+1228,"io_interrupt", false,-1);
    tracep->declBus(c+856,"io_master_awaddr", false,-1, 31,0);
    tracep->declBit(c+854,"io_master_awvalid", false,-1);
    tracep->declBit(c+8,"io_master_awready", false,-1);
    tracep->declBus(c+855,"io_master_awid", false,-1, 3,0);
    tracep->declBus(c+857,"io_master_awlen", false,-1, 7,0);
    tracep->declBus(c+858,"io_master_awsize", false,-1, 2,0);
    tracep->declBus(c+859,"io_master_awburst", false,-1, 1,0);
    tracep->declBit(c+860,"io_master_wvalid", false,-1);
    tracep->declBit(c+9,"io_master_wready", false,-1);
    tracep->declBus(c+861,"io_master_wdata", false,-1, 31,0);
    tracep->declBus(c+862,"io_master_wstrb", false,-1, 3,0);
    tracep->declBit(c+863,"io_master_wlast", false,-1);
    tracep->declBit(c+864,"io_master_bready", false,-1);
    tracep->declBit(c+1041,"io_master_bvalid", false,-1);
    tracep->declBus(c+1043,"io_master_bresp", false,-1, 1,0);
    tracep->declBus(c+1042,"io_master_bid", false,-1, 3,0);
    tracep->declBus(c+867,"io_master_araddr", false,-1, 31,0);
    tracep->declBit(c+865,"io_master_arvalid", false,-1);
    tracep->declBit(c+10,"io_master_arready", false,-1);
    tracep->declBus(c+866,"io_master_arid", false,-1, 3,0);
    tracep->declBus(c+868,"io_master_arlen", false,-1, 7,0);
    tracep->declBus(c+869,"io_master_arsize", false,-1, 2,0);
    tracep->declBus(c+870,"io_master_arburst", false,-1, 1,0);
    tracep->declBit(c+871,"io_master_rready", false,-1);
    tracep->declBit(c+1044,"io_master_rvalid", false,-1);
    tracep->declBus(c+1047,"io_master_rresp", false,-1, 1,0);
    tracep->declBus(c+1046,"io_master_rdata", false,-1, 31,0);
    tracep->declBit(c+1048,"io_master_rlast", false,-1);
    tracep->declBus(c+1045,"io_master_rid", false,-1, 3,0);
    tracep->declBus(c+1241,"io_slave_awaddr", false,-1, 31,0);
    tracep->declBit(c+1228,"io_slave_awvalid", false,-1);
    tracep->declBit(c+1228,"io_slave_awready", false,-1);
    tracep->declBus(c+1242,"io_slave_awid", false,-1, 3,0);
    tracep->declBus(c+1243,"io_slave_awlen", false,-1, 7,0);
    tracep->declBus(c+1244,"io_slave_awsize", false,-1, 2,0);
    tracep->declBus(c+1245,"io_slave_awburst", false,-1, 1,0);
    tracep->declBit(c+1228,"io_slave_wvalid", false,-1);
    tracep->declBit(c+1228,"io_slave_wready", false,-1);
    tracep->declBus(c+1241,"io_slave_wdata", false,-1, 31,0);
    tracep->declBus(c+1242,"io_slave_wstrb", false,-1, 3,0);
    tracep->declBit(c+1228,"io_slave_wlast", false,-1);
    tracep->declBit(c+1228,"io_slave_bready", false,-1);
    tracep->declBit(c+1228,"io_slave_bvalid", false,-1);
    tracep->declBus(c+1245,"io_slave_bresp", false,-1, 1,0);
    tracep->declBus(c+1242,"io_slave_bid", false,-1, 3,0);
    tracep->declBus(c+1241,"io_slave_araddr", false,-1, 31,0);
    tracep->declBit(c+1228,"io_slave_arvalid", false,-1);
    tracep->declBit(c+1228,"io_slave_arready", false,-1);
    tracep->declBus(c+1242,"io_slave_arid", false,-1, 3,0);
    tracep->declBus(c+1243,"io_slave_arlen", false,-1, 7,0);
    tracep->declBus(c+1244,"io_slave_arsize", false,-1, 2,0);
    tracep->declBus(c+1245,"io_slave_arburst", false,-1, 1,0);
    tracep->declBit(c+1228,"io_slave_rready", false,-1);
    tracep->declBit(c+1228,"io_slave_rvalid", false,-1);
    tracep->declBus(c+1245,"io_slave_rresp", false,-1, 1,0);
    tracep->declBus(c+1246,"io_slave_rdata", false,-1, 31,0);
    tracep->declBit(c+1228,"io_slave_rlast", false,-1);
    tracep->declBus(c+1242,"io_slave_rid", false,-1, 3,0);
    tracep->declBus(c+108,"pc", false,-1, 31,0);
    tracep->declBus(c+644,"rd", false,-1, 4,0);
    tracep->declBus(c+109,"rd_output", false,-1, 4,0);
    tracep->declBus(c+645,"rs1", false,-1, 4,0);
    tracep->declBus(c+646,"rs2", false,-1, 4,0);
    tracep->declBus(c+647,"rdata1", false,-1, 31,0);
    tracep->declBus(c+648,"rdata2", false,-1, 31,0);
    tracep->declBus(c+1247,"wdataddr", false,-1, 4,0);
    tracep->declBus(c+1248,"wdata", false,-1, 31,0);
    tracep->declBit(c+649,"regwen", false,-1);
    tracep->declQuad(c+650,"idu_to_exu_ctrl", false,-1, 48,0);
    tracep->declBus(c+652,"MemRW", false,-1, 1,0);
    tracep->declBus(c+653,"WBSel", false,-1, 1,0);
    tracep->declBus(c+654,"mem_mask", false,-1, 31,0);
    tracep->declBus(c+655,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+656,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+110,"wb", false,-1, 31,0);
    tracep->declBus(c+657,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+658,"alu_result", false,-1, 31,0);
    tracep->declBus(c+1249,"memrdata", false,-1, 31,0);
    tracep->declBit(c+1250,"exu_current_state", false,-1);
    tracep->declBit(c+659,"mstatus_wen", false,-1);
    tracep->declBit(c+660,"mcause_wen", false,-1);
    tracep->declBit(c+661,"mepc_wen", false,-1);
    tracep->declBit(c+662,"mtvec_wen", false,-1);
    tracep->declBus(c+663,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+664,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+665,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+663,"mtvec_data_sel", false,-1, 1,0);
    tracep->declArray(c+111,"csr_rdata", false,-1, 127,0);
    tracep->declBus(c+115,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+116,"mtvec_rdata", false,-1, 31,0);
    tracep->declQuad(c+117,"csr_need_data", false,-1, 63,0);
    tracep->declBit(c+119,"pc_need_update", false,-1);
    tracep->declBus(c+666,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+1251,"sram_get_inst_reg", false,-1, 31,0);
    tracep->declBus(c+666,"inst", false,-1, 31,0);
    tracep->declBus(c+1252,"ifu_out_pc", false,-1, 31,0);
    tracep->declBit(c+120,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+121,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+1253,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+1254,"idu_to_exu_valid", false,-1);
    tracep->declBit(c+122,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+123,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+124,"idu_to_csr_vaild", false,-1);
    tracep->declBit(c+125,"csr_to_idu_ready", false,-1);
    tracep->declBit(c+667,"wb_to_lsu_ready", false,-1);
    tracep->declBit(c+1198,"lsu_to_wb_vaild", false,-1);
    tracep->declBit(c+1199,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+668,"exu_to_lsu_valid", false,-1);
    tracep->declBus(c+126,"lsu_awaddr", false,-1, 31,0);
    tracep->declBit(c+669,"lsu_awvalid", false,-1);
    tracep->declBit(c+939,"lsu_awready", false,-1);
    tracep->declBus(c+127,"lsu_awid", false,-1, 3,0);
    tracep->declBus(c+128,"lsu_awlen", false,-1, 7,0);
    tracep->declBus(c+129,"lsu_awsize", false,-1, 2,0);
    tracep->declBus(c+130,"lsu_awburst", false,-1, 1,0);
    tracep->declBit(c+670,"lsu_wvalid", false,-1);
    tracep->declBit(c+940,"lsu_wready", false,-1);
    tracep->declBus(c+671,"lsu_wdata", false,-1, 31,0);
    tracep->declBus(c+672,"lsu_wstrb", false,-1, 3,0);
    tracep->declBit(c+673,"lsu_wlast", false,-1);
    tracep->declBit(c+1200,"lsu_bready", false,-1);
    tracep->declBit(c+1083,"lsu_bvalid", false,-1);
    tracep->declBus(c+1084,"lsu_bresp", false,-1, 1,0);
    tracep->declBus(c+1085,"lsu_bid", false,-1, 3,0);
    tracep->declBus(c+131,"lsu_araddr", false,-1, 31,0);
    tracep->declBit(c+674,"lsu_arvalid", false,-1);
    tracep->declBit(c+941,"lsu_arready", false,-1);
    tracep->declBus(c+132,"lsu_arid", false,-1, 3,0);
    tracep->declBus(c+133,"lsu_arlen", false,-1, 7,0);
    tracep->declBus(c+134,"lsu_arsize", false,-1, 2,0);
    tracep->declBus(c+135,"lsu_arburst", false,-1, 1,0);
    tracep->declBit(c+675,"lsu_rready", false,-1);
    tracep->declBit(c+1086,"lsu_rvalid", false,-1);
    tracep->declBus(c+1087,"lsu_rresp", false,-1, 1,0);
    tracep->declBus(c+1088,"lsu_rdata", false,-1, 31,0);
    tracep->declBit(c+1089,"lsu_rlast", false,-1);
    tracep->declBus(c+1090,"lsu_rid", false,-1, 3,0);
    tracep->declBus(c+136,"ifu_awaddr", false,-1, 31,0);
    tracep->declBit(c+676,"ifu_awvalid", false,-1);
    tracep->declBit(c+942,"ifu_awready", false,-1);
    tracep->declBus(c+137,"ifu_awid", false,-1, 3,0);
    tracep->declBus(c+138,"ifu_awlen", false,-1, 7,0);
    tracep->declBus(c+139,"ifu_awsize", false,-1, 2,0);
    tracep->declBus(c+140,"ifu_awburst", false,-1, 1,0);
    tracep->declBit(c+141,"ifu_wvalid", false,-1);
    tracep->declBit(c+943,"ifu_wready", false,-1);
    tracep->declBus(c+142,"ifu_wdata", false,-1, 31,0);
    tracep->declBus(c+143,"ifu_wstrb", false,-1, 3,0);
    tracep->declBit(c+144,"ifu_wlast", false,-1);
    tracep->declBit(c+145,"ifu_bready", false,-1);
    tracep->declBit(c+1091,"ifu_bvalid", false,-1);
    tracep->declBus(c+1092,"ifu_bresp", false,-1, 1,0);
    tracep->declBus(c+1093,"ifu_bid", false,-1, 3,0);
    tracep->declBus(c+146,"ifu_araddr", false,-1, 31,0);
    tracep->declBit(c+677,"ifu_arvalid", false,-1);
    tracep->declBit(c+944,"ifu_arready", false,-1);
    tracep->declBus(c+147,"ifu_arid", false,-1, 3,0);
    tracep->declBus(c+148,"ifu_arlen", false,-1, 7,0);
    tracep->declBus(c+149,"ifu_arsize", false,-1, 2,0);
    tracep->declBus(c+150,"ifu_arburst", false,-1, 1,0);
    tracep->declBit(c+151,"ifu_rready", false,-1);
    tracep->declBit(c+1094,"ifu_rvalid", false,-1);
    tracep->declBus(c+1095,"ifu_rresp", false,-1, 1,0);
    tracep->declBus(c+1096,"ifu_rdata", false,-1, 31,0);
    tracep->declBit(c+1097,"ifu_rlast", false,-1);
    tracep->declBus(c+1098,"ifu_rid", false,-1, 3,0);
    tracep->declBus(c+678,"out_rdata", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+915,"in_psel", false,-1);
    tracep->declBit(c+916,"in_penable", false,-1);
    tracep->declBus(c+1227,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+917,"in_pready", false,-1);
    tracep->declBit(c+1228,"in_pslverr", false,-1);
    tracep->declBus(c+945,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+850,"in_pwrite", false,-1);
    tracep->declBus(c+995,"in_prdata", false,-1, 31,0);
    tracep->declBus(c+851,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1175,"uart_rx", false,-1);
    tracep->declBit(c+404,"uart_tx", false,-1);
    tracep->declBit(c+419,"rtsn", false,-1);
    tracep->declBit(c+1228,"ctsn", false,-1);
    tracep->declBit(c+420,"dtr_pad_o", false,-1);
    tracep->declBit(c+1228,"dsr_pad_i", false,-1);
    tracep->declBit(c+1228,"ri_pad_i", false,-1);
    tracep->declBit(c+1228,"dcd_pad_i", false,-1);
    tracep->declBit(c+421,"interrupt", false,-1);
    tracep->declBit(c+1201,"reg_we", false,-1);
    tracep->declBit(c+1202,"reg_re", false,-1);
    tracep->declBus(c+946,"reg_adr", false,-1, 2,0);
    tracep->declBus(c+947,"reg_dat8_w", false,-1, 7,0);
    tracep->declBus(c+152,"reg_dat8_w_reg", false,-1, 7,0);
    tracep->declBus(c+1099,"reg_dat8_r", false,-1, 7,0);
    tracep->declBit(c+422,"rts_internal", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBus(c+848,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+914,"in_psel", false,-1);
    tracep->declBit(c+399,"in_penable", false,-1);
    tracep->declBus(c+1227,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+850,"in_pwrite", false,-1);
    tracep->declBus(c+851,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1193,"in_pready", false,-1);
    tracep->declBus(c+66,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1228,"in_pslverr", false,-1);
    tracep->declBit(c+1177,"qspi_sck", false,-1);
    tracep->declBit(c+1178,"qspi_ce_n", false,-1);
    tracep->declBus(c+1038,"qspi_dio", false,-1, 3,0);
    tracep->declBus(c+1038,"din", false,-1, 3,0);
    tracep->declBus(c+1100,"dout", false,-1, 3,0);
    tracep->declBus(c+1101,"douten", false,-1, 3,0);
    tracep->declBit(c+1203,"ack", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__mps2__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__mps2__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBus(c+945,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+911,"in_psel", false,-1);
    tracep->declBit(c+397,"in_penable", false,-1);
    tracep->declBus(c+1227,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+850,"in_pwrite", false,-1);
    tracep->declBus(c+851,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1232,"in_pready", false,-1);
    tracep->declBus(c+1234,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1233,"in_pslverr", false,-1);
    tracep->declBit(c+1167,"ps2_clk", false,-1);
    tracep->declBit(c+1168,"ps2_data", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBus(c+848,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+908,"in_psel", false,-1);
    tracep->declBit(c+395,"in_penable", false,-1);
    tracep->declBus(c+1227,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+850,"in_pwrite", false,-1);
    tracep->declBus(c+851,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+417,"in_pready", false,-1);
    tracep->declBus(c+418,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1228,"in_pslverr", false,-1);
    tracep->declBit(c+1179,"sdram_clk", false,-1);
    tracep->declBit(c+405,"sdram_cke", false,-1);
    tracep->declBit(c+406,"sdram_cs", false,-1);
    tracep->declBit(c+407,"sdram_ras", false,-1);
    tracep->declBit(c+408,"sdram_cas", false,-1);
    tracep->declBit(c+409,"sdram_we", false,-1);
    tracep->declBus(c+410,"sdram_a", false,-1, 12,0);
    tracep->declBus(c+411,"sdram_ba", false,-1, 1,0);
    tracep->declBus(c+412,"sdram_dqm", false,-1, 1,0);
    tracep->declBus(c+413,"sdram_dq", false,-1, 15,0);
    tracep->declBit(c+423,"sdram_dout_en", false,-1);
    tracep->declBus(c+424,"sdram_dout", false,-1, 15,0);
    tracep->declBus(c+153,"state", false,-1, 1,0);
    tracep->declBit(c+425,"req_accept", false,-1);
    tracep->declBit(c+948,"is_read", false,-1);
    tracep->declBit(c+949,"is_write", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__mvga__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__mvga__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBus(c+950,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+909,"in_psel", false,-1);
    tracep->declBit(c+396,"in_penable", false,-1);
    tracep->declBus(c+1227,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+850,"in_pwrite", false,-1);
    tracep->declBus(c+851,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1229,"in_pready", false,-1);
    tracep->declBus(c+1231,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1230,"in_pslverr", false,-1);
    tracep->declBus(c+1221,"vga_r", false,-1, 7,0);
    tracep->declBus(c+1222,"vga_g", false,-1, 7,0);
    tracep->declBus(c+1223,"vga_b", false,-1, 7,0);
    tracep->declBit(c+1224,"vga_hsync", false,-1);
    tracep->declBit(c+1225,"vga_vsync", false,-1);
    tracep->declBit(c+1226,"vga_valid", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1255,"flash_addr_start", false,-1, 31,0);
    tracep->declBus(c+1256,"flash_addr_end", false,-1, 31,0);
    tracep->declBus(c+1257,"spi_ss_num", false,-1, 31,0);
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBus(c+950,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+918,"in_psel", false,-1);
    tracep->declBit(c+919,"in_penable", false,-1);
    tracep->declBus(c+1227,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+850,"in_pwrite", false,-1);
    tracep->declBus(c+851,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1194,"in_pready", false,-1);
    tracep->declBus(c+1195,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+400,"in_pslverr", false,-1);
    tracep->declBit(c+414,"spi_sck", false,-1);
    tracep->declBus(c+416,"spi_ss", false,-1, 7,0);
    tracep->declBit(c+1180,"spi_mosi", false,-1);
    tracep->declBit(c+1188,"spi_miso", false,-1);
    tracep->declBit(c+1258,"spi_irq_out", false,-1);
    tracep->declBus(c+154,"flash_paddr", false,-1, 31,0);
    tracep->declBit(c+155,"flash_psel", false,-1);
    tracep->declBit(c+156,"flash_penable", false,-1);
    tracep->declBus(c+157,"flash_pprot", false,-1, 2,0);
    tracep->declBit(c+158,"flash_pwrite", false,-1);
    tracep->declBus(c+159,"flash_pwdata", false,-1, 31,0);
    tracep->declBus(c+160,"flash_pstrb", false,-1, 3,0);
    tracep->declBit(c+161,"flash_pready", false,-1);
    tracep->declBus(c+162,"flash_prdata", false,-1, 31,0);
    tracep->declBit(c+163,"flash_pslverr", false,-1);
    tracep->declBus(c+951,"spi_paddr", false,-1, 31,0);
    tracep->declBit(c+952,"spi_psel", false,-1);
    tracep->declBit(c+953,"spi_penable", false,-1);
    tracep->declBus(c+1259,"spi_pprot", false,-1, 2,0);
    tracep->declBit(c+954,"spi_pwrite", false,-1);
    tracep->declBus(c+955,"spi_pwdata", false,-1, 31,0);
    tracep->declBus(c+956,"spi_pstrb", false,-1, 3,0);
    tracep->declBit(c+426,"spi_pready", false,-1);
    tracep->declBus(c+427,"spi_prdata", false,-1, 31,0);
    tracep->declBit(c+1228,"spi_pslverr", false,-1);
    tracep->declBus(c+164,"current_state", false,-1, 2,0);
    tracep->declBus(c+1204,"next_state", false,-1, 2,0);
    tracep->declBus(c+165,"transfer_state", false,-1, 1,0);
    tracep->declBit(c+428,"xuankong", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__mgpio__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__mgpio__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBus(c+945,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+913,"in_psel", false,-1);
    tracep->declBit(c+398,"in_penable", false,-1);
    tracep->declBus(c+1227,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+850,"in_pwrite", false,-1);
    tracep->declBus(c+851,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+852,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1235,"in_pready", false,-1);
    tracep->declBus(c+1237,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1236,"in_pslverr", false,-1);
    tracep->declBus(c+1212,"gpio_out", false,-1, 15,0);
    tracep->declBus(c+1158,"gpio_in", false,-1, 15,0);
    tracep->declBus(c+1213,"gpio_seg_0", false,-1, 7,0);
    tracep->declBus(c+1214,"gpio_seg_1", false,-1, 7,0);
    tracep->declBus(c+1215,"gpio_seg_2", false,-1, 7,0);
    tracep->declBus(c+1216,"gpio_seg_3", false,-1, 7,0);
    tracep->declBus(c+1217,"gpio_seg_4", false,-1, 7,0);
    tracep->declBus(c+1218,"gpio_seg_5", false,-1, 7,0);
    tracep->declBus(c+1219,"gpio_seg_6", false,-1, 7,0);
    tracep->declBus(c+1220,"gpio_seg_7", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+166,"io_enq_ready", false,-1);
    tracep->declBit(c+906,"io_enq_valid", false,-1);
    tracep->declBus(c+957,"io_enq_bits", false,-1, 2,0);
    tracep->declBit(c+1102,"io_deq_ready", false,-1);
    tracep->declBit(c+958,"io_deq_valid", false,-1);
    tracep->declBus(c+959,"io_deq_bits", false,-1, 2,0);
    tracep->declBit(c+167,"wrap", false,-1);
    tracep->declBit(c+168,"wrap_1", false,-1);
    tracep->declBit(c+169,"maybe_full", false,-1);
    tracep->declBit(c+170,"ptr_match", false,-1);
    tracep->declBit(c+171,"empty", false,-1);
    tracep->declBit(c+172,"full", false,-1);
    tracep->declBit(c+958,"io_deq_valid_0", false,-1);
    tracep->declBit(c+1103,"do_deq", false,-1);
    tracep->declBit(c+1104,"do_enq", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+960,"R0_addr", false,-1, 10,0);
    tracep->declBit(c+1078,"R0_en", false,-1);
    tracep->declBit(c+1155,"R0_clk", false,-1);
    tracep->declBus(c+173,"R0_data", false,-1, 31,0);
    tracep->declBus(c+961,"W0_addr", false,-1, 10,0);
    tracep->declBit(c+996,"W0_en", false,-1);
    tracep->declBit(c+1155,"W0_clk", false,-1);
    tracep->declBus(c+877,"W0_data", false,-1, 31,0);
    tracep->declBus(c+878,"W0_mask", false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+174,"io_enq_ready", false,-1);
    tracep->declBit(c+997,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1105,"io_deq_ready", false,-1);
    tracep->declBit(c+175,"io_deq_valid", false,-1);
    tracep->declBit(c+176,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+176,"ram_real_last", false,-1);
    tracep->declBit(c+175,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+177,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+178,"io_enq_ready", false,-1);
    tracep->declBit(c+998,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1106,"io_deq_ready", false,-1);
    tracep->declBit(c+179,"io_deq_valid", false,-1);
    tracep->declBit(c+180,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+180,"ram_real_last", false,-1);
    tracep->declBit(c+179,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+181,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+182,"io_enq_ready", false,-1);
    tracep->declBit(c+999,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1107,"io_deq_ready", false,-1);
    tracep->declBit(c+183,"io_deq_valid", false,-1);
    tracep->declBit(c+184,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+184,"ram_real_last", false,-1);
    tracep->declBit(c+183,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+185,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+186,"io_enq_ready", false,-1);
    tracep->declBit(c+1000,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1108,"io_deq_ready", false,-1);
    tracep->declBit(c+187,"io_deq_valid", false,-1);
    tracep->declBit(c+188,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+188,"ram_real_last", false,-1);
    tracep->declBit(c+187,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+189,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+190,"io_enq_ready", false,-1);
    tracep->declBit(c+1001,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1109,"io_deq_ready", false,-1);
    tracep->declBit(c+191,"io_deq_valid", false,-1);
    tracep->declBit(c+192,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+192,"ram_real_last", false,-1);
    tracep->declBit(c+191,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+193,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+194,"io_enq_ready", false,-1);
    tracep->declBit(c+1002,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1110,"io_deq_ready", false,-1);
    tracep->declBit(c+195,"io_deq_valid", false,-1);
    tracep->declBit(c+196,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+196,"ram_real_last", false,-1);
    tracep->declBit(c+195,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+197,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+198,"io_enq_ready", false,-1);
    tracep->declBit(c+1003,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1111,"io_deq_ready", false,-1);
    tracep->declBit(c+199,"io_deq_valid", false,-1);
    tracep->declBit(c+200,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+200,"ram_real_last", false,-1);
    tracep->declBit(c+199,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+201,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+202,"io_enq_ready", false,-1);
    tracep->declBit(c+1004,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1112,"io_deq_ready", false,-1);
    tracep->declBit(c+203,"io_deq_valid", false,-1);
    tracep->declBit(c+204,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+204,"ram_real_last", false,-1);
    tracep->declBit(c+203,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+205,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+206,"io_enq_ready", false,-1);
    tracep->declBit(c+1005,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1113,"io_deq_ready", false,-1);
    tracep->declBit(c+207,"io_deq_valid", false,-1);
    tracep->declBit(c+208,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+208,"ram_real_last", false,-1);
    tracep->declBit(c+207,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+209,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+210,"io_enq_ready", false,-1);
    tracep->declBit(c+1006,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1114,"io_deq_ready", false,-1);
    tracep->declBit(c+211,"io_deq_valid", false,-1);
    tracep->declBit(c+212,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+212,"ram_real_last", false,-1);
    tracep->declBit(c+211,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+213,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+214,"io_enq_ready", false,-1);
    tracep->declBit(c+1007,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1115,"io_deq_ready", false,-1);
    tracep->declBit(c+215,"io_deq_valid", false,-1);
    tracep->declBit(c+216,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+216,"ram_real_last", false,-1);
    tracep->declBit(c+215,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+217,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+218,"io_enq_ready", false,-1);
    tracep->declBit(c+1008,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1116,"io_deq_ready", false,-1);
    tracep->declBit(c+219,"io_deq_valid", false,-1);
    tracep->declBit(c+220,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+220,"ram_real_last", false,-1);
    tracep->declBit(c+219,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+221,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+222,"io_enq_ready", false,-1);
    tracep->declBit(c+1009,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1117,"io_deq_ready", false,-1);
    tracep->declBit(c+223,"io_deq_valid", false,-1);
    tracep->declBit(c+224,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+224,"ram_real_last", false,-1);
    tracep->declBit(c+223,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+225,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+226,"io_enq_ready", false,-1);
    tracep->declBit(c+1010,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1118,"io_deq_ready", false,-1);
    tracep->declBit(c+227,"io_deq_valid", false,-1);
    tracep->declBit(c+228,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+228,"ram_real_last", false,-1);
    tracep->declBit(c+227,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+229,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+230,"io_enq_ready", false,-1);
    tracep->declBit(c+1011,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1119,"io_deq_ready", false,-1);
    tracep->declBit(c+231,"io_deq_valid", false,-1);
    tracep->declBit(c+232,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+232,"ram_real_last", false,-1);
    tracep->declBit(c+231,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+233,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+234,"io_enq_ready", false,-1);
    tracep->declBit(c+1012,"io_enq_valid", false,-1);
    tracep->declBit(c+932,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1120,"io_deq_ready", false,-1);
    tracep->declBit(c+235,"io_deq_valid", false,-1);
    tracep->declBit(c+236,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+236,"ram_real_last", false,-1);
    tracep->declBit(c+235,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+237,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+238,"io_enq_ready", false,-1);
    tracep->declBit(c+1013,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1121,"io_deq_ready", false,-1);
    tracep->declBit(c+239,"io_deq_valid", false,-1);
    tracep->declBit(c+240,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+240,"ram_real_last", false,-1);
    tracep->declBit(c+239,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+241,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+242,"io_enq_ready", false,-1);
    tracep->declBit(c+1014,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1122,"io_deq_ready", false,-1);
    tracep->declBit(c+243,"io_deq_valid", false,-1);
    tracep->declBit(c+244,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+244,"ram_real_last", false,-1);
    tracep->declBit(c+243,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+245,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+246,"io_enq_ready", false,-1);
    tracep->declBit(c+1015,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1123,"io_deq_ready", false,-1);
    tracep->declBit(c+247,"io_deq_valid", false,-1);
    tracep->declBit(c+248,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+248,"ram_real_last", false,-1);
    tracep->declBit(c+247,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+249,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+250,"io_enq_ready", false,-1);
    tracep->declBit(c+1016,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1124,"io_deq_ready", false,-1);
    tracep->declBit(c+251,"io_deq_valid", false,-1);
    tracep->declBit(c+252,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+252,"ram_real_last", false,-1);
    tracep->declBit(c+251,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+253,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+254,"io_enq_ready", false,-1);
    tracep->declBit(c+1017,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1125,"io_deq_ready", false,-1);
    tracep->declBit(c+255,"io_deq_valid", false,-1);
    tracep->declBit(c+256,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+256,"ram_real_last", false,-1);
    tracep->declBit(c+255,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+257,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+258,"io_enq_ready", false,-1);
    tracep->declBit(c+1018,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1126,"io_deq_ready", false,-1);
    tracep->declBit(c+259,"io_deq_valid", false,-1);
    tracep->declBit(c+260,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+260,"ram_real_last", false,-1);
    tracep->declBit(c+259,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+261,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+262,"io_enq_ready", false,-1);
    tracep->declBit(c+1019,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1127,"io_deq_ready", false,-1);
    tracep->declBit(c+263,"io_deq_valid", false,-1);
    tracep->declBit(c+264,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+264,"ram_real_last", false,-1);
    tracep->declBit(c+263,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+265,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+266,"io_enq_ready", false,-1);
    tracep->declBit(c+1020,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1128,"io_deq_ready", false,-1);
    tracep->declBit(c+267,"io_deq_valid", false,-1);
    tracep->declBit(c+268,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+268,"ram_real_last", false,-1);
    tracep->declBit(c+267,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+269,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+270,"io_enq_ready", false,-1);
    tracep->declBit(c+1021,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1129,"io_deq_ready", false,-1);
    tracep->declBit(c+271,"io_deq_valid", false,-1);
    tracep->declBit(c+272,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+272,"ram_real_last", false,-1);
    tracep->declBit(c+271,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+273,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+274,"io_enq_ready", false,-1);
    tracep->declBit(c+1022,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1130,"io_deq_ready", false,-1);
    tracep->declBit(c+275,"io_deq_valid", false,-1);
    tracep->declBit(c+276,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+276,"ram_real_last", false,-1);
    tracep->declBit(c+275,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+277,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+278,"io_enq_ready", false,-1);
    tracep->declBit(c+1023,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1131,"io_deq_ready", false,-1);
    tracep->declBit(c+279,"io_deq_valid", false,-1);
    tracep->declBit(c+280,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+280,"ram_real_last", false,-1);
    tracep->declBit(c+279,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+281,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+282,"io_enq_ready", false,-1);
    tracep->declBit(c+1024,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1132,"io_deq_ready", false,-1);
    tracep->declBit(c+283,"io_deq_valid", false,-1);
    tracep->declBit(c+284,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+284,"ram_real_last", false,-1);
    tracep->declBit(c+283,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+285,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+286,"io_enq_ready", false,-1);
    tracep->declBit(c+1025,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1133,"io_deq_ready", false,-1);
    tracep->declBit(c+287,"io_deq_valid", false,-1);
    tracep->declBit(c+288,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+288,"ram_real_last", false,-1);
    tracep->declBit(c+287,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+289,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+290,"io_enq_ready", false,-1);
    tracep->declBit(c+1026,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1134,"io_deq_ready", false,-1);
    tracep->declBit(c+291,"io_deq_valid", false,-1);
    tracep->declBit(c+292,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+292,"ram_real_last", false,-1);
    tracep->declBit(c+291,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+293,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+294,"io_enq_ready", false,-1);
    tracep->declBit(c+1027,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1135,"io_deq_ready", false,-1);
    tracep->declBit(c+295,"io_deq_valid", false,-1);
    tracep->declBit(c+296,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+296,"ram_real_last", false,-1);
    tracep->declBit(c+295,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+297,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+298,"io_enq_ready", false,-1);
    tracep->declBit(c+1028,"io_enq_valid", false,-1);
    tracep->declBit(c+930,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1136,"io_deq_ready", false,-1);
    tracep->declBit(c+299,"io_deq_valid", false,-1);
    tracep->declBit(c+300,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+300,"ram_real_last", false,-1);
    tracep->declBit(c+299,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+301,"do_enq", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+10,"io_enq_ready", false,-1);
    tracep->declBit(c+865,"io_enq_valid", false,-1);
    tracep->declBus(c+866,"io_enq_bits_id", false,-1, 3,0);
    tracep->declBus(c+867,"io_enq_bits_addr", false,-1, 31,0);
    tracep->declBus(c+868,"io_enq_bits_len", false,-1, 7,0);
    tracep->declBus(c+869,"io_enq_bits_size", false,-1, 2,0);
    tracep->declBus(c+870,"io_enq_bits_burst", false,-1, 1,0);
    tracep->declBit(c+1137,"io_deq_ready", false,-1);
    tracep->declBit(c+931,"io_deq_valid", false,-1);
    tracep->declBus(c+881,"io_deq_bits_id", false,-1, 3,0);
    tracep->declBus(c+962,"io_deq_bits_addr", false,-1, 31,0);
    tracep->declBus(c+963,"io_deq_bits_len", false,-1, 7,0);
    tracep->declBus(c+883,"io_deq_bits_size", false,-1, 2,0);
    tracep->declBus(c+401,"io_deq_bits_burst", false,-1, 1,0);
    tracep->declQuad(c+302,"ram", false,-1, 48,0);
    tracep->declBit(c+304,"full", false,-1);
    tracep->declBit(c+931,"io_deq_valid_0", false,-1);
    tracep->declBit(c+1138,"do_enq", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+8,"io_enq_ready", false,-1);
    tracep->declBit(c+854,"io_enq_valid", false,-1);
    tracep->declBus(c+855,"io_enq_bits_id", false,-1, 3,0);
    tracep->declBus(c+856,"io_enq_bits_addr", false,-1, 31,0);
    tracep->declBus(c+857,"io_enq_bits_len", false,-1, 7,0);
    tracep->declBus(c+858,"io_enq_bits_size", false,-1, 2,0);
    tracep->declBus(c+859,"io_enq_bits_burst", false,-1, 1,0);
    tracep->declBit(c+1139,"io_deq_ready", false,-1);
    tracep->declBit(c+964,"io_deq_valid", false,-1);
    tracep->declBus(c+873,"io_deq_bits_id", false,-1, 3,0);
    tracep->declBus(c+965,"io_deq_bits_addr", false,-1, 31,0);
    tracep->declBus(c+966,"io_deq_bits_len", false,-1, 7,0);
    tracep->declBus(c+875,"io_deq_bits_size", false,-1, 2,0);
    tracep->declBus(c+402,"io_deq_bits_burst", false,-1, 1,0);
    tracep->declQuad(c+305,"ram", false,-1, 48,0);
    tracep->declBit(c+307,"full", false,-1);
    tracep->declBit(c+964,"io_deq_valid_0", false,-1);
    tracep->declBit(c+1140,"do_enq", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"reset", false,-1);
    tracep->declBit(c+9,"io_enq_ready", false,-1);
    tracep->declBit(c+860,"io_enq_valid", false,-1);
    tracep->declBus(c+861,"io_enq_bits_data", false,-1, 31,0);
    tracep->declBus(c+862,"io_enq_bits_strb", false,-1, 3,0);
    tracep->declBit(c+863,"io_enq_bits_last", false,-1);
    tracep->declBit(c+1141,"io_deq_ready", false,-1);
    tracep->declBit(c+967,"io_deq_valid", false,-1);
    tracep->declBus(c+877,"io_deq_bits_data", false,-1, 31,0);
    tracep->declBus(c+878,"io_deq_bits_strb", false,-1, 3,0);
    tracep->declBit(c+403,"io_deq_bits_last", false,-1);
    tracep->declQuad(c+308,"ram", false,-1, 36,0);
    tracep->declBit(c+310,"full", false,-1);
    tracep->declBit(c+967,"io_deq_valid_0", false,-1);
    tracep->declBit(c+1142,"do_enq", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clock", false,-1);
    tracep->declBit(c+1156,"io_d", false,-1);
    tracep->declBit(c+107,"io_q", false,-1);
    tracep->declBit(c+107,"sync_0", false,-1);
    tracep->declBit(c+311,"sync_1", false,-1);
    tracep->declBit(c+312,"sync_2", false,-1);
    tracep->declBit(c+313,"sync_3", false,-1);
    tracep->declBit(c+314,"sync_4", false,-1);
    tracep->declBit(c+315,"sync_5", false,-1);
    tracep->declBit(c+316,"sync_6", false,-1);
    tracep->declBit(c+317,"sync_7", false,-1);
    tracep->declBit(c+318,"sync_8", false,-1);
    tracep->declBit(c+319,"sync_9", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__mrom__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__mrom__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+968,"raddr", false,-1, 31,0);
    tracep->declBit(c+969,"ren", false,-1);
    tracep->declBus(c+970,"rdata", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1239,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1238,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1238,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1196,"rst", false,-1);
    tracep->declBus(c+108,"addr", false,-1, 31,0);
    tracep->declBus(c+666,"out_rdata", false,-1, 31,0);
    tracep->declBit(c+120,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+121,"ifu_to_idu_valid", false,-1);
    tracep->declBus(c+136,"io_master_awaddr", false,-1, 31,0);
    tracep->declBus(c+137,"io_master_awid", false,-1, 3,0);
    tracep->declBus(c+138,"io_master_awlen", false,-1, 7,0);
    tracep->declBus(c+139,"io_master_awsize", false,-1, 2,0);
    tracep->declBus(c+140,"io_master_awburst", false,-1, 1,0);
    tracep->declBit(c+676,"io_master_awvalid", false,-1);
    tracep->declBit(c+942,"io_master_awready", false,-1);
    tracep->declBus(c+142,"io_master_wdata", false,-1, 31,0);
    tracep->declBus(c+143,"io_master_wstrb", false,-1, 3,0);
    tracep->declBit(c+144,"io_master_wlast", false,-1);
    tracep->declBit(c+141,"io_master_wvalid", false,-1);
    tracep->declBit(c+943,"io_master_wready", false,-1);
    tracep->declBit(c+1091,"io_master_bvalid", false,-1);
    tracep->declBus(c+1092,"io_master_bresp", false,-1, 1,0);
    tracep->declBus(c+1093,"io_master_bid", false,-1, 3,0);
    tracep->declBit(c+145,"io_master_bready", false,-1);
    tracep->declBus(c+146,"io_master_araddr", false,-1, 31,0);
    tracep->declBus(c+147,"io_master_arid", false,-1, 3,0);
    tracep->declBus(c+148,"io_master_arlen", false,-1, 7,0);
    tracep->declBus(c+149,"io_master_arsize", false,-1, 2,0);
    tracep->declBus(c+150,"io_master_arburst", false,-1, 1,0);
    tracep->declBit(c+677,"io_master_arvalid", false,-1);
    tracep->declBit(c+944,"io_master_arready", false,-1);
    tracep->declBit(c+1094,"io_master_rvalid", false,-1);
    tracep->declBus(c+1096,"io_master_rdata", false,-1, 31,0);
    tracep->declBus(c+1095,"io_master_rresp", false,-1, 1,0);
    tracep->declBit(c+1097,"io_master_rlast", false,-1);
    tracep->declBus(c+1098,"io_master_rid", false,-1, 3,0);
    tracep->declBit(c+151,"io_master_rready", false,-1);
    tracep->declBus(c+679,"current_state", false,-1, 2,0);
    tracep->declBus(c+1205,"next_state", false,-1, 2,0);
    tracep->declBus(c+320,"burst_counter", false,-1, 7,0);
    tracep->declBus(c+321,"addr_reg", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1239,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1238,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1238,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1196,"rst", false,-1);
    tracep->declBus(c+652,"MemRW", false,-1, 1,0);
    tracep->declBus(c+654,"mask", false,-1, 31,0);
    tracep->declBus(c+655,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+658,"addr", false,-1, 31,0);
    tracep->declBus(c+648,"data", false,-1, 31,0);
    tracep->declBus(c+656,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+678,"out_rdata", false,-1, 31,0);
    tracep->declBit(c+668,"exu_to_lsu_valid", false,-1);
    tracep->declBit(c+1199,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+667,"wb_to_lsu_ready", false,-1);
    tracep->declBit(c+1198,"lsu_to_wb_valid", false,-1);
    tracep->declBus(c+126,"io_master_awaddr", false,-1, 31,0);
    tracep->declBit(c+669,"io_master_awvalid", false,-1);
    tracep->declBit(c+939,"io_master_awready", false,-1);
    tracep->declBus(c+127,"io_master_awid", false,-1, 3,0);
    tracep->declBus(c+128,"io_master_awlen", false,-1, 7,0);
    tracep->declBus(c+129,"io_master_awsize", false,-1, 2,0);
    tracep->declBus(c+130,"io_master_awburst", false,-1, 1,0);
    tracep->declBit(c+670,"io_master_wvalid", false,-1);
    tracep->declBit(c+940,"io_master_wready", false,-1);
    tracep->declBus(c+671,"io_master_wdata", false,-1, 31,0);
    tracep->declBus(c+672,"io_master_wstrb", false,-1, 3,0);
    tracep->declBit(c+673,"io_master_wlast", false,-1);
    tracep->declBit(c+1200,"io_master_bready", false,-1);
    tracep->declBit(c+1083,"io_master_bvalid", false,-1);
    tracep->declBus(c+1084,"io_master_bresp", false,-1, 1,0);
    tracep->declBus(c+1085,"io_master_bid", false,-1, 3,0);
    tracep->declBus(c+131,"io_master_araddr", false,-1, 31,0);
    tracep->declBit(c+674,"io_master_arvalid", false,-1);
    tracep->declBit(c+941,"io_master_arready", false,-1);
    tracep->declBus(c+132,"io_master_arid", false,-1, 3,0);
    tracep->declBus(c+133,"io_master_arlen", false,-1, 7,0);
    tracep->declBus(c+134,"io_master_arsize", false,-1, 2,0);
    tracep->declBus(c+135,"io_master_arburst", false,-1, 1,0);
    tracep->declBit(c+675,"io_master_rready", false,-1);
    tracep->declBit(c+1086,"io_master_rvalid", false,-1);
    tracep->declBus(c+1087,"io_master_rresp", false,-1, 1,0);
    tracep->declBus(c+1088,"io_master_rdata", false,-1, 31,0);
    tracep->declBit(c+1089,"io_master_rlast", false,-1);
    tracep->declBus(c+1090,"io_master_rid", false,-1, 3,0);
    tracep->declBus(c+322,"awid", false,-1, 3,0);
    tracep->declBus(c+680,"arid", false,-1, 3,0);
    tracep->declBus(c+681,"ar_state", false,-1, 1,0);
    tracep->declBus(c+682,"r_state", false,-1, 2,0);
    tracep->declBus(c+683,"aw_state", false,-1, 2,0);
    tracep->declBit(c+684,"need_write_data", false,-1);
    tracep->declBus(c+685,"w_state", false,-1, 2,0);
    tracep->declBus(c+323,"b_state", false,-1, 2,0);
    tracep->declBus(c+324,"skip_state", false,-1, 2,0);
    tracep->declBus(c+686,"load_mask", false,-1, 31,0);
    tracep->declBit(c+687,"addr_1_0_00", false,-1);
    tracep->declBit(c+688,"addr_1_0_01", false,-1);
    tracep->declBit(c+689,"addr_1_0_10", false,-1);
    tracep->declBus(c+690,"load_mask_true", false,-1, 31,0);
    tracep->declBus(c+691,"data_shift", false,-1, 4,0);
    tracep->declBus(c+1143,"read_loaded", false,-1, 31,0);
    tracep->declBus(c+692,"write_data_out", false,-1, 31,0);
    tracep->declBus(c+693,"mask_true", false,-1, 31,0);
    tracep->declBus(c+694,"out_wstrb", false,-1, 3,0);
    tracep->declBus(c+695,"arsize", false,-1, 2,0);
    tracep->declBus(c+696,"awsize", false,-1, 2,0);
    tracep->declBit(c+697,"sram_wen", false,-1);
    tracep->declBit(c+698,"sram_ren", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1239,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1238,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1238,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1196,"rst", false,-1);
    tracep->declBus(c+647,"rdata1", false,-1, 31,0);
    tracep->declBus(c+648,"rdata2", false,-1, 31,0);
    tracep->declBus(c+108,"pc", false,-1, 31,0);
    tracep->declArray(c+111,"csr_rdata", false,-1, 127,0);
    tracep->declQuad(c+650,"ctrl", false,-1, 48,0);
    tracep->declBus(c+657,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+658,"alu_result", false,-1, 31,0);
    tracep->declBus(c+115,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+116,"mtvec_rdata", false,-1, 31,0);
    tracep->declBit(c+122,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+123,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+1199,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+668,"exu_to_lsu_valid", false,-1);
    tracep->declBus(c+1260,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1261,"WAITING", false,-1, 0,0);
    tracep->declBit(c+699,"current_state", false,-1);
    tracep->declBit(c+700,"next_state", false,-1);
    tracep->declBus(c+701,"imm", false,-1, 31,0);
    tracep->declBus(c+702,"CMPSel", false,-1, 2,0);
    tracep->declBus(c+703,"Asel", false,-1, 1,0);
    tracep->declBus(c+704,"Bsel", false,-1, 2,0);
    tracep->declBus(c+705,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+706,"PCSel", false,-1, 1,0);
    tracep->declBit(c+707,"ebreak", false,-1);
    tracep->declBit(c+708,"inst_b", false,-1);
    tracep->declBus(c+1262,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+325,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+326,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+709,"alu_input1", false,-1, 31,0);
    tracep->declBus(c+710,"alu_input2", false,-1, 31,0);
    tracep->declBit(c+711,"cmp_result", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__modcsr__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__modcsr__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1238,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1196,"rst", false,-1);
    tracep->declQuad(c+117,"csr_need_data", false,-1, 63,0);
    tracep->declBit(c+659,"mstatus_wen", false,-1);
    tracep->declBit(c+660,"mcause_wen", false,-1);
    tracep->declBit(c+661,"mepc_wen", false,-1);
    tracep->declBit(c+662,"mtvec_wen", false,-1);
    tracep->declBus(c+663,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+664,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+665,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+663,"mtvec_data_sel", false,-1, 1,0);
    tracep->declArray(c+111,"csr_rdata", false,-1, 127,0);
    tracep->declBit(c+123,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+122,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+124,"idu_to_csr_vaild", false,-1);
    tracep->declBit(c+125,"csr_to_idu_ready", false,-1);
    tracep->declBus(c+327,"mstatus", false,-1, 31,0);
    tracep->declBus(c+328,"mcause", false,-1, 31,0);
    tracep->declBus(c+329,"mepc", false,-1, 31,0);
    tracep->declBus(c+330,"mtvec", false,-1, 31,0);
    tracep->declBus(c+1260,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1261,"WAITING", false,-1, 0,0);
    tracep->declBit(c+331,"current_state", false,-1);
    tracep->declBit(c+332,"next_state", false,-1);
    tracep->declBus(c+333,"regdata1", false,-1, 31,0);
    tracep->declBus(c+334,"pc", false,-1, 31,0);
    tracep->declBus(c+327,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+328,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+329,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+330,"mtvec_rdata", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__mpc__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__mpc__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1238,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1196,"rst", false,-1);
    tracep->declBus(c+657,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+658,"alu_result", false,-1, 31,0);
    tracep->declBus(c+115,"mepc", false,-1, 31,0);
    tracep->declBus(c+116,"mtvec", false,-1, 31,0);
    tracep->declBit(c+119,"pc_need_update", false,-1);
    tracep->declBus(c+108,"new_pc", false,-1, 31,0);
    tracep->declBit(c+335,"is_pcupdate_time", false,-1);
    tracep->declBus(c+108,"curr_pc", false,-1, 31,0);
    tracep->declBus(c+336,"update_reg", false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__wb_module__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__wb_module__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1238,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1239,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1196,"rst", false,-1);
    tracep->declBus(c+653,"WBSel", false,-1, 1,0);
    tracep->declBus(c+658,"alu_result", false,-1, 31,0);
    tracep->declBus(c+108,"pc", false,-1, 31,0);
    tracep->declBus(c+678,"memrdata", false,-1, 31,0);
    tracep->declBus(c+644,"rd_input", false,-1, 4,0);
    tracep->declBus(c+109,"rd_output", false,-1, 4,0);
    tracep->declBus(c+110,"wb_data", false,-1, 31,0);
    tracep->declBit(c+119,"pc_need_update", false,-1);
    tracep->declBit(c+1198,"lsu_to_wb_vaild", false,-1);
    tracep->declBit(c+667,"wb_to_lsu_ready", false,-1);
    tracep->declBus(c+110,"wb_data_reg", false,-1, 31,0);
    tracep->declBus(c+109,"rd_output_reg", false,-1, 4,0);
    tracep->declBus(c+1260,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1261,"WAITING", false,-1, 0,0);
    tracep->declBit(c+712,"current_state", false,-1);
    tracep->declBit(c+1206,"next_state", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1238,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1263,"ID_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1196,"rst", false,-1);
    tracep->declBus(c+136,"m0_awaddr", false,-1, 31,0);
    tracep->declBit(c+676,"m0_awvalid", false,-1);
    tracep->declBit(c+942,"m0_awready", false,-1);
    tracep->declBus(c+137,"m0_awid", false,-1, 3,0);
    tracep->declBus(c+138,"m0_awlen", false,-1, 7,0);
    tracep->declBus(c+139,"m0_awsize", false,-1, 2,0);
    tracep->declBus(c+140,"m0_awburst", false,-1, 1,0);
    tracep->declBit(c+141,"m0_wvalid", false,-1);
    tracep->declBit(c+943,"m0_wready", false,-1);
    tracep->declBus(c+142,"m0_wdata", false,-1, 31,0);
    tracep->declBus(c+143,"m0_wstrb", false,-1, 3,0);
    tracep->declBit(c+144,"m0_wlast", false,-1);
    tracep->declBit(c+1091,"m0_bvalid", false,-1);
    tracep->declBit(c+145,"m0_bready", false,-1);
    tracep->declBus(c+1092,"m0_bresp", false,-1, 1,0);
    tracep->declBus(c+1093,"m0_bid", false,-1, 3,0);
    tracep->declBus(c+146,"m0_araddr", false,-1, 31,0);
    tracep->declBit(c+677,"m0_arvalid", false,-1);
    tracep->declBit(c+944,"m0_arready", false,-1);
    tracep->declBus(c+147,"m0_arid", false,-1, 3,0);
    tracep->declBus(c+148,"m0_arlen", false,-1, 7,0);
    tracep->declBus(c+149,"m0_arsize", false,-1, 2,0);
    tracep->declBus(c+150,"m0_arburst", false,-1, 1,0);
    tracep->declBit(c+1094,"m0_rvalid", false,-1);
    tracep->declBit(c+151,"m0_rready", false,-1);
    tracep->declBus(c+1096,"m0_rdata", false,-1, 31,0);
    tracep->declBus(c+1095,"m0_rresp", false,-1, 1,0);
    tracep->declBus(c+1098,"m0_rid", false,-1, 3,0);
    tracep->declBit(c+1097,"m0_rlast", false,-1);
    tracep->declBus(c+126,"m1_awaddr", false,-1, 31,0);
    tracep->declBit(c+669,"m1_awvalid", false,-1);
    tracep->declBit(c+939,"m1_awready", false,-1);
    tracep->declBus(c+127,"m1_awid", false,-1, 3,0);
    tracep->declBus(c+128,"m1_awlen", false,-1, 7,0);
    tracep->declBus(c+129,"m1_awsize", false,-1, 2,0);
    tracep->declBus(c+130,"m1_awburst", false,-1, 1,0);
    tracep->declBit(c+670,"m1_wvalid", false,-1);
    tracep->declBit(c+940,"m1_wready", false,-1);
    tracep->declBus(c+671,"m1_wdata", false,-1, 31,0);
    tracep->declBus(c+672,"m1_wstrb", false,-1, 3,0);
    tracep->declBit(c+673,"m1_wlast", false,-1);
    tracep->declBit(c+1083,"m1_bvalid", false,-1);
    tracep->declBit(c+1200,"m1_bready", false,-1);
    tracep->declBus(c+1084,"m1_bresp", false,-1, 1,0);
    tracep->declBus(c+1085,"m1_bid", false,-1, 3,0);
    tracep->declBus(c+131,"m1_araddr", false,-1, 31,0);
    tracep->declBit(c+674,"m1_arvalid", false,-1);
    tracep->declBit(c+941,"m1_arready", false,-1);
    tracep->declBus(c+132,"m1_arid", false,-1, 3,0);
    tracep->declBus(c+133,"m1_arlen", false,-1, 7,0);
    tracep->declBus(c+134,"m1_arsize", false,-1, 2,0);
    tracep->declBus(c+135,"m1_arburst", false,-1, 1,0);
    tracep->declBit(c+1086,"m1_rvalid", false,-1);
    tracep->declBit(c+675,"m1_rready", false,-1);
    tracep->declBus(c+1088,"m1_rdata", false,-1, 31,0);
    tracep->declBus(c+1087,"m1_rresp", false,-1, 1,0);
    tracep->declBus(c+1090,"m1_rid", false,-1, 3,0);
    tracep->declBit(c+1089,"m1_rlast", false,-1);
    tracep->declBus(c+856,"s_awaddr", false,-1, 31,0);
    tracep->declBit(c+854,"s_awvalid", false,-1);
    tracep->declBit(c+8,"s_awready", false,-1);
    tracep->declBus(c+855,"s_awid", false,-1, 3,0);
    tracep->declBus(c+857,"s_awlen", false,-1, 7,0);
    tracep->declBus(c+858,"s_awsize", false,-1, 2,0);
    tracep->declBus(c+859,"s_awburst", false,-1, 1,0);
    tracep->declBit(c+860,"s_wvalid", false,-1);
    tracep->declBit(c+9,"s_wready", false,-1);
    tracep->declBus(c+861,"s_wdata", false,-1, 31,0);
    tracep->declBus(c+862,"s_wstrb", false,-1, 3,0);
    tracep->declBit(c+863,"s_wlast", false,-1);
    tracep->declBit(c+1041,"s_bvalid", false,-1);
    tracep->declBit(c+864,"s_bready", false,-1);
    tracep->declBus(c+1043,"s_bresp", false,-1, 1,0);
    tracep->declBus(c+1042,"s_bid", false,-1, 3,0);
    tracep->declBus(c+867,"s_araddr", false,-1, 31,0);
    tracep->declBit(c+865,"s_arvalid", false,-1);
    tracep->declBit(c+10,"s_arready", false,-1);
    tracep->declBus(c+866,"s_arid", false,-1, 3,0);
    tracep->declBus(c+868,"s_arlen", false,-1, 7,0);
    tracep->declBus(c+869,"s_arsize", false,-1, 2,0);
    tracep->declBus(c+870,"s_arburst", false,-1, 1,0);
    tracep->declBit(c+1044,"s_rvalid", false,-1);
    tracep->declBit(c+871,"s_rready", false,-1);
    tracep->declBus(c+1046,"s_rdata", false,-1, 31,0);
    tracep->declBus(c+1047,"s_rresp", false,-1, 1,0);
    tracep->declBus(c+1045,"s_rid", false,-1, 3,0);
    tracep->declBit(c+1048,"s_rlast", false,-1);
    tracep->declBus(c+1207,"aw_state", false,-1, 1,0);
    tracep->declBus(c+1208,"ar_state", false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__idu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1239,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1240,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1238,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1238,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1196,"rst", false,-1);
    tracep->declBus(c+666,"inst", false,-1, 31,0);
    tracep->declBus(c+108,"pc", false,-1, 31,0);
    tracep->declBus(c+647,"rdata1", false,-1, 31,0);
    tracep->declQuad(c+117,"csr_need_data", false,-1, 63,0);
    tracep->declBus(c+644,"rd", false,-1, 4,0);
    tracep->declBus(c+645,"rs1", false,-1, 4,0);
    tracep->declBus(c+646,"rs2", false,-1, 4,0);
    tracep->declQuad(c+650,"exu_ctrl", false,-1, 48,0);
    tracep->declBus(c+652,"MemRW", false,-1, 1,0);
    tracep->declBus(c+653,"WBSel", false,-1, 1,0);
    tracep->declBus(c+655,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+654,"MemMask", false,-1, 31,0);
    tracep->declBus(c+656,"load_signextern", false,-1, 1,0);
    tracep->declBit(c+659,"mstatus_wen", false,-1);
    tracep->declBit(c+660,"mcause_wen", false,-1);
    tracep->declBit(c+661,"mepc_wen", false,-1);
    tracep->declBit(c+662,"mtvec_wen", false,-1);
    tracep->declBus(c+663,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+664,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+665,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+663,"mtvec_data_sel", false,-1, 1,0);
    tracep->declBit(c+649,"regwen", false,-1);
    tracep->declBit(c+121,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+120,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+125,"csr_to_idu_ready", false,-1);
    tracep->declBit(c+124,"idu_to_csr_vaild", false,-1);
    tracep->declBus(c+1260,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1261,"WAITING", false,-1, 0,0);
    tracep->declBit(c+337,"current_state", false,-1);
    tracep->declBit(c+338,"next_state", false,-1);
    tracep->declBus(c+666,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+713,"imm", false,-1, 31,0);
    tracep->declBus(c+714,"Asel", false,-1, 1,0);
    tracep->declBus(c+715,"Bsel", false,-1, 2,0);
    tracep->declBus(c+716,"PCSel", false,-1, 1,0);
    tracep->declBus(c+717,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+718,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+719,"ebreak", false,-1);
    tracep->declBit(c+720,"inst_b", false,-1);
    tracep->declBus(c+721,"opcode", false,-1, 6,0);
    tracep->declBus(c+722,"funct3", false,-1, 2,0);
    tracep->declBus(c+723,"raw_rd", false,-1, 4,0);
    tracep->declBus(c+724,"func7", false,-1, 6,0);
    tracep->declBit(c+725,"opcode_1_0_00", false,-1);
    tracep->declBit(c+726,"opcode_1_0_01", false,-1);
    tracep->declBit(c+727,"opcode_1_0_10", false,-1);
    tracep->declBit(c+728,"opcode_1_0_11", false,-1);
    tracep->declBit(c+729,"opcode_4_2_000", false,-1);
    tracep->declBit(c+730,"opcode_4_2_001", false,-1);
    tracep->declBit(c+731,"opcode_4_2_010", false,-1);
    tracep->declBit(c+732,"opcode_4_2_011", false,-1);
    tracep->declBit(c+733,"opcode_4_2_100", false,-1);
    tracep->declBit(c+734,"opcode_4_2_101", false,-1);
    tracep->declBit(c+735,"opcode_4_2_110", false,-1);
    tracep->declBit(c+736,"opcode_4_2_111", false,-1);
    tracep->declBit(c+737,"opcode_6_5_00", false,-1);
    tracep->declBit(c+738,"opcode_6_5_01", false,-1);
    tracep->declBit(c+739,"opcode_6_5_10", false,-1);
    tracep->declBit(c+740,"opcode_6_5_11", false,-1);
    tracep->declBit(c+741,"func3_000", false,-1);
    tracep->declBit(c+742,"func3_001", false,-1);
    tracep->declBit(c+743,"func3_010", false,-1);
    tracep->declBit(c+744,"func3_011", false,-1);
    tracep->declBit(c+745,"func3_100", false,-1);
    tracep->declBit(c+746,"func3_101", false,-1);
    tracep->declBit(c+747,"func3_110", false,-1);
    tracep->declBit(c+748,"func3_111", false,-1);
    tracep->declBit(c+749,"func7_0000000", false,-1);
    tracep->declBit(c+750,"func7_0100000", false,-1);
    tracep->declBit(c+751,"func7_0000001", false,-1);
    tracep->declBit(c+752,"func7_0000101", false,-1);
    tracep->declBit(c+753,"func7_0001001", false,-1);
    tracep->declBit(c+754,"func7_0001101", false,-1);
    tracep->declBit(c+755,"func7_0010101", false,-1);
    tracep->declBit(c+756,"func7_0100001", false,-1);
    tracep->declBit(c+757,"func7_0010001", false,-1);
    tracep->declBit(c+758,"func7_0101101", false,-1);
    tracep->declBit(c+759,"func7_1111111", false,-1);
    tracep->declBit(c+760,"func7_0000100", false,-1);
    tracep->declBit(c+761,"func7_0001000", false,-1);
    tracep->declBit(c+762,"func7_0001100", false,-1);
    tracep->declBit(c+763,"func7_0101100", false,-1);
    tracep->declBit(c+764,"func7_0010000", false,-1);
    tracep->declBit(c+765,"func7_0010100", false,-1);
    tracep->declBit(c+766,"func7_1100000", false,-1);
    tracep->declBit(c+767,"func7_1110000", false,-1);
    tracep->declBit(c+768,"func7_1010000", false,-1);
    tracep->declBit(c+769,"func7_1101000", false,-1);
    tracep->declBit(c+770,"func7_1111000", false,-1);
    tracep->declBit(c+771,"func7_1010001", false,-1);
    tracep->declBit(c+772,"func7_1110001", false,-1);
    tracep->declBit(c+773,"func7_1100001", false,-1);
    tracep->declBit(c+774,"func7_1101001", false,-1);
    tracep->declBit(c+775,"func7_1110011", false,-1);
    tracep->declBit(c+776,"inst_type_r", false,-1);
    tracep->declBit(c+777,"inst_type_i", false,-1);
    tracep->declBit(c+778,"inst_type_s", false,-1);
    tracep->declBit(c+720,"inst_type_b", false,-1);
    tracep->declBit(c+779,"inst_type_u", false,-1);
    tracep->declBit(c+780,"inst_type_j", false,-1);
    tracep->declBit(c+781,"load", false,-1);
    tracep->declBit(c+782,"store", false,-1);
    tracep->declBit(c+783,"jalr", false,-1);
    tracep->declBit(c+784,"jal", false,-1);
    tracep->declBit(c+785,"op_imm", false,-1);
    tracep->declBit(c+786,"op", false,-1);
    tracep->declBit(c+787,"system", false,-1);
    tracep->declBit(c+788,"auipc", false,-1);
    tracep->declBit(c+789,"lui", false,-1);
    tracep->declBit(c+790,"addi", false,-1);
    tracep->declBit(c+791,"slti", false,-1);
    tracep->declBit(c+792,"sltiu", false,-1);
    tracep->declBit(c+793,"xori", false,-1);
    tracep->declBit(c+794,"ori", false,-1);
    tracep->declBit(c+795,"andi", false,-1);
    tracep->declBit(c+796,"slli", false,-1);
    tracep->declBit(c+797,"srli", false,-1);
    tracep->declBit(c+798,"srai", false,-1);
    tracep->declBit(c+799,"add", false,-1);
    tracep->declBit(c+800,"sub", false,-1);
    tracep->declBit(c+801,"sll", false,-1);
    tracep->declBit(c+802,"slt", false,-1);
    tracep->declBit(c+803,"sltu", false,-1);
    tracep->declBit(c+804,"xorr", false,-1);
    tracep->declBit(c+805,"srl", false,-1);
    tracep->declBit(c+806,"sra", false,-1);
    tracep->declBit(c+807,"orr", false,-1);
    tracep->declBit(c+808,"andd", false,-1);
    tracep->declBit(c+809,"mul", false,-1);
    tracep->declBit(c+810,"mulh", false,-1);
    tracep->declBit(c+811,"mulhu", false,-1);
    tracep->declBit(c+812,"div", false,-1);
    tracep->declBit(c+813,"divu", false,-1);
    tracep->declBit(c+814,"beq", false,-1);
    tracep->declBit(c+815,"bne", false,-1);
    tracep->declBit(c+816,"blt", false,-1);
    tracep->declBit(c+817,"bge", false,-1);
    tracep->declBit(c+818,"bltu", false,-1);
    tracep->declBit(c+819,"bgeu", false,-1);
    tracep->declBit(c+787,"csr", false,-1);
    tracep->declBit(c+820,"csrw", false,-1);
    tracep->declBit(c+821,"ecall", false,-1);
    tracep->declBit(c+822,"mret", false,-1);
    tracep->declBit(c+823,"mstatus", false,-1);
    tracep->declBit(c+824,"mcause", false,-1);
    tracep->declBit(c+825,"mepc", false,-1);
    tracep->declBit(c+826,"mtvec", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__register__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__register__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1239,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1238,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBus(c+110,"wdata", false,-1, 31,0);
    tracep->declBus(c+109,"waddr", false,-1, 4,0);
    tracep->declBit(c+649,"wen", false,-1);
    tracep->declBus(c+645,"raddr1", false,-1, 4,0);
    tracep->declBus(c+647,"rdata1", false,-1, 31,0);
    tracep->declBus(c+646,"raddr2", false,-1, 4,0);
    tracep->declBus(c+648,"rdata2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+339+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBus(c+371,"i", false,-1, 31,0);
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1156,"wb_rst_i", false,-1);
    tracep->declBus(c+946,"wb_addr_i", false,-1, 2,0);
    tracep->declBus(c+971,"wb_dat_i", false,-1, 7,0);
    tracep->declBus(c+1099,"wb_dat_o", false,-1, 7,0);
    tracep->declBit(c+1201,"wb_we_i", false,-1);
    tracep->declBit(c+1202,"wb_re_i", false,-1);
    tracep->declBit(c+404,"stx_pad_o", false,-1);
    tracep->declBit(c+1175,"srx_pad_i", false,-1);
    tracep->declBus(c+1264,"modem_inputs", false,-1, 3,0);
    tracep->declBit(c+422,"rts_pad_o", false,-1);
    tracep->declBit(c+420,"dtr_pad_o", false,-1);
    tracep->declBit(c+421,"int_o", false,-1);
    tracep->declBit(c+429,"enable", false,-1);
    tracep->declBit(c+430,"srx_pad", false,-1);
    tracep->declBus(c+431,"ier", false,-1, 3,0);
    tracep->declBus(c+432,"iir", false,-1, 3,0);
    tracep->declBus(c+433,"fcr", false,-1, 1,0);
    tracep->declBus(c+434,"mcr", false,-1, 4,0);
    tracep->declBus(c+435,"lcr", false,-1, 7,0);
    tracep->declBus(c+436,"msr", false,-1, 7,0);
    tracep->declBus(c+437,"dl", false,-1, 15,0);
    tracep->declBus(c+438,"scratch", false,-1, 7,0);
    tracep->declBit(c+439,"start_dlc", false,-1);
    tracep->declBit(c+440,"lsr_mask_d", false,-1);
    tracep->declBit(c+441,"msi_reset", false,-1);
    tracep->declBus(c+442,"dlc", false,-1, 15,0);
    tracep->declBus(c+443,"trigger_level", false,-1, 3,0);
    tracep->declBit(c+444,"rx_reset", false,-1);
    tracep->declBit(c+445,"tx_reset", false,-1);
    tracep->declBit(c+446,"dlab", false,-1);
    tracep->declBit(c+1265,"cts_pad_i", false,-1);
    tracep->declBit(c+1228,"dsr_pad_i", false,-1);
    tracep->declBit(c+1228,"ri_pad_i", false,-1);
    tracep->declBit(c+1228,"dcd_pad_i", false,-1);
    tracep->declBit(c+447,"loopback", false,-1);
    tracep->declBit(c+1228,"cts", false,-1);
    tracep->declBit(c+1265,"dsr", false,-1);
    tracep->declBit(c+1265,"ri", false,-1);
    tracep->declBit(c+1265,"dcd", false,-1);
    tracep->declBit(c+448,"cts_c", false,-1);
    tracep->declBit(c+449,"dsr_c", false,-1);
    tracep->declBit(c+450,"ri_c", false,-1);
    tracep->declBit(c+451,"dcd_c", false,-1);
    tracep->declBus(c+452,"lsr", false,-1, 7,0);
    tracep->declBit(c+453,"lsr0", false,-1);
    tracep->declBit(c+454,"lsr1", false,-1);
    tracep->declBit(c+640,"lsr2", false,-1);
    tracep->declBit(c+641,"lsr3", false,-1);
    tracep->declBit(c+642,"lsr4", false,-1);
    tracep->declBit(c+455,"lsr5", false,-1);
    tracep->declBit(c+456,"lsr6", false,-1);
    tracep->declBit(c+457,"lsr7", false,-1);
    tracep->declBit(c+458,"lsr0r", false,-1);
    tracep->declBit(c+459,"lsr1r", false,-1);
    tracep->declBit(c+460,"lsr2r", false,-1);
    tracep->declBit(c+461,"lsr3r", false,-1);
    tracep->declBit(c+462,"lsr4r", false,-1);
    tracep->declBit(c+463,"lsr5r", false,-1);
    tracep->declBit(c+464,"lsr6r", false,-1);
    tracep->declBit(c+465,"lsr7r", false,-1);
    tracep->declBit(c+1,"lsr_mask", false,-1);
    tracep->declBit(c+466,"rls_int", false,-1);
    tracep->declBit(c+467,"rda_int", false,-1);
    tracep->declBit(c+468,"ti_int", false,-1);
    tracep->declBit(c+469,"thre_int", false,-1);
    tracep->declBit(c+470,"ms_int", false,-1);
    tracep->declBit(c+471,"tf_push", false,-1);
    tracep->declBit(c+472,"rf_pop", false,-1);
    tracep->declBus(c+643,"rf_data_out", false,-1, 10,0);
    tracep->declBit(c+473,"rf_error_bit", false,-1);
    tracep->declBit(c+454,"rf_overrun", false,-1);
    tracep->declBit(c+474,"rf_push_pulse", false,-1);
    tracep->declBus(c+475,"rf_count", false,-1, 4,0);
    tracep->declBus(c+476,"tf_count", false,-1, 4,0);
    tracep->declBus(c+477,"tstate", false,-1, 2,0);
    tracep->declBus(c+478,"rstate", false,-1, 3,0);
    tracep->declBus(c+479,"counter_t", false,-1, 9,0);
    tracep->declBit(c+480,"thre_set_en", false,-1);
    tracep->declBus(c+481,"block_cnt", false,-1, 7,0);
    tracep->declBus(c+482,"block_value", false,-1, 7,0);
    tracep->declBit(c+483,"serial_out", false,-1);
    tracep->declBit(c+484,"serial_in", false,-1);
    tracep->declBit(c+2,"lsr_mask_condition", false,-1);
    tracep->declBit(c+3,"iir_read", false,-1);
    tracep->declBit(c+4,"msr_read", false,-1);
    tracep->declBit(c+5,"fifo_read", false,-1);
    tracep->declBit(c+6,"fifo_write", false,-1);
    tracep->declBus(c+485,"delayed_modem_signals", false,-1, 3,0);
    tracep->declBit(c+486,"lsr0_d", false,-1);
    tracep->declBit(c+487,"lsr1_d", false,-1);
    tracep->declBit(c+488,"lsr2_d", false,-1);
    tracep->declBit(c+489,"lsr3_d", false,-1);
    tracep->declBit(c+490,"lsr4_d", false,-1);
    tracep->declBit(c+491,"lsr5_d", false,-1);
    tracep->declBit(c+492,"lsr6_d", false,-1);
    tracep->declBit(c+493,"lsr7_d", false,-1);
    tracep->declBit(c+494,"rls_int_d", false,-1);
    tracep->declBit(c+495,"thre_int_d", false,-1);
    tracep->declBit(c+496,"ms_int_d", false,-1);
    tracep->declBit(c+497,"ti_int_d", false,-1);
    tracep->declBit(c+498,"rda_int_d", false,-1);
    tracep->declBit(c+499,"rls_int_rise", false,-1);
    tracep->declBit(c+500,"thre_int_rise", false,-1);
    tracep->declBit(c+501,"ms_int_rise", false,-1);
    tracep->declBit(c+502,"ti_int_rise", false,-1);
    tracep->declBit(c+503,"rda_int_rise", false,-1);
    tracep->declBit(c+504,"rls_int_pnd", false,-1);
    tracep->declBit(c+505,"rda_int_pnd", false,-1);
    tracep->declBit(c+506,"thre_int_pnd", false,-1);
    tracep->declBit(c+507,"ms_int_pnd", false,-1);
    tracep->declBit(c+508,"ti_int_pnd", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clk_i", false,-1);
    tracep->declBit(c+1156,"rst_i", false,-1);
    tracep->declBus(c+848,"adr_i", false,-1, 31,0);
    tracep->declBus(c+851,"dat_i", false,-1, 31,0);
    tracep->declBus(c+66,"dat_o", false,-1, 31,0);
    tracep->declBus(c+852,"sel_i", false,-1, 3,0);
    tracep->declBit(c+914,"cyc_i", false,-1);
    tracep->declBit(c+914,"stb_i", false,-1);
    tracep->declBit(c+1203,"ack_o", false,-1);
    tracep->declBit(c+850,"we_i", false,-1);
    tracep->declBit(c+1177,"sck", false,-1);
    tracep->declBit(c+1178,"ce_n", false,-1);
    tracep->declBus(c+1038,"din", false,-1, 3,0);
    tracep->declBus(c+1100,"dout", false,-1, 3,0);
    tracep->declBus(c+1101,"douten", false,-1, 3,0);
    tracep->declBus(c+1260,"ST_IDLE", false,-1, 0,0);
    tracep->declBus(c+1261,"ST_WAIT", false,-1, 0,0);
    tracep->declBit(c+509,"mr_sck", false,-1);
    tracep->declBit(c+510,"mr_ce_n", false,-1);
    tracep->declBus(c+1038,"mr_din", false,-1, 3,0);
    tracep->declBus(c+511,"mr_dout", false,-1, 3,0);
    tracep->declBit(c+512,"mr_doe", false,-1);
    tracep->declBit(c+513,"mw_sck", false,-1);
    tracep->declBit(c+514,"mw_ce_n", false,-1);
    tracep->declBus(c+1038,"mw_din", false,-1, 3,0);
    tracep->declBus(c+1144,"mw_dout", false,-1, 3,0);
    tracep->declBit(c+515,"mw_doe", false,-1);
    tracep->declBit(c+1145,"mr_rd", false,-1);
    tracep->declBit(c+516,"mr_done", false,-1);
    tracep->declBit(c+1146,"mw_wr", false,-1);
    tracep->declBit(c+1147,"mw_done", false,-1);
    tracep->declBit(c+914,"wb_valid", false,-1);
    tracep->declBit(c+972,"wb_we", false,-1);
    tracep->declBit(c+973,"wb_re", false,-1);
    tracep->declBit(c+517,"state", false,-1);
    tracep->declBit(c+1148,"nstate", false,-1);
    tracep->declBus(c+974,"size", false,-1, 2,0);
    tracep->declBus(c+975,"byte0", false,-1, 7,0);
    tracep->declBus(c+976,"byte1", false,-1, 7,0);
    tracep->declBus(c+977,"byte2", false,-1, 7,0);
    tracep->declBus(c+978,"byte3", false,-1, 7,0);
    tracep->declBus(c+979,"wdata", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1266,"Tp", false,-1, 31,0);
    tracep->declBit(c+1155,"wb_clk_i", false,-1);
    tracep->declBit(c+1156,"wb_rst_i", false,-1);
    tracep->declBus(c+980,"wb_adr_i", false,-1, 4,0);
    tracep->declBus(c+955,"wb_dat_i", false,-1, 31,0);
    tracep->declBus(c+427,"wb_dat_o", false,-1, 31,0);
    tracep->declBus(c+956,"wb_sel_i", false,-1, 3,0);
    tracep->declBit(c+954,"wb_we_i", false,-1);
    tracep->declBit(c+952,"wb_stb_i", false,-1);
    tracep->declBit(c+953,"wb_cyc_i", false,-1);
    tracep->declBit(c+426,"wb_ack_o", false,-1);
    tracep->declBit(c+1228,"wb_err_o", false,-1);
    tracep->declBit(c+428,"wb_int_o", false,-1);
    tracep->declBus(c+416,"ss_pad_o", false,-1, 7,0);
    tracep->declBit(c+414,"sclk_pad_o", false,-1);
    tracep->declBit(c+1180,"mosi_pad_o", false,-1);
    tracep->declBit(c+1188,"miso_pad_i", false,-1);
    tracep->declBus(c+518,"divider", false,-1, 15,0);
    tracep->declBus(c+519,"ctrl", false,-1, 13,0);
    tracep->declBus(c+520,"ss", false,-1, 7,0);
    tracep->declBus(c+1149,"wb_dat", false,-1, 31,0);
    tracep->declArray(c+521,"rx", false,-1, 127,0);
    tracep->declBit(c+525,"rx_negedge", false,-1);
    tracep->declBit(c+526,"tx_negedge", false,-1);
    tracep->declBus(c+527,"char_len", false,-1, 6,0);
    tracep->declBit(c+528,"go", false,-1);
    tracep->declBit(c+529,"lsb", false,-1);
    tracep->declBit(c+530,"ie", false,-1);
    tracep->declBit(c+531,"ass", false,-1);
    tracep->declBit(c+981,"spi_divider_sel", false,-1);
    tracep->declBit(c+982,"spi_ctrl_sel", false,-1);
    tracep->declBus(c+983,"spi_tx_sel", false,-1, 3,0);
    tracep->declBit(c+984,"spi_ss_sel", false,-1);
    tracep->declBit(c+532,"tip", false,-1);
    tracep->declBit(c+533,"pos_edge", false,-1);
    tracep->declBit(c+534,"neg_edge", false,-1);
    tracep->declBit(c+535,"last_bit", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+168,"R0_addr", false,-1);
    tracep->declBit(c+1265,"R0_en", false,-1);
    tracep->declBit(c+1155,"R0_clk", false,-1);
    tracep->declBus(c+372,"R0_data", false,-1, 2,0);
    tracep->declBit(c+167,"W0_addr", false,-1);
    tracep->declBit(c+1104,"W0_en", false,-1);
    tracep->declBit(c+1155,"W0_clk", false,-1);
    tracep->declBus(c+957,"W0_data", false,-1, 2,0);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+373+i*1,"Memory", true,(i+0), 2,0);
    }
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clk_i", false,-1);
    tracep->declBit(c+1156,"rst_i", false,-1);
    tracep->declBus(c+985,"inport_wr_i", false,-1, 3,0);
    tracep->declBit(c+948,"inport_rd_i", false,-1);
    tracep->declBus(c+1243,"inport_len_i", false,-1, 7,0);
    tracep->declBus(c+848,"inport_addr_i", false,-1, 31,0);
    tracep->declBus(c+851,"inport_write_data_i", false,-1, 31,0);
    tracep->declBus(c+413,"sdram_data_input_i", false,-1, 15,0);
    tracep->declBit(c+425,"inport_accept_o", false,-1);
    tracep->declBit(c+417,"inport_ack_o", false,-1);
    tracep->declBit(c+1228,"inport_error_o", false,-1);
    tracep->declBus(c+418,"inport_read_data_o", false,-1, 31,0);
    tracep->declBit(c+1179,"sdram_clk_o", false,-1);
    tracep->declBit(c+405,"sdram_cke_o", false,-1);
    tracep->declBit(c+406,"sdram_cs_o", false,-1);
    tracep->declBit(c+407,"sdram_ras_o", false,-1);
    tracep->declBit(c+408,"sdram_cas_o", false,-1);
    tracep->declBit(c+409,"sdram_we_o", false,-1);
    tracep->declBus(c+412,"sdram_dqm_o", false,-1, 1,0);
    tracep->declBus(c+410,"sdram_addr_o", false,-1, 12,0);
    tracep->declBus(c+411,"sdram_ba_o", false,-1, 1,0);
    tracep->declBus(c+424,"sdram_data_output_o", false,-1, 15,0);
    tracep->declBit(c+423,"sdram_data_out_en_o", false,-1);
    tracep->declBus(c+1267,"SDRAM_MHZ", false,-1, 31,0);
    tracep->declBus(c+1268,"SDRAM_ADDR_W", false,-1, 31,0);
    tracep->declBus(c+1269,"SDRAM_COL_W", false,-1, 31,0);
    tracep->declBus(c+1270,"SDRAM_READ_LATENCY", false,-1, 31,0);
    tracep->declBus(c+1270,"SDRAM_BANK_W", false,-1, 31,0);
    tracep->declBus(c+1270,"SDRAM_DQM_W", false,-1, 31,0);
    tracep->declBus(c+1263,"SDRAM_BANKS", false,-1, 31,0);
    tracep->declBus(c+1271,"SDRAM_ROW_W", false,-1, 31,0);
    tracep->declBus(c+1272,"SDRAM_REFRESH_CNT", false,-1, 31,0);
    tracep->declBus(c+1273,"SDRAM_START_DELAY", false,-1, 31,0);
    tracep->declBus(c+1274,"SDRAM_REFRESH_CYCLES", false,-1, 31,0);
    tracep->declBus(c+1263,"CMD_W", false,-1, 31,0);
    tracep->declBus(c+1275,"CMD_NOP", false,-1, 3,0);
    tracep->declBus(c+1276,"CMD_ACTIVE", false,-1, 3,0);
    tracep->declBus(c+1277,"CMD_READ", false,-1, 3,0);
    tracep->declBus(c+1278,"CMD_WRITE", false,-1, 3,0);
    tracep->declBus(c+1279,"CMD_TERMINATE", false,-1, 3,0);
    tracep->declBus(c+1280,"CMD_PRECHARGE", false,-1, 3,0);
    tracep->declBus(c+1281,"CMD_REFRESH", false,-1, 3,0);
    tracep->declBus(c+1242,"CMD_LOAD_MODE", false,-1, 3,0);
    tracep->declBus(c+1282,"MODE_REG", false,-1, 12,0);
    tracep->declBus(c+1263,"STATE_W", false,-1, 31,0);
    tracep->declBus(c+1242,"STATE_INIT", false,-1, 3,0);
    tracep->declBus(c+1281,"STATE_DELAY", false,-1, 3,0);
    tracep->declBus(c+1280,"STATE_IDLE", false,-1, 3,0);
    tracep->declBus(c+1276,"STATE_ACTIVATE", false,-1, 3,0);
    tracep->declBus(c+1278,"STATE_READ", false,-1, 3,0);
    tracep->declBus(c+1277,"STATE_READ_WAIT", false,-1, 3,0);
    tracep->declBus(c+1279,"STATE_WRITE0", false,-1, 3,0);
    tracep->declBus(c+1275,"STATE_WRITE1", false,-1, 3,0);
    tracep->declBus(c+1264,"STATE_PRECHARGE", false,-1, 3,0);
    tracep->declBus(c+1283,"STATE_REFRESH", false,-1, 3,0);
    tracep->declBus(c+1284,"AUTO_PRECHARGE", false,-1, 31,0);
    tracep->declBus(c+1284,"ALL_BANKS", false,-1, 31,0);
    tracep->declBus(c+1285,"SDRAM_DATA_W", false,-1, 31,0);
    tracep->declBus(c+1284,"CYCLE_TIME_NS", false,-1, 31,0);
    tracep->declBus(c+1270,"SDRAM_TRCD_CYCLES", false,-1, 31,0);
    tracep->declBus(c+1270,"SDRAM_TRP_CYCLES", false,-1, 31,0);
    tracep->declBus(c+1286,"SDRAM_TRFC_CYCLES", false,-1, 31,0);
    tracep->declBus(c+848,"ram_addr_w", false,-1, 31,0);
    tracep->declBus(c+985,"ram_wr_w", false,-1, 3,0);
    tracep->declBit(c+948,"ram_rd_w", false,-1);
    tracep->declBit(c+425,"ram_accept_w", false,-1);
    tracep->declBus(c+851,"ram_write_data_w", false,-1, 31,0);
    tracep->declBus(c+418,"ram_read_data_w", false,-1, 31,0);
    tracep->declBit(c+417,"ram_ack_w", false,-1);
    tracep->declBit(c+986,"ram_req_w", false,-1);
    tracep->declBus(c+536,"command_q", false,-1, 3,0);
    tracep->declBus(c+410,"addr_q", false,-1, 12,0);
    tracep->declBus(c+424,"data_q", false,-1, 15,0);
    tracep->declBit(c+537,"data_rd_en_q", false,-1);
    tracep->declBus(c+412,"dqm_q", false,-1, 1,0);
    tracep->declBit(c+405,"cke_q", false,-1);
    tracep->declBus(c+411,"bank_q", false,-1, 1,0);
    tracep->declBus(c+538,"data_buffer_q", false,-1, 15,0);
    tracep->declBus(c+539,"dqm_buffer_q", false,-1, 1,0);
    tracep->declBus(c+413,"sdram_data_in_w", false,-1, 15,0);
    tracep->declBit(c+540,"refresh_q", false,-1);
    tracep->declBus(c+541,"row_open_q", false,-1, 3,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+542+i*1,"active_row_q", true,(i+0), 12,0);
    }
    tracep->declBus(c+546,"state_q", false,-1, 3,0);
    tracep->declBus(c+1150,"next_state_r", false,-1, 3,0);
    tracep->declBus(c+1151,"target_state_r", false,-1, 3,0);
    tracep->declBus(c+547,"target_state_q", false,-1, 3,0);
    tracep->declBus(c+548,"delay_state_q", false,-1, 3,0);
    tracep->declBus(c+987,"addr_col_w", false,-1, 12,0);
    tracep->declBus(c+988,"addr_row_w", false,-1, 12,0);
    tracep->declBus(c+989,"addr_bank_w", false,-1, 1,0);
    tracep->declBus(c+1263,"DELAY_W", false,-1, 31,0);
    tracep->declBus(c+549,"delay_q", false,-1, 3,0);
    tracep->declBus(c+1152,"delay_r", false,-1, 3,0);
    tracep->declBus(c+1287,"REFRESH_CNT_W", false,-1, 31,0);
    tracep->declBus(c+550,"refresh_timer_q", false,-1, 16,0);
    tracep->declBus(c+551,"sample_data0_q", false,-1, 15,0);
    tracep->declBus(c+552,"sample_data_q", false,-1, 15,0);
    tracep->declBus(c+553,"idx", false,-1, 31,0);
    tracep->declBus(c+554,"rd_q", false,-1, 3,0);
    tracep->declBit(c+417,"ack_q", false,-1);
    tracep->declArray(c+555,"dbg_state", false,-1, 79,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1238,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1239,"ALUSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+709,"num1", false,-1, 31,0);
    tracep->declBus(c+710,"num2", false,-1, 31,0);
    tracep->declBus(c+705,"alu_sel", false,-1, 4,0);
    tracep->declBus(c+658,"result", false,-1, 31,0);
    tracep->declQuad(c+827,"mul_high_result_unsigned", false,-1, 63,0);
    tracep->declQuad(c+829,"mul_high_result_signed", false,-1, 63,0);
    tracep->declBus(c+831,"sra", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__cmp__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__cmp__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1238,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1240,"CMPSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+647,"num1", false,-1, 31,0);
    tracep->declBus(c+648,"num2", false,-1, 31,0);
    tracep->declBus(c+702,"cmp_sel", false,-1, 2,0);
    tracep->declBit(c+711,"result", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1156,"wb_rst_i", false,-1);
    tracep->declBus(c+435,"lcr", false,-1, 7,0);
    tracep->declBit(c+472,"rf_pop", false,-1);
    tracep->declBit(c+484,"srx_pad_i", false,-1);
    tracep->declBit(c+429,"enable", false,-1);
    tracep->declBit(c+444,"rx_reset", false,-1);
    tracep->declBit(c+1,"lsr_mask", false,-1);
    tracep->declBus(c+479,"counter_t", false,-1, 9,0);
    tracep->declBus(c+475,"rf_count", false,-1, 4,0);
    tracep->declBus(c+643,"rf_data_out", false,-1, 10,0);
    tracep->declBit(c+454,"rf_overrun", false,-1);
    tracep->declBit(c+473,"rf_error_bit", false,-1);
    tracep->declBus(c+478,"rstate", false,-1, 3,0);
    tracep->declBit(c+474,"rf_push_pulse", false,-1);
    tracep->declBus(c+558,"rcounter16", false,-1, 3,0);
    tracep->declBus(c+559,"rbit_counter", false,-1, 2,0);
    tracep->declBus(c+560,"rshift", false,-1, 7,0);
    tracep->declBit(c+561,"rparity", false,-1);
    tracep->declBit(c+562,"rparity_error", false,-1);
    tracep->declBit(c+563,"rframing_error", false,-1);
    tracep->declBit(c+564,"rbit_in", false,-1);
    tracep->declBit(c+565,"rparity_xor", false,-1);
    tracep->declBus(c+566,"counter_b", false,-1, 7,0);
    tracep->declBit(c+567,"rf_push_q", false,-1);
    tracep->declBus(c+568,"rf_data_in", false,-1, 10,0);
    tracep->declBit(c+569,"rf_push", false,-1);
    tracep->declBit(c+570,"break_error", false,-1);
    tracep->declBit(c+571,"rcounter16_eq_7", false,-1);
    tracep->declBit(c+572,"rcounter16_eq_0", false,-1);
    tracep->declBit(c+573,"rcounter16_eq_1", false,-1);
    tracep->declBus(c+574,"rcounter16_minus_1", false,-1, 3,0);
    tracep->declBus(c+1242,"sr_idle", false,-1, 3,0);
    tracep->declBus(c+1281,"sr_rec_start", false,-1, 3,0);
    tracep->declBus(c+1280,"sr_rec_bit", false,-1, 3,0);
    tracep->declBus(c+1276,"sr_rec_parity", false,-1, 3,0);
    tracep->declBus(c+1278,"sr_rec_stop", false,-1, 3,0);
    tracep->declBus(c+1277,"sr_check_parity", false,-1, 3,0);
    tracep->declBus(c+1279,"sr_rec_prepare", false,-1, 3,0);
    tracep->declBus(c+1275,"sr_end_bit", false,-1, 3,0);
    tracep->declBus(c+1264,"sr_ca_lc_parity", false,-1, 3,0);
    tracep->declBus(c+1283,"sr_wait1", false,-1, 3,0);
    tracep->declBus(c+1288,"sr_push", false,-1, 3,0);
    tracep->declBus(c+575,"toc_value", false,-1, 9,0);
    tracep->declBus(c+576,"brc_value", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1156,"wb_rst_i", false,-1);
    tracep->declBus(c+435,"lcr", false,-1, 7,0);
    tracep->declBit(c+471,"tf_push", false,-1);
    tracep->declBus(c+971,"wb_dat_i", false,-1, 7,0);
    tracep->declBit(c+429,"enable", false,-1);
    tracep->declBit(c+445,"tx_reset", false,-1);
    tracep->declBit(c+1,"lsr_mask", false,-1);
    tracep->declBit(c+483,"stx_pad_o", false,-1);
    tracep->declBus(c+477,"tstate", false,-1, 2,0);
    tracep->declBus(c+476,"tf_count", false,-1, 4,0);
    tracep->declBus(c+577,"counter", false,-1, 4,0);
    tracep->declBus(c+578,"bit_counter", false,-1, 2,0);
    tracep->declBus(c+579,"shift_out", false,-1, 6,0);
    tracep->declBit(c+580,"stx_o_tmp", false,-1);
    tracep->declBit(c+581,"parity_xor", false,-1);
    tracep->declBit(c+582,"tf_pop", false,-1);
    tracep->declBit(c+583,"bit_out", false,-1);
    tracep->declBus(c+971,"tf_data_in", false,-1, 7,0);
    tracep->declBus(c+1209,"tf_data_out", false,-1, 7,0);
    tracep->declBit(c+584,"tf_overrun", false,-1);
    tracep->declBus(c+1244,"s_idle", false,-1, 2,0);
    tracep->declBus(c+1227,"s_send_start", false,-1, 2,0);
    tracep->declBus(c+1289,"s_send_byte", false,-1, 2,0);
    tracep->declBus(c+1290,"s_send_parity", false,-1, 2,0);
    tracep->declBus(c+1291,"s_send_stop", false,-1, 2,0);
    tracep->declBus(c+1292,"s_pop_byte", false,-1, 2,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1210,"rst_n", false,-1);
    tracep->declBus(c+990,"addr", false,-1, 23,0);
    tracep->declBit(c+1145,"rd", false,-1);
    tracep->declBus(c+1291,"size", false,-1, 2,0);
    tracep->declBit(c+516,"done", false,-1);
    tracep->declBus(c+66,"line", false,-1, 31,0);
    tracep->declBit(c+509,"sck", false,-1);
    tracep->declBit(c+510,"ce_n", false,-1);
    tracep->declBus(c+1038,"din", false,-1, 3,0);
    tracep->declBus(c+511,"dout", false,-1, 3,0);
    tracep->declBit(c+512,"douten", false,-1);
    tracep->declBus(c+1260,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1261,"READ", false,-1, 0,0);
    tracep->declBus(c+1293,"FINAL_COUNT", false,-1, 7,0);
    tracep->declBit(c+585,"state", false,-1);
    tracep->declBit(c+1153,"nstate", false,-1);
    tracep->declBus(c+586,"counter", false,-1, 7,0);
    tracep->declBus(c+587,"saddr", false,-1, 23,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+375+i*1,"data", true,(i+0), 7,0);
    }
    tracep->declBus(c+1294,"CMD_EBH", false,-1, 7,0);
    tracep->declBus(c+588,"byte_index", false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1210,"rst_n", false,-1);
    tracep->declBus(c+991,"addr", false,-1, 23,0);
    tracep->declBus(c+979,"line", false,-1, 31,0);
    tracep->declBus(c+974,"size", false,-1, 2,0);
    tracep->declBit(c+1146,"wr", false,-1);
    tracep->declBit(c+1147,"done", false,-1);
    tracep->declBit(c+513,"sck", false,-1);
    tracep->declBit(c+514,"ce_n", false,-1);
    tracep->declBus(c+1038,"din", false,-1, 3,0);
    tracep->declBus(c+1144,"dout", false,-1, 3,0);
    tracep->declBit(c+515,"douten", false,-1);
    tracep->declBus(c+1260,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1261,"WRITE", false,-1, 0,0);
    tracep->declBus(c+992,"FINAL_COUNT", false,-1, 7,0);
    tracep->declBit(c+589,"state", false,-1);
    tracep->declBit(c+1154,"nstate", false,-1);
    tracep->declBus(c+590,"counter", false,-1, 7,0);
    tracep->declBus(c+591,"saddr", false,-1, 23,0);
    tracep->declBus(c+1295,"CMD_38H", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1266,"Tp", false,-1, 31,0);
    tracep->declBit(c+1155,"clk_in", false,-1);
    tracep->declBit(c+1156,"rst", false,-1);
    tracep->declBit(c+532,"enable", false,-1);
    tracep->declBit(c+528,"go", false,-1);
    tracep->declBit(c+535,"last_clk", false,-1);
    tracep->declBus(c+518,"divider", false,-1, 15,0);
    tracep->declBit(c+414,"clk_out", false,-1);
    tracep->declBit(c+533,"pos_edge", false,-1);
    tracep->declBit(c+534,"neg_edge", false,-1);
    tracep->declBus(c+592,"cnt", false,-1, 15,0);
    tracep->declBit(c+593,"cnt_zero", false,-1);
    tracep->declBit(c+594,"cnt_one", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1266,"Tp", false,-1, 31,0);
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1156,"rst", false,-1);
    tracep->declBus(c+993,"latch", false,-1, 3,0);
    tracep->declBus(c+956,"byte_sel", false,-1, 3,0);
    tracep->declBus(c+527,"len", false,-1, 6,0);
    tracep->declBit(c+529,"lsb", false,-1);
    tracep->declBit(c+528,"go", false,-1);
    tracep->declBit(c+533,"pos_edge", false,-1);
    tracep->declBit(c+534,"neg_edge", false,-1);
    tracep->declBit(c+525,"rx_negedge", false,-1);
    tracep->declBit(c+526,"tx_negedge", false,-1);
    tracep->declBit(c+532,"tip", false,-1);
    tracep->declBit(c+535,"last", false,-1);
    tracep->declBus(c+955,"p_in", false,-1, 31,0);
    tracep->declArray(c+521,"p_out", false,-1, 127,0);
    tracep->declBit(c+414,"s_clk", false,-1);
    tracep->declBit(c+1188,"s_in", false,-1);
    tracep->declBit(c+1180,"s_out", false,-1);
    tracep->declBus(c+595,"cnt", false,-1, 7,0);
    tracep->declArray(c+521,"data", false,-1, 127,0);
    tracep->declBus(c+596,"tx_bit_pos", false,-1, 7,0);
    tracep->declBus(c+597,"rx_bit_pos", false,-1, 7,0);
    tracep->declBit(c+598,"rx_clk", false,-1);
    tracep->declBit(c+599,"tx_clk", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1266,"Tp", false,-1, 31,0);
    tracep->declBus(c+1266,"width", false,-1, 31,0);
    tracep->declBus(c+1261,"init_value", false,-1, 0,0);
    tracep->declBit(c+1156,"rst_i", false,-1);
    tracep->declBit(c+1155,"clk_i", false,-1);
    tracep->declBit(c+1228,"stage1_rst_i", false,-1);
    tracep->declBit(c+1265,"stage1_clk_en_i", false,-1);
    tracep->declBus(c+1175,"async_dat_i", false,-1, 0,0);
    tracep->declBus(c+430,"sync_dat_o", false,-1, 0,0);
    tracep->declBus(c+600,"flop_0", false,-1, 0,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1257,"fifo_width", false,-1, 31,0);
    tracep->declBus(c+1285,"fifo_depth", false,-1, 31,0);
    tracep->declBus(c+1263,"fifo_pointer_w", false,-1, 31,0);
    tracep->declBus(c+1239,"fifo_counter_w", false,-1, 31,0);
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1156,"wb_rst_i", false,-1);
    tracep->declBit(c+471,"push", false,-1);
    tracep->declBit(c+582,"pop", false,-1);
    tracep->declBus(c+971,"data_in", false,-1, 7,0);
    tracep->declBit(c+445,"fifo_reset", false,-1);
    tracep->declBit(c+1,"reset_status", false,-1);
    tracep->declBus(c+1209,"data_out", false,-1, 7,0);
    tracep->declBit(c+584,"overrun", false,-1);
    tracep->declBus(c+476,"count", false,-1, 4,0);
    tracep->declBus(c+601,"top", false,-1, 3,0);
    tracep->declBus(c+602,"bottom", false,-1, 3,0);
    tracep->declBus(c+603,"top_plus_1", false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1296,"fifo_width", false,-1, 31,0);
    tracep->declBus(c+1285,"fifo_depth", false,-1, 31,0);
    tracep->declBus(c+1263,"fifo_pointer_w", false,-1, 31,0);
    tracep->declBus(c+1239,"fifo_counter_w", false,-1, 31,0);
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+1156,"wb_rst_i", false,-1);
    tracep->declBit(c+474,"push", false,-1);
    tracep->declBit(c+472,"pop", false,-1);
    tracep->declBus(c+568,"data_in", false,-1, 10,0);
    tracep->declBit(c+444,"fifo_reset", false,-1);
    tracep->declBit(c+1,"reset_status", false,-1);
    tracep->declBus(c+643,"data_out", false,-1, 10,0);
    tracep->declBit(c+454,"overrun", false,-1);
    tracep->declBus(c+475,"count", false,-1, 4,0);
    tracep->declBit(c+473,"error_bit", false,-1);
    tracep->declBus(c+1211,"data8_out", false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+604+i*1,"fifo", true,(i+0), 2,0);
    }
    tracep->declBus(c+620,"top", false,-1, 3,0);
    tracep->declBus(c+621,"bottom", false,-1, 3,0);
    tracep->declBus(c+622,"top_plus_1", false,-1, 3,0);
    tracep->declBus(c+623,"word0", false,-1, 2,0);
    tracep->declBus(c+624,"word1", false,-1, 2,0);
    tracep->declBus(c+625,"word2", false,-1, 2,0);
    tracep->declBus(c+626,"word3", false,-1, 2,0);
    tracep->declBus(c+627,"word4", false,-1, 2,0);
    tracep->declBus(c+628,"word5", false,-1, 2,0);
    tracep->declBus(c+629,"word6", false,-1, 2,0);
    tracep->declBus(c+630,"word7", false,-1, 2,0);
    tracep->declBus(c+631,"word8", false,-1, 2,0);
    tracep->declBus(c+632,"word9", false,-1, 2,0);
    tracep->declBus(c+633,"word10", false,-1, 2,0);
    tracep->declBus(c+634,"word11", false,-1, 2,0);
    tracep->declBus(c+635,"word12", false,-1, 2,0);
    tracep->declBus(c+636,"word13", false,-1, 2,0);
    tracep->declBus(c+637,"word14", false,-1, 2,0);
    tracep->declBus(c+638,"word15", false,-1, 2,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1263,"addr_width", false,-1, 31,0);
    tracep->declBus(c+1257,"data_width", false,-1, 31,0);
    tracep->declBus(c+1285,"depth", false,-1, 31,0);
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+471,"we", false,-1);
    tracep->declBus(c+601,"a", false,-1, 3,0);
    tracep->declBus(c+602,"dpra", false,-1, 3,0);
    tracep->declBus(c+971,"di", false,-1, 7,0);
    tracep->declBus(c+1209,"dpo", false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+832+i*1,"ram", true,(i+0), 7,0);
    }
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1263,"addr_width", false,-1, 31,0);
    tracep->declBus(c+1257,"data_width", false,-1, 31,0);
    tracep->declBus(c+1285,"depth", false,-1, 31,0);
    tracep->declBit(c+1155,"clk", false,-1);
    tracep->declBit(c+474,"we", false,-1);
    tracep->declBus(c+620,"a", false,-1, 3,0);
    tracep->declBus(c+621,"dpra", false,-1, 3,0);
    tracep->declBus(c+639,"di", false,-1, 7,0);
    tracep->declBus(c+1211,"dpo", false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+379+i*1,"ram", true,(i+0), 7,0);
    }
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_top(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_top\n"); );
    // Body
    VysyxSoCFull___024root__trace_init_sub__TOP__0(vlSelf, tracep);
    tracep->pushNamePrefix("ysyxSoCFull ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__0(vlSelf, tracep);
    tracep->pushNamePrefix("asic ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__0(vlSelf, tracep);
    tracep->pushNamePrefix("apbdelay_delayer ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbdelay_delayer__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("apbxbar ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbxbar__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("axi42apb ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi42apb__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("axi4frag ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__0(vlSelf, tracep);
    tracep->pushNamePrefix("deq_q ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("deq_q_1 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("in_wdeq_q ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("axi4ram ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4ram__0(vlSelf, tracep);
    tracep->pushNamePrefix("mem_ext ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("axi4xbar ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("axi4xbar_1 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__0(vlSelf, tracep);
    tracep->pushNamePrefix("awIn_0 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0(vlSelf, tracep);
    tracep->pushNamePrefix("ram_ext ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("axi4yank ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__0(vlSelf, tracep);
    tracep->pushNamePrefix("Queue1_BundleMap ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_1 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_10 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_11 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_12 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_13 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_14 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_15 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_16 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_17 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_18 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_19 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_2 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_20 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_21 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_22 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_23 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_24 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_25 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_26 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_27 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_28 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_29 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_3 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_30 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_31 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_4 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_5 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_6 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_7 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_8 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_9 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("cpu ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__0(vlSelf, tracep);
    tracep->pushNamePrefix("cpu ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__0(vlSelf, tracep);
    tracep->pushNamePrefix("arb ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("exu ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__0(vlSelf, tracep);
    tracep->pushNamePrefix("alu ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("cmp ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__cmp__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("idu ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__idu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("ifu ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("lsu ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("modcsr ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__modcsr__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("mpc ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__mpc__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("register ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__register__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("wb_module ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__wb_module__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("cpu_reset_chain ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu_reset_chain__0(vlSelf, tracep);
    tracep->pushNamePrefix("output_chain ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lgpio ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__0(vlSelf, tracep);
    tracep->pushNamePrefix("mgpio ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__mgpio__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lkeyboard ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__0(vlSelf, tracep);
    tracep->pushNamePrefix("mps2 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__mps2__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lmrom ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__0(vlSelf, tracep);
    tracep->pushNamePrefix("mrom ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__mrom__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lpsram ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__0(vlSelf, tracep);
    tracep->pushNamePrefix("mpsram ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__0(vlSelf, tracep);
    tracep->pushNamePrefix("u0 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(vlSelf, tracep);
    tracep->pushNamePrefix("MR ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("MW ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0(vlSelf, tracep);
    tracep->popNamePrefix(4);
    tracep->pushNamePrefix("lsdram_apb ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__0(vlSelf, tracep);
    tracep->pushNamePrefix("msdram ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0(vlSelf, tracep);
    tracep->pushNamePrefix("u_sdram_ctrl ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("lspi ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__0(vlSelf, tracep);
    tracep->pushNamePrefix("mspi ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__0(vlSelf, tracep);
    tracep->pushNamePrefix("u0_spi_top ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0(vlSelf, tracep);
    tracep->pushNamePrefix("clgen ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("shift ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0(vlSelf, tracep);
    tracep->popNamePrefix(4);
    tracep->pushNamePrefix("luart ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__0(vlSelf, tracep);
    tracep->pushNamePrefix("muart ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__0(vlSelf, tracep);
    tracep->pushNamePrefix("Uregs ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(vlSelf, tracep);
    tracep->pushNamePrefix("i_uart_sync_flops ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("receiver ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0(vlSelf, tracep);
    tracep->pushNamePrefix("fifo_rx ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0(vlSelf, tracep);
    tracep->pushNamePrefix("rfifo ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("transmitter ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0(vlSelf, tracep);
    tracep->pushNamePrefix("fifo_tx ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(vlSelf, tracep);
    tracep->pushNamePrefix("tfifo ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(vlSelf, tracep);
    tracep->popNamePrefix(6);
    tracep->pushNamePrefix("lvga ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__0(vlSelf, tracep);
    tracep->pushNamePrefix("mvga ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__mvga__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("bitrev ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__bitrev__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("flash ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__0(vlSelf, tracep);
    tracep->pushNamePrefix("flash_cmd_i ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__flash_cmd_i__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("psram ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__psram__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("sdram ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VysyxSoCFull___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VysyxSoCFull___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void VysyxSoCFull___024root__trace_register(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&VysyxSoCFull___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&VysyxSoCFull___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&VysyxSoCFull___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_full_sub_0(VysyxSoCFull___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void VysyxSoCFull___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_full_top_0\n"); );
    // Init
    VysyxSoCFull___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VysyxSoCFull___024root*>(voidSelf);
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    VysyxSoCFull___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_full_sub_0(VysyxSoCFull___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr_mask));
    bufp->fullBit(oldp+2,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr_mask_condition));
    bufp->fullBit(oldp+3,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__iir_read));
    bufp->fullBit(oldp+4,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msr_read));
    bufp->fullBit(oldp+5,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__fifo_read));
    bufp->fullBit(oldp+6,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__fifo_write));
    bufp->fullBit(oldp+7,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state))));
    bufp->fullBit(oldp+8,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full)))));
    bufp->fullBit(oldp+9,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__full)))));
    bufp->fullBit(oldp+10,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full)))));
    bufp->fullBit(oldp+11,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_full));
    bufp->fullCData(oldp+12,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_id),4);
    bufp->fullCData(oldp+13,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_sel1)
                               ? 0U : 3U)),2);
    bufp->fullBit(oldp+14,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_full));
    bufp->fullCData(oldp+15,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_id),4);
    bufp->fullIData(oldp+16,(((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG)
                                 ? (vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data 
                                    >> 0x18U) : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r3)) 
                               << 0x18U) | ((0xff0000U 
                                             & (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG)
                                                  ? 
                                                 (vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                  >> 0x10U)
                                                  : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r2)) 
                                                << 0x10U)) 
                                            | ((0xff00U 
                                                & (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG)
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                     >> 8U)
                                                     : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r1)) 
                                                   << 8U)) 
                                               | (0xffU 
                                                  & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG)
                                                      ? vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data
                                                      : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r0))))))),32);
    bufp->fullCData(oldp+17,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_sel1)
                               ? 0U : 3U)),2);
    bufp->fullBit(oldp+18,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__state)))));
    bufp->fullBit(oldp+19,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__state));
    bufp->fullCData(oldp+20,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__nodeIn_rid_r),4);
    bufp->fullIData(oldp+21,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__nodeIn_rdata_r),32);
    bufp->fullCData(oldp+22,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__bid_reg),4);
    bufp->fullCData(oldp+23,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__rid_reg),4);
    bufp->fullBit(oldp+24,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_0_count));
    bufp->fullBit(oldp+25,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_0_count));
    bufp->fullBit(oldp+26,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_1_count));
    bufp->fullBit(oldp+27,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_1_count));
    bufp->fullBit(oldp+28,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_2_count));
    bufp->fullBit(oldp+29,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_2_count));
    bufp->fullBit(oldp+30,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_3_count));
    bufp->fullBit(oldp+31,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_3_count));
    bufp->fullBit(oldp+32,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_4_count));
    bufp->fullBit(oldp+33,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_4_count));
    bufp->fullBit(oldp+34,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_5_count));
    bufp->fullBit(oldp+35,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_5_count));
    bufp->fullBit(oldp+36,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_6_count));
    bufp->fullBit(oldp+37,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_6_count));
    bufp->fullBit(oldp+38,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_7_count));
    bufp->fullBit(oldp+39,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_7_count));
    bufp->fullBit(oldp+40,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_8_count));
    bufp->fullBit(oldp+41,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_8_count));
    bufp->fullBit(oldp+42,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_9_count));
    bufp->fullBit(oldp+43,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_9_count));
    bufp->fullBit(oldp+44,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_10_count));
    bufp->fullBit(oldp+45,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_10_count));
    bufp->fullBit(oldp+46,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_11_count));
    bufp->fullBit(oldp+47,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_11_count));
    bufp->fullBit(oldp+48,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_12_count));
    bufp->fullBit(oldp+49,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_12_count));
    bufp->fullBit(oldp+50,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_13_count));
    bufp->fullBit(oldp+51,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_13_count));
    bufp->fullBit(oldp+52,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_14_count));
    bufp->fullBit(oldp+53,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_14_count));
    bufp->fullBit(oldp+54,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_15_count));
    bufp->fullBit(oldp+55,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_15_count));
    bufp->fullBit(oldp+56,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__latched));
    bufp->fullBit(oldp+57,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_3));
    bufp->fullCData(oldp+58,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_mask),3);
    bufp->fullBit(oldp+59,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_0));
    bufp->fullBit(oldp+60,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_1));
    bufp->fullBit(oldp+61,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_2));
    bufp->fullBit(oldp+62,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_4));
    bufp->fullCData(oldp+63,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_mask_1),3);
    bufp->fullBit(oldp+64,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_4_0));
    bufp->fullBit(oldp+65,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_4_2));
    bufp->fullIData(oldp+66,(((vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data
                               [3U] << 0x18U) | ((vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data
                                                  [2U] 
                                                  << 0x10U) 
                                                 | ((vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data
                                                     [1U] 
                                                     << 8U) 
                                                    | vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data
                                                    [0U])))),32);
    bufp->fullBit(oldp+67,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_sel1));
    bufp->fullBit(oldp+68,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_sel1));
    bufp->fullBit(oldp+69,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG));
    bufp->fullCData(oldp+70,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r0),8);
    bufp->fullCData(oldp+71,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r1),8);
    bufp->fullCData(oldp+72,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r2),8);
    bufp->fullCData(oldp+73,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r3),8);
    bufp->fullCData(oldp+74,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state),2);
    bufp->fullBit(oldp+75,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__is_write_r));
    bufp->fullIData(oldp+76,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__araddr_reg_r),32);
    bufp->fullIData(oldp+77,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__awaddr_reg_r),32);
    bufp->fullIData(oldp+78,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__wdata_reg_r),32);
    bufp->fullCData(oldp+79,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__wstrb_reg_r),4);
    bufp->fullCData(oldp+80,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__resp_hold_r),2);
    bufp->fullIData(oldp+81,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeIn_rdata_r),32);
    bufp->fullBit(oldp+82,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_counter))));
    bufp->fullBit(oldp+83,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__busy));
    bufp->fullIData(oldp+84,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_addr),32);
    bufp->fullCData(oldp+85,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_len),8);
    bufp->fullBit(oldp+86,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__busy_1));
    bufp->fullIData(oldp+87,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_addr_1),32);
    bufp->fullCData(oldp+88,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_len_1),8);
    bufp->fullBit(oldp+89,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__wbeats_latched));
    bufp->fullSData(oldp+90,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_counter),9);
    bufp->fullCData(oldp+91,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_0),2);
    bufp->fullCData(oldp+92,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_1),2);
    bufp->fullCData(oldp+93,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_2),2);
    bufp->fullCData(oldp+94,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_3),2);
    bufp->fullCData(oldp+95,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_4),2);
    bufp->fullCData(oldp+96,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_5),2);
    bufp->fullCData(oldp+97,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_6),2);
    bufp->fullCData(oldp+98,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_7),2);
    bufp->fullCData(oldp+99,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_8),2);
    bufp->fullCData(oldp+100,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_9),2);
    bufp->fullCData(oldp+101,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_10),2);
    bufp->fullCData(oldp+102,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_11),2);
    bufp->fullCData(oldp+103,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_12),2);
    bufp->fullCData(oldp+104,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_13),2);
    bufp->fullCData(oldp+105,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_14),2);
    bufp->fullCData(oldp+106,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_15),2);
    bufp->fullBit(oldp+107,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_0));
    bufp->fullIData(oldp+108,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mpc.__PVT__curr_pc),32);
    bufp->fullCData(oldp+109,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__rd_output_reg),5);
    bufp->fullIData(oldp+110,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__wb_data_reg),32);
    bufp->fullWData(oldp+111,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata),128);
    bufp->fullIData(oldp+115,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata[1U]),32);
    bufp->fullIData(oldp+116,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata[0U]),32);
    bufp->fullQData(oldp+117,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csr_need_data),64);
    bufp->fullBit(oldp+119,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__pc_need_update));
    bufp->fullBit(oldp+120,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready));
    bufp->fullBit(oldp+121,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__ifu_to_idu_valid));
    bufp->fullBit(oldp+122,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_to_exu_vaild));
    bufp->fullBit(oldp+123,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_csr_ready));
    bufp->fullBit(oldp+124,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__idu_to_csr_vaild));
    bufp->fullBit(oldp+125,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_to_idu_ready));
    bufp->fullIData(oldp+126,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awaddr),32);
    bufp->fullCData(oldp+127,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awid),4);
    bufp->fullCData(oldp+128,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awlen),8);
    bufp->fullCData(oldp+129,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awsize),3);
    bufp->fullCData(oldp+130,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awburst),2);
    bufp->fullIData(oldp+131,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_araddr),32);
    bufp->fullCData(oldp+132,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arid),4);
    bufp->fullCData(oldp+133,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arlen),8);
    bufp->fullCData(oldp+134,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arsize),3);
    bufp->fullCData(oldp+135,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arburst),2);
    bufp->fullIData(oldp+136,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awaddr),32);
    bufp->fullCData(oldp+137,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awid),4);
    bufp->fullCData(oldp+138,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awlen),8);
    bufp->fullCData(oldp+139,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awsize),3);
    bufp->fullCData(oldp+140,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awburst),2);
    bufp->fullBit(oldp+141,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wvalid));
    bufp->fullIData(oldp+142,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wdata),32);
    bufp->fullCData(oldp+143,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wstrb),4);
    bufp->fullBit(oldp+144,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wlast));
    bufp->fullBit(oldp+145,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_bready));
    bufp->fullIData(oldp+146,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_araddr),32);
    bufp->fullCData(oldp+147,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arid),4);
    bufp->fullCData(oldp+148,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arlen),8);
    bufp->fullCData(oldp+149,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arsize),3);
    bufp->fullCData(oldp+150,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arburst),2);
    bufp->fullBit(oldp+151,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_rready));
    bufp->fullCData(oldp+152,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_dat8_w_reg),8);
    bufp->fullCData(oldp+153,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__state),2);
    bufp->fullIData(oldp+154,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_paddr),32);
    bufp->fullBit(oldp+155,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_psel));
    bufp->fullBit(oldp+156,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_penable));
    bufp->fullCData(oldp+157,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pprot),3);
    bufp->fullBit(oldp+158,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pwrite));
    bufp->fullIData(oldp+159,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pwdata),32);
    bufp->fullCData(oldp+160,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pstrb),4);
    bufp->fullBit(oldp+161,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pready));
    bufp->fullIData(oldp+162,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_prdata),32);
    bufp->fullBit(oldp+163,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pslverr));
    bufp->fullCData(oldp+164,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__current_state),3);
    bufp->fullCData(oldp+165,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__transfer_state),2);
    bufp->fullBit(oldp+166,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__full)))));
    bufp->fullBit(oldp+167,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap));
    bufp->fullBit(oldp+168,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap_1));
    bufp->fullBit(oldp+169,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__maybe_full));
    bufp->fullBit(oldp+170,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__ptr_match));
    bufp->fullBit(oldp+171,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__empty));
    bufp->fullBit(oldp+172,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__full));
    bufp->fullIData(oldp+173,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data),32);
    bufp->fullBit(oldp+174,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__full)))));
    bufp->fullBit(oldp+175,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__full));
    bufp->fullBit(oldp+176,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__ram_real_last));
    bufp->fullBit(oldp+177,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+178,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__full)))));
    bufp->fullBit(oldp+179,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__full));
    bufp->fullBit(oldp+180,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__ram_real_last));
    bufp->fullBit(oldp+181,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+182,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__full)))));
    bufp->fullBit(oldp+183,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__full));
    bufp->fullBit(oldp+184,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__ram_real_last));
    bufp->fullBit(oldp+185,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+186,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__full)))));
    bufp->fullBit(oldp+187,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__full));
    bufp->fullBit(oldp+188,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__ram_real_last));
    bufp->fullBit(oldp+189,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+190,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__full)))));
    bufp->fullBit(oldp+191,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__full));
    bufp->fullBit(oldp+192,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__ram_real_last));
    bufp->fullBit(oldp+193,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+194,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__full)))));
    bufp->fullBit(oldp+195,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__full));
    bufp->fullBit(oldp+196,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__ram_real_last));
    bufp->fullBit(oldp+197,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+198,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__full)))));
    bufp->fullBit(oldp+199,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__full));
    bufp->fullBit(oldp+200,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__ram_real_last));
    bufp->fullBit(oldp+201,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+202,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__full)))));
    bufp->fullBit(oldp+203,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__full));
    bufp->fullBit(oldp+204,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__ram_real_last));
    bufp->fullBit(oldp+205,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+206,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__full)))));
    bufp->fullBit(oldp+207,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__full));
    bufp->fullBit(oldp+208,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__ram_real_last));
    bufp->fullBit(oldp+209,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+210,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__full)))));
    bufp->fullBit(oldp+211,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__full));
    bufp->fullBit(oldp+212,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__ram_real_last));
    bufp->fullBit(oldp+213,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+214,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__full)))));
    bufp->fullBit(oldp+215,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__full));
    bufp->fullBit(oldp+216,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__ram_real_last));
    bufp->fullBit(oldp+217,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+218,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__full)))));
    bufp->fullBit(oldp+219,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__full));
    bufp->fullBit(oldp+220,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__ram_real_last));
    bufp->fullBit(oldp+221,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+222,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__full)))));
    bufp->fullBit(oldp+223,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__full));
    bufp->fullBit(oldp+224,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__ram_real_last));
    bufp->fullBit(oldp+225,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+226,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__full)))));
    bufp->fullBit(oldp+227,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__full));
    bufp->fullBit(oldp+228,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__ram_real_last));
    bufp->fullBit(oldp+229,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+230,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__full)))));
    bufp->fullBit(oldp+231,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__full));
    bufp->fullBit(oldp+232,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__ram_real_last));
    bufp->fullBit(oldp+233,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+234,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__full)))));
    bufp->fullBit(oldp+235,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__full));
    bufp->fullBit(oldp+236,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last));
    bufp->fullBit(oldp+237,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+238,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__full)))));
    bufp->fullBit(oldp+239,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__full));
    bufp->fullBit(oldp+240,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__ram_real_last));
    bufp->fullBit(oldp+241,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+242,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__full)))));
    bufp->fullBit(oldp+243,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__full));
    bufp->fullBit(oldp+244,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__ram_real_last));
    bufp->fullBit(oldp+245,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+246,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__full)))));
    bufp->fullBit(oldp+247,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__full));
    bufp->fullBit(oldp+248,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__ram_real_last));
    bufp->fullBit(oldp+249,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+250,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__full)))));
    bufp->fullBit(oldp+251,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__full));
    bufp->fullBit(oldp+252,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__ram_real_last));
    bufp->fullBit(oldp+253,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+254,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__full)))));
    bufp->fullBit(oldp+255,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__full));
    bufp->fullBit(oldp+256,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__ram_real_last));
    bufp->fullBit(oldp+257,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+258,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__full)))));
    bufp->fullBit(oldp+259,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__full));
    bufp->fullBit(oldp+260,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__ram_real_last));
    bufp->fullBit(oldp+261,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+262,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__full)))));
    bufp->fullBit(oldp+263,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__full));
    bufp->fullBit(oldp+264,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__ram_real_last));
    bufp->fullBit(oldp+265,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+266,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__full)))));
    bufp->fullBit(oldp+267,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__full));
    bufp->fullBit(oldp+268,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__ram_real_last));
    bufp->fullBit(oldp+269,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+270,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__full)))));
    bufp->fullBit(oldp+271,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__full));
    bufp->fullBit(oldp+272,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__ram_real_last));
    bufp->fullBit(oldp+273,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+274,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__full)))));
    bufp->fullBit(oldp+275,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__full));
    bufp->fullBit(oldp+276,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__ram_real_last));
    bufp->fullBit(oldp+277,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+278,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__full)))));
    bufp->fullBit(oldp+279,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__full));
    bufp->fullBit(oldp+280,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__ram_real_last));
    bufp->fullBit(oldp+281,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+282,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__full)))));
    bufp->fullBit(oldp+283,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__full));
    bufp->fullBit(oldp+284,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__ram_real_last));
    bufp->fullBit(oldp+285,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+286,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__full)))));
    bufp->fullBit(oldp+287,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__full));
    bufp->fullBit(oldp+288,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__ram_real_last));
    bufp->fullBit(oldp+289,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+290,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__full)))));
    bufp->fullBit(oldp+291,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__full));
    bufp->fullBit(oldp+292,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__ram_real_last));
    bufp->fullBit(oldp+293,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+294,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__full)))));
    bufp->fullBit(oldp+295,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__full));
    bufp->fullBit(oldp+296,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__ram_real_last));
    bufp->fullBit(oldp+297,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+298,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__full)))));
    bufp->fullBit(oldp+299,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__full));
    bufp->fullBit(oldp+300,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__ram_real_last));
    bufp->fullBit(oldp+301,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullQData(oldp+302,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__ram),49);
    bufp->fullBit(oldp+304,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full));
    bufp->fullQData(oldp+305,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__ram),49);
    bufp->fullBit(oldp+307,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full));
    bufp->fullQData(oldp+308,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__ram),37);
    bufp->fullBit(oldp+310,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__full));
    bufp->fullBit(oldp+311,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_1));
    bufp->fullBit(oldp+312,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_2));
    bufp->fullBit(oldp+313,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_3));
    bufp->fullBit(oldp+314,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_4));
    bufp->fullBit(oldp+315,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_5));
    bufp->fullBit(oldp+316,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_6));
    bufp->fullBit(oldp+317,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_7));
    bufp->fullBit(oldp+318,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_8));
    bufp->fullBit(oldp+319,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_9));
    bufp->fullCData(oldp+320,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__burst_counter),8);
    bufp->fullIData(oldp+321,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__addr_reg),32);
    bufp->fullCData(oldp+322,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__awid),4);
    bufp->fullCData(oldp+323,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__b_state),3);
    bufp->fullCData(oldp+324,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__skip_state),3);
    bufp->fullIData(oldp+325,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata[3U]),32);
    bufp->fullIData(oldp+326,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata[2U]),32);
    bufp->fullIData(oldp+327,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mstatus),32);
    bufp->fullIData(oldp+328,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mcause),32);
    bufp->fullIData(oldp+329,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mepc),32);
    bufp->fullIData(oldp+330,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mtvec),32);
    bufp->fullBit(oldp+331,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__current_state));
    bufp->fullBit(oldp+332,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__next_state));
    bufp->fullIData(oldp+333,((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csr_need_data)),32);
    bufp->fullIData(oldp+334,((IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csr_need_data 
                                       >> 0x20U))),32);
    bufp->fullBit(oldp+335,((IData)((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mpc.__PVT__update_reg)))));
    bufp->fullCData(oldp+336,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mpc.__PVT__update_reg),2);
    bufp->fullBit(oldp+337,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__current_state));
    bufp->fullBit(oldp+338,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__current_state)
                              ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__current_state) 
                                 & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_to_idu_ready)))
                              : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__ifu_to_idu_valid))));
    bufp->fullIData(oldp+339,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[0]),32);
    bufp->fullIData(oldp+340,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[1]),32);
    bufp->fullIData(oldp+341,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[2]),32);
    bufp->fullIData(oldp+342,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[3]),32);
    bufp->fullIData(oldp+343,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[4]),32);
    bufp->fullIData(oldp+344,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[5]),32);
    bufp->fullIData(oldp+345,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[6]),32);
    bufp->fullIData(oldp+346,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[7]),32);
    bufp->fullIData(oldp+347,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[8]),32);
    bufp->fullIData(oldp+348,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[9]),32);
    bufp->fullIData(oldp+349,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[10]),32);
    bufp->fullIData(oldp+350,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[11]),32);
    bufp->fullIData(oldp+351,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[12]),32);
    bufp->fullIData(oldp+352,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[13]),32);
    bufp->fullIData(oldp+353,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[14]),32);
    bufp->fullIData(oldp+354,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[15]),32);
    bufp->fullIData(oldp+355,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[16]),32);
    bufp->fullIData(oldp+356,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[17]),32);
    bufp->fullIData(oldp+357,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[18]),32);
    bufp->fullIData(oldp+358,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[19]),32);
    bufp->fullIData(oldp+359,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[20]),32);
    bufp->fullIData(oldp+360,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[21]),32);
    bufp->fullIData(oldp+361,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[22]),32);
    bufp->fullIData(oldp+362,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[23]),32);
    bufp->fullIData(oldp+363,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[24]),32);
    bufp->fullIData(oldp+364,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[25]),32);
    bufp->fullIData(oldp+365,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[26]),32);
    bufp->fullIData(oldp+366,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[27]),32);
    bufp->fullIData(oldp+367,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[28]),32);
    bufp->fullIData(oldp+368,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[29]),32);
    bufp->fullIData(oldp+369,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[30]),32);
    bufp->fullIData(oldp+370,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[31]),32);
    bufp->fullIData(oldp+371,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__unnamedblk1__DOT__i),32);
    bufp->fullCData(oldp+372,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory
                              [vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap_1]),3);
    bufp->fullCData(oldp+373,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[0]),3);
    bufp->fullCData(oldp+374,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[1]),3);
    bufp->fullCData(oldp+375,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[0]),8);
    bufp->fullCData(oldp+376,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[1]),8);
    bufp->fullCData(oldp+377,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[2]),8);
    bufp->fullCData(oldp+378,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[3]),8);
    bufp->fullCData(oldp+379,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[0]),8);
    bufp->fullCData(oldp+380,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[1]),8);
    bufp->fullCData(oldp+381,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[2]),8);
    bufp->fullCData(oldp+382,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[3]),8);
    bufp->fullCData(oldp+383,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[4]),8);
    bufp->fullCData(oldp+384,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[5]),8);
    bufp->fullCData(oldp+385,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[6]),8);
    bufp->fullCData(oldp+386,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[7]),8);
    bufp->fullCData(oldp+387,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[8]),8);
    bufp->fullCData(oldp+388,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[9]),8);
    bufp->fullCData(oldp+389,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[10]),8);
    bufp->fullCData(oldp+390,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[11]),8);
    bufp->fullCData(oldp+391,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[12]),8);
    bufp->fullCData(oldp+392,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[13]),8);
    bufp->fullCData(oldp+393,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[14]),8);
    bufp->fullCData(oldp+394,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[15]),8);
    bufp->fullBit(oldp+395,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_6) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+396,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_5) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+397,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_4) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+398,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_3) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+399,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_2) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+400,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__VdfgTmp_hfe7a4dcd__0) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pslverr))));
    bufp->fullCData(oldp+401,((3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full)
                                      ? (IData)((vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__ram 
                                                 >> 0x2fU))
                                      : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arburst)))),2);
    bufp->fullCData(oldp+402,((3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full)
                                      ? (IData)((vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__ram 
                                                 >> 0x2fU))
                                      : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awburst)))),2);
    bufp->fullBit(oldp+403,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__full)
                                    ? (IData)((vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__ram 
                                               >> 0x24U))
                                    : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wlast)))));
    bufp->fullBit(oldp+404,((IData)((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                      >> 4U) | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o)))));
    bufp->fullBit(oldp+405,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__cke_q));
    bufp->fullBit(oldp+406,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                   >> 3U))));
    bufp->fullBit(oldp+407,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                   >> 2U))));
    bufp->fullBit(oldp+408,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                   >> 1U))));
    bufp->fullBit(oldp+409,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))));
    bufp->fullSData(oldp+410,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q),13);
    bufp->fullCData(oldp+411,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__bank_q),2);
    bufp->fullCData(oldp+412,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_q),2);
    bufp->fullSData(oldp+413,(((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                  ? 0U : 0xffffU) & 
                                ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                    ? 0U : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_q)) 
                                  & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                      ? 0U : 0xffffU)) 
                                 & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                     ? 0U : 0xffffU))) 
                               & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                   ? 0U : 0xffffU))),16);
    bufp->fullBit(oldp+414,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out));
    bufp->fullBit(oldp+415,(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__flash__ss));
    bufp->fullCData(oldp+416,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ss_pad_o),8);
    bufp->fullBit(oldp+417,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ack_q));
    bufp->fullIData(oldp+418,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data_q) 
                                << 0x10U) | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_buffer_q))),32);
    bufp->fullBit(oldp+419,((1U & (~ ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                      >> 1U)))));
    bufp->fullBit(oldp+420,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr))));
    bufp->fullBit(oldp+421,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__int_o));
    bufp->fullBit(oldp+422,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                   >> 1U))));
    bufp->fullBit(oldp+423,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)))));
    bufp->fullSData(oldp+424,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_q),16);
    bufp->fullBit(oldp+425,(((4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q)) 
                             | (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q)))));
    bufp->fullBit(oldp+426,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o));
    bufp->fullIData(oldp+427,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o),32);
    bufp->fullBit(oldp+428,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_int_o));
    bufp->fullBit(oldp+429,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__enable));
    bufp->fullBit(oldp+430,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__sync_dat_o));
    bufp->fullCData(oldp+431,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ier),4);
    bufp->fullCData(oldp+432,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__iir),4);
    bufp->fullCData(oldp+433,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__fcr),2);
    bufp->fullCData(oldp+434,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr),5);
    bufp->fullCData(oldp+435,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lcr),8);
    bufp->fullCData(oldp+436,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msr),8);
    bufp->fullSData(oldp+437,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dl),16);
    bufp->fullCData(oldp+438,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__scratch),8);
    bufp->fullBit(oldp+439,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__start_dlc));
    bufp->fullBit(oldp+440,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr_mask_d));
    bufp->fullBit(oldp+441,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msi_reset));
    bufp->fullSData(oldp+442,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dlc),16);
    bufp->fullCData(oldp+443,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__trigger_level),4);
    bufp->fullBit(oldp+444,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rx_reset));
    bufp->fullBit(oldp+445,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tx_reset));
    bufp->fullBit(oldp+446,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lcr) 
                                   >> 7U))));
    bufp->fullBit(oldp+447,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                   >> 4U))));
    bufp->fullBit(oldp+448,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                   >> 3U))));
    bufp->fullBit(oldp+449,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                   >> 2U))));
    bufp->fullBit(oldp+450,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                   >> 1U))));
    bufp->fullBit(oldp+451,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0))));
    bufp->fullCData(oldp+452,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7r) 
                                << 7U) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6r) 
                                           << 6U) | 
                                          (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5r) 
                                            << 5U) 
                                           | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4r) 
                                               << 4U) 
                                              | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3r) 
                                                  << 3U) 
                                                 | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2r) 
                                                     << 2U) 
                                                    | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1r) 
                                                        << 1U) 
                                                       | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0r))))))))),8);
    bufp->fullBit(oldp+453,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0));
    bufp->fullBit(oldp+454,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__overrun));
    bufp->fullBit(oldp+455,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5));
    bufp->fullBit(oldp+456,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6));
    bufp->fullBit(oldp+457,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7));
    bufp->fullBit(oldp+458,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0r));
    bufp->fullBit(oldp+459,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1r));
    bufp->fullBit(oldp+460,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2r));
    bufp->fullBit(oldp+461,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3r));
    bufp->fullBit(oldp+462,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4r));
    bufp->fullBit(oldp+463,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5r));
    bufp->fullBit(oldp+464,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6r));
    bufp->fullBit(oldp+465,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7r));
    bufp->fullBit(oldp+466,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int));
    bufp->fullBit(oldp+467,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int));
    bufp->fullBit(oldp+468,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int));
    bufp->fullBit(oldp+469,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int));
    bufp->fullBit(oldp+470,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int));
    bufp->fullBit(oldp+471,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tf_push));
    bufp->fullBit(oldp+472,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_pop));
    bufp->fullBit(oldp+473,((0U != (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                    [0U] | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                            [1U] | 
                                            (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                             [2U] | 
                                             (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                              [3U] 
                                              | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                 [4U] 
                                                 | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                    [5U] 
                                                    | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                       [6U] 
                                                       | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                          [7U] 
                                                          | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                             [8U] 
                                                             | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                [9U] 
                                                                | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                   [0xaU] 
                                                                   | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                      [0xbU] 
                                                                      | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                         [0xcU] 
                                                                         | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                            [0xdU] 
                                                                            | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                               [0xeU] 
                                                                               | vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                               [0xfU]))))))))))))))))));
    bufp->fullBit(oldp+474,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse));
    bufp->fullCData(oldp+475,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count),5);
    bufp->fullCData(oldp+476,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__count),5);
    bufp->fullCData(oldp+477,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tstate),3);
    bufp->fullCData(oldp+478,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rstate),4);
    bufp->fullSData(oldp+479,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_t),10);
    bufp->fullBit(oldp+480,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_cnt)))))));
    bufp->fullCData(oldp+481,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_cnt),8);
    bufp->fullCData(oldp+482,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_value),8);
    bufp->fullBit(oldp+483,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o));
    bufp->fullBit(oldp+484,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__serial_in));
    bufp->fullCData(oldp+485,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__delayed_modem_signals),4);
    bufp->fullBit(oldp+486,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0_d));
    bufp->fullBit(oldp+487,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1_d));
    bufp->fullBit(oldp+488,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2_d));
    bufp->fullBit(oldp+489,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3_d));
    bufp->fullBit(oldp+490,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4_d));
    bufp->fullBit(oldp+491,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5_d));
    bufp->fullBit(oldp+492,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6_d));
    bufp->fullBit(oldp+493,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7_d));
    bufp->fullBit(oldp+494,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_d));
    bufp->fullBit(oldp+495,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_d));
    bufp->fullBit(oldp+496,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_d));
    bufp->fullBit(oldp+497,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_d));
    bufp->fullBit(oldp+498,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_d));
    bufp->fullBit(oldp+499,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int))));
    bufp->fullBit(oldp+500,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int))));
    bufp->fullBit(oldp+501,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int))));
    bufp->fullBit(oldp+502,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int))));
    bufp->fullBit(oldp+503,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int))));
    bufp->fullBit(oldp+504,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_pnd));
    bufp->fullBit(oldp+505,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_pnd));
    bufp->fullBit(oldp+506,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_pnd));
    bufp->fullBit(oldp+507,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_pnd));
    bufp->fullBit(oldp+508,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_pnd));
    bufp->fullBit(oldp+509,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__sck));
    bufp->fullBit(oldp+510,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__ce_n));
    bufp->fullCData(oldp+511,((0xfU & ((8U > (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                        ? (1U & (0xebU 
                                                 >> 
                                                 (7U 
                                                  & ((IData)(7U) 
                                                     - (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter)))))
                                        : ((8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                            ? (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                               >> 0x14U)
                                            : ((9U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                ? (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                   >> 0x10U)
                                                : (
                                                   (0xaU 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                    >> 0xcU)
                                                    : 
                                                   ((0xbU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                     >> 8U)
                                                     : 
                                                    ((0xcU 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                      ? 
                                                     (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                      >> 4U)
                                                      : 
                                                     ((0xdU 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                       ? vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr
                                                       : 0U))))))))),4);
    bufp->fullBit(oldp+512,((0xeU > (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))));
    bufp->fullBit(oldp+513,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__sck));
    bufp->fullBit(oldp+514,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n));
    bufp->fullBit(oldp+515,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n)))));
    bufp->fullBit(oldp+516,((0x1cU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))));
    bufp->fullBit(oldp+517,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__state));
    bufp->fullSData(oldp+518,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__divider),16);
    bufp->fullSData(oldp+519,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl),14);
    bufp->fullCData(oldp+520,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ss),8);
    bufp->fullWData(oldp+521,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__data),128);
    bufp->fullBit(oldp+525,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 9U))));
    bufp->fullBit(oldp+526,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xaU))));
    bufp->fullCData(oldp+527,((0x7fU & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))),7);
    bufp->fullBit(oldp+528,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 8U))));
    bufp->fullBit(oldp+529,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xbU))));
    bufp->fullBit(oldp+530,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xcU))));
    bufp->fullBit(oldp+531,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xdU))));
    bufp->fullBit(oldp+532,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip));
    bufp->fullBit(oldp+533,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge));
    bufp->fullBit(oldp+534,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__neg_edge));
    bufp->fullBit(oldp+535,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt)))))));
    bufp->fullCData(oldp+536,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q),4);
    bufp->fullBit(oldp+537,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q));
    bufp->fullSData(oldp+538,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_buffer_q),16);
    bufp->fullCData(oldp+539,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_buffer_q),2);
    bufp->fullBit(oldp+540,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_q));
    bufp->fullCData(oldp+541,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__row_open_q),4);
    bufp->fullSData(oldp+542,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[0]),13);
    bufp->fullSData(oldp+543,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[1]),13);
    bufp->fullSData(oldp+544,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[2]),13);
    bufp->fullSData(oldp+545,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[3]),13);
    bufp->fullCData(oldp+546,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q),4);
    bufp->fullCData(oldp+547,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_q),4);
    bufp->fullCData(oldp+548,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_state_q),4);
    bufp->fullCData(oldp+549,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_q),4);
    bufp->fullIData(oldp+550,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_timer_q),17);
    bufp->fullSData(oldp+551,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data0_q),16);
    bufp->fullSData(oldp+552,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data_q),16);
    bufp->fullIData(oldp+553,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__idx),32);
    bufp->fullCData(oldp+554,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__rd_q),4);
    bufp->fullWData(oldp+555,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dbg_state),80);
    bufp->fullCData(oldp+558,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16),4);
    bufp->fullCData(oldp+559,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rbit_counter),3);
    bufp->fullCData(oldp+560,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rshift),8);
    bufp->fullBit(oldp+561,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity));
    bufp->fullBit(oldp+562,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity_error));
    bufp->fullBit(oldp+563,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rframing_error));
    bufp->fullBit(oldp+564,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rbit_in));
    bufp->fullBit(oldp+565,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity_xor));
    bufp->fullCData(oldp+566,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_b),8);
    bufp->fullBit(oldp+567,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push_q));
    bufp->fullSData(oldp+568,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in),11);
    bufp->fullBit(oldp+569,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push));
    bufp->fullBit(oldp+570,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_b))));
    bufp->fullBit(oldp+571,((7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
    bufp->fullBit(oldp+572,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
    bufp->fullBit(oldp+573,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
    bufp->fullCData(oldp+574,((0xfU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16) 
                                       - (IData)(1U)))),4);
    bufp->fullSData(oldp+575,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__toc_value),10);
    bufp->fullCData(oldp+576,((0xffU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__toc_value) 
                                        >> 2U))),8);
    bufp->fullCData(oldp+577,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__counter),5);
    bufp->fullCData(oldp+578,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__bit_counter),3);
    bufp->fullCData(oldp+579,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__shift_out),7);
    bufp->fullBit(oldp+580,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_o_tmp));
    bufp->fullBit(oldp+581,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__parity_xor));
    bufp->fullBit(oldp+582,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_pop));
    bufp->fullBit(oldp+583,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__bit_out));
    bufp->fullBit(oldp+584,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__overrun));
    bufp->fullBit(oldp+585,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__state));
    bufp->fullCData(oldp+586,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter),8);
    bufp->fullIData(oldp+587,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr),24);
    bufp->fullCData(oldp+588,((3U & (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter) 
                                      >> 1U) - (IData)(2U)))),2);
    bufp->fullBit(oldp+589,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__state));
    bufp->fullCData(oldp+590,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__counter),8);
    bufp->fullIData(oldp+591,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__saddr),24);
    bufp->fullSData(oldp+592,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt),16);
    bufp->fullBit(oldp+593,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt))));
    bufp->fullBit(oldp+594,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt))));
    bufp->fullCData(oldp+595,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt),8);
    bufp->fullCData(oldp+596,((0xffU & ((0x800U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__VdfgTmp_h72d11e0c__0) 
                                            - (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt))
                                         : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt) 
                                            - (IData)(1U))))),8);
    bufp->fullCData(oldp+597,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_bit_pos),8);
    bufp->fullBit(oldp+598,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_clk));
    bufp->fullBit(oldp+599,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tx_clk));
    bufp->fullBit(oldp+600,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__flop_0));
    bufp->fullCData(oldp+601,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top),4);
    bufp->fullCData(oldp+602,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom),4);
    bufp->fullCData(oldp+603,((0xfU & ((IData)(1U) 
                                       + (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top)))),4);
    bufp->fullCData(oldp+604,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[0]),3);
    bufp->fullCData(oldp+605,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[1]),3);
    bufp->fullCData(oldp+606,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[2]),3);
    bufp->fullCData(oldp+607,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[3]),3);
    bufp->fullCData(oldp+608,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[4]),3);
    bufp->fullCData(oldp+609,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[5]),3);
    bufp->fullCData(oldp+610,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[6]),3);
    bufp->fullCData(oldp+611,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[7]),3);
    bufp->fullCData(oldp+612,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[8]),3);
    bufp->fullCData(oldp+613,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[9]),3);
    bufp->fullCData(oldp+614,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[10]),3);
    bufp->fullCData(oldp+615,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[11]),3);
    bufp->fullCData(oldp+616,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[12]),3);
    bufp->fullCData(oldp+617,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[13]),3);
    bufp->fullCData(oldp+618,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[14]),3);
    bufp->fullCData(oldp+619,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[15]),3);
    bufp->fullCData(oldp+620,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top),4);
    bufp->fullCData(oldp+621,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__bottom),4);
    bufp->fullCData(oldp+622,((0xfU & ((IData)(1U) 
                                       + (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top)))),4);
    bufp->fullCData(oldp+623,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0U]),3);
    bufp->fullCData(oldp+624,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [1U]),3);
    bufp->fullCData(oldp+625,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [2U]),3);
    bufp->fullCData(oldp+626,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [3U]),3);
    bufp->fullCData(oldp+627,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [4U]),3);
    bufp->fullCData(oldp+628,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [5U]),3);
    bufp->fullCData(oldp+629,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [6U]),3);
    bufp->fullCData(oldp+630,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [7U]),3);
    bufp->fullCData(oldp+631,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [8U]),3);
    bufp->fullCData(oldp+632,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [9U]),3);
    bufp->fullCData(oldp+633,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xaU]),3);
    bufp->fullCData(oldp+634,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xbU]),3);
    bufp->fullCData(oldp+635,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xcU]),3);
    bufp->fullCData(oldp+636,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xdU]),3);
    bufp->fullCData(oldp+637,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xeU]),3);
    bufp->fullCData(oldp+638,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xfU]),3);
    bufp->fullCData(oldp+639,((0xffU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in) 
                                        >> 3U))),8);
    bufp->fullBit(oldp+640,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                   >> 1U))));
    bufp->fullBit(oldp+641,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out))));
    bufp->fullBit(oldp+642,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                   >> 2U))));
    bufp->fullSData(oldp+643,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out),11);
    bufp->fullCData(oldp+644,((((0x63U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                | (0x23U == (0x7fU 
                                             & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                ? 0U : (0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                 >> 7U)))),5);
    bufp->fullCData(oldp+645,((0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0xfU))),5);
    bufp->fullCData(oldp+646,((0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x14U))),5);
    bufp->fullIData(oldp+647,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1),32);
    bufp->fullIData(oldp+648,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2),32);
    bufp->fullBit(oldp+649,(((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                             | (((~ ((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw)) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__system))) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_i)) 
                                | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                   | (0x6fU == (0x7fU 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))))));
    bufp->fullQData(oldp+650,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl),49);
    bufp->fullCData(oldp+652,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW),2);
    bufp->fullCData(oldp+653,((((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                   | (0x63U == (0x7fU 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                ? 0U : (((0x6fU == 
                                          (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                         | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__jalr))
                                         ? 1U : (((0x23U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                  | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load))
                                                  ? 2U
                                                  : 0U)))),2);
    bufp->fullIData(oldp+654,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemMask),32);
    bufp->fullCData(oldp+655,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__Memload_Extend),2);
    bufp->fullCData(oldp+656,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                & (0U == (0x7000U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                ? 0U : (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                         & (0x1000U 
                                            == (0x7000U 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                         ? 1U : 2U))),2);
    bufp->fullCData(oldp+657,(((0U == (3U & (IData)(
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                     >> 0xaU))))
                                ? (1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl) 
                                         & ((0U == 
                                             (7U & (IData)(
                                                           (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                            >> 2U))))
                                             ? (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                                == vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                             : ((1U 
                                                 == 
                                                 (7U 
                                                  & (IData)(
                                                            (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                             >> 2U))))
                                                 ? 
                                                (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                                 != vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                 : 
                                                ((2U 
                                                  == 
                                                  (7U 
                                                   & (IData)(
                                                             (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                              >> 2U))))
                                                  ? 
                                                 VL_LTS_III(32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                  : 
                                                 ((3U 
                                                   == 
                                                   (7U 
                                                    & (IData)(
                                                              (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                               >> 2U))))
                                                   ? 
                                                  VL_GTES_III(32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                   : 
                                                  ((4U 
                                                    == 
                                                    (7U 
                                                     & (IData)(
                                                               (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                                >> 2U))))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                                    < vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                    : 
                                                   ((5U 
                                                     == 
                                                     (7U 
                                                      & (IData)(
                                                                (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                                 >> 2U))))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                                     >= vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                     : 0U))))))))
                                : ((1U == (3U & (IData)(
                                                        (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                         >> 0xaU))))
                                    ? 1U : ((2U == 
                                             (3U & (IData)(
                                                           (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                            >> 0xaU))))
                                             ? 2U : 3U)))),2);
    bufp->fullIData(oldp+658,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result),32);
    bufp->fullBit(oldp+659,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                             & (0x300U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+660,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                              & (0x342U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                            >> 0x14U))) 
                             | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__ecall))));
    bufp->fullBit(oldp+661,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                              & (0x341U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                            >> 0x14U))) 
                             | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__ecall))));
    bufp->fullBit(oldp+662,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                             & (0x305U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0x14U)))));
    bufp->fullCData(oldp+663,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                ? 0U : 1U)),2);
    bufp->fullCData(oldp+664,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                ? 0U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_hfa1de16c__0)
                                         ? 1U : 2U))),2);
    bufp->fullCData(oldp+665,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                ? 0U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_hfa1de16c__0)
                                         ? 1U : 3U))),2);
    bufp->fullIData(oldp+666,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata),32);
    bufp->fullBit(oldp+667,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready));
    bufp->fullBit(oldp+668,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid));
    bufp->fullBit(oldp+669,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awvalid));
    bufp->fullBit(oldp+670,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wvalid));
    bufp->fullIData(oldp+671,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wdata),32);
    bufp->fullCData(oldp+672,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wstrb),4);
    bufp->fullBit(oldp+673,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wlast));
    bufp->fullBit(oldp+674,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arvalid));
    bufp->fullBit(oldp+675,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_rready));
    bufp->fullBit(oldp+676,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awvalid));
    bufp->fullBit(oldp+677,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arvalid));
    bufp->fullIData(oldp+678,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__out_rdata),32);
    bufp->fullCData(oldp+679,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state),3);
    bufp->fullCData(oldp+680,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__arid),4);
    bufp->fullCData(oldp+681,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__ar_state),2);
    bufp->fullCData(oldp+682,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__r_state),3);
    bufp->fullCData(oldp+683,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__aw_state),3);
    bufp->fullBit(oldp+684,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__need_write_data));
    bufp->fullCData(oldp+685,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__w_state),3);
    bufp->fullIData(oldp+686,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__load_mask),32);
    bufp->fullBit(oldp+687,((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))));
    bufp->fullBit(oldp+688,((1U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))));
    bufp->fullBit(oldp+689,((2U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))));
    bufp->fullIData(oldp+690,(((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                ? vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__load_mask
                                : ((1U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                    ? (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__load_mask 
                                       << 8U) : ((2U 
                                                  == 
                                                  (3U 
                                                   & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                                  ? 
                                                 (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__load_mask 
                                                  << 0x10U)
                                                  : 
                                                 (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__load_mask 
                                                  << 0x18U))))),32);
    bufp->fullCData(oldp+691,(((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                ? 0U : ((1U == (3U 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                         ? 8U : ((2U 
                                                  == 
                                                  (3U 
                                                   & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                                  ? 0x10U
                                                  : 0x18U)))),5);
    bufp->fullIData(oldp+692,((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2 
                               << ((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                    ? 0U : ((1U == 
                                             (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                             ? 8U : 
                                            ((2U == 
                                              (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                              ? 0x10U
                                              : 0x18U))))),32);
    bufp->fullIData(oldp+693,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__mask_true),32);
    bufp->fullCData(oldp+694,((((0U != (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__mask_true 
                                        >> 0x18U)) 
                                << 3U) | (((0U != (0xffU 
                                                   & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__mask_true 
                                                      >> 0x10U))) 
                                           << 2U) | 
                                          (((0U != 
                                             (0xffU 
                                              & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__mask_true 
                                                 >> 8U))) 
                                            << 1U) 
                                           | (0U != 
                                              (0xffU 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__mask_true)))))),4);
    bufp->fullCData(oldp+695,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__arsize),3);
    bufp->fullCData(oldp+696,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__awsize),3);
    bufp->fullBit(oldp+697,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+698,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+699,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__current_state));
    bufp->fullBit(oldp+700,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__next_state));
    bufp->fullIData(oldp+701,((IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                       >> 0x11U))),32);
    bufp->fullCData(oldp+702,((7U & (IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                             >> 2U)))),3);
    bufp->fullCData(oldp+703,((3U & (IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                             >> 0xfU)))),2);
    bufp->fullCData(oldp+704,((7U & (IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                             >> 0xcU)))),3);
    bufp->fullCData(oldp+705,((0x1fU & (IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                >> 5U)))),5);
    bufp->fullCData(oldp+706,((3U & (IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                             >> 0xaU)))),2);
    bufp->fullBit(oldp+707,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__ebreak));
    bufp->fullBit(oldp+708,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl))));
    bufp->fullIData(oldp+709,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1),32);
    bufp->fullIData(oldp+710,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2),32);
    bufp->fullBit(oldp+711,((1U & ((0U == (7U & (IData)(
                                                        (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                         >> 2U))))
                                    ? (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                       == vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                    : ((1U == (7U & (IData)(
                                                            (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                             >> 2U))))
                                        ? (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                           != vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                        : ((2U == (7U 
                                                   & (IData)(
                                                             (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                              >> 2U))))
                                            ? VL_LTS_III(32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                            : ((3U 
                                                == 
                                                (7U 
                                                 & (IData)(
                                                           (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                            >> 2U))))
                                                ? VL_GTES_III(32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                : (
                                                   (4U 
                                                    == 
                                                    (7U 
                                                     & (IData)(
                                                               (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                                >> 2U))))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                                    < vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                    : 
                                                   ((5U 
                                                     == 
                                                     (7U 
                                                      & (IData)(
                                                                (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                                 >> 2U))))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                                     >= vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                     : 0U)))))))));
    bufp->fullBit(oldp+712,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__current_state));
    bufp->fullIData(oldp+713,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__imm),32);
    bufp->fullCData(oldp+714,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                | ((0x63U == (0x7fU 
                                              & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                   | (0x6fU == (0x7fU 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                ? 1U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw)
                                         ? 2U : 0U))),2);
    bufp->fullCData(oldp+715,((((0x63U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                | (((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__system)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_i)) 
                                   | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                      | ((0x6fU == 
                                          (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                         | (0x23U == 
                                            (0x7fU 
                                             & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))))
                                ? 1U : ((0x300U == 
                                         (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x14U))
                                         ? 2U : ((0x342U 
                                                  == 
                                                  (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                   >> 0x14U))
                                                  ? 3U
                                                  : 
                                                 ((0x341U 
                                                   == 
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                    >> 0x14U))
                                                   ? 4U
                                                   : 
                                                  ((0x305U 
                                                    == 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                     >> 0x14U))
                                                    ? 5U
                                                    : 0U)))))),3);
    bufp->fullCData(oldp+716,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__jalr) 
                                | (IData)((0x6fU == 
                                           (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                ? 1U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__ecall)
                                         ? 3U : (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h23370bb6__0) 
                                                  & (0x302U 
                                                     == 
                                                     (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                      >> 0x14U)))
                                                  ? 2U
                                                  : 0U)))),2);
    bufp->fullCData(oldp+717,(((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                                 & (0U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0x19U))) 
                                | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                    & (0U == (0x7000U 
                                              & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                   | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                      | (IData)(((0x20U 
                                                  == 
                                                  (0x60U 
                                                   & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_hdcc769da__0))))))
                                ? 0U : (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                                         & (0x20U == 
                                            (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 0x19U)))
                                         ? 1U : ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                                   & (IData)(
                                                             (0x7000U 
                                                              == 
                                                              (0xfe007000U 
                                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))) 
                                                  | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                                     & (0x7000U 
                                                        == 
                                                        (0x7000U 
                                                         & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                  ? 8U
                                                  : 
                                                 ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                                    & (IData)(
                                                              (0x6000U 
                                                               == 
                                                               (0xfe007000U 
                                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))) 
                                                   | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                                      & (0x6000U 
                                                         == 
                                                         (0x7000U 
                                                          & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                   ? 9U
                                                   : 
                                                  ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                                     & (0x4000U 
                                                        == 
                                                        (0xfe007000U 
                                                         & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                                    | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                                       & (0x4000U 
                                                          == 
                                                          (0x7000U 
                                                           & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                    ? 0xaU
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                                      & (0x1000U 
                                                         == 
                                                         (0xfe007000U 
                                                          & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                                     | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__slli))
                                                     ? 0xbU
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                                                       & (0U 
                                                          == 
                                                          (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                           >> 0x19U))) 
                                                      | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__srli))
                                                      ? 0xcU
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                                                        & (0x20U 
                                                           == 
                                                           (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                            >> 0x19U))) 
                                                       | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__srai))
                                                       ? 0xdU
                                                       : 
                                                      ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                                         & (IData)(
                                                                   (0x2000U 
                                                                    == 
                                                                    (0xfe007000U 
                                                                     & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))) 
                                                        | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                                           & (0x2000U 
                                                              == 
                                                              (0x7000U 
                                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                        ? 0xfU
                                                        : 
                                                       ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                                          & (0x3000U 
                                                             == 
                                                             (0xfe007000U 
                                                              & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                                         | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                                            & (0x3000U 
                                                               == 
                                                               (0x7000U 
                                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                         ? 0x10U
                                                         : 
                                                        ((IData)(
                                                                 (0x37U 
                                                                  == 
                                                                  (0x7fU 
                                                                   & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                          ? 0x15U
                                                          : 0U)))))))))))),5);
    bufp->fullCData(oldp+718,(((IData)((0x63U == (0x707fU 
                                                  & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                ? 0U : ((IData)((0x1063U 
                                                 == 
                                                 (0x707fU 
                                                  & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                         ? 1U : ((IData)(
                                                         (0x4063U 
                                                          == 
                                                          (0x707fU 
                                                           & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(
                                                          (0x5063U 
                                                           == 
                                                           (0x707fU 
                                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                   ? 3U
                                                   : 
                                                  ((IData)(
                                                           (0x6063U 
                                                            == 
                                                            (0x707fU 
                                                             & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                    ? 4U
                                                    : 
                                                   ((IData)(
                                                            (0x7063U 
                                                             == 
                                                             (0x707fU 
                                                              & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                     ? 5U
                                                     : 0U))))))),3);
    bufp->fullBit(oldp+719,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h23370bb6__0) 
                             & (1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x14U)))));
    bufp->fullBit(oldp+720,((0x63U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullCData(oldp+721,((0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)),7);
    bufp->fullCData(oldp+722,((7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+723,((0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 7U))),5);
    bufp->fullCData(oldp+724,((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                               >> 0x19U)),7);
    bufp->fullBit(oldp+725,((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+726,((1U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+727,((2U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+728,((3U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+729,((0U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+730,((1U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+731,((2U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+732,((3U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+733,((4U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+734,((5U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+735,((6U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+736,((7U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+737,((0U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+738,((1U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+739,((2U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+740,((3U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+741,((0U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+742,((1U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+743,((2U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+744,((3U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+745,((4U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+746,((5U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+747,((6U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+748,((7U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+749,((0U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+750,((0x20U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+751,((1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+752,((5U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+753,((9U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+754,((0xdU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                      >> 0x19U))));
    bufp->fullBit(oldp+755,((0x15U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+756,((0x21U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+757,((0x11U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+758,((0x2dU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+759,((0x7fU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+760,((4U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+761,((8U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+762,((0xcU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                      >> 0x19U))));
    bufp->fullBit(oldp+763,((0x2cU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+764,((0x10U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+765,((0x14U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+766,((0x60U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+767,((0x70U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+768,((0x50U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+769,((0x68U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+770,((0x78U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+771,((0x51U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+772,((0x71U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+773,((0x61U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+774,((0x69U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+775,((0x73U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+776,((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+777,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_i));
    bufp->fullBit(oldp+778,((0x23U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+779,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u));
    bufp->fullBit(oldp+780,((0x6fU == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+781,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load));
    bufp->fullBit(oldp+782,((IData)(((0x20U == (0x60U 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+783,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__jalr));
    bufp->fullBit(oldp+784,((IData)((0x6fU == (0x7fU 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+785,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm));
    bufp->fullBit(oldp+786,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op));
    bufp->fullBit(oldp+787,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__system));
    bufp->fullBit(oldp+788,((IData)((0x17U == (0x7fU 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+789,((IData)((0x37U == (0x7fU 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+790,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0U == (0x7000U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+791,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+792,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+793,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+794,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+795,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+796,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__slli));
    bufp->fullBit(oldp+797,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__srli));
    bufp->fullBit(oldp+798,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__srai));
    bufp->fullBit(oldp+799,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                             & (0U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+800,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                             & (0x20U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+801,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x1000U == (0xfe007000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+802,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+803,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x3000U == (0xfe007000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+804,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x4000U == (0xfe007000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+805,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+806,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0x20U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+807,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+808,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+809,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                             & (1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+810,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x2001000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+811,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x2003000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+812,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x2004000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+813,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                             & (1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+814,((IData)((0x63U == (0x707fU 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+815,((IData)((0x1063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+816,((IData)((0x4063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+817,((IData)((0x5063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+818,((IData)((0x6063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+819,((IData)((0x7063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+820,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw));
    bufp->fullBit(oldp+821,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__ecall));
    bufp->fullBit(oldp+822,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h23370bb6__0) 
                             & (0x302U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+823,((0x300U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+824,((0x342U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+825,((0x341U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+826,((0x305U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullQData(oldp+827,(((QData)((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1)) 
                               * (QData)((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2)))),64);
    bufp->fullQData(oldp+829,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1), 
                                          VL_EXTENDS_QI(64,32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2))),64);
    bufp->fullIData(oldp+831,(((0x1fU >= vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2)
                                ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2)
                                : (- (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1 
                                      >> 0x1fU)))),32);
    bufp->fullCData(oldp+832,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[0]),8);
    bufp->fullCData(oldp+833,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[1]),8);
    bufp->fullCData(oldp+834,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[2]),8);
    bufp->fullCData(oldp+835,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[3]),8);
    bufp->fullCData(oldp+836,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[4]),8);
    bufp->fullCData(oldp+837,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[5]),8);
    bufp->fullCData(oldp+838,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[6]),8);
    bufp->fullCData(oldp+839,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[7]),8);
    bufp->fullCData(oldp+840,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[8]),8);
    bufp->fullCData(oldp+841,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[9]),8);
    bufp->fullCData(oldp+842,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[10]),8);
    bufp->fullCData(oldp+843,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[11]),8);
    bufp->fullCData(oldp+844,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[12]),8);
    bufp->fullCData(oldp+845,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[13]),8);
    bufp->fullCData(oldp+846,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[14]),8);
    bufp->fullCData(oldp+847,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[15]),8);
    bufp->fullIData(oldp+848,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr),32);
    bufp->fullBit(oldp+849,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel));
    bufp->fullBit(oldp+850,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwrite));
    bufp->fullIData(oldp+851,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata),32);
    bufp->fullCData(oldp+852,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb),4);
    bufp->fullBit(oldp+853,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pslverr));
    bufp->fullBit(oldp+854,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awvalid));
    bufp->fullCData(oldp+855,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awid),4);
    bufp->fullIData(oldp+856,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awaddr),32);
    bufp->fullCData(oldp+857,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awlen),8);
    bufp->fullCData(oldp+858,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awsize),3);
    bufp->fullCData(oldp+859,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awburst),2);
    bufp->fullBit(oldp+860,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wvalid));
    bufp->fullIData(oldp+861,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wdata),32);
    bufp->fullCData(oldp+862,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wstrb),4);
    bufp->fullBit(oldp+863,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wlast));
    bufp->fullBit(oldp+864,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_bready));
    bufp->fullBit(oldp+865,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arvalid));
    bufp->fullCData(oldp+866,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arid),4);
    bufp->fullIData(oldp+867,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_araddr),32);
    bufp->fullCData(oldp+868,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arlen),8);
    bufp->fullCData(oldp+869,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arsize),3);
    bufp->fullCData(oldp+870,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arburst),2);
    bufp->fullBit(oldp+871,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_rready));
    bufp->fullBit(oldp+872,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awvalid));
    bufp->fullCData(oldp+873,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id),4);
    bufp->fullIData(oldp+874,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr),32);
    bufp->fullCData(oldp+875,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_size),3);
    bufp->fullBit(oldp+876,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wvalid));
    bufp->fullIData(oldp+877,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data),32);
    bufp->fullCData(oldp+878,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb),4);
    bufp->fullBit(oldp+879,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_todo))));
    bufp->fullBit(oldp+880,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid));
    bufp->fullCData(oldp+881,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id),4);
    bufp->fullIData(oldp+882,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr),32);
    bufp->fullCData(oldp+883,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_size),3);
    bufp->fullBit(oldp+884,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid));
    bufp->fullIData(oldp+885,((0xfffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr)),28);
    bufp->fullBit(oldp+886,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wvalid) 
                             & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                                >> 2U))));
    bufp->fullBit(oldp+887,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_2))));
    bufp->fullIData(oldp+888,((0xfffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr)),28);
    bufp->fullBit(oldp+889,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_awvalid) 
                             & (0U == ((0x10U & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                 >> 0x1bU)) 
                                       | ((0xcU & (8U 
                                                   ^ 
                                                   (0x3cU 
                                                    & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                       >> 0x1aU)))) 
                                          | ((2U & 
                                              (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                               >> 0x17U)) 
                                             | (1U 
                                                & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                   >> 0xcU)))))))));
    bufp->fullBit(oldp+890,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wvalid) 
                             & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                                >> 1U))));
    bufp->fullBit(oldp+891,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_1))));
    bufp->fullIData(oldp+892,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr)),30);
    bufp->fullBit(oldp+893,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awready));
    bufp->fullBit(oldp+894,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awvalid));
    bufp->fullBit(oldp+895,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wvalid));
    bufp->fullCData(oldp+896,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bresp),2);
    bufp->fullBit(oldp+897,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arready));
    bufp->fullBit(oldp+898,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arvalid));
    bufp->fullBit(oldp+899,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_0));
    bufp->fullBit(oldp+900,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_1));
    bufp->fullBit(oldp+901,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_2));
    bufp->fullBit(oldp+902,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestAWIO_0_0));
    bufp->fullBit(oldp+903,((0U == ((0x10U & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                              >> 0x1bU)) 
                                    | ((0xcU & (8U 
                                                ^ (0x3cU 
                                                   & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                      >> 0x1aU)))) 
                                       | ((2U & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                 >> 0x17U)) 
                                          | (1U & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                   >> 0xcU))))))));
    bufp->fullBit(oldp+904,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestAWIO_0_2));
    bufp->fullBit(oldp+905,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_awvalid));
    bufp->fullBit(oldp+906,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awIn_0_io_enq_valid));
    bufp->fullBit(oldp+907,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wvalid));
    bufp->fullBit(oldp+908,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_6) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullBit(oldp+909,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_5) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullIData(oldp+910,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),30);
    bufp->fullBit(oldp+911,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_4) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullIData(oldp+912,((0x1fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),29);
    bufp->fullBit(oldp+913,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_3) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullBit(oldp+914,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_psel));
    bufp->fullBit(oldp+915,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_psel));
    bufp->fullBit(oldp+916,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_penable));
    bufp->fullBit(oldp+917,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_penable) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_psel))));
    bufp->fullBit(oldp+918,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_psel));
    bufp->fullBit(oldp+919,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_penable));
    bufp->fullBit(oldp+920,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_0));
    bufp->fullBit(oldp+921,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_1));
    bufp->fullBit(oldp+922,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_2));
    bufp->fullBit(oldp+923,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_3));
    bufp->fullBit(oldp+924,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_4));
    bufp->fullBit(oldp+925,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_5));
    bufp->fullBit(oldp+926,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_6));
    bufp->fullBit(oldp+927,((0x7800U == (0x7fffU & 
                                         (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                          >> 0xdU)))));
    bufp->fullCData(oldp+928,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pslverr) 
                               << 1U)),2);
    bufp->fullBit(oldp+929,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awvalid));
    bufp->fullBit(oldp+930,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len_1)))))));
    bufp->fullBit(oldp+931,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_valid));
    bufp->fullBit(oldp+932,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len)))))));
    bufp->fullCData(oldp+933,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len),8);
    bufp->fullIData(oldp+934,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__addr),32);
    bufp->fullCData(oldp+935,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len_1),8);
    bufp->fullIData(oldp+936,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__addr_1),32);
    bufp->fullBit(oldp+937,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__wbeats_valid));
    bufp->fullSData(oldp+938,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_todo),9);
    bufp->fullBit(oldp+939,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_awready));
    bufp->fullBit(oldp+940,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_wready));
    bufp->fullBit(oldp+941,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_arready));
    bufp->fullBit(oldp+942,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_awready));
    bufp->fullBit(oldp+943,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_wready));
    bufp->fullBit(oldp+944,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_arready));
    bufp->fullIData(oldp+945,((0x1fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),32);
    bufp->fullCData(oldp+946,((7U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),3);
    bufp->fullCData(oldp+947,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_dat8_w),8);
    bufp->fullBit(oldp+948,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__is_read));
    bufp->fullBit(oldp+949,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__is_write));
    bufp->fullIData(oldp+950,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),32);
    bufp->fullIData(oldp+951,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr),32);
    bufp->fullBit(oldp+952,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_psel));
    bufp->fullBit(oldp+953,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_penable));
    bufp->fullBit(oldp+954,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_pwrite));
    bufp->fullIData(oldp+955,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_pwdata),32);
    bufp->fullCData(oldp+956,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_pstrb),4);
    bufp->fullCData(oldp+957,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__Vcellinp__awIn_0__io_enq_bits),3);
    bufp->fullBit(oldp+958,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_valid));
    bufp->fullCData(oldp+959,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits),3);
    bufp->fullSData(oldp+960,((0x7ffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                         >> 2U))),11);
    bufp->fullSData(oldp+961,((0x7ffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                         >> 2U))),11);
    bufp->fullIData(oldp+962,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_addr),32);
    bufp->fullCData(oldp+963,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_len),8);
    bufp->fullBit(oldp+964,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_valid));
    bufp->fullIData(oldp+965,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_addr),32);
    bufp->fullCData(oldp+966,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_len),8);
    bufp->fullBit(oldp+967,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_valid));
    bufp->fullIData(oldp+968,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr)),32);
    bufp->fullBit(oldp+969,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT___nodeIn_rid_T));
    bufp->fullIData(oldp+970,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__rdata),32);
    bufp->fullCData(oldp+971,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i),8);
    bufp->fullBit(oldp+972,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we));
    bufp->fullBit(oldp+973,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_re));
    bufp->fullCData(oldp+974,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size),3);
    bufp->fullCData(oldp+975,((0xffU & ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                         ? vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata
                                         : ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                              >> 1U) 
                                             & (1U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                             ? (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                >> 8U)
                                             : ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                  >> 2U) 
                                                 & (1U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                                 ? 
                                                (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                 >> 0x10U)
                                                 : 
                                                ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                   >> 3U) 
                                                  & (1U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                                  ? 
                                                 (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                  >> 0x18U)
                                                  : 
                                                 ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                    >> 2U) 
                                                   & (2U 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                                   ? 
                                                  (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                   >> 0x10U)
                                                   : vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata))))))),8);
    bufp->fullCData(oldp+976,((0xffU & ((2U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                         ? (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                            >> 8U) : 
                                        (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                         >> 0x18U)))),8);
    bufp->fullCData(oldp+977,((0xffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                        >> 0x10U))),8);
    bufp->fullCData(oldp+978,((vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                               >> 0x18U)),8);
    bufp->fullIData(oldp+979,(((0xffff0000U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata) 
                               | ((0xff00U & (((2U 
                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                                ? (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                   >> 8U)
                                                : (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                   >> 0x18U)) 
                                              << 8U)) 
                                  | (0xffU & ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                               ? vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata
                                               : ((
                                                   ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                    >> 1U) 
                                                   & (1U 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                                   ? 
                                                  (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                   >> 8U)
                                                   : 
                                                  ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                     >> 2U) 
                                                    & (1U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                    >> 0x10U)
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                      >> 3U) 
                                                     & (1U 
                                                        == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                     >> 0x18U)
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                       >> 2U) 
                                                      & (2U 
                                                         == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                                      ? 
                                                     (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                      >> 0x10U)
                                                      : vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata))))))))),32);
    bufp->fullCData(oldp+980,((0x1fU & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr)),5);
    bufp->fullBit(oldp+981,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                             & (0x14U == (0x1cU & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr)))));
    bufp->fullBit(oldp+982,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                             & (0x10U == (0x1cU & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr)))));
    bufp->fullCData(oldp+983,(((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                 & (0xcU == (0x1cU 
                                             & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr))) 
                                << 3U) | ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                            & (8U == 
                                               (0x1cU 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr))) 
                                           << 2U) | 
                                          ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                             & (4U 
                                                == 
                                                (0x1cU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr))) 
                                            << 1U) 
                                           | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                              & (0U 
                                                 == 
                                                 (0x1cU 
                                                  & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr))))))),4);
    bufp->fullBit(oldp+984,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                             & (0x18U == (0x1cU & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr)))));
    bufp->fullCData(oldp+985,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__Vcellinp__u_sdram_ctrl__inport_wr_i),4);
    bufp->fullBit(oldp+986,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_req_w));
    bufp->fullSData(oldp+987,((0x1feU & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr 
                                         >> 1U))),13);
    bufp->fullSData(oldp+988,((0x1fffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr 
                                          >> 0xcU))),13);
    bufp->fullCData(oldp+989,((3U & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr 
                                     >> 0xaU))),2);
    bufp->fullIData(oldp+990,((0xfffffcU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),24);
    bufp->fullIData(oldp+991,((0xffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),24);
    bufp->fullCData(oldp+992,((0xffU & ((IData)(0xdU) 
                                        + ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size) 
                                           << 1U)))),8);
    bufp->fullCData(oldp+993,((((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                  & (0xcU == (0x1cU 
                                              & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr))) 
                                 << 3U) | ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                             & (8U 
                                                == 
                                                (0x1cU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr))) 
                                            << 2U) 
                                           | ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                                & (4U 
                                                   == 
                                                   (0x1cU 
                                                    & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr))) 
                                               << 1U) 
                                              | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                                 & (0U 
                                                    == 
                                                    (0x1cU 
                                                     & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr)))))) 
                               & (- (IData)((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_pwrite))))),4);
    bufp->fullBit(oldp+994,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__VdfgTmp_h8d807e6f__0))));
    bufp->fullIData(oldp+995,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_psel)
                                ? (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                    << 0x18U) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                                  << 0x10U) 
                                                 | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                                     << 8U) 
                                                    | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o))))
                                : 0U)),32);
    bufp->fullBit(oldp+996,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT___GEN) 
                             & (0xf000000U == (0xfffe000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr)))));
    bufp->fullBit(oldp+997,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+998,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+999,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1000,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1001,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1002,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1003,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1004,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1005,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1006,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1007,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1008,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1009,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1010,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1011,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1012,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1013,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1014,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1015,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1016,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1017,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1018,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1019,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1020,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1021,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1022,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1023,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1024,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1025,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1026,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1027,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1028,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullCData(oldp+1029,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state),3);
    bufp->fullCData(oldp+1030,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter),8);
    bufp->fullCData(oldp+1031,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__cmd),8);
    bufp->fullIData(oldp+1032,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__addr),24);
    bufp->fullBit(oldp+1033,(((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state)) 
                              & (0x17U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter)))));
    bufp->fullCData(oldp+1034,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__shift_reg),8);
    bufp->fullCData(oldp+1035,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__bit_count),3);
    bufp->fullBit(oldp+1036,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__ready));
    bufp->fullCData(oldp+1037,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__reversed),8);
    bufp->fullCData(oldp+1038,((((((3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__out__strong__out0) 
                                          & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten))) 
                                   | (0xcU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__out__strong__out1) 
                                              & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten)))) 
                                  & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__en)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__en)) 
                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__en))),4);
    bufp->fullBit(oldp+1039,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pready));
    bufp->fullIData(oldp+1040,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_prdata),32);
    bufp->fullBit(oldp+1041,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bvalid));
    bufp->fullCData(oldp+1042,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid),4);
    bufp->fullCData(oldp+1043,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bresp),2);
    bufp->fullBit(oldp+1044,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rvalid));
    bufp->fullCData(oldp+1045,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid),4);
    bufp->fullIData(oldp+1046,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rdata),32);
    bufp->fullCData(oldp+1047,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rresp),2);
    bufp->fullBit(oldp+1048,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rlast));
    bufp->fullBit(oldp+1049,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awready));
    bufp->fullBit(oldp+1050,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wready));
    bufp->fullBit(oldp+1051,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bready));
    bufp->fullBit(oldp+1052,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bvalid));
    bufp->fullCData(oldp+1053,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp),2);
    bufp->fullBit(oldp+1054,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arready));
    bufp->fullBit(oldp+1055,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast));
    bufp->fullBit(oldp+1056,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awready));
    bufp->fullBit(oldp+1057,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bready));
    bufp->fullBit(oldp+1058,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_arready));
    bufp->fullBit(oldp+1059,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rready));
    bufp->fullBit(oldp+1060,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bvalid));
    bufp->fullBit(oldp+1061,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rvalid));
    bufp->fullBit(oldp+1062,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__anyValid));
    bufp->fullCData(oldp+1063,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_valid),3);
    bufp->fullCData(oldp+1064,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys),3);
    bufp->fullBit(oldp+1065,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__prefixOR_1));
    bufp->fullBit(oldp+1066,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_3_1));
    bufp->fullBit(oldp+1067,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_3_2));
    bufp->fullBit(oldp+1068,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_0));
    bufp->fullBit(oldp+1069,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_1));
    bufp->fullBit(oldp+1070,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_2));
    bufp->fullBit(oldp+1071,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__anyValid_1));
    bufp->fullCData(oldp+1072,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_valid_1),3);
    bufp->fullCData(oldp+1073,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys_1),3);
    bufp->fullBit(oldp+1074,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_4_0));
    bufp->fullBit(oldp+1075,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_4_2));
    bufp->fullBit(oldp+1076,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_4_0));
    bufp->fullBit(oldp+1077,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_4_2));
    bufp->fullBit(oldp+1078,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__ren));
    bufp->fullBit(oldp+1079,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awready));
    bufp->fullBit(oldp+1080,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last));
    bufp->fullBit(oldp+1081,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arready));
    bufp->fullBit(oldp+1082,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__in_awready));
    bufp->fullBit(oldp+1083,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_bvalid));
    bufp->fullCData(oldp+1084,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_bresp),2);
    bufp->fullCData(oldp+1085,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_bid),4);
    bufp->fullBit(oldp+1086,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rvalid));
    bufp->fullCData(oldp+1087,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rresp),2);
    bufp->fullIData(oldp+1088,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rdata),32);
    bufp->fullBit(oldp+1089,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rlast));
    bufp->fullCData(oldp+1090,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rid),4);
    bufp->fullBit(oldp+1091,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_bvalid));
    bufp->fullCData(oldp+1092,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_bresp),2);
    bufp->fullCData(oldp+1093,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_bid),4);
    bufp->fullBit(oldp+1094,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rvalid));
    bufp->fullCData(oldp+1095,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rresp),2);
    bufp->fullIData(oldp+1096,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rdata),32);
    bufp->fullBit(oldp+1097,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rlast));
    bufp->fullCData(oldp+1098,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rid),4);
    bufp->fullCData(oldp+1099,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o),8);
    bufp->fullCData(oldp+1100,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__dout),4);
    bufp->fullCData(oldp+1101,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten),4);
    bufp->fullBit(oldp+1102,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__Vcellinp__awIn_0__io_deq_ready));
    bufp->fullBit(oldp+1103,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__do_deq));
    bufp->fullBit(oldp+1104,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__do_enq));
    bufp->fullBit(oldp+1105,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1106,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1107,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1108,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1109,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1110,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1111,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1112,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1113,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1114,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1115,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1116,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1117,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1118,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1119,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1120,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1121,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1122,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1123,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1124,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1125,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1126,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1127,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1128,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1129,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1130,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1131,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1132,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1133,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1134,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1135,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1136,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1137,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__Vcellinp__deq_q__io_deq_ready));
    bufp->fullBit(oldp+1138,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__do_enq));
    bufp->fullBit(oldp+1139,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__Vcellinp__deq_q_1__io_deq_ready));
    bufp->fullBit(oldp+1140,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__do_enq));
    bufp->fullBit(oldp+1141,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__Vcellinp__in_wdeq_q__io_deq_ready));
    bufp->fullBit(oldp+1142,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__do_enq));
    bufp->fullIData(oldp+1143,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__read_loaded),32);
    bufp->fullCData(oldp+1144,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__dout),4);
    bufp->fullBit(oldp+1145,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_rd));
    bufp->fullBit(oldp+1146,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_wr));
    bufp->fullBit(oldp+1147,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done));
    bufp->fullBit(oldp+1148,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__nstate));
    bufp->fullIData(oldp+1149,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat),32);
    bufp->fullCData(oldp+1150,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__next_state_r),4);
    bufp->fullCData(oldp+1151,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_r),4);
    bufp->fullCData(oldp+1152,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_r),4);
    bufp->fullBit(oldp+1153,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__nstate));
    bufp->fullBit(oldp+1154,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__nstate));
    bufp->fullBit(oldp+1155,(vlSelf->clock));
    bufp->fullBit(oldp+1156,(vlSelf->reset));
    bufp->fullSData(oldp+1157,(vlSelf->externalPins_gpio_out),16);
    bufp->fullSData(oldp+1158,(vlSelf->externalPins_gpio_in),16);
    bufp->fullCData(oldp+1159,(vlSelf->externalPins_gpio_seg_0),8);
    bufp->fullCData(oldp+1160,(vlSelf->externalPins_gpio_seg_1),8);
    bufp->fullCData(oldp+1161,(vlSelf->externalPins_gpio_seg_2),8);
    bufp->fullCData(oldp+1162,(vlSelf->externalPins_gpio_seg_3),8);
    bufp->fullCData(oldp+1163,(vlSelf->externalPins_gpio_seg_4),8);
    bufp->fullCData(oldp+1164,(vlSelf->externalPins_gpio_seg_5),8);
    bufp->fullCData(oldp+1165,(vlSelf->externalPins_gpio_seg_6),8);
    bufp->fullCData(oldp+1166,(vlSelf->externalPins_gpio_seg_7),8);
    bufp->fullBit(oldp+1167,(vlSelf->externalPins_ps2_clk));
    bufp->fullBit(oldp+1168,(vlSelf->externalPins_ps2_data));
    bufp->fullCData(oldp+1169,(vlSelf->externalPins_vga_r),8);
    bufp->fullCData(oldp+1170,(vlSelf->externalPins_vga_g),8);
    bufp->fullCData(oldp+1171,(vlSelf->externalPins_vga_b),8);
    bufp->fullBit(oldp+1172,(vlSelf->externalPins_vga_hsync));
    bufp->fullBit(oldp+1173,(vlSelf->externalPins_vga_vsync));
    bufp->fullBit(oldp+1174,(vlSelf->externalPins_vga_valid));
    bufp->fullBit(oldp+1175,(vlSelf->externalPins_uart_rx));
    bufp->fullBit(oldp+1176,(vlSelf->externalPins_uart_tx));
    bufp->fullBit(oldp+1177,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we)
                               ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__sck)
                               : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__sck))));
    bufp->fullBit(oldp+1178,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we)
                               ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n)
                               : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__ce_n))));
    bufp->fullBit(oldp+1179,((1U & (~ (IData)(vlSelf->clock)))));
    bufp->fullBit(oldp+1180,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out));
    bufp->fullBit(oldp+1181,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__flash__ss) 
                                    | ((((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state)) 
                                         & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter)))
                                         ? vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data_bswap
                                         : vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data) 
                                       >> 0x1fU)))));
    bufp->fullIData(oldp+1182,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data),32);
    bufp->fullIData(oldp+1183,(vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__data),32);
    bufp->fullIData(oldp+1184,(((0xfffffeU & (vlSymsp->TOP__ysyxSoCFull__flash.__PVT__addr 
                                              << 1U)) 
                                | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out))),32);
    bufp->fullIData(oldp+1185,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data_bswap),32);
    bufp->fullBit(oldp+1186,(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__bitrev__ss));
    bufp->fullBit(oldp+1187,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__miso));
    bufp->fullBit(oldp+1188,(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__asic__spi_miso));
    bufp->fullBit(oldp+1189,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_rready) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_3)
                                  ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys) 
                                     >> 1U) : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_1)))));
    bufp->fullBit(oldp+1190,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bready) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_4)
                                  ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys_1)
                                  : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_4_0)))));
    bufp->fullBit(oldp+1191,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_rready) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_3)
                                  ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys)
                                  : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_0)))));
    bufp->fullIData(oldp+1192,(((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state))
                                 ? vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_prdata
                                 : vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeIn_rdata_r)),32);
    bufp->fullBit(oldp+1193,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we)
                                ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done)
                                : (0x1cU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))) 
                              & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_psel))));
    bufp->fullBit(oldp+1194,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__VdfgTmp_hfe7a4dcd__0)
                               ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pready)
                               : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o))));
    bufp->fullIData(oldp+1195,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__VdfgTmp_hfe7a4dcd__0)
                                 ? vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_prdata
                                 : vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o)),32);
    bufp->fullBit(oldp+1196,(vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset));
    bufp->fullBit(oldp+1197,((1U & ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last) 
                                      << 0xfU) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__ram_real_last) 
                                                   << 0xeU) 
                                                  | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__ram_real_last) 
                                                      << 0xdU) 
                                                     | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__ram_real_last) 
                                                         << 0xcU) 
                                                        | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__ram_real_last) 
                                                            << 0xbU) 
                                                           | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__ram_real_last) 
                                                               << 0xaU) 
                                                              | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__ram_real_last) 
                                                                  << 9U) 
                                                                 | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__ram_real_last) 
                                                                     << 8U) 
                                                                    | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__ram_real_last) 
                                                                        << 7U) 
                                                                       | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__ram_real_last) 
                                                                           << 6U) 
                                                                          | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__ram_real_last) 
                                                                              << 5U) 
                                                                             | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__ram_real_last) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__ram_real_last) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__ram_real_last) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__ram_real_last) 
                                                                                << 1U) 
                                                                                | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__ram_real_last)))))))))))))))) 
                                    >> (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)))));
    bufp->fullBit(oldp+1198,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_valid));
    bufp->fullBit(oldp+1199,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__lsu_to_exu_ready));
    bufp->fullBit(oldp+1200,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_bready));
    bufp->fullBit(oldp+1201,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_we));
    bufp->fullBit(oldp+1202,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_re));
    bufp->fullBit(oldp+1203,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we)
                               ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done)
                               : (0x1cU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter)))));
    bufp->fullCData(oldp+1204,(((4U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__current_state))
                                 ? ((2U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__current_state))
                                     ? ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__current_state))
                                         ? 0U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o)
                                                  ? 0U
                                                  : 6U))
                                     : ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__current_state))
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o)
                                             ? 6U : 5U)
                                         : (((~ (vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o 
                                                 >> 8U)) 
                                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o))
                                             ? 5U : 4U)))
                                 : ((2U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__current_state))
                                     ? ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__current_state))
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o)
                                             ? 4U : 3U)
                                         : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o)
                                             ? 3U : 2U))
                                     : ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__current_state))
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o)
                                             ? 2U : 1U)
                                         : (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_psel) 
                                             & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_penable)))
                                             ? 1U : 0U))))),3);
    bufp->fullCData(oldp+1205,(((4U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
                                 ? ((2U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
                                     ? ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
                                         ? 0U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready)
                                                  ? 0U
                                                  : 6U))
                                     : ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
                                         ? (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_bvalid) 
                                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready))
                                             ? 0U : 5U)
                                         : (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_wready) 
                                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wlast))
                                             ? 5U : 4U)))
                                 : ((2U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
                                     ? ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_awready)
                                             ? 4U : 3U)
                                         : ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rvalid) 
                                              & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready)) 
                                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rlast))
                                             ? 0U : 2U))
                                     : ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_arready)
                                             ? 2U : 1U)
                                         : ((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__addr_reg 
                                             != vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mpc.__PVT__curr_pc)
                                             ? 1U : 0U))))),3);
    bufp->fullBit(oldp+1206,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__current_state)) 
                              & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_valid))));
    bufp->fullCData(oldp+1207,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__aw_state),2);
    bufp->fullCData(oldp+1208,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__ar_state),2);
    bufp->fullCData(oldp+1209,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram
                               [vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom]),8);
    bufp->fullBit(oldp+1210,((1U & (~ (IData)(vlSelf->reset)))));
    bufp->fullCData(oldp+1211,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram
                               [vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__bottom]),8);
    bufp->fullSData(oldp+1212,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_out),16);
    bufp->fullCData(oldp+1213,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_0),8);
    bufp->fullCData(oldp+1214,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_1),8);
    bufp->fullCData(oldp+1215,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_2),8);
    bufp->fullCData(oldp+1216,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_3),8);
    bufp->fullCData(oldp+1217,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_4),8);
    bufp->fullCData(oldp+1218,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_5),8);
    bufp->fullCData(oldp+1219,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_6),8);
    bufp->fullCData(oldp+1220,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_7),8);
    bufp->fullCData(oldp+1221,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_r),8);
    bufp->fullCData(oldp+1222,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_g),8);
    bufp->fullCData(oldp+1223,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_b),8);
    bufp->fullBit(oldp+1224,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_hsync));
    bufp->fullBit(oldp+1225,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_vsync));
    bufp->fullBit(oldp+1226,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_valid));
    bufp->fullCData(oldp+1227,(1U),3);
    bufp->fullBit(oldp+1228,(0U));
    bufp->fullBit(oldp+1229,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pready));
    bufp->fullBit(oldp+1230,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pslverr));
    bufp->fullIData(oldp+1231,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_prdata),32);
    bufp->fullBit(oldp+1232,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pready));
    bufp->fullBit(oldp+1233,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pslverr));
    bufp->fullIData(oldp+1234,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_prdata),32);
    bufp->fullBit(oldp+1235,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pready));
    bufp->fullBit(oldp+1236,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pslverr));
    bufp->fullIData(oldp+1237,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_prdata),32);
    bufp->fullIData(oldp+1238,(0x20U),32);
    bufp->fullIData(oldp+1239,(5U),32);
    bufp->fullIData(oldp+1240,(3U),32);
    bufp->fullIData(oldp+1241,(0U),32);
    bufp->fullCData(oldp+1242,(0U),4);
    bufp->fullCData(oldp+1243,(0U),8);
    bufp->fullCData(oldp+1244,(0U),3);
    bufp->fullCData(oldp+1245,(0U),2);
    bufp->fullIData(oldp+1246,(0U),32);
    bufp->fullCData(oldp+1247,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__wdataddr),5);
    bufp->fullIData(oldp+1248,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__wdata),32);
    bufp->fullIData(oldp+1249,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__memrdata),32);
    bufp->fullBit(oldp+1250,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__exu_current_state));
    bufp->fullIData(oldp+1251,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__sram_get_inst_reg),32);
    bufp->fullIData(oldp+1252,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_out_pc),32);
    bufp->fullBit(oldp+1253,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__exu_to_idu_ready));
    bufp->fullBit(oldp+1254,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__idu_to_exu_valid));
    bufp->fullIData(oldp+1255,(0x30000000U),32);
    bufp->fullIData(oldp+1256,(0x3fffffffU),32);
    bufp->fullIData(oldp+1257,(8U),32);
    bufp->fullBit(oldp+1258,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_irq_out));
    bufp->fullCData(oldp+1259,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_pprot),3);
    bufp->fullBit(oldp+1260,(0U));
    bufp->fullBit(oldp+1261,(1U));
    bufp->fullCData(oldp+1262,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__load_signextern),2);
    bufp->fullIData(oldp+1263,(4U),32);
    bufp->fullCData(oldp+1264,(8U),4);
    bufp->fullBit(oldp+1265,(1U));
    bufp->fullIData(oldp+1266,(1U),32);
    bufp->fullIData(oldp+1267,(0x64U),32);
    bufp->fullIData(oldp+1268,(0x18U),32);
    bufp->fullIData(oldp+1269,(9U),32);
    bufp->fullIData(oldp+1270,(2U),32);
    bufp->fullIData(oldp+1271,(0xdU),32);
    bufp->fullIData(oldp+1272,(0x2000U),32);
    bufp->fullIData(oldp+1273,(0x2710U),32);
    bufp->fullIData(oldp+1274,(0x30cU),32);
    bufp->fullCData(oldp+1275,(7U),4);
    bufp->fullCData(oldp+1276,(3U),4);
    bufp->fullCData(oldp+1277,(5U),4);
    bufp->fullCData(oldp+1278,(4U),4);
    bufp->fullCData(oldp+1279,(6U),4);
    bufp->fullCData(oldp+1280,(2U),4);
    bufp->fullCData(oldp+1281,(1U),4);
    bufp->fullSData(oldp+1282,(0x21U),13);
    bufp->fullCData(oldp+1283,(9U),4);
    bufp->fullIData(oldp+1284,(0xaU),32);
    bufp->fullIData(oldp+1285,(0x10U),32);
    bufp->fullIData(oldp+1286,(6U),32);
    bufp->fullIData(oldp+1287,(0x11U),32);
    bufp->fullCData(oldp+1288,(0xaU),4);
    bufp->fullCData(oldp+1289,(2U),3);
    bufp->fullCData(oldp+1290,(3U),3);
    bufp->fullCData(oldp+1291,(4U),3);
    bufp->fullCData(oldp+1292,(5U),3);
    bufp->fullCData(oldp+1293,(0x1bU),8);
    bufp->fullCData(oldp+1294,(0xebU),8);
    bufp->fullCData(oldp+1295,(0x38U),8);
    bufp->fullIData(oldp+1296,(0xbU),32);
}
