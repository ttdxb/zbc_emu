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
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBus(c+1138,"externalPins_gpio_out", false,-1, 15,0);
    tracep->declBus(c+1139,"externalPins_gpio_in", false,-1, 15,0);
    tracep->declBus(c+1140,"externalPins_gpio_seg_0", false,-1, 7,0);
    tracep->declBus(c+1141,"externalPins_gpio_seg_1", false,-1, 7,0);
    tracep->declBus(c+1142,"externalPins_gpio_seg_2", false,-1, 7,0);
    tracep->declBus(c+1143,"externalPins_gpio_seg_3", false,-1, 7,0);
    tracep->declBus(c+1144,"externalPins_gpio_seg_4", false,-1, 7,0);
    tracep->declBus(c+1145,"externalPins_gpio_seg_5", false,-1, 7,0);
    tracep->declBus(c+1146,"externalPins_gpio_seg_6", false,-1, 7,0);
    tracep->declBus(c+1147,"externalPins_gpio_seg_7", false,-1, 7,0);
    tracep->declBit(c+1148,"externalPins_ps2_clk", false,-1);
    tracep->declBit(c+1149,"externalPins_ps2_data", false,-1);
    tracep->declBus(c+1150,"externalPins_vga_r", false,-1, 7,0);
    tracep->declBus(c+1151,"externalPins_vga_g", false,-1, 7,0);
    tracep->declBus(c+1152,"externalPins_vga_b", false,-1, 7,0);
    tracep->declBit(c+1153,"externalPins_vga_hsync", false,-1);
    tracep->declBit(c+1154,"externalPins_vga_vsync", false,-1);
    tracep->declBit(c+1155,"externalPins_vga_valid", false,-1);
    tracep->declBit(c+1156,"externalPins_uart_rx", false,-1);
    tracep->declBit(c+1157,"externalPins_uart_tx", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBus(c+1190,"externalPins_gpio_out", false,-1, 15,0);
    tracep->declBus(c+1139,"externalPins_gpio_in", false,-1, 15,0);
    tracep->declBus(c+1191,"externalPins_gpio_seg_0", false,-1, 7,0);
    tracep->declBus(c+1192,"externalPins_gpio_seg_1", false,-1, 7,0);
    tracep->declBus(c+1193,"externalPins_gpio_seg_2", false,-1, 7,0);
    tracep->declBus(c+1194,"externalPins_gpio_seg_3", false,-1, 7,0);
    tracep->declBus(c+1195,"externalPins_gpio_seg_4", false,-1, 7,0);
    tracep->declBus(c+1196,"externalPins_gpio_seg_5", false,-1, 7,0);
    tracep->declBus(c+1197,"externalPins_gpio_seg_6", false,-1, 7,0);
    tracep->declBus(c+1198,"externalPins_gpio_seg_7", false,-1, 7,0);
    tracep->declBit(c+1148,"externalPins_ps2_clk", false,-1);
    tracep->declBit(c+1149,"externalPins_ps2_data", false,-1);
    tracep->declBus(c+1199,"externalPins_vga_r", false,-1, 7,0);
    tracep->declBus(c+1200,"externalPins_vga_g", false,-1, 7,0);
    tracep->declBus(c+1201,"externalPins_vga_b", false,-1, 7,0);
    tracep->declBit(c+1202,"externalPins_vga_hsync", false,-1);
    tracep->declBit(c+1203,"externalPins_vga_vsync", false,-1);
    tracep->declBit(c+1204,"externalPins_vga_valid", false,-1);
    tracep->declBit(c+1156,"externalPins_uart_rx", false,-1);
    tracep->declBit(c+391,"externalPins_uart_tx", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__psram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__psram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1158,"sck", false,-1);
    tracep->declBit(c+1159,"ce_n", false,-1);
    tracep->declBus(c+1019,"dio", false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1160,"clk", false,-1);
    tracep->declBit(c+392,"cke", false,-1);
    tracep->declBit(c+393,"cs", false,-1);
    tracep->declBit(c+394,"ras", false,-1);
    tracep->declBit(c+395,"cas", false,-1);
    tracep->declBit(c+396,"we", false,-1);
    tracep->declBus(c+397,"a", false,-1, 12,0);
    tracep->declBus(c+398,"ba", false,-1, 1,0);
    tracep->declBus(c+399,"dqm", false,-1, 1,0);
    tracep->declBus(c+400,"dq", false,-1, 15,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+401,"sck", false,-1);
    tracep->declBit(c+402,"ss", false,-1);
    tracep->declBit(c+1161,"mosi", false,-1);
    tracep->declBit(c+1162,"miso", false,-1);
    tracep->declBit(c+402,"reset", false,-1);
    tracep->declBus(c+1010,"state", false,-1, 2,0);
    tracep->declBus(c+1011,"counter", false,-1, 7,0);
    tracep->declBus(c+1012,"cmd", false,-1, 7,0);
    tracep->declBus(c+1013,"addr", false,-1, 23,0);
    tracep->declBus(c+1163,"data", false,-1, 31,0);
    tracep->declBit(c+1014,"ren", false,-1);
    tracep->declBus(c+1164,"rdata", false,-1, 31,0);
    tracep->declBus(c+1165,"raddr", false,-1, 31,0);
    tracep->declBus(c+1166,"data_bswap", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__bitrev__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__bitrev__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+401,"sck", false,-1);
    tracep->declBit(c+1167,"ss", false,-1);
    tracep->declBit(c+1161,"mosi", false,-1);
    tracep->declBit(c+1168,"miso", false,-1);
    tracep->declBus(c+1015,"shift_reg", false,-1, 7,0);
    tracep->declBus(c+1016,"bit_count", false,-1, 2,0);
    tracep->declBit(c+1017,"ready", false,-1);
    tracep->declBus(c+1018,"reversed", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+401,"spi_sck", false,-1);
    tracep->declBus(c+403,"spi_ss", false,-1, 7,0);
    tracep->declBit(c+1161,"spi_mosi", false,-1);
    tracep->declBit(c+1169,"spi_miso", false,-1);
    tracep->declBit(c+1156,"uart_rx", false,-1);
    tracep->declBit(c+391,"uart_tx", false,-1);
    tracep->declBit(c+1158,"psram_sck", false,-1);
    tracep->declBit(c+1159,"psram_ce_n", false,-1);
    tracep->declBus(c+1019,"psram_dio", false,-1, 3,0);
    tracep->declBit(c+1160,"sdram_clk", false,-1);
    tracep->declBit(c+392,"sdram_cke", false,-1);
    tracep->declBit(c+393,"sdram_cs", false,-1);
    tracep->declBit(c+394,"sdram_ras", false,-1);
    tracep->declBit(c+395,"sdram_cas", false,-1);
    tracep->declBit(c+396,"sdram_we", false,-1);
    tracep->declBus(c+397,"sdram_a", false,-1, 12,0);
    tracep->declBus(c+398,"sdram_ba", false,-1, 1,0);
    tracep->declBus(c+399,"sdram_dqm", false,-1, 1,0);
    tracep->declBus(c+400,"sdram_dq", false,-1, 15,0);
    tracep->declBus(c+1190,"gpio_out", false,-1, 15,0);
    tracep->declBus(c+1139,"gpio_in", false,-1, 15,0);
    tracep->declBus(c+1191,"gpio_seg_0", false,-1, 7,0);
    tracep->declBus(c+1192,"gpio_seg_1", false,-1, 7,0);
    tracep->declBus(c+1193,"gpio_seg_2", false,-1, 7,0);
    tracep->declBus(c+1194,"gpio_seg_3", false,-1, 7,0);
    tracep->declBus(c+1195,"gpio_seg_4", false,-1, 7,0);
    tracep->declBus(c+1196,"gpio_seg_5", false,-1, 7,0);
    tracep->declBus(c+1197,"gpio_seg_6", false,-1, 7,0);
    tracep->declBus(c+1198,"gpio_seg_7", false,-1, 7,0);
    tracep->declBit(c+1148,"ps2_clk", false,-1);
    tracep->declBit(c+1149,"ps2_data", false,-1);
    tracep->declBus(c+1199,"vga_r", false,-1, 7,0);
    tracep->declBus(c+1200,"vga_g", false,-1, 7,0);
    tracep->declBus(c+1201,"vga_b", false,-1, 7,0);
    tracep->declBit(c+1202,"vga_hsync", false,-1);
    tracep->declBit(c+1203,"vga_vsync", false,-1);
    tracep->declBit(c+1204,"vga_valid", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbdelay_delayer__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbdelay_delayer__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBus(c+835,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+836,"in_psel", false,-1);
    tracep->declBit(c+7,"in_penable", false,-1);
    tracep->declBus(c+1205,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+837,"in_pwrite", false,-1);
    tracep->declBus(c+838,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1020,"in_pready", false,-1);
    tracep->declBus(c+1021,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+840,"in_pslverr", false,-1);
    tracep->declBus(c+835,"out_paddr", false,-1, 31,0);
    tracep->declBit(c+836,"out_psel", false,-1);
    tracep->declBit(c+7,"out_penable", false,-1);
    tracep->declBus(c+1205,"out_pprot", false,-1, 2,0);
    tracep->declBit(c+837,"out_pwrite", false,-1);
    tracep->declBus(c+838,"out_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"out_pstrb", false,-1, 3,0);
    tracep->declBit(c+1020,"out_pready", false,-1);
    tracep->declBus(c+1021,"out_prdata", false,-1, 31,0);
    tracep->declBit(c+840,"out_pslverr", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__flash_cmd_i__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__flash_cmd_i__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+401,"clock", false,-1);
    tracep->declBit(c+1014,"valid", false,-1);
    tracep->declBus(c+1012,"cmd", false,-1, 7,0);
    tracep->declBus(c+1165,"addr", false,-1, 31,0);
    tracep->declBus(c+1164,"data", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+8,"auto_anon_in_awready", false,-1);
    tracep->declBit(c+841,"auto_anon_in_awvalid", false,-1);
    tracep->declBus(c+842,"auto_anon_in_awid", false,-1, 3,0);
    tracep->declBus(c+843,"auto_anon_in_awaddr", false,-1, 31,0);
    tracep->declBus(c+844,"auto_anon_in_awlen", false,-1, 7,0);
    tracep->declBus(c+845,"auto_anon_in_awsize", false,-1, 2,0);
    tracep->declBus(c+846,"auto_anon_in_awburst", false,-1, 1,0);
    tracep->declBit(c+9,"auto_anon_in_wready", false,-1);
    tracep->declBit(c+847,"auto_anon_in_wvalid", false,-1);
    tracep->declBus(c+848,"auto_anon_in_wdata", false,-1, 31,0);
    tracep->declBus(c+849,"auto_anon_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+850,"auto_anon_in_wlast", false,-1);
    tracep->declBit(c+851,"auto_anon_in_bready", false,-1);
    tracep->declBit(c+1022,"auto_anon_in_bvalid", false,-1);
    tracep->declBus(c+1023,"auto_anon_in_bid", false,-1, 3,0);
    tracep->declBus(c+1024,"auto_anon_in_bresp", false,-1, 1,0);
    tracep->declBit(c+10,"auto_anon_in_arready", false,-1);
    tracep->declBit(c+852,"auto_anon_in_arvalid", false,-1);
    tracep->declBus(c+853,"auto_anon_in_arid", false,-1, 3,0);
    tracep->declBus(c+854,"auto_anon_in_araddr", false,-1, 31,0);
    tracep->declBus(c+855,"auto_anon_in_arlen", false,-1, 7,0);
    tracep->declBus(c+856,"auto_anon_in_arsize", false,-1, 2,0);
    tracep->declBus(c+857,"auto_anon_in_arburst", false,-1, 1,0);
    tracep->declBit(c+858,"auto_anon_in_rready", false,-1);
    tracep->declBit(c+1025,"auto_anon_in_rvalid", false,-1);
    tracep->declBus(c+1026,"auto_anon_in_rid", false,-1, 3,0);
    tracep->declBus(c+1027,"auto_anon_in_rdata", false,-1, 31,0);
    tracep->declBus(c+1028,"auto_anon_in_rresp", false,-1, 1,0);
    tracep->declBit(c+1029,"auto_anon_in_rlast", false,-1);
    tracep->declBit(c+8,"auto_anon_out_awready", false,-1);
    tracep->declBit(c+841,"auto_anon_out_awvalid", false,-1);
    tracep->declBus(c+842,"auto_anon_out_awid", false,-1, 3,0);
    tracep->declBus(c+843,"auto_anon_out_awaddr", false,-1, 31,0);
    tracep->declBus(c+844,"auto_anon_out_awlen", false,-1, 7,0);
    tracep->declBus(c+845,"auto_anon_out_awsize", false,-1, 2,0);
    tracep->declBus(c+846,"auto_anon_out_awburst", false,-1, 1,0);
    tracep->declBit(c+9,"auto_anon_out_wready", false,-1);
    tracep->declBit(c+847,"auto_anon_out_wvalid", false,-1);
    tracep->declBus(c+848,"auto_anon_out_wdata", false,-1, 31,0);
    tracep->declBus(c+849,"auto_anon_out_wstrb", false,-1, 3,0);
    tracep->declBit(c+850,"auto_anon_out_wlast", false,-1);
    tracep->declBit(c+851,"auto_anon_out_bready", false,-1);
    tracep->declBit(c+1022,"auto_anon_out_bvalid", false,-1);
    tracep->declBus(c+1023,"auto_anon_out_bid", false,-1, 3,0);
    tracep->declBus(c+1024,"auto_anon_out_bresp", false,-1, 1,0);
    tracep->declBit(c+10,"auto_anon_out_arready", false,-1);
    tracep->declBit(c+852,"auto_anon_out_arvalid", false,-1);
    tracep->declBus(c+853,"auto_anon_out_arid", false,-1, 3,0);
    tracep->declBus(c+854,"auto_anon_out_araddr", false,-1, 31,0);
    tracep->declBus(c+855,"auto_anon_out_arlen", false,-1, 7,0);
    tracep->declBus(c+856,"auto_anon_out_arsize", false,-1, 2,0);
    tracep->declBus(c+857,"auto_anon_out_arburst", false,-1, 1,0);
    tracep->declBit(c+858,"auto_anon_out_rready", false,-1);
    tracep->declBit(c+1025,"auto_anon_out_rvalid", false,-1);
    tracep->declBus(c+1026,"auto_anon_out_rid", false,-1, 3,0);
    tracep->declBus(c+1027,"auto_anon_out_rdata", false,-1, 31,0);
    tracep->declBus(c+1028,"auto_anon_out_rresp", false,-1, 1,0);
    tracep->declBit(c+1029,"auto_anon_out_rlast", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+1030,"auto_anon_in_awready", false,-1);
    tracep->declBit(c+859,"auto_anon_in_awvalid", false,-1);
    tracep->declBus(c+860,"auto_anon_in_awid", false,-1, 3,0);
    tracep->declBus(c+861,"auto_anon_in_awaddr", false,-1, 31,0);
    tracep->declBus(c+862,"auto_anon_in_awsize", false,-1, 2,0);
    tracep->declBit(c+1031,"auto_anon_in_wready", false,-1);
    tracep->declBit(c+863,"auto_anon_in_wvalid", false,-1);
    tracep->declBus(c+864,"auto_anon_in_wdata", false,-1, 31,0);
    tracep->declBus(c+865,"auto_anon_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+866,"auto_anon_in_wlast", false,-1);
    tracep->declBit(c+1032,"auto_anon_in_bready", false,-1);
    tracep->declBit(c+1033,"auto_anon_in_bvalid", false,-1);
    tracep->declBus(c+1023,"auto_anon_in_bid", false,-1, 3,0);
    tracep->declBus(c+1034,"auto_anon_in_bresp", false,-1, 1,0);
    tracep->declBit(c+1035,"auto_anon_in_arready", false,-1);
    tracep->declBit(c+867,"auto_anon_in_arvalid", false,-1);
    tracep->declBus(c+868,"auto_anon_in_arid", false,-1, 3,0);
    tracep->declBus(c+869,"auto_anon_in_araddr", false,-1, 31,0);
    tracep->declBus(c+870,"auto_anon_in_arsize", false,-1, 2,0);
    tracep->declBit(c+858,"auto_anon_in_rready", false,-1);
    tracep->declBit(c+1025,"auto_anon_in_rvalid", false,-1);
    tracep->declBus(c+1026,"auto_anon_in_rid", false,-1, 3,0);
    tracep->declBus(c+1027,"auto_anon_in_rdata", false,-1, 31,0);
    tracep->declBus(c+1028,"auto_anon_in_rresp", false,-1, 1,0);
    tracep->declBit(c+1036,"auto_anon_in_rlast", false,-1);
    tracep->declBit(c+1037,"auto_anon_out_2_awready", false,-1);
    tracep->declBit(c+871,"auto_anon_out_2_awvalid", false,-1);
    tracep->declBus(c+860,"auto_anon_out_2_awid", false,-1, 3,0);
    tracep->declBus(c+872,"auto_anon_out_2_awaddr", false,-1, 27,0);
    tracep->declBit(c+975,"auto_anon_out_2_wready", false,-1);
    tracep->declBit(c+873,"auto_anon_out_2_wvalid", false,-1);
    tracep->declBus(c+864,"auto_anon_out_2_wdata", false,-1, 31,0);
    tracep->declBus(c+865,"auto_anon_out_2_wstrb", false,-1, 3,0);
    tracep->declBit(c+1038,"auto_anon_out_2_bready", false,-1);
    tracep->declBit(c+11,"auto_anon_out_2_bvalid", false,-1);
    tracep->declBus(c+12,"auto_anon_out_2_bid", false,-1, 3,0);
    tracep->declBus(c+13,"auto_anon_out_2_bresp", false,-1, 1,0);
    tracep->declBit(c+1039,"auto_anon_out_2_arready", false,-1);
    tracep->declBit(c+874,"auto_anon_out_2_arvalid", false,-1);
    tracep->declBus(c+868,"auto_anon_out_2_arid", false,-1, 3,0);
    tracep->declBus(c+875,"auto_anon_out_2_araddr", false,-1, 27,0);
    tracep->declBit(c+1040,"auto_anon_out_2_rready", false,-1);
    tracep->declBit(c+14,"auto_anon_out_2_rvalid", false,-1);
    tracep->declBus(c+15,"auto_anon_out_2_rid", false,-1, 3,0);
    tracep->declBus(c+16,"auto_anon_out_2_rdata", false,-1, 31,0);
    tracep->declBus(c+17,"auto_anon_out_2_rresp", false,-1, 1,0);
    tracep->declBit(c+876,"auto_anon_out_1_awvalid", false,-1);
    tracep->declBit(c+877,"auto_anon_out_1_wvalid", false,-1);
    tracep->declBit(c+18,"auto_anon_out_1_arready", false,-1);
    tracep->declBit(c+878,"auto_anon_out_1_arvalid", false,-1);
    tracep->declBus(c+868,"auto_anon_out_1_arid", false,-1, 3,0);
    tracep->declBus(c+879,"auto_anon_out_1_araddr", false,-1, 29,0);
    tracep->declBit(c+1170,"auto_anon_out_1_rready", false,-1);
    tracep->declBit(c+19,"auto_anon_out_1_rvalid", false,-1);
    tracep->declBus(c+20,"auto_anon_out_1_rid", false,-1, 3,0);
    tracep->declBus(c+21,"auto_anon_out_1_rdata", false,-1, 31,0);
    tracep->declBit(c+880,"auto_anon_out_0_awready", false,-1);
    tracep->declBit(c+881,"auto_anon_out_0_awvalid", false,-1);
    tracep->declBus(c+860,"auto_anon_out_0_awid", false,-1, 3,0);
    tracep->declBus(c+861,"auto_anon_out_0_awaddr", false,-1, 31,0);
    tracep->declBus(c+862,"auto_anon_out_0_awsize", false,-1, 2,0);
    tracep->declBit(c+880,"auto_anon_out_0_wready", false,-1);
    tracep->declBit(c+882,"auto_anon_out_0_wvalid", false,-1);
    tracep->declBus(c+864,"auto_anon_out_0_wdata", false,-1, 31,0);
    tracep->declBus(c+865,"auto_anon_out_0_wstrb", false,-1, 3,0);
    tracep->declBit(c+1171,"auto_anon_out_0_bready", false,-1);
    tracep->declBit(c+1041,"auto_anon_out_0_bvalid", false,-1);
    tracep->declBus(c+22,"auto_anon_out_0_bid", false,-1, 3,0);
    tracep->declBus(c+883,"auto_anon_out_0_bresp", false,-1, 1,0);
    tracep->declBit(c+884,"auto_anon_out_0_arready", false,-1);
    tracep->declBit(c+885,"auto_anon_out_0_arvalid", false,-1);
    tracep->declBus(c+868,"auto_anon_out_0_arid", false,-1, 3,0);
    tracep->declBus(c+869,"auto_anon_out_0_araddr", false,-1, 31,0);
    tracep->declBus(c+870,"auto_anon_out_0_arsize", false,-1, 2,0);
    tracep->declBit(c+1172,"auto_anon_out_0_rready", false,-1);
    tracep->declBit(c+1042,"auto_anon_out_0_rvalid", false,-1);
    tracep->declBus(c+23,"auto_anon_out_0_rid", false,-1, 3,0);
    tracep->declBus(c+1173,"auto_anon_out_0_rdata", false,-1, 31,0);
    tracep->declBus(c+883,"auto_anon_out_0_rresp", false,-1, 1,0);
    tracep->declBit(c+1033,"in_0_bvalid", false,-1);
    tracep->declBit(c+1025,"in_0_rvalid", false,-1);
    tracep->declBit(c+1030,"anonIn_awready", false,-1);
    tracep->declBit(c+886,"requestARIO_0_0", false,-1);
    tracep->declBit(c+887,"requestARIO_0_1", false,-1);
    tracep->declBit(c+888,"requestARIO_0_2", false,-1);
    tracep->declBit(c+889,"requestAWIO_0_0", false,-1);
    tracep->declBit(c+890,"requestAWIO_0_1", false,-1);
    tracep->declBit(c+891,"requestAWIO_0_2", false,-1);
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
    tracep->declBit(c+892,"in_0_awvalid", false,-1);
    tracep->declBit(c+893,"awIn_0_io_enq_valid", false,-1);
    tracep->declBit(c+894,"in_0_wvalid", false,-1);
    tracep->declBit(c+57,"idle_3", false,-1);
    tracep->declBit(c+1043,"anyValid", false,-1);
    tracep->declBus(c+1044,"readys_valid", false,-1, 2,0);
    tracep->declBus(c+58,"readys_mask", false,-1, 2,0);
    tracep->declBus(c+1045,"readys_readys", false,-1, 2,0);
    tracep->declBit(c+1046,"prefixOR_1", false,-1);
    tracep->declBit(c+1047,"winner_3_1", false,-1);
    tracep->declBit(c+1048,"winner_3_2", false,-1);
    tracep->declBit(c+59,"state_3_0", false,-1);
    tracep->declBit(c+60,"state_3_1", false,-1);
    tracep->declBit(c+61,"state_3_2", false,-1);
    tracep->declBit(c+1049,"muxState_3_0", false,-1);
    tracep->declBit(c+1050,"muxState_3_1", false,-1);
    tracep->declBit(c+1051,"muxState_3_2", false,-1);
    tracep->declBit(c+62,"idle_4", false,-1);
    tracep->declBit(c+1052,"anyValid_1", false,-1);
    tracep->declBus(c+1053,"readys_valid_1", false,-1, 2,0);
    tracep->declBus(c+63,"readys_mask_1", false,-1, 2,0);
    tracep->declBus(c+1054,"readys_readys_1", false,-1, 2,0);
    tracep->declBit(c+1055,"winner_4_0", false,-1);
    tracep->declBit(c+1056,"winner_4_2", false,-1);
    tracep->declBit(c+64,"state_4_0", false,-1);
    tracep->declBit(c+65,"state_4_2", false,-1);
    tracep->declBit(c+1057,"muxState_4_0", false,-1);
    tracep->declBit(c+1058,"muxState_4_2", false,-1);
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
    tracep->declBit(c+836,"auto_anon_in_psel", false,-1);
    tracep->declBit(c+7,"auto_anon_in_penable", false,-1);
    tracep->declBit(c+837,"auto_anon_in_pwrite", false,-1);
    tracep->declBus(c+835,"auto_anon_in_paddr", false,-1, 31,0);
    tracep->declBus(c+1205,"auto_anon_in_pprot", false,-1, 2,0);
    tracep->declBus(c+838,"auto_anon_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_anon_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1020,"auto_anon_in_pready", false,-1);
    tracep->declBit(c+840,"auto_anon_in_pslverr", false,-1);
    tracep->declBus(c+1021,"auto_anon_in_prdata", false,-1, 31,0);
    tracep->declBit(c+895,"auto_anon_out_6_psel", false,-1);
    tracep->declBit(c+383,"auto_anon_out_6_penable", false,-1);
    tracep->declBit(c+837,"auto_anon_out_6_pwrite", false,-1);
    tracep->declBus(c+835,"auto_anon_out_6_paddr", false,-1, 31,0);
    tracep->declBus(c+1205,"auto_anon_out_6_pprot", false,-1, 2,0);
    tracep->declBus(c+838,"auto_anon_out_6_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_anon_out_6_pstrb", false,-1, 3,0);
    tracep->declBit(c+404,"auto_anon_out_6_pready", false,-1);
    tracep->declBit(c+1206,"auto_anon_out_6_pslverr", false,-1);
    tracep->declBus(c+405,"auto_anon_out_6_prdata", false,-1, 31,0);
    tracep->declBit(c+896,"auto_anon_out_5_psel", false,-1);
    tracep->declBit(c+384,"auto_anon_out_5_penable", false,-1);
    tracep->declBit(c+837,"auto_anon_out_5_pwrite", false,-1);
    tracep->declBus(c+897,"auto_anon_out_5_paddr", false,-1, 29,0);
    tracep->declBus(c+1205,"auto_anon_out_5_pprot", false,-1, 2,0);
    tracep->declBus(c+838,"auto_anon_out_5_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_anon_out_5_pstrb", false,-1, 3,0);
    tracep->declBit(c+1207,"auto_anon_out_5_pready", false,-1);
    tracep->declBit(c+1208,"auto_anon_out_5_pslverr", false,-1);
    tracep->declBus(c+1209,"auto_anon_out_5_prdata", false,-1, 31,0);
    tracep->declBit(c+898,"auto_anon_out_4_psel", false,-1);
    tracep->declBit(c+385,"auto_anon_out_4_penable", false,-1);
    tracep->declBit(c+837,"auto_anon_out_4_pwrite", false,-1);
    tracep->declBus(c+899,"auto_anon_out_4_paddr", false,-1, 28,0);
    tracep->declBus(c+1205,"auto_anon_out_4_pprot", false,-1, 2,0);
    tracep->declBus(c+838,"auto_anon_out_4_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_anon_out_4_pstrb", false,-1, 3,0);
    tracep->declBit(c+1210,"auto_anon_out_4_pready", false,-1);
    tracep->declBit(c+1211,"auto_anon_out_4_pslverr", false,-1);
    tracep->declBus(c+1212,"auto_anon_out_4_prdata", false,-1, 31,0);
    tracep->declBit(c+900,"auto_anon_out_3_psel", false,-1);
    tracep->declBit(c+386,"auto_anon_out_3_penable", false,-1);
    tracep->declBit(c+837,"auto_anon_out_3_pwrite", false,-1);
    tracep->declBus(c+899,"auto_anon_out_3_paddr", false,-1, 28,0);
    tracep->declBus(c+1205,"auto_anon_out_3_pprot", false,-1, 2,0);
    tracep->declBus(c+838,"auto_anon_out_3_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_anon_out_3_pstrb", false,-1, 3,0);
    tracep->declBit(c+1213,"auto_anon_out_3_pready", false,-1);
    tracep->declBit(c+1214,"auto_anon_out_3_pslverr", false,-1);
    tracep->declBus(c+1215,"auto_anon_out_3_prdata", false,-1, 31,0);
    tracep->declBit(c+901,"auto_anon_out_2_psel", false,-1);
    tracep->declBit(c+387,"auto_anon_out_2_penable", false,-1);
    tracep->declBit(c+837,"auto_anon_out_2_pwrite", false,-1);
    tracep->declBus(c+835,"auto_anon_out_2_paddr", false,-1, 31,0);
    tracep->declBus(c+1205,"auto_anon_out_2_pprot", false,-1, 2,0);
    tracep->declBus(c+838,"auto_anon_out_2_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_anon_out_2_pstrb", false,-1, 3,0);
    tracep->declBit(c+1174,"auto_anon_out_2_pready", false,-1);
    tracep->declBit(c+1206,"auto_anon_out_2_pslverr", false,-1);
    tracep->declBus(c+66,"auto_anon_out_2_prdata", false,-1, 31,0);
    tracep->declBit(c+902,"auto_anon_out_1_psel", false,-1);
    tracep->declBit(c+903,"auto_anon_out_1_penable", false,-1);
    tracep->declBit(c+837,"auto_anon_out_1_pwrite", false,-1);
    tracep->declBus(c+899,"auto_anon_out_1_paddr", false,-1, 28,0);
    tracep->declBus(c+1205,"auto_anon_out_1_pprot", false,-1, 2,0);
    tracep->declBus(c+838,"auto_anon_out_1_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_anon_out_1_pstrb", false,-1, 3,0);
    tracep->declBit(c+904,"auto_anon_out_1_pready", false,-1);
    tracep->declBit(c+1206,"auto_anon_out_1_pslverr", false,-1);
    tracep->declBus(c+976,"auto_anon_out_1_prdata", false,-1, 31,0);
    tracep->declBit(c+905,"auto_anon_out_0_psel", false,-1);
    tracep->declBit(c+906,"auto_anon_out_0_penable", false,-1);
    tracep->declBit(c+837,"auto_anon_out_0_pwrite", false,-1);
    tracep->declBus(c+897,"auto_anon_out_0_paddr", false,-1, 29,0);
    tracep->declBus(c+1205,"auto_anon_out_0_pprot", false,-1, 2,0);
    tracep->declBus(c+838,"auto_anon_out_0_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_anon_out_0_pstrb", false,-1, 3,0);
    tracep->declBit(c+406,"auto_anon_out_0_pready", false,-1);
    tracep->declBit(c+1206,"auto_anon_out_0_pslverr", false,-1);
    tracep->declBus(c+407,"auto_anon_out_0_prdata", false,-1, 31,0);
    tracep->declBit(c+907,"sel_0", false,-1);
    tracep->declBit(c+908,"sel_1", false,-1);
    tracep->declBit(c+909,"sel_2", false,-1);
    tracep->declBit(c+910,"sel_3", false,-1);
    tracep->declBit(c+911,"sel_4", false,-1);
    tracep->declBit(c+912,"sel_5", false,-1);
    tracep->declBit(c+913,"sel_6", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1175,"reset", false,-1);
    tracep->declBit(c+8,"auto_master_out_awready", false,-1);
    tracep->declBit(c+841,"auto_master_out_awvalid", false,-1);
    tracep->declBus(c+842,"auto_master_out_awid", false,-1, 3,0);
    tracep->declBus(c+843,"auto_master_out_awaddr", false,-1, 31,0);
    tracep->declBus(c+844,"auto_master_out_awlen", false,-1, 7,0);
    tracep->declBus(c+845,"auto_master_out_awsize", false,-1, 2,0);
    tracep->declBus(c+846,"auto_master_out_awburst", false,-1, 1,0);
    tracep->declBit(c+9,"auto_master_out_wready", false,-1);
    tracep->declBit(c+847,"auto_master_out_wvalid", false,-1);
    tracep->declBus(c+848,"auto_master_out_wdata", false,-1, 31,0);
    tracep->declBus(c+849,"auto_master_out_wstrb", false,-1, 3,0);
    tracep->declBit(c+850,"auto_master_out_wlast", false,-1);
    tracep->declBit(c+851,"auto_master_out_bready", false,-1);
    tracep->declBit(c+1022,"auto_master_out_bvalid", false,-1);
    tracep->declBus(c+1023,"auto_master_out_bid", false,-1, 3,0);
    tracep->declBus(c+1024,"auto_master_out_bresp", false,-1, 1,0);
    tracep->declBit(c+10,"auto_master_out_arready", false,-1);
    tracep->declBit(c+852,"auto_master_out_arvalid", false,-1);
    tracep->declBus(c+853,"auto_master_out_arid", false,-1, 3,0);
    tracep->declBus(c+854,"auto_master_out_araddr", false,-1, 31,0);
    tracep->declBus(c+855,"auto_master_out_arlen", false,-1, 7,0);
    tracep->declBus(c+856,"auto_master_out_arsize", false,-1, 2,0);
    tracep->declBus(c+857,"auto_master_out_arburst", false,-1, 1,0);
    tracep->declBit(c+858,"auto_master_out_rready", false,-1);
    tracep->declBit(c+1025,"auto_master_out_rvalid", false,-1);
    tracep->declBus(c+1026,"auto_master_out_rid", false,-1, 3,0);
    tracep->declBus(c+1027,"auto_master_out_rdata", false,-1, 31,0);
    tracep->declBus(c+1028,"auto_master_out_rresp", false,-1, 1,0);
    tracep->declBit(c+1029,"auto_master_out_rlast", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+902,"auto_in_psel", false,-1);
    tracep->declBit(c+903,"auto_in_penable", false,-1);
    tracep->declBit(c+837,"auto_in_pwrite", false,-1);
    tracep->declBus(c+899,"auto_in_paddr", false,-1, 28,0);
    tracep->declBus(c+1205,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+838,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+904,"auto_in_pready", false,-1);
    tracep->declBit(c+1206,"auto_in_pslverr", false,-1);
    tracep->declBus(c+976,"auto_in_prdata", false,-1, 31,0);
    tracep->declBit(c+1156,"uart_rx", false,-1);
    tracep->declBit(c+391,"uart_tx", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+900,"auto_in_psel", false,-1);
    tracep->declBit(c+386,"auto_in_penable", false,-1);
    tracep->declBit(c+837,"auto_in_pwrite", false,-1);
    tracep->declBus(c+899,"auto_in_paddr", false,-1, 28,0);
    tracep->declBus(c+1205,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+838,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1213,"auto_in_pready", false,-1);
    tracep->declBit(c+1214,"auto_in_pslverr", false,-1);
    tracep->declBus(c+1215,"auto_in_prdata", false,-1, 31,0);
    tracep->declBus(c+1190,"gpio_bundle_out", false,-1, 15,0);
    tracep->declBus(c+1139,"gpio_bundle_in", false,-1, 15,0);
    tracep->declBus(c+1191,"gpio_bundle_seg_0", false,-1, 7,0);
    tracep->declBus(c+1192,"gpio_bundle_seg_1", false,-1, 7,0);
    tracep->declBus(c+1193,"gpio_bundle_seg_2", false,-1, 7,0);
    tracep->declBus(c+1194,"gpio_bundle_seg_3", false,-1, 7,0);
    tracep->declBus(c+1195,"gpio_bundle_seg_4", false,-1, 7,0);
    tracep->declBus(c+1196,"gpio_bundle_seg_5", false,-1, 7,0);
    tracep->declBus(c+1197,"gpio_bundle_seg_6", false,-1, 7,0);
    tracep->declBus(c+1198,"gpio_bundle_seg_7", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+898,"auto_in_psel", false,-1);
    tracep->declBit(c+385,"auto_in_penable", false,-1);
    tracep->declBit(c+837,"auto_in_pwrite", false,-1);
    tracep->declBus(c+899,"auto_in_paddr", false,-1, 28,0);
    tracep->declBus(c+1205,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+838,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1210,"auto_in_pready", false,-1);
    tracep->declBit(c+1211,"auto_in_pslverr", false,-1);
    tracep->declBus(c+1212,"auto_in_prdata", false,-1, 31,0);
    tracep->declBit(c+1148,"ps2_bundle_clk", false,-1);
    tracep->declBit(c+1149,"ps2_bundle_data", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+896,"auto_in_psel", false,-1);
    tracep->declBit(c+384,"auto_in_penable", false,-1);
    tracep->declBit(c+837,"auto_in_pwrite", false,-1);
    tracep->declBus(c+897,"auto_in_paddr", false,-1, 29,0);
    tracep->declBus(c+1205,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+838,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1207,"auto_in_pready", false,-1);
    tracep->declBit(c+1208,"auto_in_pslverr", false,-1);
    tracep->declBus(c+1209,"auto_in_prdata", false,-1, 31,0);
    tracep->declBus(c+1199,"vga_bundle_r", false,-1, 7,0);
    tracep->declBus(c+1200,"vga_bundle_g", false,-1, 7,0);
    tracep->declBus(c+1201,"vga_bundle_b", false,-1, 7,0);
    tracep->declBit(c+1202,"vga_bundle_hsync", false,-1);
    tracep->declBit(c+1203,"vga_bundle_vsync", false,-1);
    tracep->declBit(c+1204,"vga_bundle_valid", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+905,"auto_in_psel", false,-1);
    tracep->declBit(c+906,"auto_in_penable", false,-1);
    tracep->declBit(c+837,"auto_in_pwrite", false,-1);
    tracep->declBus(c+897,"auto_in_paddr", false,-1, 29,0);
    tracep->declBus(c+1205,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+838,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+406,"auto_in_pready", false,-1);
    tracep->declBit(c+1206,"auto_in_pslverr", false,-1);
    tracep->declBus(c+407,"auto_in_prdata", false,-1, 31,0);
    tracep->declBit(c+401,"spi_bundle_sck", false,-1);
    tracep->declBus(c+403,"spi_bundle_ss", false,-1, 7,0);
    tracep->declBit(c+1161,"spi_bundle_mosi", false,-1);
    tracep->declBit(c+1169,"spi_bundle_miso", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+901,"auto_in_psel", false,-1);
    tracep->declBit(c+387,"auto_in_penable", false,-1);
    tracep->declBit(c+837,"auto_in_pwrite", false,-1);
    tracep->declBus(c+835,"auto_in_paddr", false,-1, 31,0);
    tracep->declBus(c+1205,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+838,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1174,"auto_in_pready", false,-1);
    tracep->declBit(c+1206,"auto_in_pslverr", false,-1);
    tracep->declBus(c+66,"auto_in_prdata", false,-1, 31,0);
    tracep->declBit(c+1158,"qspi_bundle_sck", false,-1);
    tracep->declBit(c+1159,"qspi_bundle_ce_n", false,-1);
    tracep->declBus(c+1019,"qspi_bundle_dio", false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+876,"auto_in_awvalid", false,-1);
    tracep->declBit(c+877,"auto_in_wvalid", false,-1);
    tracep->declBit(c+18,"auto_in_arready", false,-1);
    tracep->declBit(c+878,"auto_in_arvalid", false,-1);
    tracep->declBus(c+868,"auto_in_arid", false,-1, 3,0);
    tracep->declBus(c+879,"auto_in_araddr", false,-1, 29,0);
    tracep->declBit(c+1170,"auto_in_rready", false,-1);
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
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+1037,"auto_in_awready", false,-1);
    tracep->declBit(c+871,"auto_in_awvalid", false,-1);
    tracep->declBus(c+860,"auto_in_awid", false,-1, 3,0);
    tracep->declBus(c+872,"auto_in_awaddr", false,-1, 27,0);
    tracep->declBit(c+975,"auto_in_wready", false,-1);
    tracep->declBit(c+873,"auto_in_wvalid", false,-1);
    tracep->declBus(c+864,"auto_in_wdata", false,-1, 31,0);
    tracep->declBus(c+865,"auto_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+1038,"auto_in_bready", false,-1);
    tracep->declBit(c+11,"auto_in_bvalid", false,-1);
    tracep->declBus(c+12,"auto_in_bid", false,-1, 3,0);
    tracep->declBus(c+13,"auto_in_bresp", false,-1, 1,0);
    tracep->declBit(c+1039,"auto_in_arready", false,-1);
    tracep->declBit(c+874,"auto_in_arvalid", false,-1);
    tracep->declBus(c+868,"auto_in_arid", false,-1, 3,0);
    tracep->declBus(c+875,"auto_in_araddr", false,-1, 27,0);
    tracep->declBit(c+1040,"auto_in_rready", false,-1);
    tracep->declBit(c+14,"auto_in_rvalid", false,-1);
    tracep->declBus(c+15,"auto_in_rid", false,-1, 3,0);
    tracep->declBus(c+16,"auto_in_rdata", false,-1, 31,0);
    tracep->declBus(c+17,"auto_in_rresp", false,-1, 1,0);
    tracep->declBit(c+1039,"nodeIn_arready", false,-1);
    tracep->declBit(c+1037,"nodeIn_awready", false,-1);
    tracep->declBit(c+914,"w_sel0", false,-1);
    tracep->declBit(c+11,"w_full", false,-1);
    tracep->declBus(c+12,"w_id", false,-1, 3,0);
    tracep->declBit(c+67,"r_sel1", false,-1);
    tracep->declBit(c+68,"w_sel1", false,-1);
    tracep->declBit(c+14,"r_full", false,-1);
    tracep->declBus(c+15,"r_id", false,-1, 3,0);
    tracep->declBit(c+1059,"ren", false,-1);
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
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+895,"auto_in_psel", false,-1);
    tracep->declBit(c+383,"auto_in_penable", false,-1);
    tracep->declBit(c+837,"auto_in_pwrite", false,-1);
    tracep->declBus(c+835,"auto_in_paddr", false,-1, 31,0);
    tracep->declBus(c+1205,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+838,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+404,"auto_in_pready", false,-1);
    tracep->declBit(c+1206,"auto_in_pslverr", false,-1);
    tracep->declBus(c+405,"auto_in_prdata", false,-1, 31,0);
    tracep->declBit(c+1160,"sdram_bundle_clk", false,-1);
    tracep->declBit(c+392,"sdram_bundle_cke", false,-1);
    tracep->declBit(c+393,"sdram_bundle_cs", false,-1);
    tracep->declBit(c+394,"sdram_bundle_ras", false,-1);
    tracep->declBit(c+395,"sdram_bundle_cas", false,-1);
    tracep->declBit(c+396,"sdram_bundle_we", false,-1);
    tracep->declBus(c+397,"sdram_bundle_a", false,-1, 12,0);
    tracep->declBus(c+398,"sdram_bundle_ba", false,-1, 1,0);
    tracep->declBus(c+399,"sdram_bundle_dqm", false,-1, 1,0);
    tracep->declBus(c+400,"sdram_bundle_dq", false,-1, 15,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi42apb__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi42apb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+880,"auto_in_awready", false,-1);
    tracep->declBit(c+881,"auto_in_awvalid", false,-1);
    tracep->declBus(c+860,"auto_in_awid", false,-1, 3,0);
    tracep->declBus(c+861,"auto_in_awaddr", false,-1, 31,0);
    tracep->declBus(c+862,"auto_in_awsize", false,-1, 2,0);
    tracep->declBit(c+880,"auto_in_wready", false,-1);
    tracep->declBit(c+882,"auto_in_wvalid", false,-1);
    tracep->declBus(c+864,"auto_in_wdata", false,-1, 31,0);
    tracep->declBus(c+865,"auto_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+1171,"auto_in_bready", false,-1);
    tracep->declBit(c+1041,"auto_in_bvalid", false,-1);
    tracep->declBus(c+22,"auto_in_bid", false,-1, 3,0);
    tracep->declBus(c+883,"auto_in_bresp", false,-1, 1,0);
    tracep->declBit(c+884,"auto_in_arready", false,-1);
    tracep->declBit(c+885,"auto_in_arvalid", false,-1);
    tracep->declBus(c+868,"auto_in_arid", false,-1, 3,0);
    tracep->declBus(c+869,"auto_in_araddr", false,-1, 31,0);
    tracep->declBus(c+870,"auto_in_arsize", false,-1, 2,0);
    tracep->declBit(c+1172,"auto_in_rready", false,-1);
    tracep->declBit(c+1042,"auto_in_rvalid", false,-1);
    tracep->declBus(c+23,"auto_in_rid", false,-1, 3,0);
    tracep->declBus(c+1173,"auto_in_rdata", false,-1, 31,0);
    tracep->declBus(c+883,"auto_in_rresp", false,-1, 1,0);
    tracep->declBit(c+836,"auto_out_psel", false,-1);
    tracep->declBit(c+7,"auto_out_penable", false,-1);
    tracep->declBit(c+837,"auto_out_pwrite", false,-1);
    tracep->declBus(c+835,"auto_out_paddr", false,-1, 31,0);
    tracep->declBus(c+838,"auto_out_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"auto_out_pstrb", false,-1, 3,0);
    tracep->declBit(c+1020,"auto_out_pready", false,-1);
    tracep->declBit(c+840,"auto_out_pslverr", false,-1);
    tracep->declBus(c+1021,"auto_out_prdata", false,-1, 31,0);
    tracep->declBit(c+7,"nodeOut_penable", false,-1);
    tracep->declBus(c+74,"state", false,-1, 1,0);
    tracep->declBit(c+884,"accept_read", false,-1);
    tracep->declBit(c+880,"accept_write", false,-1);
    tracep->declBit(c+75,"is_write_r", false,-1);
    tracep->declBit(c+837,"is_write", false,-1);
    tracep->declBus(c+23,"rid_reg", false,-1, 3,0);
    tracep->declBus(c+22,"bid_reg", false,-1, 3,0);
    tracep->declBus(c+76,"araddr_reg_r", false,-1, 31,0);
    tracep->declBus(c+77,"awaddr_reg_r", false,-1, 31,0);
    tracep->declBus(c+78,"wdata_reg_r", false,-1, 31,0);
    tracep->declBus(c+79,"wstrb_reg_r", false,-1, 3,0);
    tracep->declBus(c+915,"resp", false,-1, 1,0);
    tracep->declBus(c+80,"resp_hold_r", false,-1, 1,0);
    tracep->declBus(c+883,"resp_hold", false,-1, 1,0);
    tracep->declBit(c+1042,"nodeIn_rvalid", false,-1);
    tracep->declBus(c+81,"nodeIn_rdata_r", false,-1, 31,0);
    tracep->declBit(c+1041,"nodeIn_bvalid", false,-1);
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
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+1060,"auto_in_awready", false,-1);
    tracep->declBit(c+916,"auto_in_awvalid", false,-1);
    tracep->declBus(c+860,"auto_in_awid", false,-1, 3,0);
    tracep->declBus(c+861,"auto_in_awaddr", false,-1, 31,0);
    tracep->declBus(c+862,"auto_in_awsize", false,-1, 2,0);
    tracep->declBit(c+917,"auto_in_awecho_real_last", false,-1);
    tracep->declBit(c+1031,"auto_in_wready", false,-1);
    tracep->declBit(c+863,"auto_in_wvalid", false,-1);
    tracep->declBus(c+864,"auto_in_wdata", false,-1, 31,0);
    tracep->declBus(c+865,"auto_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+866,"auto_in_wlast", false,-1);
    tracep->declBit(c+1032,"auto_in_bready", false,-1);
    tracep->declBit(c+1033,"auto_in_bvalid", false,-1);
    tracep->declBus(c+1023,"auto_in_bid", false,-1, 3,0);
    tracep->declBus(c+1034,"auto_in_bresp", false,-1, 1,0);
    tracep->declBit(c+1061,"auto_in_becho_real_last", false,-1);
    tracep->declBit(c+1062,"auto_in_arready", false,-1);
    tracep->declBit(c+918,"auto_in_arvalid", false,-1);
    tracep->declBus(c+868,"auto_in_arid", false,-1, 3,0);
    tracep->declBus(c+869,"auto_in_araddr", false,-1, 31,0);
    tracep->declBus(c+870,"auto_in_arsize", false,-1, 2,0);
    tracep->declBit(c+919,"auto_in_arecho_real_last", false,-1);
    tracep->declBit(c+858,"auto_in_rready", false,-1);
    tracep->declBit(c+1025,"auto_in_rvalid", false,-1);
    tracep->declBus(c+1026,"auto_in_rid", false,-1, 3,0);
    tracep->declBus(c+1027,"auto_in_rdata", false,-1, 31,0);
    tracep->declBus(c+1028,"auto_in_rresp", false,-1, 1,0);
    tracep->declBit(c+1176,"auto_in_recho_real_last", false,-1);
    tracep->declBit(c+1036,"auto_in_rlast", false,-1);
    tracep->declBit(c+1030,"auto_out_awready", false,-1);
    tracep->declBit(c+859,"auto_out_awvalid", false,-1);
    tracep->declBus(c+860,"auto_out_awid", false,-1, 3,0);
    tracep->declBus(c+861,"auto_out_awaddr", false,-1, 31,0);
    tracep->declBus(c+862,"auto_out_awsize", false,-1, 2,0);
    tracep->declBit(c+1031,"auto_out_wready", false,-1);
    tracep->declBit(c+863,"auto_out_wvalid", false,-1);
    tracep->declBus(c+864,"auto_out_wdata", false,-1, 31,0);
    tracep->declBus(c+865,"auto_out_wstrb", false,-1, 3,0);
    tracep->declBit(c+866,"auto_out_wlast", false,-1);
    tracep->declBit(c+1032,"auto_out_bready", false,-1);
    tracep->declBit(c+1033,"auto_out_bvalid", false,-1);
    tracep->declBus(c+1023,"auto_out_bid", false,-1, 3,0);
    tracep->declBus(c+1034,"auto_out_bresp", false,-1, 1,0);
    tracep->declBit(c+1035,"auto_out_arready", false,-1);
    tracep->declBit(c+867,"auto_out_arvalid", false,-1);
    tracep->declBus(c+868,"auto_out_arid", false,-1, 3,0);
    tracep->declBus(c+869,"auto_out_araddr", false,-1, 31,0);
    tracep->declBus(c+870,"auto_out_arsize", false,-1, 2,0);
    tracep->declBit(c+858,"auto_out_rready", false,-1);
    tracep->declBit(c+1025,"auto_out_rvalid", false,-1);
    tracep->declBus(c+1026,"auto_out_rid", false,-1, 3,0);
    tracep->declBus(c+1027,"auto_out_rdata", false,-1, 31,0);
    tracep->declBus(c+1028,"auto_out_rresp", false,-1, 1,0);
    tracep->declBit(c+1036,"auto_out_rlast", false,-1);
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
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+8,"auto_in_awready", false,-1);
    tracep->declBit(c+841,"auto_in_awvalid", false,-1);
    tracep->declBus(c+842,"auto_in_awid", false,-1, 3,0);
    tracep->declBus(c+843,"auto_in_awaddr", false,-1, 31,0);
    tracep->declBus(c+844,"auto_in_awlen", false,-1, 7,0);
    tracep->declBus(c+845,"auto_in_awsize", false,-1, 2,0);
    tracep->declBus(c+846,"auto_in_awburst", false,-1, 1,0);
    tracep->declBit(c+9,"auto_in_wready", false,-1);
    tracep->declBit(c+847,"auto_in_wvalid", false,-1);
    tracep->declBus(c+848,"auto_in_wdata", false,-1, 31,0);
    tracep->declBus(c+849,"auto_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+850,"auto_in_wlast", false,-1);
    tracep->declBit(c+851,"auto_in_bready", false,-1);
    tracep->declBit(c+1022,"auto_in_bvalid", false,-1);
    tracep->declBus(c+1023,"auto_in_bid", false,-1, 3,0);
    tracep->declBus(c+1024,"auto_in_bresp", false,-1, 1,0);
    tracep->declBit(c+10,"auto_in_arready", false,-1);
    tracep->declBit(c+852,"auto_in_arvalid", false,-1);
    tracep->declBus(c+853,"auto_in_arid", false,-1, 3,0);
    tracep->declBus(c+854,"auto_in_araddr", false,-1, 31,0);
    tracep->declBus(c+855,"auto_in_arlen", false,-1, 7,0);
    tracep->declBus(c+856,"auto_in_arsize", false,-1, 2,0);
    tracep->declBus(c+857,"auto_in_arburst", false,-1, 1,0);
    tracep->declBit(c+858,"auto_in_rready", false,-1);
    tracep->declBit(c+1025,"auto_in_rvalid", false,-1);
    tracep->declBus(c+1026,"auto_in_rid", false,-1, 3,0);
    tracep->declBus(c+1027,"auto_in_rdata", false,-1, 31,0);
    tracep->declBus(c+1028,"auto_in_rresp", false,-1, 1,0);
    tracep->declBit(c+1029,"auto_in_rlast", false,-1);
    tracep->declBit(c+1060,"auto_out_awready", false,-1);
    tracep->declBit(c+916,"auto_out_awvalid", false,-1);
    tracep->declBus(c+860,"auto_out_awid", false,-1, 3,0);
    tracep->declBus(c+861,"auto_out_awaddr", false,-1, 31,0);
    tracep->declBus(c+862,"auto_out_awsize", false,-1, 2,0);
    tracep->declBit(c+917,"auto_out_awecho_real_last", false,-1);
    tracep->declBit(c+1031,"auto_out_wready", false,-1);
    tracep->declBit(c+863,"auto_out_wvalid", false,-1);
    tracep->declBus(c+864,"auto_out_wdata", false,-1, 31,0);
    tracep->declBus(c+865,"auto_out_wstrb", false,-1, 3,0);
    tracep->declBit(c+866,"auto_out_wlast", false,-1);
    tracep->declBit(c+1032,"auto_out_bready", false,-1);
    tracep->declBit(c+1033,"auto_out_bvalid", false,-1);
    tracep->declBus(c+1023,"auto_out_bid", false,-1, 3,0);
    tracep->declBus(c+1034,"auto_out_bresp", false,-1, 1,0);
    tracep->declBit(c+1061,"auto_out_becho_real_last", false,-1);
    tracep->declBit(c+1062,"auto_out_arready", false,-1);
    tracep->declBit(c+918,"auto_out_arvalid", false,-1);
    tracep->declBus(c+868,"auto_out_arid", false,-1, 3,0);
    tracep->declBus(c+869,"auto_out_araddr", false,-1, 31,0);
    tracep->declBus(c+870,"auto_out_arsize", false,-1, 2,0);
    tracep->declBit(c+919,"auto_out_arecho_real_last", false,-1);
    tracep->declBit(c+858,"auto_out_rready", false,-1);
    tracep->declBit(c+1025,"auto_out_rvalid", false,-1);
    tracep->declBus(c+1026,"auto_out_rid", false,-1, 3,0);
    tracep->declBus(c+1027,"auto_out_rdata", false,-1, 31,0);
    tracep->declBus(c+1028,"auto_out_rresp", false,-1, 1,0);
    tracep->declBit(c+1176,"auto_out_recho_real_last", false,-1);
    tracep->declBit(c+1036,"auto_out_rlast", false,-1);
    tracep->declBit(c+863,"nodeOut_wvalid", false,-1);
    tracep->declBit(c+82,"w_idle", false,-1);
    tracep->declBit(c+1063,"in_awready", false,-1);
    tracep->declBit(c+83,"busy", false,-1);
    tracep->declBus(c+84,"r_addr", false,-1, 31,0);
    tracep->declBus(c+85,"r_len", false,-1, 7,0);
    tracep->declBus(c+920,"len", false,-1, 7,0);
    tracep->declBus(c+921,"addr", false,-1, 31,0);
    tracep->declBit(c+86,"busy_1", false,-1);
    tracep->declBus(c+87,"r_addr_1", false,-1, 31,0);
    tracep->declBus(c+88,"r_len_1", false,-1, 7,0);
    tracep->declBus(c+922,"len_1", false,-1, 7,0);
    tracep->declBus(c+923,"addr_1", false,-1, 31,0);
    tracep->declBit(c+89,"wbeats_latched", false,-1);
    tracep->declBit(c+916,"nodeOut_awvalid", false,-1);
    tracep->declBit(c+924,"wbeats_valid", false,-1);
    tracep->declBus(c+90,"w_counter", false,-1, 8,0);
    tracep->declBus(c+925,"w_todo", false,-1, 8,0);
    tracep->declBit(c+866,"w_last", false,-1);
    tracep->declBit(c+1032,"nodeOut_bready", false,-1);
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
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"io_d", false,-1);
    tracep->declBit(c+107,"io_q", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1216,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1217,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1218,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1216,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1175,"reset", false,-1);
    tracep->declBit(c+1206,"io_interrupt", false,-1);
    tracep->declBus(c+843,"io_master_awaddr", false,-1, 31,0);
    tracep->declBit(c+841,"io_master_awvalid", false,-1);
    tracep->declBit(c+8,"io_master_awready", false,-1);
    tracep->declBus(c+842,"io_master_awid", false,-1, 3,0);
    tracep->declBus(c+844,"io_master_awlen", false,-1, 7,0);
    tracep->declBus(c+845,"io_master_awsize", false,-1, 2,0);
    tracep->declBus(c+846,"io_master_awburst", false,-1, 1,0);
    tracep->declBit(c+847,"io_master_wvalid", false,-1);
    tracep->declBit(c+9,"io_master_wready", false,-1);
    tracep->declBus(c+848,"io_master_wdata", false,-1, 31,0);
    tracep->declBus(c+849,"io_master_wstrb", false,-1, 3,0);
    tracep->declBit(c+850,"io_master_wlast", false,-1);
    tracep->declBit(c+851,"io_master_bready", false,-1);
    tracep->declBit(c+1022,"io_master_bvalid", false,-1);
    tracep->declBus(c+1024,"io_master_bresp", false,-1, 1,0);
    tracep->declBus(c+1023,"io_master_bid", false,-1, 3,0);
    tracep->declBus(c+854,"io_master_araddr", false,-1, 31,0);
    tracep->declBit(c+852,"io_master_arvalid", false,-1);
    tracep->declBit(c+10,"io_master_arready", false,-1);
    tracep->declBus(c+853,"io_master_arid", false,-1, 3,0);
    tracep->declBus(c+855,"io_master_arlen", false,-1, 7,0);
    tracep->declBus(c+856,"io_master_arsize", false,-1, 2,0);
    tracep->declBus(c+857,"io_master_arburst", false,-1, 1,0);
    tracep->declBit(c+858,"io_master_rready", false,-1);
    tracep->declBit(c+1025,"io_master_rvalid", false,-1);
    tracep->declBus(c+1028,"io_master_rresp", false,-1, 1,0);
    tracep->declBus(c+1027,"io_master_rdata", false,-1, 31,0);
    tracep->declBit(c+1029,"io_master_rlast", false,-1);
    tracep->declBus(c+1026,"io_master_rid", false,-1, 3,0);
    tracep->declBus(c+1219,"io_slave_awaddr", false,-1, 31,0);
    tracep->declBit(c+1206,"io_slave_awvalid", false,-1);
    tracep->declBit(c+1206,"io_slave_awready", false,-1);
    tracep->declBus(c+1220,"io_slave_awid", false,-1, 3,0);
    tracep->declBus(c+1221,"io_slave_awlen", false,-1, 7,0);
    tracep->declBus(c+1222,"io_slave_awsize", false,-1, 2,0);
    tracep->declBus(c+1223,"io_slave_awburst", false,-1, 1,0);
    tracep->declBit(c+1206,"io_slave_wvalid", false,-1);
    tracep->declBit(c+1206,"io_slave_wready", false,-1);
    tracep->declBus(c+1219,"io_slave_wdata", false,-1, 31,0);
    tracep->declBus(c+1220,"io_slave_wstrb", false,-1, 3,0);
    tracep->declBit(c+1206,"io_slave_wlast", false,-1);
    tracep->declBit(c+1206,"io_slave_bready", false,-1);
    tracep->declBit(c+1206,"io_slave_bvalid", false,-1);
    tracep->declBus(c+1223,"io_slave_bresp", false,-1, 1,0);
    tracep->declBus(c+1220,"io_slave_bid", false,-1, 3,0);
    tracep->declBus(c+1219,"io_slave_araddr", false,-1, 31,0);
    tracep->declBit(c+1206,"io_slave_arvalid", false,-1);
    tracep->declBit(c+1206,"io_slave_arready", false,-1);
    tracep->declBus(c+1220,"io_slave_arid", false,-1, 3,0);
    tracep->declBus(c+1221,"io_slave_arlen", false,-1, 7,0);
    tracep->declBus(c+1222,"io_slave_arsize", false,-1, 2,0);
    tracep->declBus(c+1223,"io_slave_arburst", false,-1, 1,0);
    tracep->declBit(c+1206,"io_slave_rready", false,-1);
    tracep->declBit(c+1206,"io_slave_rvalid", false,-1);
    tracep->declBus(c+1223,"io_slave_rresp", false,-1, 1,0);
    tracep->declBus(c+1224,"io_slave_rdata", false,-1, 31,0);
    tracep->declBit(c+1206,"io_slave_rlast", false,-1);
    tracep->declBus(c+1220,"io_slave_rid", false,-1, 3,0);
    tracep->declBus(c+108,"pc", false,-1, 31,0);
    tracep->declBus(c+631,"rd", false,-1, 4,0);
    tracep->declBus(c+109,"rd_output", false,-1, 4,0);
    tracep->declBus(c+632,"rs1", false,-1, 4,0);
    tracep->declBus(c+633,"rs2", false,-1, 4,0);
    tracep->declBus(c+634,"rdata1", false,-1, 31,0);
    tracep->declBus(c+635,"rdata2", false,-1, 31,0);
    tracep->declBus(c+1225,"wdataddr", false,-1, 4,0);
    tracep->declBus(c+1226,"wdata", false,-1, 31,0);
    tracep->declBit(c+636,"regwen", false,-1);
    tracep->declQuad(c+637,"idu_to_exu_ctrl", false,-1, 48,0);
    tracep->declBus(c+639,"MemRW", false,-1, 1,0);
    tracep->declBus(c+640,"WBSel", false,-1, 1,0);
    tracep->declBus(c+641,"mem_mask", false,-1, 31,0);
    tracep->declBus(c+642,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+643,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+110,"wb", false,-1, 31,0);
    tracep->declBus(c+644,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+645,"alu_result", false,-1, 31,0);
    tracep->declBus(c+1227,"memrdata", false,-1, 31,0);
    tracep->declBit(c+1228,"exu_current_state", false,-1);
    tracep->declBit(c+646,"mstatus_wen", false,-1);
    tracep->declBit(c+647,"mcause_wen", false,-1);
    tracep->declBit(c+648,"mepc_wen", false,-1);
    tracep->declBit(c+649,"mtvec_wen", false,-1);
    tracep->declBus(c+650,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+651,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+652,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+650,"mtvec_data_sel", false,-1, 1,0);
    tracep->declArray(c+111,"csr_rdata", false,-1, 127,0);
    tracep->declBus(c+115,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+116,"mtvec_rdata", false,-1, 31,0);
    tracep->declQuad(c+117,"csr_need_data", false,-1, 63,0);
    tracep->declBit(c+119,"pc_need_update", false,-1);
    tracep->declBus(c+653,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+1229,"sram_get_inst_reg", false,-1, 31,0);
    tracep->declBus(c+653,"inst", false,-1, 31,0);
    tracep->declBus(c+1230,"ifu_out_pc", false,-1, 31,0);
    tracep->declBit(c+120,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+121,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+1231,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+1232,"idu_to_exu_valid", false,-1);
    tracep->declBit(c+122,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+123,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+124,"idu_to_csr_vaild", false,-1);
    tracep->declBit(c+125,"csr_to_idu_ready", false,-1);
    tracep->declBit(c+654,"wb_to_lsu_ready", false,-1);
    tracep->declBit(c+1177,"lsu_to_wb_vaild", false,-1);
    tracep->declBit(c+1178,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+655,"exu_to_lsu_valid", false,-1);
    tracep->declBus(c+126,"lsu_awaddr", false,-1, 31,0);
    tracep->declBit(c+656,"lsu_awvalid", false,-1);
    tracep->declBit(c+926,"lsu_awready", false,-1);
    tracep->declBus(c+127,"lsu_awid", false,-1, 3,0);
    tracep->declBus(c+128,"lsu_awlen", false,-1, 7,0);
    tracep->declBus(c+129,"lsu_awsize", false,-1, 2,0);
    tracep->declBus(c+130,"lsu_awburst", false,-1, 1,0);
    tracep->declBit(c+657,"lsu_wvalid", false,-1);
    tracep->declBit(c+927,"lsu_wready", false,-1);
    tracep->declBus(c+658,"lsu_wdata", false,-1, 31,0);
    tracep->declBus(c+659,"lsu_wstrb", false,-1, 3,0);
    tracep->declBit(c+660,"lsu_wlast", false,-1);
    tracep->declBit(c+1179,"lsu_bready", false,-1);
    tracep->declBit(c+1064,"lsu_bvalid", false,-1);
    tracep->declBus(c+1065,"lsu_bresp", false,-1, 1,0);
    tracep->declBus(c+1066,"lsu_bid", false,-1, 3,0);
    tracep->declBus(c+131,"lsu_araddr", false,-1, 31,0);
    tracep->declBit(c+661,"lsu_arvalid", false,-1);
    tracep->declBit(c+928,"lsu_arready", false,-1);
    tracep->declBus(c+132,"lsu_arid", false,-1, 3,0);
    tracep->declBus(c+133,"lsu_arlen", false,-1, 7,0);
    tracep->declBus(c+134,"lsu_arsize", false,-1, 2,0);
    tracep->declBus(c+135,"lsu_arburst", false,-1, 1,0);
    tracep->declBit(c+662,"lsu_rready", false,-1);
    tracep->declBit(c+1067,"lsu_rvalid", false,-1);
    tracep->declBus(c+1068,"lsu_rresp", false,-1, 1,0);
    tracep->declBus(c+1069,"lsu_rdata", false,-1, 31,0);
    tracep->declBit(c+1070,"lsu_rlast", false,-1);
    tracep->declBus(c+1071,"lsu_rid", false,-1, 3,0);
    tracep->declBus(c+136,"ifu_awaddr", false,-1, 31,0);
    tracep->declBit(c+663,"ifu_awvalid", false,-1);
    tracep->declBit(c+929,"ifu_awready", false,-1);
    tracep->declBus(c+137,"ifu_awid", false,-1, 3,0);
    tracep->declBus(c+138,"ifu_awlen", false,-1, 7,0);
    tracep->declBus(c+139,"ifu_awsize", false,-1, 2,0);
    tracep->declBus(c+140,"ifu_awburst", false,-1, 1,0);
    tracep->declBit(c+141,"ifu_wvalid", false,-1);
    tracep->declBit(c+930,"ifu_wready", false,-1);
    tracep->declBus(c+142,"ifu_wdata", false,-1, 31,0);
    tracep->declBus(c+143,"ifu_wstrb", false,-1, 3,0);
    tracep->declBit(c+144,"ifu_wlast", false,-1);
    tracep->declBit(c+145,"ifu_bready", false,-1);
    tracep->declBit(c+1072,"ifu_bvalid", false,-1);
    tracep->declBus(c+1073,"ifu_bresp", false,-1, 1,0);
    tracep->declBus(c+1074,"ifu_bid", false,-1, 3,0);
    tracep->declBus(c+146,"ifu_araddr", false,-1, 31,0);
    tracep->declBit(c+664,"ifu_arvalid", false,-1);
    tracep->declBit(c+931,"ifu_arready", false,-1);
    tracep->declBus(c+147,"ifu_arid", false,-1, 3,0);
    tracep->declBus(c+148,"ifu_arlen", false,-1, 7,0);
    tracep->declBus(c+149,"ifu_arsize", false,-1, 2,0);
    tracep->declBus(c+150,"ifu_arburst", false,-1, 1,0);
    tracep->declBit(c+151,"ifu_rready", false,-1);
    tracep->declBit(c+1075,"ifu_rvalid", false,-1);
    tracep->declBus(c+1076,"ifu_rresp", false,-1, 1,0);
    tracep->declBus(c+1077,"ifu_rdata", false,-1, 31,0);
    tracep->declBit(c+1078,"ifu_rlast", false,-1);
    tracep->declBus(c+1079,"ifu_rid", false,-1, 3,0);
    tracep->declBus(c+665,"out_rdata", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+902,"in_psel", false,-1);
    tracep->declBit(c+903,"in_penable", false,-1);
    tracep->declBus(c+1205,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+904,"in_pready", false,-1);
    tracep->declBit(c+1206,"in_pslverr", false,-1);
    tracep->declBus(c+932,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+837,"in_pwrite", false,-1);
    tracep->declBus(c+976,"in_prdata", false,-1, 31,0);
    tracep->declBus(c+838,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1156,"uart_rx", false,-1);
    tracep->declBit(c+391,"uart_tx", false,-1);
    tracep->declBit(c+408,"rtsn", false,-1);
    tracep->declBit(c+1206,"ctsn", false,-1);
    tracep->declBit(c+409,"dtr_pad_o", false,-1);
    tracep->declBit(c+1206,"dsr_pad_i", false,-1);
    tracep->declBit(c+1206,"ri_pad_i", false,-1);
    tracep->declBit(c+1206,"dcd_pad_i", false,-1);
    tracep->declBit(c+410,"interrupt", false,-1);
    tracep->declBit(c+1180,"reg_we", false,-1);
    tracep->declBit(c+1181,"reg_re", false,-1);
    tracep->declBus(c+933,"reg_adr", false,-1, 2,0);
    tracep->declBus(c+934,"reg_dat8_w", false,-1, 7,0);
    tracep->declBus(c+152,"reg_dat8_w_reg", false,-1, 7,0);
    tracep->declBus(c+1080,"reg_dat8_r", false,-1, 7,0);
    tracep->declBit(c+411,"rts_internal", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBus(c+835,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+901,"in_psel", false,-1);
    tracep->declBit(c+387,"in_penable", false,-1);
    tracep->declBus(c+1205,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+837,"in_pwrite", false,-1);
    tracep->declBus(c+838,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1174,"in_pready", false,-1);
    tracep->declBus(c+66,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1206,"in_pslverr", false,-1);
    tracep->declBit(c+1158,"qspi_sck", false,-1);
    tracep->declBit(c+1159,"qspi_ce_n", false,-1);
    tracep->declBus(c+1019,"qspi_dio", false,-1, 3,0);
    tracep->declBus(c+1019,"din", false,-1, 3,0);
    tracep->declBus(c+1081,"dout", false,-1, 3,0);
    tracep->declBus(c+1082,"douten", false,-1, 3,0);
    tracep->declBit(c+1182,"ack", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__mps2__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__mps2__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBus(c+932,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+898,"in_psel", false,-1);
    tracep->declBit(c+385,"in_penable", false,-1);
    tracep->declBus(c+1205,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+837,"in_pwrite", false,-1);
    tracep->declBus(c+838,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1210,"in_pready", false,-1);
    tracep->declBus(c+1212,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1211,"in_pslverr", false,-1);
    tracep->declBit(c+1148,"ps2_clk", false,-1);
    tracep->declBit(c+1149,"ps2_data", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBus(c+835,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+895,"in_psel", false,-1);
    tracep->declBit(c+383,"in_penable", false,-1);
    tracep->declBus(c+1205,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+837,"in_pwrite", false,-1);
    tracep->declBus(c+838,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+404,"in_pready", false,-1);
    tracep->declBus(c+405,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1206,"in_pslverr", false,-1);
    tracep->declBit(c+1160,"sdram_clk", false,-1);
    tracep->declBit(c+392,"sdram_cke", false,-1);
    tracep->declBit(c+393,"sdram_cs", false,-1);
    tracep->declBit(c+394,"sdram_ras", false,-1);
    tracep->declBit(c+395,"sdram_cas", false,-1);
    tracep->declBit(c+396,"sdram_we", false,-1);
    tracep->declBus(c+397,"sdram_a", false,-1, 12,0);
    tracep->declBus(c+398,"sdram_ba", false,-1, 1,0);
    tracep->declBus(c+399,"sdram_dqm", false,-1, 1,0);
    tracep->declBus(c+400,"sdram_dq", false,-1, 15,0);
    tracep->declBit(c+412,"sdram_dout_en", false,-1);
    tracep->declBus(c+413,"sdram_dout", false,-1, 15,0);
    tracep->declBus(c+153,"state", false,-1, 1,0);
    tracep->declBit(c+414,"req_accept", false,-1);
    tracep->declBit(c+935,"is_read", false,-1);
    tracep->declBit(c+936,"is_write", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__mvga__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__mvga__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBus(c+937,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+896,"in_psel", false,-1);
    tracep->declBit(c+384,"in_penable", false,-1);
    tracep->declBus(c+1205,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+837,"in_pwrite", false,-1);
    tracep->declBus(c+838,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1207,"in_pready", false,-1);
    tracep->declBus(c+1209,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1208,"in_pslverr", false,-1);
    tracep->declBus(c+1199,"vga_r", false,-1, 7,0);
    tracep->declBus(c+1200,"vga_g", false,-1, 7,0);
    tracep->declBus(c+1201,"vga_b", false,-1, 7,0);
    tracep->declBit(c+1202,"vga_hsync", false,-1);
    tracep->declBit(c+1203,"vga_vsync", false,-1);
    tracep->declBit(c+1204,"vga_valid", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1233,"flash_addr_start", false,-1, 31,0);
    tracep->declBus(c+1234,"flash_addr_end", false,-1, 31,0);
    tracep->declBus(c+1235,"spi_ss_num", false,-1, 31,0);
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBus(c+937,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+905,"in_psel", false,-1);
    tracep->declBit(c+906,"in_penable", false,-1);
    tracep->declBus(c+1205,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+837,"in_pwrite", false,-1);
    tracep->declBus(c+838,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+406,"in_pready", false,-1);
    tracep->declBus(c+407,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1206,"in_pslverr", false,-1);
    tracep->declBit(c+401,"spi_sck", false,-1);
    tracep->declBus(c+403,"spi_ss", false,-1, 7,0);
    tracep->declBit(c+1161,"spi_mosi", false,-1);
    tracep->declBit(c+1169,"spi_miso", false,-1);
    tracep->declBit(c+415,"spi_irq_out", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__mgpio__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__mgpio__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBus(c+932,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+900,"in_psel", false,-1);
    tracep->declBit(c+386,"in_penable", false,-1);
    tracep->declBus(c+1205,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+837,"in_pwrite", false,-1);
    tracep->declBus(c+838,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+839,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1213,"in_pready", false,-1);
    tracep->declBus(c+1215,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1214,"in_pslverr", false,-1);
    tracep->declBus(c+1190,"gpio_out", false,-1, 15,0);
    tracep->declBus(c+1139,"gpio_in", false,-1, 15,0);
    tracep->declBus(c+1191,"gpio_seg_0", false,-1, 7,0);
    tracep->declBus(c+1192,"gpio_seg_1", false,-1, 7,0);
    tracep->declBus(c+1193,"gpio_seg_2", false,-1, 7,0);
    tracep->declBus(c+1194,"gpio_seg_3", false,-1, 7,0);
    tracep->declBus(c+1195,"gpio_seg_4", false,-1, 7,0);
    tracep->declBus(c+1196,"gpio_seg_5", false,-1, 7,0);
    tracep->declBus(c+1197,"gpio_seg_6", false,-1, 7,0);
    tracep->declBus(c+1198,"gpio_seg_7", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+154,"io_enq_ready", false,-1);
    tracep->declBit(c+893,"io_enq_valid", false,-1);
    tracep->declBus(c+938,"io_enq_bits", false,-1, 2,0);
    tracep->declBit(c+1083,"io_deq_ready", false,-1);
    tracep->declBit(c+939,"io_deq_valid", false,-1);
    tracep->declBus(c+940,"io_deq_bits", false,-1, 2,0);
    tracep->declBit(c+155,"wrap", false,-1);
    tracep->declBit(c+156,"wrap_1", false,-1);
    tracep->declBit(c+157,"maybe_full", false,-1);
    tracep->declBit(c+158,"ptr_match", false,-1);
    tracep->declBit(c+159,"empty", false,-1);
    tracep->declBit(c+160,"full", false,-1);
    tracep->declBit(c+939,"io_deq_valid_0", false,-1);
    tracep->declBit(c+1084,"do_deq", false,-1);
    tracep->declBit(c+1085,"do_enq", false,-1);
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
    tracep->declBus(c+941,"R0_addr", false,-1, 10,0);
    tracep->declBit(c+1059,"R0_en", false,-1);
    tracep->declBit(c+1136,"R0_clk", false,-1);
    tracep->declBus(c+161,"R0_data", false,-1, 31,0);
    tracep->declBus(c+942,"W0_addr", false,-1, 10,0);
    tracep->declBit(c+977,"W0_en", false,-1);
    tracep->declBit(c+1136,"W0_clk", false,-1);
    tracep->declBus(c+864,"W0_data", false,-1, 31,0);
    tracep->declBus(c+865,"W0_mask", false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+162,"io_enq_ready", false,-1);
    tracep->declBit(c+978,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1086,"io_deq_ready", false,-1);
    tracep->declBit(c+163,"io_deq_valid", false,-1);
    tracep->declBit(c+164,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+164,"ram_real_last", false,-1);
    tracep->declBit(c+163,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+165,"do_enq", false,-1);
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
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+166,"io_enq_ready", false,-1);
    tracep->declBit(c+979,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1087,"io_deq_ready", false,-1);
    tracep->declBit(c+167,"io_deq_valid", false,-1);
    tracep->declBit(c+168,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+168,"ram_real_last", false,-1);
    tracep->declBit(c+167,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+169,"do_enq", false,-1);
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
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+170,"io_enq_ready", false,-1);
    tracep->declBit(c+980,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1088,"io_deq_ready", false,-1);
    tracep->declBit(c+171,"io_deq_valid", false,-1);
    tracep->declBit(c+172,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+172,"ram_real_last", false,-1);
    tracep->declBit(c+171,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+173,"do_enq", false,-1);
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
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+174,"io_enq_ready", false,-1);
    tracep->declBit(c+981,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1089,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+178,"io_enq_ready", false,-1);
    tracep->declBit(c+982,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1090,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+182,"io_enq_ready", false,-1);
    tracep->declBit(c+983,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1091,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+186,"io_enq_ready", false,-1);
    tracep->declBit(c+984,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1092,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+190,"io_enq_ready", false,-1);
    tracep->declBit(c+985,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1093,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+194,"io_enq_ready", false,-1);
    tracep->declBit(c+986,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1094,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+198,"io_enq_ready", false,-1);
    tracep->declBit(c+987,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1095,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+202,"io_enq_ready", false,-1);
    tracep->declBit(c+988,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1096,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+206,"io_enq_ready", false,-1);
    tracep->declBit(c+989,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1097,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+210,"io_enq_ready", false,-1);
    tracep->declBit(c+990,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1098,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+214,"io_enq_ready", false,-1);
    tracep->declBit(c+991,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1099,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+218,"io_enq_ready", false,-1);
    tracep->declBit(c+992,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1100,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+222,"io_enq_ready", false,-1);
    tracep->declBit(c+993,"io_enq_valid", false,-1);
    tracep->declBit(c+919,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1101,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+226,"io_enq_ready", false,-1);
    tracep->declBit(c+994,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1102,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+230,"io_enq_ready", false,-1);
    tracep->declBit(c+995,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1103,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+234,"io_enq_ready", false,-1);
    tracep->declBit(c+996,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1104,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+238,"io_enq_ready", false,-1);
    tracep->declBit(c+997,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1105,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+242,"io_enq_ready", false,-1);
    tracep->declBit(c+998,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1106,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+246,"io_enq_ready", false,-1);
    tracep->declBit(c+999,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1107,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+250,"io_enq_ready", false,-1);
    tracep->declBit(c+1000,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1108,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+254,"io_enq_ready", false,-1);
    tracep->declBit(c+1001,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1109,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+258,"io_enq_ready", false,-1);
    tracep->declBit(c+1002,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1110,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+262,"io_enq_ready", false,-1);
    tracep->declBit(c+1003,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1111,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+266,"io_enq_ready", false,-1);
    tracep->declBit(c+1004,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1112,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+270,"io_enq_ready", false,-1);
    tracep->declBit(c+1005,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1113,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+274,"io_enq_ready", false,-1);
    tracep->declBit(c+1006,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1114,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+278,"io_enq_ready", false,-1);
    tracep->declBit(c+1007,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1115,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+282,"io_enq_ready", false,-1);
    tracep->declBit(c+1008,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1116,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+286,"io_enq_ready", false,-1);
    tracep->declBit(c+1009,"io_enq_valid", false,-1);
    tracep->declBit(c+917,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1117,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+10,"io_enq_ready", false,-1);
    tracep->declBit(c+852,"io_enq_valid", false,-1);
    tracep->declBus(c+853,"io_enq_bits_id", false,-1, 3,0);
    tracep->declBus(c+854,"io_enq_bits_addr", false,-1, 31,0);
    tracep->declBus(c+855,"io_enq_bits_len", false,-1, 7,0);
    tracep->declBus(c+856,"io_enq_bits_size", false,-1, 2,0);
    tracep->declBus(c+857,"io_enq_bits_burst", false,-1, 1,0);
    tracep->declBit(c+1118,"io_deq_ready", false,-1);
    tracep->declBit(c+918,"io_deq_valid", false,-1);
    tracep->declBus(c+868,"io_deq_bits_id", false,-1, 3,0);
    tracep->declBus(c+943,"io_deq_bits_addr", false,-1, 31,0);
    tracep->declBus(c+944,"io_deq_bits_len", false,-1, 7,0);
    tracep->declBus(c+870,"io_deq_bits_size", false,-1, 2,0);
    tracep->declBus(c+388,"io_deq_bits_burst", false,-1, 1,0);
    tracep->declQuad(c+290,"ram", false,-1, 48,0);
    tracep->declBit(c+292,"full", false,-1);
    tracep->declBit(c+918,"io_deq_valid_0", false,-1);
    tracep->declBit(c+1119,"do_enq", false,-1);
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
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+8,"io_enq_ready", false,-1);
    tracep->declBit(c+841,"io_enq_valid", false,-1);
    tracep->declBus(c+842,"io_enq_bits_id", false,-1, 3,0);
    tracep->declBus(c+843,"io_enq_bits_addr", false,-1, 31,0);
    tracep->declBus(c+844,"io_enq_bits_len", false,-1, 7,0);
    tracep->declBus(c+845,"io_enq_bits_size", false,-1, 2,0);
    tracep->declBus(c+846,"io_enq_bits_burst", false,-1, 1,0);
    tracep->declBit(c+1120,"io_deq_ready", false,-1);
    tracep->declBit(c+945,"io_deq_valid", false,-1);
    tracep->declBus(c+860,"io_deq_bits_id", false,-1, 3,0);
    tracep->declBus(c+946,"io_deq_bits_addr", false,-1, 31,0);
    tracep->declBus(c+947,"io_deq_bits_len", false,-1, 7,0);
    tracep->declBus(c+862,"io_deq_bits_size", false,-1, 2,0);
    tracep->declBus(c+389,"io_deq_bits_burst", false,-1, 1,0);
    tracep->declQuad(c+293,"ram", false,-1, 48,0);
    tracep->declBit(c+295,"full", false,-1);
    tracep->declBit(c+945,"io_deq_valid_0", false,-1);
    tracep->declBit(c+1121,"do_enq", false,-1);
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
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"reset", false,-1);
    tracep->declBit(c+9,"io_enq_ready", false,-1);
    tracep->declBit(c+847,"io_enq_valid", false,-1);
    tracep->declBus(c+848,"io_enq_bits_data", false,-1, 31,0);
    tracep->declBus(c+849,"io_enq_bits_strb", false,-1, 3,0);
    tracep->declBit(c+850,"io_enq_bits_last", false,-1);
    tracep->declBit(c+1122,"io_deq_ready", false,-1);
    tracep->declBit(c+948,"io_deq_valid", false,-1);
    tracep->declBus(c+864,"io_deq_bits_data", false,-1, 31,0);
    tracep->declBus(c+865,"io_deq_bits_strb", false,-1, 3,0);
    tracep->declBit(c+390,"io_deq_bits_last", false,-1);
    tracep->declQuad(c+296,"ram", false,-1, 36,0);
    tracep->declBit(c+298,"full", false,-1);
    tracep->declBit(c+948,"io_deq_valid_0", false,-1);
    tracep->declBit(c+1123,"do_enq", false,-1);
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
    tracep->declBit(c+1136,"clock", false,-1);
    tracep->declBit(c+1137,"io_d", false,-1);
    tracep->declBit(c+107,"io_q", false,-1);
    tracep->declBit(c+107,"sync_0", false,-1);
    tracep->declBit(c+299,"sync_1", false,-1);
    tracep->declBit(c+300,"sync_2", false,-1);
    tracep->declBit(c+301,"sync_3", false,-1);
    tracep->declBit(c+302,"sync_4", false,-1);
    tracep->declBit(c+303,"sync_5", false,-1);
    tracep->declBit(c+304,"sync_6", false,-1);
    tracep->declBit(c+305,"sync_7", false,-1);
    tracep->declBit(c+306,"sync_8", false,-1);
    tracep->declBit(c+307,"sync_9", false,-1);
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
    tracep->declBus(c+949,"raddr", false,-1, 31,0);
    tracep->declBit(c+950,"ren", false,-1);
    tracep->declBus(c+951,"rdata", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1217,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1216,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1216,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1175,"rst", false,-1);
    tracep->declBus(c+108,"addr", false,-1, 31,0);
    tracep->declBus(c+653,"out_rdata", false,-1, 31,0);
    tracep->declBit(c+120,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+121,"ifu_to_idu_valid", false,-1);
    tracep->declBus(c+136,"io_master_awaddr", false,-1, 31,0);
    tracep->declBus(c+137,"io_master_awid", false,-1, 3,0);
    tracep->declBus(c+138,"io_master_awlen", false,-1, 7,0);
    tracep->declBus(c+139,"io_master_awsize", false,-1, 2,0);
    tracep->declBus(c+140,"io_master_awburst", false,-1, 1,0);
    tracep->declBit(c+663,"io_master_awvalid", false,-1);
    tracep->declBit(c+929,"io_master_awready", false,-1);
    tracep->declBus(c+142,"io_master_wdata", false,-1, 31,0);
    tracep->declBus(c+143,"io_master_wstrb", false,-1, 3,0);
    tracep->declBit(c+144,"io_master_wlast", false,-1);
    tracep->declBit(c+141,"io_master_wvalid", false,-1);
    tracep->declBit(c+930,"io_master_wready", false,-1);
    tracep->declBit(c+1072,"io_master_bvalid", false,-1);
    tracep->declBus(c+1073,"io_master_bresp", false,-1, 1,0);
    tracep->declBus(c+1074,"io_master_bid", false,-1, 3,0);
    tracep->declBit(c+145,"io_master_bready", false,-1);
    tracep->declBus(c+146,"io_master_araddr", false,-1, 31,0);
    tracep->declBus(c+147,"io_master_arid", false,-1, 3,0);
    tracep->declBus(c+148,"io_master_arlen", false,-1, 7,0);
    tracep->declBus(c+149,"io_master_arsize", false,-1, 2,0);
    tracep->declBus(c+150,"io_master_arburst", false,-1, 1,0);
    tracep->declBit(c+664,"io_master_arvalid", false,-1);
    tracep->declBit(c+931,"io_master_arready", false,-1);
    tracep->declBit(c+1075,"io_master_rvalid", false,-1);
    tracep->declBus(c+1077,"io_master_rdata", false,-1, 31,0);
    tracep->declBus(c+1076,"io_master_rresp", false,-1, 1,0);
    tracep->declBit(c+1078,"io_master_rlast", false,-1);
    tracep->declBus(c+1079,"io_master_rid", false,-1, 3,0);
    tracep->declBit(c+151,"io_master_rready", false,-1);
    tracep->declBus(c+666,"current_state", false,-1, 2,0);
    tracep->declBus(c+1183,"next_state", false,-1, 2,0);
    tracep->declBus(c+308,"burst_counter", false,-1, 7,0);
    tracep->declBus(c+309,"addr_reg", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1217,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1216,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1216,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1175,"rst", false,-1);
    tracep->declBus(c+639,"MemRW", false,-1, 1,0);
    tracep->declBus(c+641,"mask", false,-1, 31,0);
    tracep->declBus(c+642,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+645,"addr", false,-1, 31,0);
    tracep->declBus(c+635,"data", false,-1, 31,0);
    tracep->declBus(c+643,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+665,"out_rdata", false,-1, 31,0);
    tracep->declBit(c+655,"exu_to_lsu_valid", false,-1);
    tracep->declBit(c+1178,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+654,"wb_to_lsu_ready", false,-1);
    tracep->declBit(c+1177,"lsu_to_wb_valid", false,-1);
    tracep->declBus(c+126,"io_master_awaddr", false,-1, 31,0);
    tracep->declBit(c+656,"io_master_awvalid", false,-1);
    tracep->declBit(c+926,"io_master_awready", false,-1);
    tracep->declBus(c+127,"io_master_awid", false,-1, 3,0);
    tracep->declBus(c+128,"io_master_awlen", false,-1, 7,0);
    tracep->declBus(c+129,"io_master_awsize", false,-1, 2,0);
    tracep->declBus(c+130,"io_master_awburst", false,-1, 1,0);
    tracep->declBit(c+657,"io_master_wvalid", false,-1);
    tracep->declBit(c+927,"io_master_wready", false,-1);
    tracep->declBus(c+658,"io_master_wdata", false,-1, 31,0);
    tracep->declBus(c+659,"io_master_wstrb", false,-1, 3,0);
    tracep->declBit(c+660,"io_master_wlast", false,-1);
    tracep->declBit(c+1179,"io_master_bready", false,-1);
    tracep->declBit(c+1064,"io_master_bvalid", false,-1);
    tracep->declBus(c+1065,"io_master_bresp", false,-1, 1,0);
    tracep->declBus(c+1066,"io_master_bid", false,-1, 3,0);
    tracep->declBus(c+131,"io_master_araddr", false,-1, 31,0);
    tracep->declBit(c+661,"io_master_arvalid", false,-1);
    tracep->declBit(c+928,"io_master_arready", false,-1);
    tracep->declBus(c+132,"io_master_arid", false,-1, 3,0);
    tracep->declBus(c+133,"io_master_arlen", false,-1, 7,0);
    tracep->declBus(c+134,"io_master_arsize", false,-1, 2,0);
    tracep->declBus(c+135,"io_master_arburst", false,-1, 1,0);
    tracep->declBit(c+662,"io_master_rready", false,-1);
    tracep->declBit(c+1067,"io_master_rvalid", false,-1);
    tracep->declBus(c+1068,"io_master_rresp", false,-1, 1,0);
    tracep->declBus(c+1069,"io_master_rdata", false,-1, 31,0);
    tracep->declBit(c+1070,"io_master_rlast", false,-1);
    tracep->declBus(c+1071,"io_master_rid", false,-1, 3,0);
    tracep->declBus(c+310,"awid", false,-1, 3,0);
    tracep->declBus(c+667,"arid", false,-1, 3,0);
    tracep->declBus(c+668,"ar_state", false,-1, 1,0);
    tracep->declBus(c+669,"r_state", false,-1, 2,0);
    tracep->declBus(c+670,"aw_state", false,-1, 2,0);
    tracep->declBit(c+671,"need_write_data", false,-1);
    tracep->declBus(c+672,"w_state", false,-1, 2,0);
    tracep->declBus(c+311,"b_state", false,-1, 2,0);
    tracep->declBus(c+312,"skip_state", false,-1, 2,0);
    tracep->declBus(c+673,"load_mask", false,-1, 31,0);
    tracep->declBit(c+674,"addr_1_0_00", false,-1);
    tracep->declBit(c+675,"addr_1_0_01", false,-1);
    tracep->declBit(c+676,"addr_1_0_10", false,-1);
    tracep->declBus(c+677,"load_mask_true", false,-1, 31,0);
    tracep->declBus(c+678,"data_shift", false,-1, 4,0);
    tracep->declBus(c+1124,"read_loaded", false,-1, 31,0);
    tracep->declBus(c+679,"write_data_out", false,-1, 31,0);
    tracep->declBus(c+680,"mask_true", false,-1, 31,0);
    tracep->declBus(c+681,"out_wstrb", false,-1, 3,0);
    tracep->declBus(c+682,"arsize", false,-1, 2,0);
    tracep->declBus(c+683,"awsize", false,-1, 2,0);
    tracep->declBit(c+684,"sram_wen", false,-1);
    tracep->declBit(c+685,"sram_ren", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1217,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1216,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1216,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1175,"rst", false,-1);
    tracep->declBus(c+634,"rdata1", false,-1, 31,0);
    tracep->declBus(c+635,"rdata2", false,-1, 31,0);
    tracep->declBus(c+108,"pc", false,-1, 31,0);
    tracep->declArray(c+111,"csr_rdata", false,-1, 127,0);
    tracep->declQuad(c+637,"ctrl", false,-1, 48,0);
    tracep->declBus(c+644,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+645,"alu_result", false,-1, 31,0);
    tracep->declBus(c+115,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+116,"mtvec_rdata", false,-1, 31,0);
    tracep->declBit(c+122,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+123,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+1178,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+655,"exu_to_lsu_valid", false,-1);
    tracep->declBus(c+1236,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1237,"WAITING", false,-1, 0,0);
    tracep->declBit(c+686,"current_state", false,-1);
    tracep->declBit(c+687,"next_state", false,-1);
    tracep->declBus(c+688,"imm", false,-1, 31,0);
    tracep->declBus(c+689,"CMPSel", false,-1, 2,0);
    tracep->declBus(c+690,"Asel", false,-1, 1,0);
    tracep->declBus(c+691,"Bsel", false,-1, 2,0);
    tracep->declBus(c+692,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+693,"PCSel", false,-1, 1,0);
    tracep->declBit(c+694,"ebreak", false,-1);
    tracep->declBit(c+695,"inst_b", false,-1);
    tracep->declBus(c+1238,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+313,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+314,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+696,"alu_input1", false,-1, 31,0);
    tracep->declBus(c+697,"alu_input2", false,-1, 31,0);
    tracep->declBit(c+698,"cmp_result", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__modcsr__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__modcsr__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1216,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1175,"rst", false,-1);
    tracep->declQuad(c+117,"csr_need_data", false,-1, 63,0);
    tracep->declBit(c+646,"mstatus_wen", false,-1);
    tracep->declBit(c+647,"mcause_wen", false,-1);
    tracep->declBit(c+648,"mepc_wen", false,-1);
    tracep->declBit(c+649,"mtvec_wen", false,-1);
    tracep->declBus(c+650,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+651,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+652,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+650,"mtvec_data_sel", false,-1, 1,0);
    tracep->declArray(c+111,"csr_rdata", false,-1, 127,0);
    tracep->declBit(c+123,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+122,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+124,"idu_to_csr_vaild", false,-1);
    tracep->declBit(c+125,"csr_to_idu_ready", false,-1);
    tracep->declBus(c+315,"mstatus", false,-1, 31,0);
    tracep->declBus(c+316,"mcause", false,-1, 31,0);
    tracep->declBus(c+317,"mepc", false,-1, 31,0);
    tracep->declBus(c+318,"mtvec", false,-1, 31,0);
    tracep->declBus(c+1236,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1237,"WAITING", false,-1, 0,0);
    tracep->declBit(c+319,"current_state", false,-1);
    tracep->declBit(c+320,"next_state", false,-1);
    tracep->declBus(c+321,"regdata1", false,-1, 31,0);
    tracep->declBus(c+322,"pc", false,-1, 31,0);
    tracep->declBus(c+315,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+316,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+317,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+318,"mtvec_rdata", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__mpc__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__mpc__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1216,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1175,"rst", false,-1);
    tracep->declBus(c+644,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+645,"alu_result", false,-1, 31,0);
    tracep->declBus(c+115,"mepc", false,-1, 31,0);
    tracep->declBus(c+116,"mtvec", false,-1, 31,0);
    tracep->declBit(c+119,"pc_need_update", false,-1);
    tracep->declBus(c+108,"new_pc", false,-1, 31,0);
    tracep->declBit(c+323,"is_pcupdate_time", false,-1);
    tracep->declBus(c+108,"curr_pc", false,-1, 31,0);
    tracep->declBus(c+324,"update_reg", false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__wb_module__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__wb_module__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1216,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1217,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1175,"rst", false,-1);
    tracep->declBus(c+640,"WBSel", false,-1, 1,0);
    tracep->declBus(c+645,"alu_result", false,-1, 31,0);
    tracep->declBus(c+108,"pc", false,-1, 31,0);
    tracep->declBus(c+665,"memrdata", false,-1, 31,0);
    tracep->declBus(c+631,"rd_input", false,-1, 4,0);
    tracep->declBus(c+109,"rd_output", false,-1, 4,0);
    tracep->declBus(c+110,"wb_data", false,-1, 31,0);
    tracep->declBit(c+119,"pc_need_update", false,-1);
    tracep->declBit(c+1177,"lsu_to_wb_vaild", false,-1);
    tracep->declBit(c+654,"wb_to_lsu_ready", false,-1);
    tracep->declBus(c+110,"wb_data_reg", false,-1, 31,0);
    tracep->declBus(c+109,"rd_output_reg", false,-1, 4,0);
    tracep->declBus(c+1236,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1237,"WAITING", false,-1, 0,0);
    tracep->declBit(c+699,"current_state", false,-1);
    tracep->declBit(c+1184,"next_state", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1216,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1239,"ID_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1175,"rst", false,-1);
    tracep->declBus(c+136,"m0_awaddr", false,-1, 31,0);
    tracep->declBit(c+663,"m0_awvalid", false,-1);
    tracep->declBit(c+929,"m0_awready", false,-1);
    tracep->declBus(c+137,"m0_awid", false,-1, 3,0);
    tracep->declBus(c+138,"m0_awlen", false,-1, 7,0);
    tracep->declBus(c+139,"m0_awsize", false,-1, 2,0);
    tracep->declBus(c+140,"m0_awburst", false,-1, 1,0);
    tracep->declBit(c+141,"m0_wvalid", false,-1);
    tracep->declBit(c+930,"m0_wready", false,-1);
    tracep->declBus(c+142,"m0_wdata", false,-1, 31,0);
    tracep->declBus(c+143,"m0_wstrb", false,-1, 3,0);
    tracep->declBit(c+144,"m0_wlast", false,-1);
    tracep->declBit(c+1072,"m0_bvalid", false,-1);
    tracep->declBit(c+145,"m0_bready", false,-1);
    tracep->declBus(c+1073,"m0_bresp", false,-1, 1,0);
    tracep->declBus(c+1074,"m0_bid", false,-1, 3,0);
    tracep->declBus(c+146,"m0_araddr", false,-1, 31,0);
    tracep->declBit(c+664,"m0_arvalid", false,-1);
    tracep->declBit(c+931,"m0_arready", false,-1);
    tracep->declBus(c+147,"m0_arid", false,-1, 3,0);
    tracep->declBus(c+148,"m0_arlen", false,-1, 7,0);
    tracep->declBus(c+149,"m0_arsize", false,-1, 2,0);
    tracep->declBus(c+150,"m0_arburst", false,-1, 1,0);
    tracep->declBit(c+1075,"m0_rvalid", false,-1);
    tracep->declBit(c+151,"m0_rready", false,-1);
    tracep->declBus(c+1077,"m0_rdata", false,-1, 31,0);
    tracep->declBus(c+1076,"m0_rresp", false,-1, 1,0);
    tracep->declBus(c+1079,"m0_rid", false,-1, 3,0);
    tracep->declBit(c+1078,"m0_rlast", false,-1);
    tracep->declBus(c+126,"m1_awaddr", false,-1, 31,0);
    tracep->declBit(c+656,"m1_awvalid", false,-1);
    tracep->declBit(c+926,"m1_awready", false,-1);
    tracep->declBus(c+127,"m1_awid", false,-1, 3,0);
    tracep->declBus(c+128,"m1_awlen", false,-1, 7,0);
    tracep->declBus(c+129,"m1_awsize", false,-1, 2,0);
    tracep->declBus(c+130,"m1_awburst", false,-1, 1,0);
    tracep->declBit(c+657,"m1_wvalid", false,-1);
    tracep->declBit(c+927,"m1_wready", false,-1);
    tracep->declBus(c+658,"m1_wdata", false,-1, 31,0);
    tracep->declBus(c+659,"m1_wstrb", false,-1, 3,0);
    tracep->declBit(c+660,"m1_wlast", false,-1);
    tracep->declBit(c+1064,"m1_bvalid", false,-1);
    tracep->declBit(c+1179,"m1_bready", false,-1);
    tracep->declBus(c+1065,"m1_bresp", false,-1, 1,0);
    tracep->declBus(c+1066,"m1_bid", false,-1, 3,0);
    tracep->declBus(c+131,"m1_araddr", false,-1, 31,0);
    tracep->declBit(c+661,"m1_arvalid", false,-1);
    tracep->declBit(c+928,"m1_arready", false,-1);
    tracep->declBus(c+132,"m1_arid", false,-1, 3,0);
    tracep->declBus(c+133,"m1_arlen", false,-1, 7,0);
    tracep->declBus(c+134,"m1_arsize", false,-1, 2,0);
    tracep->declBus(c+135,"m1_arburst", false,-1, 1,0);
    tracep->declBit(c+1067,"m1_rvalid", false,-1);
    tracep->declBit(c+662,"m1_rready", false,-1);
    tracep->declBus(c+1069,"m1_rdata", false,-1, 31,0);
    tracep->declBus(c+1068,"m1_rresp", false,-1, 1,0);
    tracep->declBus(c+1071,"m1_rid", false,-1, 3,0);
    tracep->declBit(c+1070,"m1_rlast", false,-1);
    tracep->declBus(c+843,"s_awaddr", false,-1, 31,0);
    tracep->declBit(c+841,"s_awvalid", false,-1);
    tracep->declBit(c+8,"s_awready", false,-1);
    tracep->declBus(c+842,"s_awid", false,-1, 3,0);
    tracep->declBus(c+844,"s_awlen", false,-1, 7,0);
    tracep->declBus(c+845,"s_awsize", false,-1, 2,0);
    tracep->declBus(c+846,"s_awburst", false,-1, 1,0);
    tracep->declBit(c+847,"s_wvalid", false,-1);
    tracep->declBit(c+9,"s_wready", false,-1);
    tracep->declBus(c+848,"s_wdata", false,-1, 31,0);
    tracep->declBus(c+849,"s_wstrb", false,-1, 3,0);
    tracep->declBit(c+850,"s_wlast", false,-1);
    tracep->declBit(c+1022,"s_bvalid", false,-1);
    tracep->declBit(c+851,"s_bready", false,-1);
    tracep->declBus(c+1024,"s_bresp", false,-1, 1,0);
    tracep->declBus(c+1023,"s_bid", false,-1, 3,0);
    tracep->declBus(c+854,"s_araddr", false,-1, 31,0);
    tracep->declBit(c+852,"s_arvalid", false,-1);
    tracep->declBit(c+10,"s_arready", false,-1);
    tracep->declBus(c+853,"s_arid", false,-1, 3,0);
    tracep->declBus(c+855,"s_arlen", false,-1, 7,0);
    tracep->declBus(c+856,"s_arsize", false,-1, 2,0);
    tracep->declBus(c+857,"s_arburst", false,-1, 1,0);
    tracep->declBit(c+1025,"s_rvalid", false,-1);
    tracep->declBit(c+858,"s_rready", false,-1);
    tracep->declBus(c+1027,"s_rdata", false,-1, 31,0);
    tracep->declBus(c+1028,"s_rresp", false,-1, 1,0);
    tracep->declBus(c+1026,"s_rid", false,-1, 3,0);
    tracep->declBit(c+1029,"s_rlast", false,-1);
    tracep->declBus(c+1185,"aw_state", false,-1, 1,0);
    tracep->declBus(c+1186,"ar_state", false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__idu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1217,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1218,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1216,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1216,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1175,"rst", false,-1);
    tracep->declBus(c+653,"inst", false,-1, 31,0);
    tracep->declBus(c+108,"pc", false,-1, 31,0);
    tracep->declBus(c+634,"rdata1", false,-1, 31,0);
    tracep->declQuad(c+117,"csr_need_data", false,-1, 63,0);
    tracep->declBus(c+631,"rd", false,-1, 4,0);
    tracep->declBus(c+632,"rs1", false,-1, 4,0);
    tracep->declBus(c+633,"rs2", false,-1, 4,0);
    tracep->declQuad(c+637,"exu_ctrl", false,-1, 48,0);
    tracep->declBus(c+639,"MemRW", false,-1, 1,0);
    tracep->declBus(c+640,"WBSel", false,-1, 1,0);
    tracep->declBus(c+642,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+641,"MemMask", false,-1, 31,0);
    tracep->declBus(c+643,"load_signextern", false,-1, 1,0);
    tracep->declBit(c+646,"mstatus_wen", false,-1);
    tracep->declBit(c+647,"mcause_wen", false,-1);
    tracep->declBit(c+648,"mepc_wen", false,-1);
    tracep->declBit(c+649,"mtvec_wen", false,-1);
    tracep->declBus(c+650,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+651,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+652,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+650,"mtvec_data_sel", false,-1, 1,0);
    tracep->declBit(c+636,"regwen", false,-1);
    tracep->declBit(c+121,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+120,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+125,"csr_to_idu_ready", false,-1);
    tracep->declBit(c+124,"idu_to_csr_vaild", false,-1);
    tracep->declBus(c+1236,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1237,"WAITING", false,-1, 0,0);
    tracep->declBit(c+325,"current_state", false,-1);
    tracep->declBit(c+326,"next_state", false,-1);
    tracep->declBus(c+653,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+700,"imm", false,-1, 31,0);
    tracep->declBus(c+701,"Asel", false,-1, 1,0);
    tracep->declBus(c+702,"Bsel", false,-1, 2,0);
    tracep->declBus(c+703,"PCSel", false,-1, 1,0);
    tracep->declBus(c+704,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+705,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+706,"ebreak", false,-1);
    tracep->declBit(c+707,"inst_b", false,-1);
    tracep->declBus(c+708,"opcode", false,-1, 6,0);
    tracep->declBus(c+709,"funct3", false,-1, 2,0);
    tracep->declBus(c+710,"raw_rd", false,-1, 4,0);
    tracep->declBus(c+711,"func7", false,-1, 6,0);
    tracep->declBit(c+712,"opcode_1_0_00", false,-1);
    tracep->declBit(c+713,"opcode_1_0_01", false,-1);
    tracep->declBit(c+714,"opcode_1_0_10", false,-1);
    tracep->declBit(c+715,"opcode_1_0_11", false,-1);
    tracep->declBit(c+716,"opcode_4_2_000", false,-1);
    tracep->declBit(c+717,"opcode_4_2_001", false,-1);
    tracep->declBit(c+718,"opcode_4_2_010", false,-1);
    tracep->declBit(c+719,"opcode_4_2_011", false,-1);
    tracep->declBit(c+720,"opcode_4_2_100", false,-1);
    tracep->declBit(c+721,"opcode_4_2_101", false,-1);
    tracep->declBit(c+722,"opcode_4_2_110", false,-1);
    tracep->declBit(c+723,"opcode_4_2_111", false,-1);
    tracep->declBit(c+724,"opcode_6_5_00", false,-1);
    tracep->declBit(c+725,"opcode_6_5_01", false,-1);
    tracep->declBit(c+726,"opcode_6_5_10", false,-1);
    tracep->declBit(c+727,"opcode_6_5_11", false,-1);
    tracep->declBit(c+728,"func3_000", false,-1);
    tracep->declBit(c+729,"func3_001", false,-1);
    tracep->declBit(c+730,"func3_010", false,-1);
    tracep->declBit(c+731,"func3_011", false,-1);
    tracep->declBit(c+732,"func3_100", false,-1);
    tracep->declBit(c+733,"func3_101", false,-1);
    tracep->declBit(c+734,"func3_110", false,-1);
    tracep->declBit(c+735,"func3_111", false,-1);
    tracep->declBit(c+736,"func7_0000000", false,-1);
    tracep->declBit(c+737,"func7_0100000", false,-1);
    tracep->declBit(c+738,"func7_0000001", false,-1);
    tracep->declBit(c+739,"func7_0000101", false,-1);
    tracep->declBit(c+740,"func7_0001001", false,-1);
    tracep->declBit(c+741,"func7_0001101", false,-1);
    tracep->declBit(c+742,"func7_0010101", false,-1);
    tracep->declBit(c+743,"func7_0100001", false,-1);
    tracep->declBit(c+744,"func7_0010001", false,-1);
    tracep->declBit(c+745,"func7_0101101", false,-1);
    tracep->declBit(c+746,"func7_1111111", false,-1);
    tracep->declBit(c+747,"func7_0000100", false,-1);
    tracep->declBit(c+748,"func7_0001000", false,-1);
    tracep->declBit(c+749,"func7_0001100", false,-1);
    tracep->declBit(c+750,"func7_0101100", false,-1);
    tracep->declBit(c+751,"func7_0010000", false,-1);
    tracep->declBit(c+752,"func7_0010100", false,-1);
    tracep->declBit(c+753,"func7_1100000", false,-1);
    tracep->declBit(c+754,"func7_1110000", false,-1);
    tracep->declBit(c+755,"func7_1010000", false,-1);
    tracep->declBit(c+756,"func7_1101000", false,-1);
    tracep->declBit(c+757,"func7_1111000", false,-1);
    tracep->declBit(c+758,"func7_1010001", false,-1);
    tracep->declBit(c+759,"func7_1110001", false,-1);
    tracep->declBit(c+760,"func7_1100001", false,-1);
    tracep->declBit(c+761,"func7_1101001", false,-1);
    tracep->declBit(c+762,"func7_1110011", false,-1);
    tracep->declBit(c+763,"inst_type_r", false,-1);
    tracep->declBit(c+764,"inst_type_i", false,-1);
    tracep->declBit(c+765,"inst_type_s", false,-1);
    tracep->declBit(c+707,"inst_type_b", false,-1);
    tracep->declBit(c+766,"inst_type_u", false,-1);
    tracep->declBit(c+767,"inst_type_j", false,-1);
    tracep->declBit(c+768,"load", false,-1);
    tracep->declBit(c+769,"store", false,-1);
    tracep->declBit(c+770,"jalr", false,-1);
    tracep->declBit(c+771,"jal", false,-1);
    tracep->declBit(c+772,"op_imm", false,-1);
    tracep->declBit(c+773,"op", false,-1);
    tracep->declBit(c+774,"system", false,-1);
    tracep->declBit(c+775,"auipc", false,-1);
    tracep->declBit(c+776,"lui", false,-1);
    tracep->declBit(c+777,"addi", false,-1);
    tracep->declBit(c+778,"slti", false,-1);
    tracep->declBit(c+779,"sltiu", false,-1);
    tracep->declBit(c+780,"xori", false,-1);
    tracep->declBit(c+781,"ori", false,-1);
    tracep->declBit(c+782,"andi", false,-1);
    tracep->declBit(c+783,"slli", false,-1);
    tracep->declBit(c+784,"srli", false,-1);
    tracep->declBit(c+785,"srai", false,-1);
    tracep->declBit(c+786,"add", false,-1);
    tracep->declBit(c+787,"sub", false,-1);
    tracep->declBit(c+788,"sll", false,-1);
    tracep->declBit(c+789,"slt", false,-1);
    tracep->declBit(c+790,"sltu", false,-1);
    tracep->declBit(c+791,"xorr", false,-1);
    tracep->declBit(c+792,"srl", false,-1);
    tracep->declBit(c+793,"sra", false,-1);
    tracep->declBit(c+794,"orr", false,-1);
    tracep->declBit(c+795,"andd", false,-1);
    tracep->declBit(c+796,"mul", false,-1);
    tracep->declBit(c+797,"mulh", false,-1);
    tracep->declBit(c+798,"mulhu", false,-1);
    tracep->declBit(c+799,"div", false,-1);
    tracep->declBit(c+800,"divu", false,-1);
    tracep->declBit(c+801,"beq", false,-1);
    tracep->declBit(c+802,"bne", false,-1);
    tracep->declBit(c+803,"blt", false,-1);
    tracep->declBit(c+804,"bge", false,-1);
    tracep->declBit(c+805,"bltu", false,-1);
    tracep->declBit(c+806,"bgeu", false,-1);
    tracep->declBit(c+774,"csr", false,-1);
    tracep->declBit(c+807,"csrw", false,-1);
    tracep->declBit(c+808,"ecall", false,-1);
    tracep->declBit(c+809,"mret", false,-1);
    tracep->declBit(c+810,"mstatus", false,-1);
    tracep->declBit(c+811,"mcause", false,-1);
    tracep->declBit(c+812,"mepc", false,-1);
    tracep->declBit(c+813,"mtvec", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__register__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__register__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1217,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1216,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBus(c+110,"wdata", false,-1, 31,0);
    tracep->declBus(c+109,"waddr", false,-1, 4,0);
    tracep->declBit(c+636,"wen", false,-1);
    tracep->declBus(c+632,"raddr1", false,-1, 4,0);
    tracep->declBus(c+634,"rdata1", false,-1, 31,0);
    tracep->declBus(c+633,"raddr2", false,-1, 4,0);
    tracep->declBus(c+635,"rdata2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+327+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBus(c+359,"i", false,-1, 31,0);
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1137,"wb_rst_i", false,-1);
    tracep->declBus(c+933,"wb_addr_i", false,-1, 2,0);
    tracep->declBus(c+952,"wb_dat_i", false,-1, 7,0);
    tracep->declBus(c+1080,"wb_dat_o", false,-1, 7,0);
    tracep->declBit(c+1180,"wb_we_i", false,-1);
    tracep->declBit(c+1181,"wb_re_i", false,-1);
    tracep->declBit(c+391,"stx_pad_o", false,-1);
    tracep->declBit(c+1156,"srx_pad_i", false,-1);
    tracep->declBus(c+1240,"modem_inputs", false,-1, 3,0);
    tracep->declBit(c+411,"rts_pad_o", false,-1);
    tracep->declBit(c+409,"dtr_pad_o", false,-1);
    tracep->declBit(c+410,"int_o", false,-1);
    tracep->declBit(c+416,"enable", false,-1);
    tracep->declBit(c+417,"srx_pad", false,-1);
    tracep->declBus(c+418,"ier", false,-1, 3,0);
    tracep->declBus(c+419,"iir", false,-1, 3,0);
    tracep->declBus(c+420,"fcr", false,-1, 1,0);
    tracep->declBus(c+421,"mcr", false,-1, 4,0);
    tracep->declBus(c+422,"lcr", false,-1, 7,0);
    tracep->declBus(c+423,"msr", false,-1, 7,0);
    tracep->declBus(c+424,"dl", false,-1, 15,0);
    tracep->declBus(c+425,"scratch", false,-1, 7,0);
    tracep->declBit(c+426,"start_dlc", false,-1);
    tracep->declBit(c+427,"lsr_mask_d", false,-1);
    tracep->declBit(c+428,"msi_reset", false,-1);
    tracep->declBus(c+429,"dlc", false,-1, 15,0);
    tracep->declBus(c+430,"trigger_level", false,-1, 3,0);
    tracep->declBit(c+431,"rx_reset", false,-1);
    tracep->declBit(c+432,"tx_reset", false,-1);
    tracep->declBit(c+433,"dlab", false,-1);
    tracep->declBit(c+1241,"cts_pad_i", false,-1);
    tracep->declBit(c+1206,"dsr_pad_i", false,-1);
    tracep->declBit(c+1206,"ri_pad_i", false,-1);
    tracep->declBit(c+1206,"dcd_pad_i", false,-1);
    tracep->declBit(c+434,"loopback", false,-1);
    tracep->declBit(c+1206,"cts", false,-1);
    tracep->declBit(c+1241,"dsr", false,-1);
    tracep->declBit(c+1241,"ri", false,-1);
    tracep->declBit(c+1241,"dcd", false,-1);
    tracep->declBit(c+435,"cts_c", false,-1);
    tracep->declBit(c+436,"dsr_c", false,-1);
    tracep->declBit(c+437,"ri_c", false,-1);
    tracep->declBit(c+438,"dcd_c", false,-1);
    tracep->declBus(c+439,"lsr", false,-1, 7,0);
    tracep->declBit(c+440,"lsr0", false,-1);
    tracep->declBit(c+441,"lsr1", false,-1);
    tracep->declBit(c+627,"lsr2", false,-1);
    tracep->declBit(c+628,"lsr3", false,-1);
    tracep->declBit(c+629,"lsr4", false,-1);
    tracep->declBit(c+442,"lsr5", false,-1);
    tracep->declBit(c+443,"lsr6", false,-1);
    tracep->declBit(c+444,"lsr7", false,-1);
    tracep->declBit(c+445,"lsr0r", false,-1);
    tracep->declBit(c+446,"lsr1r", false,-1);
    tracep->declBit(c+447,"lsr2r", false,-1);
    tracep->declBit(c+448,"lsr3r", false,-1);
    tracep->declBit(c+449,"lsr4r", false,-1);
    tracep->declBit(c+450,"lsr5r", false,-1);
    tracep->declBit(c+451,"lsr6r", false,-1);
    tracep->declBit(c+452,"lsr7r", false,-1);
    tracep->declBit(c+1,"lsr_mask", false,-1);
    tracep->declBit(c+453,"rls_int", false,-1);
    tracep->declBit(c+454,"rda_int", false,-1);
    tracep->declBit(c+455,"ti_int", false,-1);
    tracep->declBit(c+456,"thre_int", false,-1);
    tracep->declBit(c+457,"ms_int", false,-1);
    tracep->declBit(c+458,"tf_push", false,-1);
    tracep->declBit(c+459,"rf_pop", false,-1);
    tracep->declBus(c+630,"rf_data_out", false,-1, 10,0);
    tracep->declBit(c+460,"rf_error_bit", false,-1);
    tracep->declBit(c+441,"rf_overrun", false,-1);
    tracep->declBit(c+461,"rf_push_pulse", false,-1);
    tracep->declBus(c+462,"rf_count", false,-1, 4,0);
    tracep->declBus(c+463,"tf_count", false,-1, 4,0);
    tracep->declBus(c+464,"tstate", false,-1, 2,0);
    tracep->declBus(c+465,"rstate", false,-1, 3,0);
    tracep->declBus(c+466,"counter_t", false,-1, 9,0);
    tracep->declBit(c+467,"thre_set_en", false,-1);
    tracep->declBus(c+468,"block_cnt", false,-1, 7,0);
    tracep->declBus(c+469,"block_value", false,-1, 7,0);
    tracep->declBit(c+470,"serial_out", false,-1);
    tracep->declBit(c+471,"serial_in", false,-1);
    tracep->declBit(c+2,"lsr_mask_condition", false,-1);
    tracep->declBit(c+3,"iir_read", false,-1);
    tracep->declBit(c+4,"msr_read", false,-1);
    tracep->declBit(c+5,"fifo_read", false,-1);
    tracep->declBit(c+6,"fifo_write", false,-1);
    tracep->declBus(c+472,"delayed_modem_signals", false,-1, 3,0);
    tracep->declBit(c+473,"lsr0_d", false,-1);
    tracep->declBit(c+474,"lsr1_d", false,-1);
    tracep->declBit(c+475,"lsr2_d", false,-1);
    tracep->declBit(c+476,"lsr3_d", false,-1);
    tracep->declBit(c+477,"lsr4_d", false,-1);
    tracep->declBit(c+478,"lsr5_d", false,-1);
    tracep->declBit(c+479,"lsr6_d", false,-1);
    tracep->declBit(c+480,"lsr7_d", false,-1);
    tracep->declBit(c+481,"rls_int_d", false,-1);
    tracep->declBit(c+482,"thre_int_d", false,-1);
    tracep->declBit(c+483,"ms_int_d", false,-1);
    tracep->declBit(c+484,"ti_int_d", false,-1);
    tracep->declBit(c+485,"rda_int_d", false,-1);
    tracep->declBit(c+486,"rls_int_rise", false,-1);
    tracep->declBit(c+487,"thre_int_rise", false,-1);
    tracep->declBit(c+488,"ms_int_rise", false,-1);
    tracep->declBit(c+489,"ti_int_rise", false,-1);
    tracep->declBit(c+490,"rda_int_rise", false,-1);
    tracep->declBit(c+491,"rls_int_pnd", false,-1);
    tracep->declBit(c+492,"rda_int_pnd", false,-1);
    tracep->declBit(c+493,"thre_int_pnd", false,-1);
    tracep->declBit(c+494,"ms_int_pnd", false,-1);
    tracep->declBit(c+495,"ti_int_pnd", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clk_i", false,-1);
    tracep->declBit(c+1137,"rst_i", false,-1);
    tracep->declBus(c+835,"adr_i", false,-1, 31,0);
    tracep->declBus(c+838,"dat_i", false,-1, 31,0);
    tracep->declBus(c+66,"dat_o", false,-1, 31,0);
    tracep->declBus(c+839,"sel_i", false,-1, 3,0);
    tracep->declBit(c+901,"cyc_i", false,-1);
    tracep->declBit(c+901,"stb_i", false,-1);
    tracep->declBit(c+1182,"ack_o", false,-1);
    tracep->declBit(c+837,"we_i", false,-1);
    tracep->declBit(c+1158,"sck", false,-1);
    tracep->declBit(c+1159,"ce_n", false,-1);
    tracep->declBus(c+1019,"din", false,-1, 3,0);
    tracep->declBus(c+1081,"dout", false,-1, 3,0);
    tracep->declBus(c+1082,"douten", false,-1, 3,0);
    tracep->declBus(c+1236,"ST_IDLE", false,-1, 0,0);
    tracep->declBus(c+1237,"ST_WAIT", false,-1, 0,0);
    tracep->declBit(c+496,"mr_sck", false,-1);
    tracep->declBit(c+497,"mr_ce_n", false,-1);
    tracep->declBus(c+1019,"mr_din", false,-1, 3,0);
    tracep->declBus(c+498,"mr_dout", false,-1, 3,0);
    tracep->declBit(c+499,"mr_doe", false,-1);
    tracep->declBit(c+500,"mw_sck", false,-1);
    tracep->declBit(c+501,"mw_ce_n", false,-1);
    tracep->declBus(c+1019,"mw_din", false,-1, 3,0);
    tracep->declBus(c+1125,"mw_dout", false,-1, 3,0);
    tracep->declBit(c+502,"mw_doe", false,-1);
    tracep->declBit(c+1126,"mr_rd", false,-1);
    tracep->declBit(c+503,"mr_done", false,-1);
    tracep->declBit(c+1127,"mw_wr", false,-1);
    tracep->declBit(c+1128,"mw_done", false,-1);
    tracep->declBit(c+901,"wb_valid", false,-1);
    tracep->declBit(c+953,"wb_we", false,-1);
    tracep->declBit(c+954,"wb_re", false,-1);
    tracep->declBit(c+504,"state", false,-1);
    tracep->declBit(c+1129,"nstate", false,-1);
    tracep->declBus(c+955,"size", false,-1, 2,0);
    tracep->declBus(c+956,"byte0", false,-1, 7,0);
    tracep->declBus(c+957,"byte1", false,-1, 7,0);
    tracep->declBus(c+958,"byte2", false,-1, 7,0);
    tracep->declBus(c+959,"byte3", false,-1, 7,0);
    tracep->declBus(c+960,"wdata", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1242,"Tp", false,-1, 31,0);
    tracep->declBit(c+1136,"wb_clk_i", false,-1);
    tracep->declBit(c+1137,"wb_rst_i", false,-1);
    tracep->declBus(c+961,"wb_adr_i", false,-1, 4,0);
    tracep->declBus(c+838,"wb_dat_i", false,-1, 31,0);
    tracep->declBus(c+407,"wb_dat_o", false,-1, 31,0);
    tracep->declBus(c+839,"wb_sel_i", false,-1, 3,0);
    tracep->declBit(c+837,"wb_we_i", false,-1);
    tracep->declBit(c+905,"wb_stb_i", false,-1);
    tracep->declBit(c+906,"wb_cyc_i", false,-1);
    tracep->declBit(c+406,"wb_ack_o", false,-1);
    tracep->declBit(c+1206,"wb_err_o", false,-1);
    tracep->declBit(c+415,"wb_int_o", false,-1);
    tracep->declBus(c+403,"ss_pad_o", false,-1, 7,0);
    tracep->declBit(c+401,"sclk_pad_o", false,-1);
    tracep->declBit(c+1161,"mosi_pad_o", false,-1);
    tracep->declBit(c+1169,"miso_pad_i", false,-1);
    tracep->declBus(c+505,"divider", false,-1, 15,0);
    tracep->declBus(c+506,"ctrl", false,-1, 13,0);
    tracep->declBus(c+507,"ss", false,-1, 7,0);
    tracep->declBus(c+1130,"wb_dat", false,-1, 31,0);
    tracep->declArray(c+508,"rx", false,-1, 127,0);
    tracep->declBit(c+512,"rx_negedge", false,-1);
    tracep->declBit(c+513,"tx_negedge", false,-1);
    tracep->declBus(c+514,"char_len", false,-1, 6,0);
    tracep->declBit(c+515,"go", false,-1);
    tracep->declBit(c+516,"lsb", false,-1);
    tracep->declBit(c+517,"ie", false,-1);
    tracep->declBit(c+518,"ass", false,-1);
    tracep->declBit(c+962,"spi_divider_sel", false,-1);
    tracep->declBit(c+963,"spi_ctrl_sel", false,-1);
    tracep->declBus(c+964,"spi_tx_sel", false,-1, 3,0);
    tracep->declBit(c+965,"spi_ss_sel", false,-1);
    tracep->declBit(c+519,"tip", false,-1);
    tracep->declBit(c+520,"pos_edge", false,-1);
    tracep->declBit(c+521,"neg_edge", false,-1);
    tracep->declBit(c+522,"last_bit", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+156,"R0_addr", false,-1);
    tracep->declBit(c+1241,"R0_en", false,-1);
    tracep->declBit(c+1136,"R0_clk", false,-1);
    tracep->declBus(c+360,"R0_data", false,-1, 2,0);
    tracep->declBit(c+155,"W0_addr", false,-1);
    tracep->declBit(c+1085,"W0_en", false,-1);
    tracep->declBit(c+1136,"W0_clk", false,-1);
    tracep->declBus(c+938,"W0_data", false,-1, 2,0);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+361+i*1,"Memory", true,(i+0), 2,0);
    }
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clk_i", false,-1);
    tracep->declBit(c+1137,"rst_i", false,-1);
    tracep->declBus(c+966,"inport_wr_i", false,-1, 3,0);
    tracep->declBit(c+935,"inport_rd_i", false,-1);
    tracep->declBus(c+1221,"inport_len_i", false,-1, 7,0);
    tracep->declBus(c+835,"inport_addr_i", false,-1, 31,0);
    tracep->declBus(c+838,"inport_write_data_i", false,-1, 31,0);
    tracep->declBus(c+400,"sdram_data_input_i", false,-1, 15,0);
    tracep->declBit(c+414,"inport_accept_o", false,-1);
    tracep->declBit(c+404,"inport_ack_o", false,-1);
    tracep->declBit(c+1206,"inport_error_o", false,-1);
    tracep->declBus(c+405,"inport_read_data_o", false,-1, 31,0);
    tracep->declBit(c+1160,"sdram_clk_o", false,-1);
    tracep->declBit(c+392,"sdram_cke_o", false,-1);
    tracep->declBit(c+393,"sdram_cs_o", false,-1);
    tracep->declBit(c+394,"sdram_ras_o", false,-1);
    tracep->declBit(c+395,"sdram_cas_o", false,-1);
    tracep->declBit(c+396,"sdram_we_o", false,-1);
    tracep->declBus(c+399,"sdram_dqm_o", false,-1, 1,0);
    tracep->declBus(c+397,"sdram_addr_o", false,-1, 12,0);
    tracep->declBus(c+398,"sdram_ba_o", false,-1, 1,0);
    tracep->declBus(c+413,"sdram_data_output_o", false,-1, 15,0);
    tracep->declBit(c+412,"sdram_data_out_en_o", false,-1);
    tracep->declBus(c+1243,"SDRAM_MHZ", false,-1, 31,0);
    tracep->declBus(c+1244,"SDRAM_ADDR_W", false,-1, 31,0);
    tracep->declBus(c+1245,"SDRAM_COL_W", false,-1, 31,0);
    tracep->declBus(c+1246,"SDRAM_READ_LATENCY", false,-1, 31,0);
    tracep->declBus(c+1246,"SDRAM_BANK_W", false,-1, 31,0);
    tracep->declBus(c+1246,"SDRAM_DQM_W", false,-1, 31,0);
    tracep->declBus(c+1239,"SDRAM_BANKS", false,-1, 31,0);
    tracep->declBus(c+1247,"SDRAM_ROW_W", false,-1, 31,0);
    tracep->declBus(c+1248,"SDRAM_REFRESH_CNT", false,-1, 31,0);
    tracep->declBus(c+1249,"SDRAM_START_DELAY", false,-1, 31,0);
    tracep->declBus(c+1250,"SDRAM_REFRESH_CYCLES", false,-1, 31,0);
    tracep->declBus(c+1239,"CMD_W", false,-1, 31,0);
    tracep->declBus(c+1251,"CMD_NOP", false,-1, 3,0);
    tracep->declBus(c+1252,"CMD_ACTIVE", false,-1, 3,0);
    tracep->declBus(c+1253,"CMD_READ", false,-1, 3,0);
    tracep->declBus(c+1254,"CMD_WRITE", false,-1, 3,0);
    tracep->declBus(c+1255,"CMD_TERMINATE", false,-1, 3,0);
    tracep->declBus(c+1256,"CMD_PRECHARGE", false,-1, 3,0);
    tracep->declBus(c+1257,"CMD_REFRESH", false,-1, 3,0);
    tracep->declBus(c+1220,"CMD_LOAD_MODE", false,-1, 3,0);
    tracep->declBus(c+1258,"MODE_REG", false,-1, 12,0);
    tracep->declBus(c+1239,"STATE_W", false,-1, 31,0);
    tracep->declBus(c+1220,"STATE_INIT", false,-1, 3,0);
    tracep->declBus(c+1257,"STATE_DELAY", false,-1, 3,0);
    tracep->declBus(c+1256,"STATE_IDLE", false,-1, 3,0);
    tracep->declBus(c+1252,"STATE_ACTIVATE", false,-1, 3,0);
    tracep->declBus(c+1254,"STATE_READ", false,-1, 3,0);
    tracep->declBus(c+1253,"STATE_READ_WAIT", false,-1, 3,0);
    tracep->declBus(c+1255,"STATE_WRITE0", false,-1, 3,0);
    tracep->declBus(c+1251,"STATE_WRITE1", false,-1, 3,0);
    tracep->declBus(c+1240,"STATE_PRECHARGE", false,-1, 3,0);
    tracep->declBus(c+1259,"STATE_REFRESH", false,-1, 3,0);
    tracep->declBus(c+1260,"AUTO_PRECHARGE", false,-1, 31,0);
    tracep->declBus(c+1260,"ALL_BANKS", false,-1, 31,0);
    tracep->declBus(c+1261,"SDRAM_DATA_W", false,-1, 31,0);
    tracep->declBus(c+1260,"CYCLE_TIME_NS", false,-1, 31,0);
    tracep->declBus(c+1246,"SDRAM_TRCD_CYCLES", false,-1, 31,0);
    tracep->declBus(c+1246,"SDRAM_TRP_CYCLES", false,-1, 31,0);
    tracep->declBus(c+1262,"SDRAM_TRFC_CYCLES", false,-1, 31,0);
    tracep->declBus(c+835,"ram_addr_w", false,-1, 31,0);
    tracep->declBus(c+966,"ram_wr_w", false,-1, 3,0);
    tracep->declBit(c+935,"ram_rd_w", false,-1);
    tracep->declBit(c+414,"ram_accept_w", false,-1);
    tracep->declBus(c+838,"ram_write_data_w", false,-1, 31,0);
    tracep->declBus(c+405,"ram_read_data_w", false,-1, 31,0);
    tracep->declBit(c+404,"ram_ack_w", false,-1);
    tracep->declBit(c+967,"ram_req_w", false,-1);
    tracep->declBus(c+523,"command_q", false,-1, 3,0);
    tracep->declBus(c+397,"addr_q", false,-1, 12,0);
    tracep->declBus(c+413,"data_q", false,-1, 15,0);
    tracep->declBit(c+524,"data_rd_en_q", false,-1);
    tracep->declBus(c+399,"dqm_q", false,-1, 1,0);
    tracep->declBit(c+392,"cke_q", false,-1);
    tracep->declBus(c+398,"bank_q", false,-1, 1,0);
    tracep->declBus(c+525,"data_buffer_q", false,-1, 15,0);
    tracep->declBus(c+526,"dqm_buffer_q", false,-1, 1,0);
    tracep->declBus(c+400,"sdram_data_in_w", false,-1, 15,0);
    tracep->declBit(c+527,"refresh_q", false,-1);
    tracep->declBus(c+528,"row_open_q", false,-1, 3,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+529+i*1,"active_row_q", true,(i+0), 12,0);
    }
    tracep->declBus(c+533,"state_q", false,-1, 3,0);
    tracep->declBus(c+1131,"next_state_r", false,-1, 3,0);
    tracep->declBus(c+1132,"target_state_r", false,-1, 3,0);
    tracep->declBus(c+534,"target_state_q", false,-1, 3,0);
    tracep->declBus(c+535,"delay_state_q", false,-1, 3,0);
    tracep->declBus(c+968,"addr_col_w", false,-1, 12,0);
    tracep->declBus(c+969,"addr_row_w", false,-1, 12,0);
    tracep->declBus(c+970,"addr_bank_w", false,-1, 1,0);
    tracep->declBus(c+1239,"DELAY_W", false,-1, 31,0);
    tracep->declBus(c+536,"delay_q", false,-1, 3,0);
    tracep->declBus(c+1133,"delay_r", false,-1, 3,0);
    tracep->declBus(c+1263,"REFRESH_CNT_W", false,-1, 31,0);
    tracep->declBus(c+537,"refresh_timer_q", false,-1, 16,0);
    tracep->declBus(c+538,"sample_data0_q", false,-1, 15,0);
    tracep->declBus(c+539,"sample_data_q", false,-1, 15,0);
    tracep->declBus(c+540,"idx", false,-1, 31,0);
    tracep->declBus(c+541,"rd_q", false,-1, 3,0);
    tracep->declBit(c+404,"ack_q", false,-1);
    tracep->declArray(c+542,"dbg_state", false,-1, 79,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1216,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1217,"ALUSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+696,"num1", false,-1, 31,0);
    tracep->declBus(c+697,"num2", false,-1, 31,0);
    tracep->declBus(c+692,"alu_sel", false,-1, 4,0);
    tracep->declBus(c+645,"result", false,-1, 31,0);
    tracep->declQuad(c+814,"mul_high_result_unsigned", false,-1, 63,0);
    tracep->declQuad(c+816,"mul_high_result_signed", false,-1, 63,0);
    tracep->declBus(c+818,"sra", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__cmp__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__cmp__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1216,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1218,"CMPSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+634,"num1", false,-1, 31,0);
    tracep->declBus(c+635,"num2", false,-1, 31,0);
    tracep->declBus(c+689,"cmp_sel", false,-1, 2,0);
    tracep->declBit(c+698,"result", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1137,"wb_rst_i", false,-1);
    tracep->declBus(c+422,"lcr", false,-1, 7,0);
    tracep->declBit(c+459,"rf_pop", false,-1);
    tracep->declBit(c+471,"srx_pad_i", false,-1);
    tracep->declBit(c+416,"enable", false,-1);
    tracep->declBit(c+431,"rx_reset", false,-1);
    tracep->declBit(c+1,"lsr_mask", false,-1);
    tracep->declBus(c+466,"counter_t", false,-1, 9,0);
    tracep->declBus(c+462,"rf_count", false,-1, 4,0);
    tracep->declBus(c+630,"rf_data_out", false,-1, 10,0);
    tracep->declBit(c+441,"rf_overrun", false,-1);
    tracep->declBit(c+460,"rf_error_bit", false,-1);
    tracep->declBus(c+465,"rstate", false,-1, 3,0);
    tracep->declBit(c+461,"rf_push_pulse", false,-1);
    tracep->declBus(c+545,"rcounter16", false,-1, 3,0);
    tracep->declBus(c+546,"rbit_counter", false,-1, 2,0);
    tracep->declBus(c+547,"rshift", false,-1, 7,0);
    tracep->declBit(c+548,"rparity", false,-1);
    tracep->declBit(c+549,"rparity_error", false,-1);
    tracep->declBit(c+550,"rframing_error", false,-1);
    tracep->declBit(c+551,"rbit_in", false,-1);
    tracep->declBit(c+552,"rparity_xor", false,-1);
    tracep->declBus(c+553,"counter_b", false,-1, 7,0);
    tracep->declBit(c+554,"rf_push_q", false,-1);
    tracep->declBus(c+555,"rf_data_in", false,-1, 10,0);
    tracep->declBit(c+556,"rf_push", false,-1);
    tracep->declBit(c+557,"break_error", false,-1);
    tracep->declBit(c+558,"rcounter16_eq_7", false,-1);
    tracep->declBit(c+559,"rcounter16_eq_0", false,-1);
    tracep->declBit(c+560,"rcounter16_eq_1", false,-1);
    tracep->declBus(c+561,"rcounter16_minus_1", false,-1, 3,0);
    tracep->declBus(c+1220,"sr_idle", false,-1, 3,0);
    tracep->declBus(c+1257,"sr_rec_start", false,-1, 3,0);
    tracep->declBus(c+1256,"sr_rec_bit", false,-1, 3,0);
    tracep->declBus(c+1252,"sr_rec_parity", false,-1, 3,0);
    tracep->declBus(c+1254,"sr_rec_stop", false,-1, 3,0);
    tracep->declBus(c+1253,"sr_check_parity", false,-1, 3,0);
    tracep->declBus(c+1255,"sr_rec_prepare", false,-1, 3,0);
    tracep->declBus(c+1251,"sr_end_bit", false,-1, 3,0);
    tracep->declBus(c+1240,"sr_ca_lc_parity", false,-1, 3,0);
    tracep->declBus(c+1259,"sr_wait1", false,-1, 3,0);
    tracep->declBus(c+1264,"sr_push", false,-1, 3,0);
    tracep->declBus(c+562,"toc_value", false,-1, 9,0);
    tracep->declBus(c+563,"brc_value", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1137,"wb_rst_i", false,-1);
    tracep->declBus(c+422,"lcr", false,-1, 7,0);
    tracep->declBit(c+458,"tf_push", false,-1);
    tracep->declBus(c+952,"wb_dat_i", false,-1, 7,0);
    tracep->declBit(c+416,"enable", false,-1);
    tracep->declBit(c+432,"tx_reset", false,-1);
    tracep->declBit(c+1,"lsr_mask", false,-1);
    tracep->declBit(c+470,"stx_pad_o", false,-1);
    tracep->declBus(c+464,"tstate", false,-1, 2,0);
    tracep->declBus(c+463,"tf_count", false,-1, 4,0);
    tracep->declBus(c+564,"counter", false,-1, 4,0);
    tracep->declBus(c+565,"bit_counter", false,-1, 2,0);
    tracep->declBus(c+566,"shift_out", false,-1, 6,0);
    tracep->declBit(c+567,"stx_o_tmp", false,-1);
    tracep->declBit(c+568,"parity_xor", false,-1);
    tracep->declBit(c+569,"tf_pop", false,-1);
    tracep->declBit(c+570,"bit_out", false,-1);
    tracep->declBus(c+952,"tf_data_in", false,-1, 7,0);
    tracep->declBus(c+1187,"tf_data_out", false,-1, 7,0);
    tracep->declBit(c+571,"tf_overrun", false,-1);
    tracep->declBus(c+1222,"s_idle", false,-1, 2,0);
    tracep->declBus(c+1205,"s_send_start", false,-1, 2,0);
    tracep->declBus(c+1265,"s_send_byte", false,-1, 2,0);
    tracep->declBus(c+1266,"s_send_parity", false,-1, 2,0);
    tracep->declBus(c+1267,"s_send_stop", false,-1, 2,0);
    tracep->declBus(c+1268,"s_pop_byte", false,-1, 2,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1188,"rst_n", false,-1);
    tracep->declBus(c+971,"addr", false,-1, 23,0);
    tracep->declBit(c+1126,"rd", false,-1);
    tracep->declBus(c+1267,"size", false,-1, 2,0);
    tracep->declBit(c+503,"done", false,-1);
    tracep->declBus(c+66,"line", false,-1, 31,0);
    tracep->declBit(c+496,"sck", false,-1);
    tracep->declBit(c+497,"ce_n", false,-1);
    tracep->declBus(c+1019,"din", false,-1, 3,0);
    tracep->declBus(c+498,"dout", false,-1, 3,0);
    tracep->declBit(c+499,"douten", false,-1);
    tracep->declBus(c+1236,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1237,"READ", false,-1, 0,0);
    tracep->declBus(c+1269,"FINAL_COUNT", false,-1, 7,0);
    tracep->declBit(c+572,"state", false,-1);
    tracep->declBit(c+1134,"nstate", false,-1);
    tracep->declBus(c+573,"counter", false,-1, 7,0);
    tracep->declBus(c+574,"saddr", false,-1, 23,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+363+i*1,"data", true,(i+0), 7,0);
    }
    tracep->declBus(c+1270,"CMD_EBH", false,-1, 7,0);
    tracep->declBus(c+575,"byte_index", false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1188,"rst_n", false,-1);
    tracep->declBus(c+972,"addr", false,-1, 23,0);
    tracep->declBus(c+960,"line", false,-1, 31,0);
    tracep->declBus(c+955,"size", false,-1, 2,0);
    tracep->declBit(c+1127,"wr", false,-1);
    tracep->declBit(c+1128,"done", false,-1);
    tracep->declBit(c+500,"sck", false,-1);
    tracep->declBit(c+501,"ce_n", false,-1);
    tracep->declBus(c+1019,"din", false,-1, 3,0);
    tracep->declBus(c+1125,"dout", false,-1, 3,0);
    tracep->declBit(c+502,"douten", false,-1);
    tracep->declBus(c+1236,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1237,"WRITE", false,-1, 0,0);
    tracep->declBus(c+973,"FINAL_COUNT", false,-1, 7,0);
    tracep->declBit(c+576,"state", false,-1);
    tracep->declBit(c+1135,"nstate", false,-1);
    tracep->declBus(c+577,"counter", false,-1, 7,0);
    tracep->declBus(c+578,"saddr", false,-1, 23,0);
    tracep->declBus(c+1271,"CMD_38H", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1242,"Tp", false,-1, 31,0);
    tracep->declBit(c+1136,"clk_in", false,-1);
    tracep->declBit(c+1137,"rst", false,-1);
    tracep->declBit(c+519,"enable", false,-1);
    tracep->declBit(c+515,"go", false,-1);
    tracep->declBit(c+522,"last_clk", false,-1);
    tracep->declBus(c+505,"divider", false,-1, 15,0);
    tracep->declBit(c+401,"clk_out", false,-1);
    tracep->declBit(c+520,"pos_edge", false,-1);
    tracep->declBit(c+521,"neg_edge", false,-1);
    tracep->declBus(c+579,"cnt", false,-1, 15,0);
    tracep->declBit(c+580,"cnt_zero", false,-1);
    tracep->declBit(c+581,"cnt_one", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1242,"Tp", false,-1, 31,0);
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1137,"rst", false,-1);
    tracep->declBus(c+974,"latch", false,-1, 3,0);
    tracep->declBus(c+839,"byte_sel", false,-1, 3,0);
    tracep->declBus(c+514,"len", false,-1, 6,0);
    tracep->declBit(c+516,"lsb", false,-1);
    tracep->declBit(c+515,"go", false,-1);
    tracep->declBit(c+520,"pos_edge", false,-1);
    tracep->declBit(c+521,"neg_edge", false,-1);
    tracep->declBit(c+512,"rx_negedge", false,-1);
    tracep->declBit(c+513,"tx_negedge", false,-1);
    tracep->declBit(c+519,"tip", false,-1);
    tracep->declBit(c+522,"last", false,-1);
    tracep->declBus(c+838,"p_in", false,-1, 31,0);
    tracep->declArray(c+508,"p_out", false,-1, 127,0);
    tracep->declBit(c+401,"s_clk", false,-1);
    tracep->declBit(c+1169,"s_in", false,-1);
    tracep->declBit(c+1161,"s_out", false,-1);
    tracep->declBus(c+582,"cnt", false,-1, 7,0);
    tracep->declArray(c+508,"data", false,-1, 127,0);
    tracep->declBus(c+583,"tx_bit_pos", false,-1, 7,0);
    tracep->declBus(c+584,"rx_bit_pos", false,-1, 7,0);
    tracep->declBit(c+585,"rx_clk", false,-1);
    tracep->declBit(c+586,"tx_clk", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1242,"Tp", false,-1, 31,0);
    tracep->declBus(c+1242,"width", false,-1, 31,0);
    tracep->declBus(c+1237,"init_value", false,-1, 0,0);
    tracep->declBit(c+1137,"rst_i", false,-1);
    tracep->declBit(c+1136,"clk_i", false,-1);
    tracep->declBit(c+1206,"stage1_rst_i", false,-1);
    tracep->declBit(c+1241,"stage1_clk_en_i", false,-1);
    tracep->declBus(c+1156,"async_dat_i", false,-1, 0,0);
    tracep->declBus(c+417,"sync_dat_o", false,-1, 0,0);
    tracep->declBus(c+587,"flop_0", false,-1, 0,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1235,"fifo_width", false,-1, 31,0);
    tracep->declBus(c+1261,"fifo_depth", false,-1, 31,0);
    tracep->declBus(c+1239,"fifo_pointer_w", false,-1, 31,0);
    tracep->declBus(c+1217,"fifo_counter_w", false,-1, 31,0);
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1137,"wb_rst_i", false,-1);
    tracep->declBit(c+458,"push", false,-1);
    tracep->declBit(c+569,"pop", false,-1);
    tracep->declBus(c+952,"data_in", false,-1, 7,0);
    tracep->declBit(c+432,"fifo_reset", false,-1);
    tracep->declBit(c+1,"reset_status", false,-1);
    tracep->declBus(c+1187,"data_out", false,-1, 7,0);
    tracep->declBit(c+571,"overrun", false,-1);
    tracep->declBus(c+463,"count", false,-1, 4,0);
    tracep->declBus(c+588,"top", false,-1, 3,0);
    tracep->declBus(c+589,"bottom", false,-1, 3,0);
    tracep->declBus(c+590,"top_plus_1", false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1272,"fifo_width", false,-1, 31,0);
    tracep->declBus(c+1261,"fifo_depth", false,-1, 31,0);
    tracep->declBus(c+1239,"fifo_pointer_w", false,-1, 31,0);
    tracep->declBus(c+1217,"fifo_counter_w", false,-1, 31,0);
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+1137,"wb_rst_i", false,-1);
    tracep->declBit(c+461,"push", false,-1);
    tracep->declBit(c+459,"pop", false,-1);
    tracep->declBus(c+555,"data_in", false,-1, 10,0);
    tracep->declBit(c+431,"fifo_reset", false,-1);
    tracep->declBit(c+1,"reset_status", false,-1);
    tracep->declBus(c+630,"data_out", false,-1, 10,0);
    tracep->declBit(c+441,"overrun", false,-1);
    tracep->declBus(c+462,"count", false,-1, 4,0);
    tracep->declBit(c+460,"error_bit", false,-1);
    tracep->declBus(c+1189,"data8_out", false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+591+i*1,"fifo", true,(i+0), 2,0);
    }
    tracep->declBus(c+607,"top", false,-1, 3,0);
    tracep->declBus(c+608,"bottom", false,-1, 3,0);
    tracep->declBus(c+609,"top_plus_1", false,-1, 3,0);
    tracep->declBus(c+610,"word0", false,-1, 2,0);
    tracep->declBus(c+611,"word1", false,-1, 2,0);
    tracep->declBus(c+612,"word2", false,-1, 2,0);
    tracep->declBus(c+613,"word3", false,-1, 2,0);
    tracep->declBus(c+614,"word4", false,-1, 2,0);
    tracep->declBus(c+615,"word5", false,-1, 2,0);
    tracep->declBus(c+616,"word6", false,-1, 2,0);
    tracep->declBus(c+617,"word7", false,-1, 2,0);
    tracep->declBus(c+618,"word8", false,-1, 2,0);
    tracep->declBus(c+619,"word9", false,-1, 2,0);
    tracep->declBus(c+620,"word10", false,-1, 2,0);
    tracep->declBus(c+621,"word11", false,-1, 2,0);
    tracep->declBus(c+622,"word12", false,-1, 2,0);
    tracep->declBus(c+623,"word13", false,-1, 2,0);
    tracep->declBus(c+624,"word14", false,-1, 2,0);
    tracep->declBus(c+625,"word15", false,-1, 2,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1239,"addr_width", false,-1, 31,0);
    tracep->declBus(c+1235,"data_width", false,-1, 31,0);
    tracep->declBus(c+1261,"depth", false,-1, 31,0);
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+458,"we", false,-1);
    tracep->declBus(c+588,"a", false,-1, 3,0);
    tracep->declBus(c+589,"dpra", false,-1, 3,0);
    tracep->declBus(c+952,"di", false,-1, 7,0);
    tracep->declBus(c+1187,"dpo", false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+819+i*1,"ram", true,(i+0), 7,0);
    }
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1239,"addr_width", false,-1, 31,0);
    tracep->declBus(c+1235,"data_width", false,-1, 31,0);
    tracep->declBus(c+1261,"depth", false,-1, 31,0);
    tracep->declBit(c+1136,"clk", false,-1);
    tracep->declBit(c+461,"we", false,-1);
    tracep->declBus(c+607,"a", false,-1, 3,0);
    tracep->declBus(c+608,"dpra", false,-1, 3,0);
    tracep->declBus(c+626,"di", false,-1, 7,0);
    tracep->declBus(c+1189,"dpo", false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+367+i*1,"ram", true,(i+0), 7,0);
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
    bufp->fullBit(oldp+154,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__full)))));
    bufp->fullBit(oldp+155,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap));
    bufp->fullBit(oldp+156,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap_1));
    bufp->fullBit(oldp+157,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__maybe_full));
    bufp->fullBit(oldp+158,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__ptr_match));
    bufp->fullBit(oldp+159,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__empty));
    bufp->fullBit(oldp+160,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__full));
    bufp->fullIData(oldp+161,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data),32);
    bufp->fullBit(oldp+162,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__full)))));
    bufp->fullBit(oldp+163,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__full));
    bufp->fullBit(oldp+164,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__ram_real_last));
    bufp->fullBit(oldp+165,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+166,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__full)))));
    bufp->fullBit(oldp+167,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__full));
    bufp->fullBit(oldp+168,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__ram_real_last));
    bufp->fullBit(oldp+169,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+170,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__full)))));
    bufp->fullBit(oldp+171,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__full));
    bufp->fullBit(oldp+172,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__ram_real_last));
    bufp->fullBit(oldp+173,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+174,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__full)))));
    bufp->fullBit(oldp+175,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__full));
    bufp->fullBit(oldp+176,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__ram_real_last));
    bufp->fullBit(oldp+177,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+178,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__full)))));
    bufp->fullBit(oldp+179,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__full));
    bufp->fullBit(oldp+180,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__ram_real_last));
    bufp->fullBit(oldp+181,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+182,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__full)))));
    bufp->fullBit(oldp+183,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__full));
    bufp->fullBit(oldp+184,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__ram_real_last));
    bufp->fullBit(oldp+185,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+186,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__full)))));
    bufp->fullBit(oldp+187,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__full));
    bufp->fullBit(oldp+188,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__ram_real_last));
    bufp->fullBit(oldp+189,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+190,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__full)))));
    bufp->fullBit(oldp+191,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__full));
    bufp->fullBit(oldp+192,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__ram_real_last));
    bufp->fullBit(oldp+193,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+194,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__full)))));
    bufp->fullBit(oldp+195,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__full));
    bufp->fullBit(oldp+196,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__ram_real_last));
    bufp->fullBit(oldp+197,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+198,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__full)))));
    bufp->fullBit(oldp+199,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__full));
    bufp->fullBit(oldp+200,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__ram_real_last));
    bufp->fullBit(oldp+201,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+202,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__full)))));
    bufp->fullBit(oldp+203,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__full));
    bufp->fullBit(oldp+204,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__ram_real_last));
    bufp->fullBit(oldp+205,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+206,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__full)))));
    bufp->fullBit(oldp+207,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__full));
    bufp->fullBit(oldp+208,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__ram_real_last));
    bufp->fullBit(oldp+209,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+210,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__full)))));
    bufp->fullBit(oldp+211,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__full));
    bufp->fullBit(oldp+212,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__ram_real_last));
    bufp->fullBit(oldp+213,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+214,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__full)))));
    bufp->fullBit(oldp+215,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__full));
    bufp->fullBit(oldp+216,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__ram_real_last));
    bufp->fullBit(oldp+217,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+218,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__full)))));
    bufp->fullBit(oldp+219,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__full));
    bufp->fullBit(oldp+220,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__ram_real_last));
    bufp->fullBit(oldp+221,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+222,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__full)))));
    bufp->fullBit(oldp+223,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__full));
    bufp->fullBit(oldp+224,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last));
    bufp->fullBit(oldp+225,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+226,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__full)))));
    bufp->fullBit(oldp+227,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__full));
    bufp->fullBit(oldp+228,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__ram_real_last));
    bufp->fullBit(oldp+229,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+230,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__full)))));
    bufp->fullBit(oldp+231,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__full));
    bufp->fullBit(oldp+232,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__ram_real_last));
    bufp->fullBit(oldp+233,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+234,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__full)))));
    bufp->fullBit(oldp+235,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__full));
    bufp->fullBit(oldp+236,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__ram_real_last));
    bufp->fullBit(oldp+237,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+238,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__full)))));
    bufp->fullBit(oldp+239,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__full));
    bufp->fullBit(oldp+240,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__ram_real_last));
    bufp->fullBit(oldp+241,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+242,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__full)))));
    bufp->fullBit(oldp+243,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__full));
    bufp->fullBit(oldp+244,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__ram_real_last));
    bufp->fullBit(oldp+245,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+246,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__full)))));
    bufp->fullBit(oldp+247,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__full));
    bufp->fullBit(oldp+248,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__ram_real_last));
    bufp->fullBit(oldp+249,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+250,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__full)))));
    bufp->fullBit(oldp+251,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__full));
    bufp->fullBit(oldp+252,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__ram_real_last));
    bufp->fullBit(oldp+253,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+254,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__full)))));
    bufp->fullBit(oldp+255,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__full));
    bufp->fullBit(oldp+256,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__ram_real_last));
    bufp->fullBit(oldp+257,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+258,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__full)))));
    bufp->fullBit(oldp+259,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__full));
    bufp->fullBit(oldp+260,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__ram_real_last));
    bufp->fullBit(oldp+261,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+262,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__full)))));
    bufp->fullBit(oldp+263,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__full));
    bufp->fullBit(oldp+264,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__ram_real_last));
    bufp->fullBit(oldp+265,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+266,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__full)))));
    bufp->fullBit(oldp+267,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__full));
    bufp->fullBit(oldp+268,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__ram_real_last));
    bufp->fullBit(oldp+269,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+270,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__full)))));
    bufp->fullBit(oldp+271,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__full));
    bufp->fullBit(oldp+272,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__ram_real_last));
    bufp->fullBit(oldp+273,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+274,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__full)))));
    bufp->fullBit(oldp+275,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__full));
    bufp->fullBit(oldp+276,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__ram_real_last));
    bufp->fullBit(oldp+277,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+278,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__full)))));
    bufp->fullBit(oldp+279,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__full));
    bufp->fullBit(oldp+280,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__ram_real_last));
    bufp->fullBit(oldp+281,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+282,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__full)))));
    bufp->fullBit(oldp+283,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__full));
    bufp->fullBit(oldp+284,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__ram_real_last));
    bufp->fullBit(oldp+285,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+286,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__full)))));
    bufp->fullBit(oldp+287,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__full));
    bufp->fullBit(oldp+288,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__ram_real_last));
    bufp->fullBit(oldp+289,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullQData(oldp+290,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__ram),49);
    bufp->fullBit(oldp+292,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full));
    bufp->fullQData(oldp+293,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__ram),49);
    bufp->fullBit(oldp+295,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full));
    bufp->fullQData(oldp+296,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__ram),37);
    bufp->fullBit(oldp+298,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__full));
    bufp->fullBit(oldp+299,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_1));
    bufp->fullBit(oldp+300,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_2));
    bufp->fullBit(oldp+301,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_3));
    bufp->fullBit(oldp+302,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_4));
    bufp->fullBit(oldp+303,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_5));
    bufp->fullBit(oldp+304,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_6));
    bufp->fullBit(oldp+305,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_7));
    bufp->fullBit(oldp+306,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_8));
    bufp->fullBit(oldp+307,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_9));
    bufp->fullCData(oldp+308,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__burst_counter),8);
    bufp->fullIData(oldp+309,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__addr_reg),32);
    bufp->fullCData(oldp+310,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__awid),4);
    bufp->fullCData(oldp+311,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__b_state),3);
    bufp->fullCData(oldp+312,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__skip_state),3);
    bufp->fullIData(oldp+313,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata[3U]),32);
    bufp->fullIData(oldp+314,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata[2U]),32);
    bufp->fullIData(oldp+315,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mstatus),32);
    bufp->fullIData(oldp+316,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mcause),32);
    bufp->fullIData(oldp+317,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mepc),32);
    bufp->fullIData(oldp+318,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mtvec),32);
    bufp->fullBit(oldp+319,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__current_state));
    bufp->fullBit(oldp+320,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__next_state));
    bufp->fullIData(oldp+321,((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csr_need_data)),32);
    bufp->fullIData(oldp+322,((IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csr_need_data 
                                       >> 0x20U))),32);
    bufp->fullBit(oldp+323,((IData)((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mpc.__PVT__update_reg)))));
    bufp->fullCData(oldp+324,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mpc.__PVT__update_reg),2);
    bufp->fullBit(oldp+325,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__current_state));
    bufp->fullBit(oldp+326,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__current_state)
                              ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__current_state) 
                                 & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_to_idu_ready)))
                              : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__ifu_to_idu_valid))));
    bufp->fullIData(oldp+327,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[0]),32);
    bufp->fullIData(oldp+328,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[1]),32);
    bufp->fullIData(oldp+329,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[2]),32);
    bufp->fullIData(oldp+330,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[3]),32);
    bufp->fullIData(oldp+331,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[4]),32);
    bufp->fullIData(oldp+332,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[5]),32);
    bufp->fullIData(oldp+333,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[6]),32);
    bufp->fullIData(oldp+334,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[7]),32);
    bufp->fullIData(oldp+335,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[8]),32);
    bufp->fullIData(oldp+336,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[9]),32);
    bufp->fullIData(oldp+337,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[10]),32);
    bufp->fullIData(oldp+338,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[11]),32);
    bufp->fullIData(oldp+339,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[12]),32);
    bufp->fullIData(oldp+340,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[13]),32);
    bufp->fullIData(oldp+341,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[14]),32);
    bufp->fullIData(oldp+342,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[15]),32);
    bufp->fullIData(oldp+343,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[16]),32);
    bufp->fullIData(oldp+344,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[17]),32);
    bufp->fullIData(oldp+345,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[18]),32);
    bufp->fullIData(oldp+346,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[19]),32);
    bufp->fullIData(oldp+347,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[20]),32);
    bufp->fullIData(oldp+348,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[21]),32);
    bufp->fullIData(oldp+349,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[22]),32);
    bufp->fullIData(oldp+350,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[23]),32);
    bufp->fullIData(oldp+351,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[24]),32);
    bufp->fullIData(oldp+352,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[25]),32);
    bufp->fullIData(oldp+353,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[26]),32);
    bufp->fullIData(oldp+354,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[27]),32);
    bufp->fullIData(oldp+355,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[28]),32);
    bufp->fullIData(oldp+356,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[29]),32);
    bufp->fullIData(oldp+357,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[30]),32);
    bufp->fullIData(oldp+358,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[31]),32);
    bufp->fullIData(oldp+359,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__unnamedblk1__DOT__i),32);
    bufp->fullCData(oldp+360,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory
                              [vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap_1]),3);
    bufp->fullCData(oldp+361,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[0]),3);
    bufp->fullCData(oldp+362,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[1]),3);
    bufp->fullCData(oldp+363,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[0]),8);
    bufp->fullCData(oldp+364,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[1]),8);
    bufp->fullCData(oldp+365,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[2]),8);
    bufp->fullCData(oldp+366,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[3]),8);
    bufp->fullCData(oldp+367,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[0]),8);
    bufp->fullCData(oldp+368,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[1]),8);
    bufp->fullCData(oldp+369,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[2]),8);
    bufp->fullCData(oldp+370,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[3]),8);
    bufp->fullCData(oldp+371,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[4]),8);
    bufp->fullCData(oldp+372,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[5]),8);
    bufp->fullCData(oldp+373,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[6]),8);
    bufp->fullCData(oldp+374,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[7]),8);
    bufp->fullCData(oldp+375,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[8]),8);
    bufp->fullCData(oldp+376,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[9]),8);
    bufp->fullCData(oldp+377,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[10]),8);
    bufp->fullCData(oldp+378,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[11]),8);
    bufp->fullCData(oldp+379,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[12]),8);
    bufp->fullCData(oldp+380,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[13]),8);
    bufp->fullCData(oldp+381,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[14]),8);
    bufp->fullCData(oldp+382,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[15]),8);
    bufp->fullBit(oldp+383,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_6) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+384,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_5) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+385,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_4) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+386,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_3) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+387,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_2) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
    bufp->fullCData(oldp+388,((3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full)
                                      ? (IData)((vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__ram 
                                                 >> 0x2fU))
                                      : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arburst)))),2);
    bufp->fullCData(oldp+389,((3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full)
                                      ? (IData)((vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__ram 
                                                 >> 0x2fU))
                                      : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awburst)))),2);
    bufp->fullBit(oldp+390,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__full)
                                    ? (IData)((vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__ram 
                                               >> 0x24U))
                                    : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wlast)))));
    bufp->fullBit(oldp+391,((IData)((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                      >> 4U) | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o)))));
    bufp->fullBit(oldp+392,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__cke_q));
    bufp->fullBit(oldp+393,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                   >> 3U))));
    bufp->fullBit(oldp+394,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                   >> 2U))));
    bufp->fullBit(oldp+395,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                   >> 1U))));
    bufp->fullBit(oldp+396,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))));
    bufp->fullSData(oldp+397,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q),13);
    bufp->fullCData(oldp+398,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__bank_q),2);
    bufp->fullCData(oldp+399,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_q),2);
    bufp->fullSData(oldp+400,(((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                  ? 0U : 0xffffU) & 
                                ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                    ? 0U : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_q)) 
                                  & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                      ? 0U : 0xffffU)) 
                                 & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                     ? 0U : 0xffffU))) 
                               & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                   ? 0U : 0xffffU))),16);
    bufp->fullBit(oldp+401,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out));
    bufp->fullBit(oldp+402,(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__flash__ss));
    bufp->fullCData(oldp+403,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ss_pad_o),8);
    bufp->fullBit(oldp+404,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ack_q));
    bufp->fullIData(oldp+405,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data_q) 
                                << 0x10U) | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_buffer_q))),32);
    bufp->fullBit(oldp+406,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o));
    bufp->fullIData(oldp+407,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o),32);
    bufp->fullBit(oldp+408,((1U & (~ ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                      >> 1U)))));
    bufp->fullBit(oldp+409,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr))));
    bufp->fullBit(oldp+410,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__int_o));
    bufp->fullBit(oldp+411,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                   >> 1U))));
    bufp->fullBit(oldp+412,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)))));
    bufp->fullSData(oldp+413,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_q),16);
    bufp->fullBit(oldp+414,(((4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q)) 
                             | (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q)))));
    bufp->fullBit(oldp+415,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_int_o));
    bufp->fullBit(oldp+416,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__enable));
    bufp->fullBit(oldp+417,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__sync_dat_o));
    bufp->fullCData(oldp+418,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ier),4);
    bufp->fullCData(oldp+419,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__iir),4);
    bufp->fullCData(oldp+420,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__fcr),2);
    bufp->fullCData(oldp+421,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr),5);
    bufp->fullCData(oldp+422,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lcr),8);
    bufp->fullCData(oldp+423,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msr),8);
    bufp->fullSData(oldp+424,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dl),16);
    bufp->fullCData(oldp+425,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__scratch),8);
    bufp->fullBit(oldp+426,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__start_dlc));
    bufp->fullBit(oldp+427,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr_mask_d));
    bufp->fullBit(oldp+428,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msi_reset));
    bufp->fullSData(oldp+429,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dlc),16);
    bufp->fullCData(oldp+430,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__trigger_level),4);
    bufp->fullBit(oldp+431,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rx_reset));
    bufp->fullBit(oldp+432,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tx_reset));
    bufp->fullBit(oldp+433,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lcr) 
                                   >> 7U))));
    bufp->fullBit(oldp+434,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                   >> 4U))));
    bufp->fullBit(oldp+435,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                   >> 3U))));
    bufp->fullBit(oldp+436,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                   >> 2U))));
    bufp->fullBit(oldp+437,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                   >> 1U))));
    bufp->fullBit(oldp+438,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0))));
    bufp->fullCData(oldp+439,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7r) 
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
    bufp->fullBit(oldp+440,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0));
    bufp->fullBit(oldp+441,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__overrun));
    bufp->fullBit(oldp+442,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5));
    bufp->fullBit(oldp+443,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6));
    bufp->fullBit(oldp+444,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7));
    bufp->fullBit(oldp+445,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0r));
    bufp->fullBit(oldp+446,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1r));
    bufp->fullBit(oldp+447,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2r));
    bufp->fullBit(oldp+448,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3r));
    bufp->fullBit(oldp+449,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4r));
    bufp->fullBit(oldp+450,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5r));
    bufp->fullBit(oldp+451,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6r));
    bufp->fullBit(oldp+452,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7r));
    bufp->fullBit(oldp+453,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int));
    bufp->fullBit(oldp+454,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int));
    bufp->fullBit(oldp+455,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int));
    bufp->fullBit(oldp+456,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int));
    bufp->fullBit(oldp+457,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int));
    bufp->fullBit(oldp+458,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tf_push));
    bufp->fullBit(oldp+459,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_pop));
    bufp->fullBit(oldp+460,((0U != (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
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
    bufp->fullBit(oldp+461,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse));
    bufp->fullCData(oldp+462,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count),5);
    bufp->fullCData(oldp+463,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__count),5);
    bufp->fullCData(oldp+464,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tstate),3);
    bufp->fullCData(oldp+465,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rstate),4);
    bufp->fullSData(oldp+466,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_t),10);
    bufp->fullBit(oldp+467,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_cnt)))))));
    bufp->fullCData(oldp+468,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_cnt),8);
    bufp->fullCData(oldp+469,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_value),8);
    bufp->fullBit(oldp+470,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o));
    bufp->fullBit(oldp+471,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__serial_in));
    bufp->fullCData(oldp+472,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__delayed_modem_signals),4);
    bufp->fullBit(oldp+473,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0_d));
    bufp->fullBit(oldp+474,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1_d));
    bufp->fullBit(oldp+475,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2_d));
    bufp->fullBit(oldp+476,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3_d));
    bufp->fullBit(oldp+477,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4_d));
    bufp->fullBit(oldp+478,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5_d));
    bufp->fullBit(oldp+479,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6_d));
    bufp->fullBit(oldp+480,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7_d));
    bufp->fullBit(oldp+481,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_d));
    bufp->fullBit(oldp+482,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_d));
    bufp->fullBit(oldp+483,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_d));
    bufp->fullBit(oldp+484,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_d));
    bufp->fullBit(oldp+485,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_d));
    bufp->fullBit(oldp+486,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int))));
    bufp->fullBit(oldp+487,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int))));
    bufp->fullBit(oldp+488,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int))));
    bufp->fullBit(oldp+489,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int))));
    bufp->fullBit(oldp+490,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int))));
    bufp->fullBit(oldp+491,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_pnd));
    bufp->fullBit(oldp+492,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_pnd));
    bufp->fullBit(oldp+493,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_pnd));
    bufp->fullBit(oldp+494,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_pnd));
    bufp->fullBit(oldp+495,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_pnd));
    bufp->fullBit(oldp+496,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__sck));
    bufp->fullBit(oldp+497,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__ce_n));
    bufp->fullCData(oldp+498,((0xfU & ((8U > (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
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
    bufp->fullBit(oldp+499,((0xeU > (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))));
    bufp->fullBit(oldp+500,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__sck));
    bufp->fullBit(oldp+501,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n));
    bufp->fullBit(oldp+502,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n)))));
    bufp->fullBit(oldp+503,((0x1cU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))));
    bufp->fullBit(oldp+504,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__state));
    bufp->fullSData(oldp+505,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__divider),16);
    bufp->fullSData(oldp+506,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl),14);
    bufp->fullCData(oldp+507,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ss),8);
    bufp->fullWData(oldp+508,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__data),128);
    bufp->fullBit(oldp+512,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 9U))));
    bufp->fullBit(oldp+513,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xaU))));
    bufp->fullCData(oldp+514,((0x7fU & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))),7);
    bufp->fullBit(oldp+515,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 8U))));
    bufp->fullBit(oldp+516,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xbU))));
    bufp->fullBit(oldp+517,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xcU))));
    bufp->fullBit(oldp+518,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xdU))));
    bufp->fullBit(oldp+519,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip));
    bufp->fullBit(oldp+520,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge));
    bufp->fullBit(oldp+521,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__neg_edge));
    bufp->fullBit(oldp+522,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt)))))));
    bufp->fullCData(oldp+523,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q),4);
    bufp->fullBit(oldp+524,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q));
    bufp->fullSData(oldp+525,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_buffer_q),16);
    bufp->fullCData(oldp+526,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_buffer_q),2);
    bufp->fullBit(oldp+527,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_q));
    bufp->fullCData(oldp+528,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__row_open_q),4);
    bufp->fullSData(oldp+529,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[0]),13);
    bufp->fullSData(oldp+530,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[1]),13);
    bufp->fullSData(oldp+531,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[2]),13);
    bufp->fullSData(oldp+532,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[3]),13);
    bufp->fullCData(oldp+533,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q),4);
    bufp->fullCData(oldp+534,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_q),4);
    bufp->fullCData(oldp+535,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_state_q),4);
    bufp->fullCData(oldp+536,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_q),4);
    bufp->fullIData(oldp+537,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_timer_q),17);
    bufp->fullSData(oldp+538,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data0_q),16);
    bufp->fullSData(oldp+539,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data_q),16);
    bufp->fullIData(oldp+540,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__idx),32);
    bufp->fullCData(oldp+541,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__rd_q),4);
    bufp->fullWData(oldp+542,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dbg_state),80);
    bufp->fullCData(oldp+545,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16),4);
    bufp->fullCData(oldp+546,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rbit_counter),3);
    bufp->fullCData(oldp+547,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rshift),8);
    bufp->fullBit(oldp+548,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity));
    bufp->fullBit(oldp+549,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity_error));
    bufp->fullBit(oldp+550,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rframing_error));
    bufp->fullBit(oldp+551,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rbit_in));
    bufp->fullBit(oldp+552,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity_xor));
    bufp->fullCData(oldp+553,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_b),8);
    bufp->fullBit(oldp+554,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push_q));
    bufp->fullSData(oldp+555,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in),11);
    bufp->fullBit(oldp+556,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push));
    bufp->fullBit(oldp+557,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_b))));
    bufp->fullBit(oldp+558,((7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
    bufp->fullBit(oldp+559,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
    bufp->fullBit(oldp+560,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
    bufp->fullCData(oldp+561,((0xfU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16) 
                                       - (IData)(1U)))),4);
    bufp->fullSData(oldp+562,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__toc_value),10);
    bufp->fullCData(oldp+563,((0xffU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__toc_value) 
                                        >> 2U))),8);
    bufp->fullCData(oldp+564,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__counter),5);
    bufp->fullCData(oldp+565,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__bit_counter),3);
    bufp->fullCData(oldp+566,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__shift_out),7);
    bufp->fullBit(oldp+567,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_o_tmp));
    bufp->fullBit(oldp+568,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__parity_xor));
    bufp->fullBit(oldp+569,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_pop));
    bufp->fullBit(oldp+570,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__bit_out));
    bufp->fullBit(oldp+571,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__overrun));
    bufp->fullBit(oldp+572,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__state));
    bufp->fullCData(oldp+573,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter),8);
    bufp->fullIData(oldp+574,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr),24);
    bufp->fullCData(oldp+575,((3U & (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter) 
                                      >> 1U) - (IData)(2U)))),2);
    bufp->fullBit(oldp+576,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__state));
    bufp->fullCData(oldp+577,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__counter),8);
    bufp->fullIData(oldp+578,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__saddr),24);
    bufp->fullSData(oldp+579,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt),16);
    bufp->fullBit(oldp+580,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt))));
    bufp->fullBit(oldp+581,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt))));
    bufp->fullCData(oldp+582,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt),8);
    bufp->fullCData(oldp+583,((0xffU & ((0x800U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__VdfgTmp_h72d11e0c__0) 
                                            - (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt))
                                         : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt) 
                                            - (IData)(1U))))),8);
    bufp->fullCData(oldp+584,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_bit_pos),8);
    bufp->fullBit(oldp+585,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_clk));
    bufp->fullBit(oldp+586,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tx_clk));
    bufp->fullBit(oldp+587,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__flop_0));
    bufp->fullCData(oldp+588,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top),4);
    bufp->fullCData(oldp+589,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom),4);
    bufp->fullCData(oldp+590,((0xfU & ((IData)(1U) 
                                       + (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top)))),4);
    bufp->fullCData(oldp+591,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[0]),3);
    bufp->fullCData(oldp+592,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[1]),3);
    bufp->fullCData(oldp+593,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[2]),3);
    bufp->fullCData(oldp+594,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[3]),3);
    bufp->fullCData(oldp+595,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[4]),3);
    bufp->fullCData(oldp+596,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[5]),3);
    bufp->fullCData(oldp+597,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[6]),3);
    bufp->fullCData(oldp+598,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[7]),3);
    bufp->fullCData(oldp+599,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[8]),3);
    bufp->fullCData(oldp+600,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[9]),3);
    bufp->fullCData(oldp+601,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[10]),3);
    bufp->fullCData(oldp+602,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[11]),3);
    bufp->fullCData(oldp+603,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[12]),3);
    bufp->fullCData(oldp+604,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[13]),3);
    bufp->fullCData(oldp+605,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[14]),3);
    bufp->fullCData(oldp+606,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[15]),3);
    bufp->fullCData(oldp+607,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top),4);
    bufp->fullCData(oldp+608,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__bottom),4);
    bufp->fullCData(oldp+609,((0xfU & ((IData)(1U) 
                                       + (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top)))),4);
    bufp->fullCData(oldp+610,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0U]),3);
    bufp->fullCData(oldp+611,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [1U]),3);
    bufp->fullCData(oldp+612,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [2U]),3);
    bufp->fullCData(oldp+613,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [3U]),3);
    bufp->fullCData(oldp+614,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [4U]),3);
    bufp->fullCData(oldp+615,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [5U]),3);
    bufp->fullCData(oldp+616,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [6U]),3);
    bufp->fullCData(oldp+617,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [7U]),3);
    bufp->fullCData(oldp+618,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [8U]),3);
    bufp->fullCData(oldp+619,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [9U]),3);
    bufp->fullCData(oldp+620,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xaU]),3);
    bufp->fullCData(oldp+621,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xbU]),3);
    bufp->fullCData(oldp+622,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xcU]),3);
    bufp->fullCData(oldp+623,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xdU]),3);
    bufp->fullCData(oldp+624,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xeU]),3);
    bufp->fullCData(oldp+625,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xfU]),3);
    bufp->fullCData(oldp+626,((0xffU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in) 
                                        >> 3U))),8);
    bufp->fullBit(oldp+627,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                   >> 1U))));
    bufp->fullBit(oldp+628,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out))));
    bufp->fullBit(oldp+629,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                   >> 2U))));
    bufp->fullSData(oldp+630,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out),11);
    bufp->fullCData(oldp+631,((((0x63U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                | (0x23U == (0x7fU 
                                             & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                ? 0U : (0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                 >> 7U)))),5);
    bufp->fullCData(oldp+632,((0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0xfU))),5);
    bufp->fullCData(oldp+633,((0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x14U))),5);
    bufp->fullIData(oldp+634,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1),32);
    bufp->fullIData(oldp+635,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2),32);
    bufp->fullBit(oldp+636,(((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                             | (((~ ((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw)) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__system))) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_i)) 
                                | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                   | (0x6fU == (0x7fU 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))))));
    bufp->fullQData(oldp+637,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl),49);
    bufp->fullCData(oldp+639,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW),2);
    bufp->fullCData(oldp+640,((((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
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
    bufp->fullIData(oldp+641,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemMask),32);
    bufp->fullCData(oldp+642,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__Memload_Extend),2);
    bufp->fullCData(oldp+643,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                & (0U == (0x7000U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                ? 0U : (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                         & (0x1000U 
                                            == (0x7000U 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                         ? 1U : 2U))),2);
    bufp->fullCData(oldp+644,(((0U == (3U & (IData)(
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
    bufp->fullIData(oldp+645,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result),32);
    bufp->fullBit(oldp+646,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                             & (0x300U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+647,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                              & (0x342U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                            >> 0x14U))) 
                             | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__ecall))));
    bufp->fullBit(oldp+648,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                              & (0x341U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                            >> 0x14U))) 
                             | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__ecall))));
    bufp->fullBit(oldp+649,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                             & (0x305U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0x14U)))));
    bufp->fullCData(oldp+650,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                ? 0U : 1U)),2);
    bufp->fullCData(oldp+651,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                ? 0U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_hfa1de16c__0)
                                         ? 1U : 2U))),2);
    bufp->fullCData(oldp+652,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                ? 0U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_hfa1de16c__0)
                                         ? 1U : 3U))),2);
    bufp->fullIData(oldp+653,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata),32);
    bufp->fullBit(oldp+654,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready));
    bufp->fullBit(oldp+655,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid));
    bufp->fullBit(oldp+656,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awvalid));
    bufp->fullBit(oldp+657,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wvalid));
    bufp->fullIData(oldp+658,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wdata),32);
    bufp->fullCData(oldp+659,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wstrb),4);
    bufp->fullBit(oldp+660,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wlast));
    bufp->fullBit(oldp+661,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arvalid));
    bufp->fullBit(oldp+662,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_rready));
    bufp->fullBit(oldp+663,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awvalid));
    bufp->fullBit(oldp+664,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arvalid));
    bufp->fullIData(oldp+665,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__out_rdata),32);
    bufp->fullCData(oldp+666,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state),3);
    bufp->fullCData(oldp+667,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__arid),4);
    bufp->fullCData(oldp+668,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__ar_state),2);
    bufp->fullCData(oldp+669,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__r_state),3);
    bufp->fullCData(oldp+670,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__aw_state),3);
    bufp->fullBit(oldp+671,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__need_write_data));
    bufp->fullCData(oldp+672,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__w_state),3);
    bufp->fullIData(oldp+673,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__load_mask),32);
    bufp->fullBit(oldp+674,((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))));
    bufp->fullBit(oldp+675,((1U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))));
    bufp->fullBit(oldp+676,((2U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))));
    bufp->fullIData(oldp+677,(((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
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
    bufp->fullCData(oldp+678,(((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                ? 0U : ((1U == (3U 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                         ? 8U : ((2U 
                                                  == 
                                                  (3U 
                                                   & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                                  ? 0x10U
                                                  : 0x18U)))),5);
    bufp->fullIData(oldp+679,((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2 
                               << ((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                    ? 0U : ((1U == 
                                             (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                             ? 8U : 
                                            ((2U == 
                                              (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                              ? 0x10U
                                              : 0x18U))))),32);
    bufp->fullIData(oldp+680,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__mask_true),32);
    bufp->fullCData(oldp+681,((((0U != (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__mask_true 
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
    bufp->fullCData(oldp+682,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__arsize),3);
    bufp->fullCData(oldp+683,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__awsize),3);
    bufp->fullBit(oldp+684,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+685,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+686,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__current_state));
    bufp->fullBit(oldp+687,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__next_state));
    bufp->fullIData(oldp+688,((IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                       >> 0x11U))),32);
    bufp->fullCData(oldp+689,((7U & (IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                             >> 2U)))),3);
    bufp->fullCData(oldp+690,((3U & (IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                             >> 0xfU)))),2);
    bufp->fullCData(oldp+691,((7U & (IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                             >> 0xcU)))),3);
    bufp->fullCData(oldp+692,((0x1fU & (IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                >> 5U)))),5);
    bufp->fullCData(oldp+693,((3U & (IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                             >> 0xaU)))),2);
    bufp->fullBit(oldp+694,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__ebreak));
    bufp->fullBit(oldp+695,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl))));
    bufp->fullIData(oldp+696,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1),32);
    bufp->fullIData(oldp+697,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2),32);
    bufp->fullBit(oldp+698,((1U & ((0U == (7U & (IData)(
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
    bufp->fullBit(oldp+699,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__current_state));
    bufp->fullIData(oldp+700,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__imm),32);
    bufp->fullCData(oldp+701,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                | ((0x63U == (0x7fU 
                                              & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                   | (0x6fU == (0x7fU 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                ? 1U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw)
                                         ? 2U : 0U))),2);
    bufp->fullCData(oldp+702,((((0x63U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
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
    bufp->fullCData(oldp+703,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__jalr) 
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
    bufp->fullCData(oldp+704,(((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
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
    bufp->fullCData(oldp+705,(((IData)((0x63U == (0x707fU 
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
    bufp->fullBit(oldp+706,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h23370bb6__0) 
                             & (1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x14U)))));
    bufp->fullBit(oldp+707,((0x63U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullCData(oldp+708,((0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)),7);
    bufp->fullCData(oldp+709,((7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+710,((0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 7U))),5);
    bufp->fullCData(oldp+711,((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                               >> 0x19U)),7);
    bufp->fullBit(oldp+712,((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+713,((1U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+714,((2U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+715,((3U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+716,((0U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+717,((1U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+718,((2U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+719,((3U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+720,((4U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+721,((5U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+722,((6U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+723,((7U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+724,((0U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+725,((1U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+726,((2U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+727,((3U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+728,((0U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+729,((1U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+730,((2U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+731,((3U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+732,((4U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+733,((5U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+734,((6U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+735,((7U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+736,((0U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+737,((0x20U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+738,((1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+739,((5U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+740,((9U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+741,((0xdU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                      >> 0x19U))));
    bufp->fullBit(oldp+742,((0x15U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+743,((0x21U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+744,((0x11U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+745,((0x2dU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+746,((0x7fU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+747,((4U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+748,((8U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+749,((0xcU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                      >> 0x19U))));
    bufp->fullBit(oldp+750,((0x2cU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+751,((0x10U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+752,((0x14U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+753,((0x60U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+754,((0x70U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+755,((0x50U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+756,((0x68U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+757,((0x78U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+758,((0x51U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+759,((0x71U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+760,((0x61U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+761,((0x69U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+762,((0x73U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+763,((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+764,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_i));
    bufp->fullBit(oldp+765,((0x23U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+766,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u));
    bufp->fullBit(oldp+767,((0x6fU == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+768,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load));
    bufp->fullBit(oldp+769,((IData)(((0x20U == (0x60U 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+770,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__jalr));
    bufp->fullBit(oldp+771,((IData)((0x6fU == (0x7fU 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+772,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm));
    bufp->fullBit(oldp+773,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op));
    bufp->fullBit(oldp+774,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__system));
    bufp->fullBit(oldp+775,((IData)((0x17U == (0x7fU 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+776,((IData)((0x37U == (0x7fU 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+777,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0U == (0x7000U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+778,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+779,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+780,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+781,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+782,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+783,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__slli));
    bufp->fullBit(oldp+784,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__srli));
    bufp->fullBit(oldp+785,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__srai));
    bufp->fullBit(oldp+786,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                             & (0U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+787,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                             & (0x20U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+788,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x1000U == (0xfe007000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+789,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+790,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x3000U == (0xfe007000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+791,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x4000U == (0xfe007000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+792,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+793,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0x20U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+794,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+795,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+796,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                             & (1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+797,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x2001000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+798,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x2003000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+799,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x2004000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+800,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                             & (1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+801,((IData)((0x63U == (0x707fU 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+802,((IData)((0x1063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+803,((IData)((0x4063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+804,((IData)((0x5063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+805,((IData)((0x6063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+806,((IData)((0x7063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+807,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw));
    bufp->fullBit(oldp+808,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__ecall));
    bufp->fullBit(oldp+809,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h23370bb6__0) 
                             & (0x302U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+810,((0x300U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+811,((0x342U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+812,((0x341U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+813,((0x305U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullQData(oldp+814,(((QData)((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1)) 
                               * (QData)((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2)))),64);
    bufp->fullQData(oldp+816,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1), 
                                          VL_EXTENDS_QI(64,32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2))),64);
    bufp->fullIData(oldp+818,(((0x1fU >= vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2)
                                ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2)
                                : (- (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1 
                                      >> 0x1fU)))),32);
    bufp->fullCData(oldp+819,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[0]),8);
    bufp->fullCData(oldp+820,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[1]),8);
    bufp->fullCData(oldp+821,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[2]),8);
    bufp->fullCData(oldp+822,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[3]),8);
    bufp->fullCData(oldp+823,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[4]),8);
    bufp->fullCData(oldp+824,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[5]),8);
    bufp->fullCData(oldp+825,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[6]),8);
    bufp->fullCData(oldp+826,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[7]),8);
    bufp->fullCData(oldp+827,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[8]),8);
    bufp->fullCData(oldp+828,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[9]),8);
    bufp->fullCData(oldp+829,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[10]),8);
    bufp->fullCData(oldp+830,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[11]),8);
    bufp->fullCData(oldp+831,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[12]),8);
    bufp->fullCData(oldp+832,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[13]),8);
    bufp->fullCData(oldp+833,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[14]),8);
    bufp->fullCData(oldp+834,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[15]),8);
    bufp->fullIData(oldp+835,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr),32);
    bufp->fullBit(oldp+836,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel));
    bufp->fullBit(oldp+837,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwrite));
    bufp->fullIData(oldp+838,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata),32);
    bufp->fullCData(oldp+839,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb),4);
    bufp->fullBit(oldp+840,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pslverr));
    bufp->fullBit(oldp+841,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awvalid));
    bufp->fullCData(oldp+842,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awid),4);
    bufp->fullIData(oldp+843,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awaddr),32);
    bufp->fullCData(oldp+844,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awlen),8);
    bufp->fullCData(oldp+845,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awsize),3);
    bufp->fullCData(oldp+846,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awburst),2);
    bufp->fullBit(oldp+847,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wvalid));
    bufp->fullIData(oldp+848,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wdata),32);
    bufp->fullCData(oldp+849,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wstrb),4);
    bufp->fullBit(oldp+850,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wlast));
    bufp->fullBit(oldp+851,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_bready));
    bufp->fullBit(oldp+852,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arvalid));
    bufp->fullCData(oldp+853,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arid),4);
    bufp->fullIData(oldp+854,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_araddr),32);
    bufp->fullCData(oldp+855,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arlen),8);
    bufp->fullCData(oldp+856,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arsize),3);
    bufp->fullCData(oldp+857,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arburst),2);
    bufp->fullBit(oldp+858,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_rready));
    bufp->fullBit(oldp+859,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awvalid));
    bufp->fullCData(oldp+860,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id),4);
    bufp->fullIData(oldp+861,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr),32);
    bufp->fullCData(oldp+862,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_size),3);
    bufp->fullBit(oldp+863,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wvalid));
    bufp->fullIData(oldp+864,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data),32);
    bufp->fullCData(oldp+865,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb),4);
    bufp->fullBit(oldp+866,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_todo))));
    bufp->fullBit(oldp+867,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid));
    bufp->fullCData(oldp+868,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id),4);
    bufp->fullIData(oldp+869,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr),32);
    bufp->fullCData(oldp+870,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_size),3);
    bufp->fullBit(oldp+871,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid));
    bufp->fullIData(oldp+872,((0xfffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr)),28);
    bufp->fullBit(oldp+873,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wvalid) 
                             & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                                >> 2U))));
    bufp->fullBit(oldp+874,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_2))));
    bufp->fullIData(oldp+875,((0xfffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr)),28);
    bufp->fullBit(oldp+876,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_awvalid) 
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
    bufp->fullBit(oldp+877,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wvalid) 
                             & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                                >> 1U))));
    bufp->fullBit(oldp+878,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_1))));
    bufp->fullIData(oldp+879,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr)),30);
    bufp->fullBit(oldp+880,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awready));
    bufp->fullBit(oldp+881,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awvalid));
    bufp->fullBit(oldp+882,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wvalid));
    bufp->fullCData(oldp+883,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bresp),2);
    bufp->fullBit(oldp+884,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arready));
    bufp->fullBit(oldp+885,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arvalid));
    bufp->fullBit(oldp+886,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_0));
    bufp->fullBit(oldp+887,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_1));
    bufp->fullBit(oldp+888,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_2));
    bufp->fullBit(oldp+889,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestAWIO_0_0));
    bufp->fullBit(oldp+890,((0U == ((0x10U & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                              >> 0x1bU)) 
                                    | ((0xcU & (8U 
                                                ^ (0x3cU 
                                                   & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                      >> 0x1aU)))) 
                                       | ((2U & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                 >> 0x17U)) 
                                          | (1U & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                   >> 0xcU))))))));
    bufp->fullBit(oldp+891,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestAWIO_0_2));
    bufp->fullBit(oldp+892,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_awvalid));
    bufp->fullBit(oldp+893,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awIn_0_io_enq_valid));
    bufp->fullBit(oldp+894,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wvalid));
    bufp->fullBit(oldp+895,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_6) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullBit(oldp+896,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_5) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullIData(oldp+897,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),30);
    bufp->fullBit(oldp+898,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_4) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullIData(oldp+899,((0x1fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),29);
    bufp->fullBit(oldp+900,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_3) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullBit(oldp+901,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_psel));
    bufp->fullBit(oldp+902,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_psel));
    bufp->fullBit(oldp+903,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_penable));
    bufp->fullBit(oldp+904,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_penable) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_psel))));
    bufp->fullBit(oldp+905,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_psel));
    bufp->fullBit(oldp+906,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_penable));
    bufp->fullBit(oldp+907,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_0));
    bufp->fullBit(oldp+908,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_1));
    bufp->fullBit(oldp+909,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_2));
    bufp->fullBit(oldp+910,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_3));
    bufp->fullBit(oldp+911,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_4));
    bufp->fullBit(oldp+912,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_5));
    bufp->fullBit(oldp+913,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_6));
    bufp->fullBit(oldp+914,((0x7800U == (0x7fffU & 
                                         (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                          >> 0xdU)))));
    bufp->fullCData(oldp+915,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pslverr) 
                               << 1U)),2);
    bufp->fullBit(oldp+916,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awvalid));
    bufp->fullBit(oldp+917,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len_1)))))));
    bufp->fullBit(oldp+918,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_valid));
    bufp->fullBit(oldp+919,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len)))))));
    bufp->fullCData(oldp+920,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len),8);
    bufp->fullIData(oldp+921,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__addr),32);
    bufp->fullCData(oldp+922,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len_1),8);
    bufp->fullIData(oldp+923,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__addr_1),32);
    bufp->fullBit(oldp+924,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__wbeats_valid));
    bufp->fullSData(oldp+925,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_todo),9);
    bufp->fullBit(oldp+926,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_awready));
    bufp->fullBit(oldp+927,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_wready));
    bufp->fullBit(oldp+928,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_arready));
    bufp->fullBit(oldp+929,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_awready));
    bufp->fullBit(oldp+930,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_wready));
    bufp->fullBit(oldp+931,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_arready));
    bufp->fullIData(oldp+932,((0x1fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),32);
    bufp->fullCData(oldp+933,((7U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),3);
    bufp->fullCData(oldp+934,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_dat8_w),8);
    bufp->fullBit(oldp+935,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__is_read));
    bufp->fullBit(oldp+936,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__is_write));
    bufp->fullIData(oldp+937,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),32);
    bufp->fullCData(oldp+938,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__Vcellinp__awIn_0__io_enq_bits),3);
    bufp->fullBit(oldp+939,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_valid));
    bufp->fullCData(oldp+940,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits),3);
    bufp->fullSData(oldp+941,((0x7ffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                         >> 2U))),11);
    bufp->fullSData(oldp+942,((0x7ffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                         >> 2U))),11);
    bufp->fullIData(oldp+943,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_addr),32);
    bufp->fullCData(oldp+944,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_len),8);
    bufp->fullBit(oldp+945,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_valid));
    bufp->fullIData(oldp+946,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_addr),32);
    bufp->fullCData(oldp+947,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_len),8);
    bufp->fullBit(oldp+948,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_valid));
    bufp->fullIData(oldp+949,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr)),32);
    bufp->fullBit(oldp+950,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT___nodeIn_rid_T));
    bufp->fullIData(oldp+951,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__rdata),32);
    bufp->fullCData(oldp+952,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i),8);
    bufp->fullBit(oldp+953,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we));
    bufp->fullBit(oldp+954,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_re));
    bufp->fullCData(oldp+955,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size),3);
    bufp->fullCData(oldp+956,((0xffU & ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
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
    bufp->fullCData(oldp+957,((0xffU & ((2U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                         ? (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                            >> 8U) : 
                                        (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                         >> 0x18U)))),8);
    bufp->fullCData(oldp+958,((0xffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                        >> 0x10U))),8);
    bufp->fullCData(oldp+959,((vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                               >> 0x18U)),8);
    bufp->fullIData(oldp+960,(((0xffff0000U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata) 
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
    bufp->fullCData(oldp+961,((0x1fU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),5);
    bufp->fullBit(oldp+962,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                             & (0x14U == (0x1cU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)))));
    bufp->fullBit(oldp+963,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                             & (0x10U == (0x1cU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)))));
    bufp->fullCData(oldp+964,(((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                 & (0xcU == (0x1cU 
                                             & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                << 3U) | ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                            & (8U == 
                                               (0x1cU 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                           << 2U) | 
                                          ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                             & (4U 
                                                == 
                                                (0x1cU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                            << 1U) 
                                           | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                              & (0U 
                                                 == 
                                                 (0x1cU 
                                                  & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))))))),4);
    bufp->fullBit(oldp+965,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                             & (0x18U == (0x1cU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)))));
    bufp->fullCData(oldp+966,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__Vcellinp__u_sdram_ctrl__inport_wr_i),4);
    bufp->fullBit(oldp+967,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_req_w));
    bufp->fullSData(oldp+968,((0x1feU & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr 
                                         >> 1U))),13);
    bufp->fullSData(oldp+969,((0x1fffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr 
                                          >> 0xcU))),13);
    bufp->fullCData(oldp+970,((3U & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr 
                                     >> 0xaU))),2);
    bufp->fullIData(oldp+971,((0xfffffcU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),24);
    bufp->fullIData(oldp+972,((0xffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),24);
    bufp->fullCData(oldp+973,((0xffU & ((IData)(0xdU) 
                                        + ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size) 
                                           << 1U)))),8);
    bufp->fullCData(oldp+974,((((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                  & (0xcU == (0x1cU 
                                              & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                 << 3U) | ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                             & (8U 
                                                == 
                                                (0x1cU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                            << 2U) 
                                           | ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                                & (4U 
                                                   == 
                                                   (0x1cU 
                                                    & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                               << 1U) 
                                              | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                                 & (0U 
                                                    == 
                                                    (0x1cU 
                                                     & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)))))) 
                               & (- (IData)((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwrite))))),4);
    bufp->fullBit(oldp+975,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__VdfgTmp_h8d807e6f__0))));
    bufp->fullIData(oldp+976,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_psel)
                                ? (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                    << 0x18U) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                                  << 0x10U) 
                                                 | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                                     << 8U) 
                                                    | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o))))
                                : 0U)),32);
    bufp->fullBit(oldp+977,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT___GEN) 
                             & (0xf000000U == (0xfffe000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr)))));
    bufp->fullBit(oldp+978,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+979,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+980,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+981,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+982,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+983,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+984,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+985,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+986,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+987,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+988,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+989,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+990,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+991,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+992,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+993,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                             & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+994,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                             & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+995,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+996,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                             & (2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+997,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                             & (3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+998,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                             & (4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+999,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                             & (5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1000,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1001,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1002,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1003,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1004,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1005,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1006,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1007,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1008,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1009,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullCData(oldp+1010,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state),3);
    bufp->fullCData(oldp+1011,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter),8);
    bufp->fullCData(oldp+1012,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__cmd),8);
    bufp->fullIData(oldp+1013,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__addr),24);
    bufp->fullBit(oldp+1014,(((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state)) 
                              & (0x17U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter)))));
    bufp->fullCData(oldp+1015,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__shift_reg),8);
    bufp->fullCData(oldp+1016,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__bit_count),3);
    bufp->fullBit(oldp+1017,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__ready));
    bufp->fullCData(oldp+1018,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__reversed),8);
    bufp->fullCData(oldp+1019,((((((3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__out__strong__out0) 
                                          & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten))) 
                                   | (0xcU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__out__strong__out1) 
                                              & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten)))) 
                                  & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__en)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__en)) 
                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__en))),4);
    bufp->fullBit(oldp+1020,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pready));
    bufp->fullIData(oldp+1021,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_prdata),32);
    bufp->fullBit(oldp+1022,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bvalid));
    bufp->fullCData(oldp+1023,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid),4);
    bufp->fullCData(oldp+1024,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bresp),2);
    bufp->fullBit(oldp+1025,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rvalid));
    bufp->fullCData(oldp+1026,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid),4);
    bufp->fullIData(oldp+1027,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rdata),32);
    bufp->fullCData(oldp+1028,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rresp),2);
    bufp->fullBit(oldp+1029,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rlast));
    bufp->fullBit(oldp+1030,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awready));
    bufp->fullBit(oldp+1031,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wready));
    bufp->fullBit(oldp+1032,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bready));
    bufp->fullBit(oldp+1033,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bvalid));
    bufp->fullCData(oldp+1034,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp),2);
    bufp->fullBit(oldp+1035,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arready));
    bufp->fullBit(oldp+1036,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast));
    bufp->fullBit(oldp+1037,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awready));
    bufp->fullBit(oldp+1038,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bready));
    bufp->fullBit(oldp+1039,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_arready));
    bufp->fullBit(oldp+1040,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rready));
    bufp->fullBit(oldp+1041,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bvalid));
    bufp->fullBit(oldp+1042,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rvalid));
    bufp->fullBit(oldp+1043,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__anyValid));
    bufp->fullCData(oldp+1044,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_valid),3);
    bufp->fullCData(oldp+1045,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys),3);
    bufp->fullBit(oldp+1046,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__prefixOR_1));
    bufp->fullBit(oldp+1047,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_3_1));
    bufp->fullBit(oldp+1048,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_3_2));
    bufp->fullBit(oldp+1049,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_0));
    bufp->fullBit(oldp+1050,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_1));
    bufp->fullBit(oldp+1051,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_2));
    bufp->fullBit(oldp+1052,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__anyValid_1));
    bufp->fullCData(oldp+1053,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_valid_1),3);
    bufp->fullCData(oldp+1054,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys_1),3);
    bufp->fullBit(oldp+1055,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_4_0));
    bufp->fullBit(oldp+1056,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_4_2));
    bufp->fullBit(oldp+1057,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_4_0));
    bufp->fullBit(oldp+1058,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_4_2));
    bufp->fullBit(oldp+1059,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__ren));
    bufp->fullBit(oldp+1060,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awready));
    bufp->fullBit(oldp+1061,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last));
    bufp->fullBit(oldp+1062,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arready));
    bufp->fullBit(oldp+1063,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__in_awready));
    bufp->fullBit(oldp+1064,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_bvalid));
    bufp->fullCData(oldp+1065,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_bresp),2);
    bufp->fullCData(oldp+1066,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_bid),4);
    bufp->fullBit(oldp+1067,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rvalid));
    bufp->fullCData(oldp+1068,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rresp),2);
    bufp->fullIData(oldp+1069,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rdata),32);
    bufp->fullBit(oldp+1070,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rlast));
    bufp->fullCData(oldp+1071,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rid),4);
    bufp->fullBit(oldp+1072,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_bvalid));
    bufp->fullCData(oldp+1073,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_bresp),2);
    bufp->fullCData(oldp+1074,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_bid),4);
    bufp->fullBit(oldp+1075,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rvalid));
    bufp->fullCData(oldp+1076,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rresp),2);
    bufp->fullIData(oldp+1077,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rdata),32);
    bufp->fullBit(oldp+1078,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rlast));
    bufp->fullCData(oldp+1079,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rid),4);
    bufp->fullCData(oldp+1080,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o),8);
    bufp->fullCData(oldp+1081,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__dout),4);
    bufp->fullCData(oldp+1082,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten),4);
    bufp->fullBit(oldp+1083,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__Vcellinp__awIn_0__io_deq_ready));
    bufp->fullBit(oldp+1084,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__do_deq));
    bufp->fullBit(oldp+1085,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__do_enq));
    bufp->fullBit(oldp+1086,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1087,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1088,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1089,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1090,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1091,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1092,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1093,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1094,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1095,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1096,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1097,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1098,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1099,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1100,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1101,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1102,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1103,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1104,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1105,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1106,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1107,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1108,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1109,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1110,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1111,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1112,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1113,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1114,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1115,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1116,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1117,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1118,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__Vcellinp__deq_q__io_deq_ready));
    bufp->fullBit(oldp+1119,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__do_enq));
    bufp->fullBit(oldp+1120,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__Vcellinp__deq_q_1__io_deq_ready));
    bufp->fullBit(oldp+1121,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__do_enq));
    bufp->fullBit(oldp+1122,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__Vcellinp__in_wdeq_q__io_deq_ready));
    bufp->fullBit(oldp+1123,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__do_enq));
    bufp->fullIData(oldp+1124,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__read_loaded),32);
    bufp->fullCData(oldp+1125,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__dout),4);
    bufp->fullBit(oldp+1126,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_rd));
    bufp->fullBit(oldp+1127,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_wr));
    bufp->fullBit(oldp+1128,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done));
    bufp->fullBit(oldp+1129,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__nstate));
    bufp->fullIData(oldp+1130,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat),32);
    bufp->fullCData(oldp+1131,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__next_state_r),4);
    bufp->fullCData(oldp+1132,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_r),4);
    bufp->fullCData(oldp+1133,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_r),4);
    bufp->fullBit(oldp+1134,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__nstate));
    bufp->fullBit(oldp+1135,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__nstate));
    bufp->fullBit(oldp+1136,(vlSelf->clock));
    bufp->fullBit(oldp+1137,(vlSelf->reset));
    bufp->fullSData(oldp+1138,(vlSelf->externalPins_gpio_out),16);
    bufp->fullSData(oldp+1139,(vlSelf->externalPins_gpio_in),16);
    bufp->fullCData(oldp+1140,(vlSelf->externalPins_gpio_seg_0),8);
    bufp->fullCData(oldp+1141,(vlSelf->externalPins_gpio_seg_1),8);
    bufp->fullCData(oldp+1142,(vlSelf->externalPins_gpio_seg_2),8);
    bufp->fullCData(oldp+1143,(vlSelf->externalPins_gpio_seg_3),8);
    bufp->fullCData(oldp+1144,(vlSelf->externalPins_gpio_seg_4),8);
    bufp->fullCData(oldp+1145,(vlSelf->externalPins_gpio_seg_5),8);
    bufp->fullCData(oldp+1146,(vlSelf->externalPins_gpio_seg_6),8);
    bufp->fullCData(oldp+1147,(vlSelf->externalPins_gpio_seg_7),8);
    bufp->fullBit(oldp+1148,(vlSelf->externalPins_ps2_clk));
    bufp->fullBit(oldp+1149,(vlSelf->externalPins_ps2_data));
    bufp->fullCData(oldp+1150,(vlSelf->externalPins_vga_r),8);
    bufp->fullCData(oldp+1151,(vlSelf->externalPins_vga_g),8);
    bufp->fullCData(oldp+1152,(vlSelf->externalPins_vga_b),8);
    bufp->fullBit(oldp+1153,(vlSelf->externalPins_vga_hsync));
    bufp->fullBit(oldp+1154,(vlSelf->externalPins_vga_vsync));
    bufp->fullBit(oldp+1155,(vlSelf->externalPins_vga_valid));
    bufp->fullBit(oldp+1156,(vlSelf->externalPins_uart_rx));
    bufp->fullBit(oldp+1157,(vlSelf->externalPins_uart_tx));
    bufp->fullBit(oldp+1158,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we)
                               ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__sck)
                               : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__sck))));
    bufp->fullBit(oldp+1159,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we)
                               ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n)
                               : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__ce_n))));
    bufp->fullBit(oldp+1160,((1U & (~ (IData)(vlSelf->clock)))));
    bufp->fullBit(oldp+1161,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out));
    bufp->fullBit(oldp+1162,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__flash__ss) 
                                    | ((((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state)) 
                                         & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter)))
                                         ? vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data_bswap
                                         : vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data) 
                                       >> 0x1fU)))));
    bufp->fullIData(oldp+1163,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data),32);
    bufp->fullIData(oldp+1164,(vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__data),32);
    bufp->fullIData(oldp+1165,(((0xfffffeU & (vlSymsp->TOP__ysyxSoCFull__flash.__PVT__addr 
                                              << 1U)) 
                                | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out))),32);
    bufp->fullIData(oldp+1166,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data_bswap),32);
    bufp->fullBit(oldp+1167,(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__bitrev__ss));
    bufp->fullBit(oldp+1168,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__miso));
    bufp->fullBit(oldp+1169,(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__asic__spi_miso));
    bufp->fullBit(oldp+1170,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_rready) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_3)
                                  ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys) 
                                     >> 1U) : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_1)))));
    bufp->fullBit(oldp+1171,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bready) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_4)
                                  ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys_1)
                                  : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_4_0)))));
    bufp->fullBit(oldp+1172,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_rready) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_3)
                                  ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys)
                                  : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_0)))));
    bufp->fullIData(oldp+1173,(((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state))
                                 ? vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_prdata
                                 : vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeIn_rdata_r)),32);
    bufp->fullBit(oldp+1174,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we)
                                ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done)
                                : (0x1cU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))) 
                              & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_psel))));
    bufp->fullBit(oldp+1175,(vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset));
    bufp->fullBit(oldp+1176,((1U & ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last) 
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
    bufp->fullBit(oldp+1177,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_valid));
    bufp->fullBit(oldp+1178,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__lsu_to_exu_ready));
    bufp->fullBit(oldp+1179,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_bready));
    bufp->fullBit(oldp+1180,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_we));
    bufp->fullBit(oldp+1181,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_re));
    bufp->fullBit(oldp+1182,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we)
                               ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done)
                               : (0x1cU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter)))));
    bufp->fullCData(oldp+1183,(((4U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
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
    bufp->fullBit(oldp+1184,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__current_state)) 
                              & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_valid))));
    bufp->fullCData(oldp+1185,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__aw_state),2);
    bufp->fullCData(oldp+1186,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__ar_state),2);
    bufp->fullCData(oldp+1187,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram
                               [vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom]),8);
    bufp->fullBit(oldp+1188,((1U & (~ (IData)(vlSelf->reset)))));
    bufp->fullCData(oldp+1189,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram
                               [vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__bottom]),8);
    bufp->fullSData(oldp+1190,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_out),16);
    bufp->fullCData(oldp+1191,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_0),8);
    bufp->fullCData(oldp+1192,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_1),8);
    bufp->fullCData(oldp+1193,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_2),8);
    bufp->fullCData(oldp+1194,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_3),8);
    bufp->fullCData(oldp+1195,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_4),8);
    bufp->fullCData(oldp+1196,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_5),8);
    bufp->fullCData(oldp+1197,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_6),8);
    bufp->fullCData(oldp+1198,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_7),8);
    bufp->fullCData(oldp+1199,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_r),8);
    bufp->fullCData(oldp+1200,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_g),8);
    bufp->fullCData(oldp+1201,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_b),8);
    bufp->fullBit(oldp+1202,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_hsync));
    bufp->fullBit(oldp+1203,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_vsync));
    bufp->fullBit(oldp+1204,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_valid));
    bufp->fullCData(oldp+1205,(1U),3);
    bufp->fullBit(oldp+1206,(0U));
    bufp->fullBit(oldp+1207,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pready));
    bufp->fullBit(oldp+1208,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pslverr));
    bufp->fullIData(oldp+1209,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_prdata),32);
    bufp->fullBit(oldp+1210,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pready));
    bufp->fullBit(oldp+1211,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pslverr));
    bufp->fullIData(oldp+1212,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_prdata),32);
    bufp->fullBit(oldp+1213,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pready));
    bufp->fullBit(oldp+1214,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pslverr));
    bufp->fullIData(oldp+1215,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_prdata),32);
    bufp->fullIData(oldp+1216,(0x20U),32);
    bufp->fullIData(oldp+1217,(5U),32);
    bufp->fullIData(oldp+1218,(3U),32);
    bufp->fullIData(oldp+1219,(0U),32);
    bufp->fullCData(oldp+1220,(0U),4);
    bufp->fullCData(oldp+1221,(0U),8);
    bufp->fullCData(oldp+1222,(0U),3);
    bufp->fullCData(oldp+1223,(0U),2);
    bufp->fullIData(oldp+1224,(0U),32);
    bufp->fullCData(oldp+1225,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__wdataddr),5);
    bufp->fullIData(oldp+1226,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__wdata),32);
    bufp->fullIData(oldp+1227,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__memrdata),32);
    bufp->fullBit(oldp+1228,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__exu_current_state));
    bufp->fullIData(oldp+1229,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__sram_get_inst_reg),32);
    bufp->fullIData(oldp+1230,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_out_pc),32);
    bufp->fullBit(oldp+1231,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__exu_to_idu_ready));
    bufp->fullBit(oldp+1232,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__idu_to_exu_valid));
    bufp->fullIData(oldp+1233,(0x30000000U),32);
    bufp->fullIData(oldp+1234,(0x3fffffffU),32);
    bufp->fullIData(oldp+1235,(8U),32);
    bufp->fullBit(oldp+1236,(0U));
    bufp->fullBit(oldp+1237,(1U));
    bufp->fullCData(oldp+1238,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__load_signextern),2);
    bufp->fullIData(oldp+1239,(4U),32);
    bufp->fullCData(oldp+1240,(8U),4);
    bufp->fullBit(oldp+1241,(1U));
    bufp->fullIData(oldp+1242,(1U),32);
    bufp->fullIData(oldp+1243,(0x64U),32);
    bufp->fullIData(oldp+1244,(0x18U),32);
    bufp->fullIData(oldp+1245,(9U),32);
    bufp->fullIData(oldp+1246,(2U),32);
    bufp->fullIData(oldp+1247,(0xdU),32);
    bufp->fullIData(oldp+1248,(0x2000U),32);
    bufp->fullIData(oldp+1249,(0x2710U),32);
    bufp->fullIData(oldp+1250,(0x30cU),32);
    bufp->fullCData(oldp+1251,(7U),4);
    bufp->fullCData(oldp+1252,(3U),4);
    bufp->fullCData(oldp+1253,(5U),4);
    bufp->fullCData(oldp+1254,(4U),4);
    bufp->fullCData(oldp+1255,(6U),4);
    bufp->fullCData(oldp+1256,(2U),4);
    bufp->fullCData(oldp+1257,(1U),4);
    bufp->fullSData(oldp+1258,(0x21U),13);
    bufp->fullCData(oldp+1259,(9U),4);
    bufp->fullIData(oldp+1260,(0xaU),32);
    bufp->fullIData(oldp+1261,(0x10U),32);
    bufp->fullIData(oldp+1262,(6U),32);
    bufp->fullIData(oldp+1263,(0x11U),32);
    bufp->fullCData(oldp+1264,(0xaU),4);
    bufp->fullCData(oldp+1265,(2U),3);
    bufp->fullCData(oldp+1266,(3U),3);
    bufp->fullCData(oldp+1267,(4U),3);
    bufp->fullCData(oldp+1268,(5U),3);
    bufp->fullCData(oldp+1269,(0x1bU),8);
    bufp->fullCData(oldp+1270,(0xebU),8);
    bufp->fullCData(oldp+1271,(0x38U),8);
    bufp->fullIData(oldp+1272,(0xbU),32);
}
