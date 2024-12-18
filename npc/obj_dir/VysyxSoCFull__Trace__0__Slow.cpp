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
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBus(c+1240,"externalPins_gpio_out", false,-1, 15,0);
    tracep->declBus(c+1241,"externalPins_gpio_in", false,-1, 15,0);
    tracep->declBus(c+1242,"externalPins_gpio_seg_0", false,-1, 7,0);
    tracep->declBus(c+1243,"externalPins_gpio_seg_1", false,-1, 7,0);
    tracep->declBus(c+1244,"externalPins_gpio_seg_2", false,-1, 7,0);
    tracep->declBus(c+1245,"externalPins_gpio_seg_3", false,-1, 7,0);
    tracep->declBus(c+1246,"externalPins_gpio_seg_4", false,-1, 7,0);
    tracep->declBus(c+1247,"externalPins_gpio_seg_5", false,-1, 7,0);
    tracep->declBus(c+1248,"externalPins_gpio_seg_6", false,-1, 7,0);
    tracep->declBus(c+1249,"externalPins_gpio_seg_7", false,-1, 7,0);
    tracep->declBit(c+1250,"externalPins_ps2_clk", false,-1);
    tracep->declBit(c+1251,"externalPins_ps2_data", false,-1);
    tracep->declBus(c+1252,"externalPins_vga_r", false,-1, 7,0);
    tracep->declBus(c+1253,"externalPins_vga_g", false,-1, 7,0);
    tracep->declBus(c+1254,"externalPins_vga_b", false,-1, 7,0);
    tracep->declBit(c+1255,"externalPins_vga_hsync", false,-1);
    tracep->declBit(c+1256,"externalPins_vga_vsync", false,-1);
    tracep->declBit(c+1257,"externalPins_vga_valid", false,-1);
    tracep->declBit(c+1258,"externalPins_uart_rx", false,-1);
    tracep->declBit(c+1259,"externalPins_uart_tx", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBus(c+1297,"externalPins_gpio_out", false,-1, 15,0);
    tracep->declBus(c+1241,"externalPins_gpio_in", false,-1, 15,0);
    tracep->declBus(c+1298,"externalPins_gpio_seg_0", false,-1, 7,0);
    tracep->declBus(c+1299,"externalPins_gpio_seg_1", false,-1, 7,0);
    tracep->declBus(c+1300,"externalPins_gpio_seg_2", false,-1, 7,0);
    tracep->declBus(c+1301,"externalPins_gpio_seg_3", false,-1, 7,0);
    tracep->declBus(c+1302,"externalPins_gpio_seg_4", false,-1, 7,0);
    tracep->declBus(c+1303,"externalPins_gpio_seg_5", false,-1, 7,0);
    tracep->declBus(c+1304,"externalPins_gpio_seg_6", false,-1, 7,0);
    tracep->declBus(c+1305,"externalPins_gpio_seg_7", false,-1, 7,0);
    tracep->declBit(c+1250,"externalPins_ps2_clk", false,-1);
    tracep->declBit(c+1251,"externalPins_ps2_data", false,-1);
    tracep->declBus(c+1306,"externalPins_vga_r", false,-1, 7,0);
    tracep->declBus(c+1307,"externalPins_vga_g", false,-1, 7,0);
    tracep->declBus(c+1308,"externalPins_vga_b", false,-1, 7,0);
    tracep->declBit(c+1309,"externalPins_vga_hsync", false,-1);
    tracep->declBit(c+1310,"externalPins_vga_vsync", false,-1);
    tracep->declBit(c+1311,"externalPins_vga_valid", false,-1);
    tracep->declBit(c+1258,"externalPins_uart_rx", false,-1);
    tracep->declBit(c+466,"externalPins_uart_tx", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__psram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__psram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1116,"sck", false,-1);
    tracep->declBit(c+1117,"ce_n", false,-1);
    tracep->declBus(c+1260,"dio", false,-1, 3,0);
    tracep->declBit(c+1117,"reset", false,-1);
    tracep->declBit(c+1117,"ss", false,-1);
    tracep->declBus(c+1112,"state", false,-1, 2,0);
    tracep->declBus(c+1113,"counter", false,-1, 7,0);
    tracep->declBus(c+1114,"cmd", false,-1, 7,0);
    tracep->declBus(c+1261,"addr", false,-1, 23,0);
    tracep->declBus(c+461,"wdata", false,-1, 31,0);
    tracep->declBus(c+1262,"data", false,-1, 31,0);
    tracep->declBit(c+1115,"ren", false,-1);
    tracep->declBus(c+1263,"wstrb", false,-1, 3,0);
    tracep->declBus(c+1264,"write_counter", false,-1, 7,0);
    tracep->declBus(c+462,"rdata", false,-1, 31,0);
    tracep->declBus(c+463,"raddr", false,-1, 31,0);
    tracep->declBit(c+1265,"qpi", false,-1);
    tracep->declBit(c+464,"is_write", false,-1);
    tracep->declBit(c+1266,"wen", false,-1);
    tracep->declBus(c+1267,"data_bswap", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1268,"clk", false,-1);
    tracep->declBit(c+467,"cke", false,-1);
    tracep->declBit(c+896,"cs", false,-1);
    tracep->declBit(c+897,"ras", false,-1);
    tracep->declBit(c+898,"cas", false,-1);
    tracep->declBit(c+899,"we", false,-1);
    tracep->declBus(c+900,"a", false,-1, 12,0);
    tracep->declBus(c+901,"ba", false,-1, 1,0);
    tracep->declBus(c+902,"dqm", false,-1, 1,0);
    tracep->declBus(c+1269,"dq", false,-1, 15,0);
    tracep->declBus(c+903,"cmd", false,-1, 3,0);
    tracep->declBus(c+693,"burst", false,-1, 2,0);
    tracep->declBus(c+694,"modecas", false,-1, 2,0);
    tracep->declBus(c+695,"block", false,-1, 1,0);
    tracep->declBus(c+696,"row_addr", false,-1, 12,0);
    tracep->declBus(c+697,"line", false,-1, 12,0);
    tracep->declBus(c+698,"rdata", false,-1, 31,0);
    tracep->declBus(c+699,"wdata", false,-1, 15,0);
    tracep->declBus(c+700,"wstrb", false,-1, 1,0);
    tracep->declBus(c+701,"state", false,-1, 2,0);
    tracep->declBus(c+702,"line0_addr", false,-1, 31,0);
    tracep->declBus(c+703,"line1_addr", false,-1, 31,0);
    tracep->declBus(c+704,"counter", false,-1, 2,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+468,"sck", false,-1);
    tracep->declBit(c+469,"ss", false,-1);
    tracep->declBit(c+1270,"mosi", false,-1);
    tracep->declBit(c+1271,"miso", false,-1);
    tracep->declBit(c+469,"reset", false,-1);
    tracep->declBus(c+1103,"state", false,-1, 2,0);
    tracep->declBus(c+1104,"counter", false,-1, 7,0);
    tracep->declBus(c+1105,"cmd", false,-1, 7,0);
    tracep->declBus(c+1106,"addr", false,-1, 23,0);
    tracep->declBus(c+1272,"data", false,-1, 31,0);
    tracep->declBit(c+1107,"ren", false,-1);
    tracep->declBus(c+1273,"rdata", false,-1, 31,0);
    tracep->declBus(c+1274,"raddr", false,-1, 31,0);
    tracep->declBus(c+1275,"data_bswap", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__bitrev__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__bitrev__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+468,"sck", false,-1);
    tracep->declBit(c+1276,"ss", false,-1);
    tracep->declBit(c+1270,"mosi", false,-1);
    tracep->declBit(c+1277,"miso", false,-1);
    tracep->declBus(c+1108,"shift_reg", false,-1, 7,0);
    tracep->declBus(c+1109,"bit_count", false,-1, 2,0);
    tracep->declBit(c+1110,"ready", false,-1);
    tracep->declBus(c+1111,"reversed", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+468,"spi_sck", false,-1);
    tracep->declBus(c+470,"spi_ss", false,-1, 7,0);
    tracep->declBit(c+1270,"spi_mosi", false,-1);
    tracep->declBit(c+1278,"spi_miso", false,-1);
    tracep->declBit(c+1258,"uart_rx", false,-1);
    tracep->declBit(c+466,"uart_tx", false,-1);
    tracep->declBit(c+1116,"psram_sck", false,-1);
    tracep->declBit(c+1117,"psram_ce_n", false,-1);
    tracep->declBus(c+1260,"psram_dio", false,-1, 3,0);
    tracep->declBit(c+1268,"sdram_clk", false,-1);
    tracep->declBit(c+467,"sdram_cke", false,-1);
    tracep->declBit(c+896,"sdram_cs", false,-1);
    tracep->declBit(c+897,"sdram_ras", false,-1);
    tracep->declBit(c+898,"sdram_cas", false,-1);
    tracep->declBit(c+899,"sdram_we", false,-1);
    tracep->declBus(c+900,"sdram_a", false,-1, 12,0);
    tracep->declBus(c+901,"sdram_ba", false,-1, 1,0);
    tracep->declBus(c+902,"sdram_dqm", false,-1, 1,0);
    tracep->declBus(c+1269,"sdram_dq", false,-1, 15,0);
    tracep->declBus(c+1297,"gpio_out", false,-1, 15,0);
    tracep->declBus(c+1241,"gpio_in", false,-1, 15,0);
    tracep->declBus(c+1298,"gpio_seg_0", false,-1, 7,0);
    tracep->declBus(c+1299,"gpio_seg_1", false,-1, 7,0);
    tracep->declBus(c+1300,"gpio_seg_2", false,-1, 7,0);
    tracep->declBus(c+1301,"gpio_seg_3", false,-1, 7,0);
    tracep->declBus(c+1302,"gpio_seg_4", false,-1, 7,0);
    tracep->declBus(c+1303,"gpio_seg_5", false,-1, 7,0);
    tracep->declBus(c+1304,"gpio_seg_6", false,-1, 7,0);
    tracep->declBus(c+1305,"gpio_seg_7", false,-1, 7,0);
    tracep->declBit(c+1250,"ps2_clk", false,-1);
    tracep->declBit(c+1251,"ps2_data", false,-1);
    tracep->declBus(c+1306,"vga_r", false,-1, 7,0);
    tracep->declBus(c+1307,"vga_g", false,-1, 7,0);
    tracep->declBus(c+1308,"vga_b", false,-1, 7,0);
    tracep->declBit(c+1309,"vga_hsync", false,-1);
    tracep->declBit(c+1310,"vga_vsync", false,-1);
    tracep->declBit(c+1311,"vga_valid", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__psram__psram_cmd_i__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__psram__psram_cmd_i__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1116,"clock", false,-1);
    tracep->declBit(c+1115,"ren", false,-1);
    tracep->declBit(c+1266,"wen", false,-1);
    tracep->declBus(c+463,"addr", false,-1, 31,0);
    tracep->declBus(c+465,"wdata", false,-1, 31,0);
    tracep->declBus(c+1263,"wstrb", false,-1, 3,0);
    tracep->declBus(c+462,"data", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbdelay_delayer__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbdelay_delayer__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBus(c+911,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+912,"in_psel", false,-1);
    tracep->declBit(c+7,"in_penable", false,-1);
    tracep->declBus(c+1312,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+913,"in_pwrite", false,-1);
    tracep->declBus(c+914,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1118,"in_pready", false,-1);
    tracep->declBus(c+1119,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+916,"in_pslverr", false,-1);
    tracep->declBus(c+911,"out_paddr", false,-1, 31,0);
    tracep->declBit(c+912,"out_psel", false,-1);
    tracep->declBit(c+7,"out_penable", false,-1);
    tracep->declBus(c+1312,"out_pprot", false,-1, 2,0);
    tracep->declBit(c+913,"out_pwrite", false,-1);
    tracep->declBus(c+914,"out_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"out_pstrb", false,-1, 3,0);
    tracep->declBit(c+1118,"out_pready", false,-1);
    tracep->declBus(c+1119,"out_prdata", false,-1, 31,0);
    tracep->declBit(c+916,"out_pslverr", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__flash_cmd_i__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__flash_cmd_i__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+468,"clock", false,-1);
    tracep->declBit(c+1107,"valid", false,-1);
    tracep->declBus(c+1105,"cmd", false,-1, 7,0);
    tracep->declBus(c+1274,"addr", false,-1, 31,0);
    tracep->declBus(c+1273,"data", false,-1, 31,0);
    tracep->declBus(c+1279,"true_addr", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+8,"auto_anon_in_awready", false,-1);
    tracep->declBit(c+917,"auto_anon_in_awvalid", false,-1);
    tracep->declBus(c+918,"auto_anon_in_awid", false,-1, 3,0);
    tracep->declBus(c+919,"auto_anon_in_awaddr", false,-1, 31,0);
    tracep->declBus(c+920,"auto_anon_in_awlen", false,-1, 7,0);
    tracep->declBus(c+921,"auto_anon_in_awsize", false,-1, 2,0);
    tracep->declBus(c+922,"auto_anon_in_awburst", false,-1, 1,0);
    tracep->declBit(c+9,"auto_anon_in_wready", false,-1);
    tracep->declBit(c+923,"auto_anon_in_wvalid", false,-1);
    tracep->declBus(c+924,"auto_anon_in_wdata", false,-1, 31,0);
    tracep->declBus(c+925,"auto_anon_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+926,"auto_anon_in_wlast", false,-1);
    tracep->declBit(c+442,"auto_anon_in_bready", false,-1);
    tracep->declBit(c+1120,"auto_anon_in_bvalid", false,-1);
    tracep->declBus(c+1121,"auto_anon_in_bid", false,-1, 3,0);
    tracep->declBus(c+455,"auto_anon_in_bresp", false,-1, 1,0);
    tracep->declBit(c+10,"auto_anon_in_arready", false,-1);
    tracep->declBit(c+927,"auto_anon_in_arvalid", false,-1);
    tracep->declBus(c+928,"auto_anon_in_arid", false,-1, 3,0);
    tracep->declBus(c+929,"auto_anon_in_araddr", false,-1, 31,0);
    tracep->declBus(c+930,"auto_anon_in_arlen", false,-1, 7,0);
    tracep->declBus(c+931,"auto_anon_in_arsize", false,-1, 2,0);
    tracep->declBus(c+932,"auto_anon_in_arburst", false,-1, 1,0);
    tracep->declBit(c+933,"auto_anon_in_rready", false,-1);
    tracep->declBit(c+1122,"auto_anon_in_rvalid", false,-1);
    tracep->declBus(c+1123,"auto_anon_in_rid", false,-1, 3,0);
    tracep->declBus(c+456,"auto_anon_in_rdata", false,-1, 31,0);
    tracep->declBus(c+1280,"auto_anon_in_rresp", false,-1, 1,0);
    tracep->declBit(c+457,"auto_anon_in_rlast", false,-1);
    tracep->declBit(c+8,"auto_anon_out_awready", false,-1);
    tracep->declBit(c+917,"auto_anon_out_awvalid", false,-1);
    tracep->declBus(c+918,"auto_anon_out_awid", false,-1, 3,0);
    tracep->declBus(c+919,"auto_anon_out_awaddr", false,-1, 31,0);
    tracep->declBus(c+920,"auto_anon_out_awlen", false,-1, 7,0);
    tracep->declBus(c+921,"auto_anon_out_awsize", false,-1, 2,0);
    tracep->declBus(c+922,"auto_anon_out_awburst", false,-1, 1,0);
    tracep->declBit(c+9,"auto_anon_out_wready", false,-1);
    tracep->declBit(c+923,"auto_anon_out_wvalid", false,-1);
    tracep->declBus(c+924,"auto_anon_out_wdata", false,-1, 31,0);
    tracep->declBus(c+925,"auto_anon_out_wstrb", false,-1, 3,0);
    tracep->declBit(c+926,"auto_anon_out_wlast", false,-1);
    tracep->declBit(c+442,"auto_anon_out_bready", false,-1);
    tracep->declBit(c+1120,"auto_anon_out_bvalid", false,-1);
    tracep->declBus(c+1121,"auto_anon_out_bid", false,-1, 3,0);
    tracep->declBus(c+455,"auto_anon_out_bresp", false,-1, 1,0);
    tracep->declBit(c+10,"auto_anon_out_arready", false,-1);
    tracep->declBit(c+927,"auto_anon_out_arvalid", false,-1);
    tracep->declBus(c+928,"auto_anon_out_arid", false,-1, 3,0);
    tracep->declBus(c+929,"auto_anon_out_araddr", false,-1, 31,0);
    tracep->declBus(c+930,"auto_anon_out_arlen", false,-1, 7,0);
    tracep->declBus(c+931,"auto_anon_out_arsize", false,-1, 2,0);
    tracep->declBus(c+932,"auto_anon_out_arburst", false,-1, 1,0);
    tracep->declBit(c+933,"auto_anon_out_rready", false,-1);
    tracep->declBit(c+1122,"auto_anon_out_rvalid", false,-1);
    tracep->declBus(c+1123,"auto_anon_out_rid", false,-1, 3,0);
    tracep->declBus(c+456,"auto_anon_out_rdata", false,-1, 31,0);
    tracep->declBus(c+1280,"auto_anon_out_rresp", false,-1, 1,0);
    tracep->declBit(c+457,"auto_anon_out_rlast", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+1124,"auto_anon_in_awready", false,-1);
    tracep->declBit(c+934,"auto_anon_in_awvalid", false,-1);
    tracep->declBus(c+935,"auto_anon_in_awid", false,-1, 3,0);
    tracep->declBus(c+936,"auto_anon_in_awaddr", false,-1, 31,0);
    tracep->declBus(c+937,"auto_anon_in_awsize", false,-1, 2,0);
    tracep->declBit(c+1125,"auto_anon_in_wready", false,-1);
    tracep->declBit(c+938,"auto_anon_in_wvalid", false,-1);
    tracep->declBus(c+939,"auto_anon_in_wdata", false,-1, 31,0);
    tracep->declBus(c+940,"auto_anon_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+941,"auto_anon_in_wlast", false,-1);
    tracep->declBit(c+1126,"auto_anon_in_bready", false,-1);
    tracep->declBit(c+1127,"auto_anon_in_bvalid", false,-1);
    tracep->declBus(c+1121,"auto_anon_in_bid", false,-1, 3,0);
    tracep->declBus(c+1128,"auto_anon_in_bresp", false,-1, 1,0);
    tracep->declBit(c+1129,"auto_anon_in_arready", false,-1);
    tracep->declBit(c+942,"auto_anon_in_arvalid", false,-1);
    tracep->declBus(c+943,"auto_anon_in_arid", false,-1, 3,0);
    tracep->declBus(c+944,"auto_anon_in_araddr", false,-1, 31,0);
    tracep->declBus(c+945,"auto_anon_in_arsize", false,-1, 2,0);
    tracep->declBit(c+933,"auto_anon_in_rready", false,-1);
    tracep->declBit(c+1122,"auto_anon_in_rvalid", false,-1);
    tracep->declBus(c+1123,"auto_anon_in_rid", false,-1, 3,0);
    tracep->declBus(c+456,"auto_anon_in_rdata", false,-1, 31,0);
    tracep->declBus(c+1280,"auto_anon_in_rresp", false,-1, 1,0);
    tracep->declBit(c+1130,"auto_anon_in_rlast", false,-1);
    tracep->declBit(c+1131,"auto_anon_out_2_awready", false,-1);
    tracep->declBit(c+946,"auto_anon_out_2_awvalid", false,-1);
    tracep->declBus(c+935,"auto_anon_out_2_awid", false,-1, 3,0);
    tracep->declBus(c+947,"auto_anon_out_2_awaddr", false,-1, 27,0);
    tracep->declBit(c+1068,"auto_anon_out_2_wready", false,-1);
    tracep->declBit(c+948,"auto_anon_out_2_wvalid", false,-1);
    tracep->declBus(c+939,"auto_anon_out_2_wdata", false,-1, 31,0);
    tracep->declBus(c+940,"auto_anon_out_2_wstrb", false,-1, 3,0);
    tracep->declBit(c+1132,"auto_anon_out_2_bready", false,-1);
    tracep->declBit(c+11,"auto_anon_out_2_bvalid", false,-1);
    tracep->declBus(c+12,"auto_anon_out_2_bid", false,-1, 3,0);
    tracep->declBus(c+13,"auto_anon_out_2_bresp", false,-1, 1,0);
    tracep->declBit(c+1133,"auto_anon_out_2_arready", false,-1);
    tracep->declBit(c+949,"auto_anon_out_2_arvalid", false,-1);
    tracep->declBus(c+943,"auto_anon_out_2_arid", false,-1, 3,0);
    tracep->declBus(c+950,"auto_anon_out_2_araddr", false,-1, 27,0);
    tracep->declBit(c+1134,"auto_anon_out_2_rready", false,-1);
    tracep->declBit(c+14,"auto_anon_out_2_rvalid", false,-1);
    tracep->declBus(c+15,"auto_anon_out_2_rid", false,-1, 3,0);
    tracep->declBus(c+16,"auto_anon_out_2_rdata", false,-1, 31,0);
    tracep->declBus(c+17,"auto_anon_out_2_rresp", false,-1, 1,0);
    tracep->declBit(c+951,"auto_anon_out_1_awvalid", false,-1);
    tracep->declBit(c+952,"auto_anon_out_1_wvalid", false,-1);
    tracep->declBit(c+18,"auto_anon_out_1_arready", false,-1);
    tracep->declBit(c+953,"auto_anon_out_1_arvalid", false,-1);
    tracep->declBus(c+943,"auto_anon_out_1_arid", false,-1, 3,0);
    tracep->declBus(c+954,"auto_anon_out_1_araddr", false,-1, 29,0);
    tracep->declBit(c+1281,"auto_anon_out_1_rready", false,-1);
    tracep->declBit(c+19,"auto_anon_out_1_rvalid", false,-1);
    tracep->declBus(c+20,"auto_anon_out_1_rid", false,-1, 3,0);
    tracep->declBus(c+21,"auto_anon_out_1_rdata", false,-1, 31,0);
    tracep->declBit(c+955,"auto_anon_out_0_awready", false,-1);
    tracep->declBit(c+956,"auto_anon_out_0_awvalid", false,-1);
    tracep->declBus(c+935,"auto_anon_out_0_awid", false,-1, 3,0);
    tracep->declBus(c+936,"auto_anon_out_0_awaddr", false,-1, 31,0);
    tracep->declBus(c+937,"auto_anon_out_0_awsize", false,-1, 2,0);
    tracep->declBit(c+955,"auto_anon_out_0_wready", false,-1);
    tracep->declBit(c+957,"auto_anon_out_0_wvalid", false,-1);
    tracep->declBus(c+939,"auto_anon_out_0_wdata", false,-1, 31,0);
    tracep->declBus(c+940,"auto_anon_out_0_wstrb", false,-1, 3,0);
    tracep->declBit(c+458,"auto_anon_out_0_bready", false,-1);
    tracep->declBit(c+1135,"auto_anon_out_0_bvalid", false,-1);
    tracep->declBus(c+22,"auto_anon_out_0_bid", false,-1, 3,0);
    tracep->declBus(c+958,"auto_anon_out_0_bresp", false,-1, 1,0);
    tracep->declBit(c+959,"auto_anon_out_0_arready", false,-1);
    tracep->declBit(c+960,"auto_anon_out_0_arvalid", false,-1);
    tracep->declBus(c+943,"auto_anon_out_0_arid", false,-1, 3,0);
    tracep->declBus(c+944,"auto_anon_out_0_araddr", false,-1, 31,0);
    tracep->declBus(c+945,"auto_anon_out_0_arsize", false,-1, 2,0);
    tracep->declBit(c+1282,"auto_anon_out_0_rready", false,-1);
    tracep->declBit(c+1136,"auto_anon_out_0_rvalid", false,-1);
    tracep->declBus(c+23,"auto_anon_out_0_rid", false,-1, 3,0);
    tracep->declBus(c+459,"auto_anon_out_0_rdata", false,-1, 31,0);
    tracep->declBus(c+958,"auto_anon_out_0_rresp", false,-1, 1,0);
    tracep->declBit(c+1127,"in_0_bvalid", false,-1);
    tracep->declBit(c+1122,"in_0_rvalid", false,-1);
    tracep->declBit(c+1124,"anonIn_awready", false,-1);
    tracep->declBit(c+961,"requestARIO_0_0", false,-1);
    tracep->declBit(c+962,"requestARIO_0_1", false,-1);
    tracep->declBit(c+963,"requestARIO_0_2", false,-1);
    tracep->declBit(c+964,"requestAWIO_0_0", false,-1);
    tracep->declBit(c+965,"requestAWIO_0_1", false,-1);
    tracep->declBit(c+966,"requestAWIO_0_2", false,-1);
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
    tracep->declBit(c+967,"in_0_awvalid", false,-1);
    tracep->declBit(c+968,"awIn_0_io_enq_valid", false,-1);
    tracep->declBit(c+969,"in_0_wvalid", false,-1);
    tracep->declBit(c+57,"idle_3", false,-1);
    tracep->declBit(c+1137,"anyValid", false,-1);
    tracep->declBus(c+1138,"readys_valid", false,-1, 2,0);
    tracep->declBus(c+58,"readys_mask", false,-1, 2,0);
    tracep->declBus(c+1139,"readys_readys", false,-1, 2,0);
    tracep->declBit(c+1140,"prefixOR_1", false,-1);
    tracep->declBit(c+1141,"winner_3_1", false,-1);
    tracep->declBit(c+1142,"winner_3_2", false,-1);
    tracep->declBit(c+59,"state_3_0", false,-1);
    tracep->declBit(c+60,"state_3_1", false,-1);
    tracep->declBit(c+61,"state_3_2", false,-1);
    tracep->declBit(c+1143,"muxState_3_0", false,-1);
    tracep->declBit(c+1144,"muxState_3_1", false,-1);
    tracep->declBit(c+1145,"muxState_3_2", false,-1);
    tracep->declBit(c+62,"idle_4", false,-1);
    tracep->declBit(c+1146,"anyValid_1", false,-1);
    tracep->declBus(c+1147,"readys_valid_1", false,-1, 2,0);
    tracep->declBus(c+63,"readys_mask_1", false,-1, 2,0);
    tracep->declBus(c+1148,"readys_readys_1", false,-1, 2,0);
    tracep->declBit(c+1149,"winner_4_0", false,-1);
    tracep->declBit(c+1150,"winner_4_2", false,-1);
    tracep->declBit(c+64,"state_4_0", false,-1);
    tracep->declBit(c+65,"state_4_2", false,-1);
    tracep->declBit(c+1151,"muxState_4_0", false,-1);
    tracep->declBit(c+1152,"muxState_4_2", false,-1);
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
    tracep->declBit(c+912,"auto_anon_in_psel", false,-1);
    tracep->declBit(c+7,"auto_anon_in_penable", false,-1);
    tracep->declBit(c+913,"auto_anon_in_pwrite", false,-1);
    tracep->declBus(c+911,"auto_anon_in_paddr", false,-1, 31,0);
    tracep->declBus(c+1312,"auto_anon_in_pprot", false,-1, 2,0);
    tracep->declBus(c+914,"auto_anon_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_anon_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1118,"auto_anon_in_pready", false,-1);
    tracep->declBit(c+916,"auto_anon_in_pslverr", false,-1);
    tracep->declBus(c+1119,"auto_anon_in_prdata", false,-1, 31,0);
    tracep->declBit(c+970,"auto_anon_out_6_psel", false,-1);
    tracep->declBit(c+443,"auto_anon_out_6_penable", false,-1);
    tracep->declBit(c+913,"auto_anon_out_6_pwrite", false,-1);
    tracep->declBus(c+911,"auto_anon_out_6_paddr", false,-1, 31,0);
    tracep->declBus(c+1312,"auto_anon_out_6_pprot", false,-1, 2,0);
    tracep->declBus(c+914,"auto_anon_out_6_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_anon_out_6_pstrb", false,-1, 3,0);
    tracep->declBit(c+471,"auto_anon_out_6_pready", false,-1);
    tracep->declBit(c+1313,"auto_anon_out_6_pslverr", false,-1);
    tracep->declBus(c+472,"auto_anon_out_6_prdata", false,-1, 31,0);
    tracep->declBit(c+971,"auto_anon_out_5_psel", false,-1);
    tracep->declBit(c+444,"auto_anon_out_5_penable", false,-1);
    tracep->declBit(c+913,"auto_anon_out_5_pwrite", false,-1);
    tracep->declBus(c+972,"auto_anon_out_5_paddr", false,-1, 29,0);
    tracep->declBus(c+1312,"auto_anon_out_5_pprot", false,-1, 2,0);
    tracep->declBus(c+914,"auto_anon_out_5_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_anon_out_5_pstrb", false,-1, 3,0);
    tracep->declBit(c+1314,"auto_anon_out_5_pready", false,-1);
    tracep->declBit(c+1315,"auto_anon_out_5_pslverr", false,-1);
    tracep->declBus(c+1316,"auto_anon_out_5_prdata", false,-1, 31,0);
    tracep->declBit(c+973,"auto_anon_out_4_psel", false,-1);
    tracep->declBit(c+445,"auto_anon_out_4_penable", false,-1);
    tracep->declBit(c+913,"auto_anon_out_4_pwrite", false,-1);
    tracep->declBus(c+974,"auto_anon_out_4_paddr", false,-1, 28,0);
    tracep->declBus(c+1312,"auto_anon_out_4_pprot", false,-1, 2,0);
    tracep->declBus(c+914,"auto_anon_out_4_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_anon_out_4_pstrb", false,-1, 3,0);
    tracep->declBit(c+1317,"auto_anon_out_4_pready", false,-1);
    tracep->declBit(c+1318,"auto_anon_out_4_pslverr", false,-1);
    tracep->declBus(c+1319,"auto_anon_out_4_prdata", false,-1, 31,0);
    tracep->declBit(c+975,"auto_anon_out_3_psel", false,-1);
    tracep->declBit(c+446,"auto_anon_out_3_penable", false,-1);
    tracep->declBit(c+913,"auto_anon_out_3_pwrite", false,-1);
    tracep->declBus(c+974,"auto_anon_out_3_paddr", false,-1, 28,0);
    tracep->declBus(c+1312,"auto_anon_out_3_pprot", false,-1, 2,0);
    tracep->declBus(c+914,"auto_anon_out_3_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_anon_out_3_pstrb", false,-1, 3,0);
    tracep->declBit(c+1320,"auto_anon_out_3_pready", false,-1);
    tracep->declBit(c+1321,"auto_anon_out_3_pslverr", false,-1);
    tracep->declBus(c+1322,"auto_anon_out_3_prdata", false,-1, 31,0);
    tracep->declBit(c+976,"auto_anon_out_2_psel", false,-1);
    tracep->declBit(c+447,"auto_anon_out_2_penable", false,-1);
    tracep->declBit(c+913,"auto_anon_out_2_pwrite", false,-1);
    tracep->declBus(c+911,"auto_anon_out_2_paddr", false,-1, 31,0);
    tracep->declBus(c+1312,"auto_anon_out_2_pprot", false,-1, 2,0);
    tracep->declBus(c+914,"auto_anon_out_2_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_anon_out_2_pstrb", false,-1, 3,0);
    tracep->declBit(c+1283,"auto_anon_out_2_pready", false,-1);
    tracep->declBit(c+1313,"auto_anon_out_2_pslverr", false,-1);
    tracep->declBus(c+66,"auto_anon_out_2_prdata", false,-1, 31,0);
    tracep->declBit(c+977,"auto_anon_out_1_psel", false,-1);
    tracep->declBit(c+978,"auto_anon_out_1_penable", false,-1);
    tracep->declBit(c+913,"auto_anon_out_1_pwrite", false,-1);
    tracep->declBus(c+974,"auto_anon_out_1_paddr", false,-1, 28,0);
    tracep->declBus(c+1312,"auto_anon_out_1_pprot", false,-1, 2,0);
    tracep->declBus(c+914,"auto_anon_out_1_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_anon_out_1_pstrb", false,-1, 3,0);
    tracep->declBit(c+979,"auto_anon_out_1_pready", false,-1);
    tracep->declBit(c+1313,"auto_anon_out_1_pslverr", false,-1);
    tracep->declBus(c+1069,"auto_anon_out_1_prdata", false,-1, 31,0);
    tracep->declBit(c+980,"auto_anon_out_0_psel", false,-1);
    tracep->declBit(c+981,"auto_anon_out_0_penable", false,-1);
    tracep->declBit(c+913,"auto_anon_out_0_pwrite", false,-1);
    tracep->declBus(c+972,"auto_anon_out_0_paddr", false,-1, 29,0);
    tracep->declBus(c+1312,"auto_anon_out_0_pprot", false,-1, 2,0);
    tracep->declBus(c+914,"auto_anon_out_0_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_anon_out_0_pstrb", false,-1, 3,0);
    tracep->declBit(c+1284,"auto_anon_out_0_pready", false,-1);
    tracep->declBit(c+448,"auto_anon_out_0_pslverr", false,-1);
    tracep->declBus(c+1285,"auto_anon_out_0_prdata", false,-1, 31,0);
    tracep->declBit(c+982,"sel_0", false,-1);
    tracep->declBit(c+983,"sel_1", false,-1);
    tracep->declBit(c+984,"sel_2", false,-1);
    tracep->declBit(c+985,"sel_3", false,-1);
    tracep->declBit(c+986,"sel_4", false,-1);
    tracep->declBit(c+987,"sel_5", false,-1);
    tracep->declBit(c+988,"sel_6", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1286,"reset", false,-1);
    tracep->declBit(c+8,"auto_master_out_awready", false,-1);
    tracep->declBit(c+917,"auto_master_out_awvalid", false,-1);
    tracep->declBus(c+918,"auto_master_out_awid", false,-1, 3,0);
    tracep->declBus(c+919,"auto_master_out_awaddr", false,-1, 31,0);
    tracep->declBus(c+920,"auto_master_out_awlen", false,-1, 7,0);
    tracep->declBus(c+921,"auto_master_out_awsize", false,-1, 2,0);
    tracep->declBus(c+922,"auto_master_out_awburst", false,-1, 1,0);
    tracep->declBit(c+9,"auto_master_out_wready", false,-1);
    tracep->declBit(c+923,"auto_master_out_wvalid", false,-1);
    tracep->declBus(c+924,"auto_master_out_wdata", false,-1, 31,0);
    tracep->declBus(c+925,"auto_master_out_wstrb", false,-1, 3,0);
    tracep->declBit(c+926,"auto_master_out_wlast", false,-1);
    tracep->declBit(c+442,"auto_master_out_bready", false,-1);
    tracep->declBit(c+1120,"auto_master_out_bvalid", false,-1);
    tracep->declBus(c+1121,"auto_master_out_bid", false,-1, 3,0);
    tracep->declBus(c+455,"auto_master_out_bresp", false,-1, 1,0);
    tracep->declBit(c+10,"auto_master_out_arready", false,-1);
    tracep->declBit(c+927,"auto_master_out_arvalid", false,-1);
    tracep->declBus(c+928,"auto_master_out_arid", false,-1, 3,0);
    tracep->declBus(c+929,"auto_master_out_araddr", false,-1, 31,0);
    tracep->declBus(c+930,"auto_master_out_arlen", false,-1, 7,0);
    tracep->declBus(c+931,"auto_master_out_arsize", false,-1, 2,0);
    tracep->declBus(c+932,"auto_master_out_arburst", false,-1, 1,0);
    tracep->declBit(c+933,"auto_master_out_rready", false,-1);
    tracep->declBit(c+1122,"auto_master_out_rvalid", false,-1);
    tracep->declBus(c+1123,"auto_master_out_rid", false,-1, 3,0);
    tracep->declBus(c+456,"auto_master_out_rdata", false,-1, 31,0);
    tracep->declBus(c+1280,"auto_master_out_rresp", false,-1, 1,0);
    tracep->declBit(c+457,"auto_master_out_rlast", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+977,"auto_in_psel", false,-1);
    tracep->declBit(c+978,"auto_in_penable", false,-1);
    tracep->declBit(c+913,"auto_in_pwrite", false,-1);
    tracep->declBus(c+974,"auto_in_paddr", false,-1, 28,0);
    tracep->declBus(c+1312,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+914,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+979,"auto_in_pready", false,-1);
    tracep->declBit(c+1313,"auto_in_pslverr", false,-1);
    tracep->declBus(c+1069,"auto_in_prdata", false,-1, 31,0);
    tracep->declBit(c+1258,"uart_rx", false,-1);
    tracep->declBit(c+466,"uart_tx", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+975,"auto_in_psel", false,-1);
    tracep->declBit(c+446,"auto_in_penable", false,-1);
    tracep->declBit(c+913,"auto_in_pwrite", false,-1);
    tracep->declBus(c+974,"auto_in_paddr", false,-1, 28,0);
    tracep->declBus(c+1312,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+914,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1320,"auto_in_pready", false,-1);
    tracep->declBit(c+1321,"auto_in_pslverr", false,-1);
    tracep->declBus(c+1322,"auto_in_prdata", false,-1, 31,0);
    tracep->declBus(c+1297,"gpio_bundle_out", false,-1, 15,0);
    tracep->declBus(c+1241,"gpio_bundle_in", false,-1, 15,0);
    tracep->declBus(c+1298,"gpio_bundle_seg_0", false,-1, 7,0);
    tracep->declBus(c+1299,"gpio_bundle_seg_1", false,-1, 7,0);
    tracep->declBus(c+1300,"gpio_bundle_seg_2", false,-1, 7,0);
    tracep->declBus(c+1301,"gpio_bundle_seg_3", false,-1, 7,0);
    tracep->declBus(c+1302,"gpio_bundle_seg_4", false,-1, 7,0);
    tracep->declBus(c+1303,"gpio_bundle_seg_5", false,-1, 7,0);
    tracep->declBus(c+1304,"gpio_bundle_seg_6", false,-1, 7,0);
    tracep->declBus(c+1305,"gpio_bundle_seg_7", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+973,"auto_in_psel", false,-1);
    tracep->declBit(c+445,"auto_in_penable", false,-1);
    tracep->declBit(c+913,"auto_in_pwrite", false,-1);
    tracep->declBus(c+974,"auto_in_paddr", false,-1, 28,0);
    tracep->declBus(c+1312,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+914,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1317,"auto_in_pready", false,-1);
    tracep->declBit(c+1318,"auto_in_pslverr", false,-1);
    tracep->declBus(c+1319,"auto_in_prdata", false,-1, 31,0);
    tracep->declBit(c+1250,"ps2_bundle_clk", false,-1);
    tracep->declBit(c+1251,"ps2_bundle_data", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+971,"auto_in_psel", false,-1);
    tracep->declBit(c+444,"auto_in_penable", false,-1);
    tracep->declBit(c+913,"auto_in_pwrite", false,-1);
    tracep->declBus(c+972,"auto_in_paddr", false,-1, 29,0);
    tracep->declBus(c+1312,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+914,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1314,"auto_in_pready", false,-1);
    tracep->declBit(c+1315,"auto_in_pslverr", false,-1);
    tracep->declBus(c+1316,"auto_in_prdata", false,-1, 31,0);
    tracep->declBus(c+1306,"vga_bundle_r", false,-1, 7,0);
    tracep->declBus(c+1307,"vga_bundle_g", false,-1, 7,0);
    tracep->declBus(c+1308,"vga_bundle_b", false,-1, 7,0);
    tracep->declBit(c+1309,"vga_bundle_hsync", false,-1);
    tracep->declBit(c+1310,"vga_bundle_vsync", false,-1);
    tracep->declBit(c+1311,"vga_bundle_valid", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+980,"auto_in_psel", false,-1);
    tracep->declBit(c+981,"auto_in_penable", false,-1);
    tracep->declBit(c+913,"auto_in_pwrite", false,-1);
    tracep->declBus(c+972,"auto_in_paddr", false,-1, 29,0);
    tracep->declBus(c+1312,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+914,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1284,"auto_in_pready", false,-1);
    tracep->declBit(c+448,"auto_in_pslverr", false,-1);
    tracep->declBus(c+1285,"auto_in_prdata", false,-1, 31,0);
    tracep->declBit(c+468,"spi_bundle_sck", false,-1);
    tracep->declBus(c+470,"spi_bundle_ss", false,-1, 7,0);
    tracep->declBit(c+1270,"spi_bundle_mosi", false,-1);
    tracep->declBit(c+1278,"spi_bundle_miso", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+976,"auto_in_psel", false,-1);
    tracep->declBit(c+447,"auto_in_penable", false,-1);
    tracep->declBit(c+913,"auto_in_pwrite", false,-1);
    tracep->declBus(c+911,"auto_in_paddr", false,-1, 31,0);
    tracep->declBus(c+1312,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+914,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1283,"auto_in_pready", false,-1);
    tracep->declBit(c+1313,"auto_in_pslverr", false,-1);
    tracep->declBus(c+66,"auto_in_prdata", false,-1, 31,0);
    tracep->declBit(c+1116,"qspi_bundle_sck", false,-1);
    tracep->declBit(c+1117,"qspi_bundle_ce_n", false,-1);
    tracep->declBus(c+1260,"qspi_bundle_dio", false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+951,"auto_in_awvalid", false,-1);
    tracep->declBit(c+952,"auto_in_wvalid", false,-1);
    tracep->declBit(c+18,"auto_in_arready", false,-1);
    tracep->declBit(c+953,"auto_in_arvalid", false,-1);
    tracep->declBus(c+943,"auto_in_arid", false,-1, 3,0);
    tracep->declBus(c+954,"auto_in_araddr", false,-1, 29,0);
    tracep->declBit(c+1281,"auto_in_rready", false,-1);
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
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+1131,"auto_in_awready", false,-1);
    tracep->declBit(c+946,"auto_in_awvalid", false,-1);
    tracep->declBus(c+935,"auto_in_awid", false,-1, 3,0);
    tracep->declBus(c+947,"auto_in_awaddr", false,-1, 27,0);
    tracep->declBit(c+1068,"auto_in_wready", false,-1);
    tracep->declBit(c+948,"auto_in_wvalid", false,-1);
    tracep->declBus(c+939,"auto_in_wdata", false,-1, 31,0);
    tracep->declBus(c+940,"auto_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+1132,"auto_in_bready", false,-1);
    tracep->declBit(c+11,"auto_in_bvalid", false,-1);
    tracep->declBus(c+12,"auto_in_bid", false,-1, 3,0);
    tracep->declBus(c+13,"auto_in_bresp", false,-1, 1,0);
    tracep->declBit(c+1133,"auto_in_arready", false,-1);
    tracep->declBit(c+949,"auto_in_arvalid", false,-1);
    tracep->declBus(c+943,"auto_in_arid", false,-1, 3,0);
    tracep->declBus(c+950,"auto_in_araddr", false,-1, 27,0);
    tracep->declBit(c+1134,"auto_in_rready", false,-1);
    tracep->declBit(c+14,"auto_in_rvalid", false,-1);
    tracep->declBus(c+15,"auto_in_rid", false,-1, 3,0);
    tracep->declBus(c+16,"auto_in_rdata", false,-1, 31,0);
    tracep->declBus(c+17,"auto_in_rresp", false,-1, 1,0);
    tracep->declBit(c+1133,"nodeIn_arready", false,-1);
    tracep->declBit(c+1131,"nodeIn_awready", false,-1);
    tracep->declBit(c+989,"w_sel0", false,-1);
    tracep->declBit(c+11,"w_full", false,-1);
    tracep->declBus(c+12,"w_id", false,-1, 3,0);
    tracep->declBit(c+67,"r_sel1", false,-1);
    tracep->declBit(c+68,"w_sel1", false,-1);
    tracep->declBit(c+14,"r_full", false,-1);
    tracep->declBus(c+15,"r_id", false,-1, 3,0);
    tracep->declBit(c+1153,"ren", false,-1);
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
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+970,"auto_in_psel", false,-1);
    tracep->declBit(c+443,"auto_in_penable", false,-1);
    tracep->declBit(c+913,"auto_in_pwrite", false,-1);
    tracep->declBus(c+911,"auto_in_paddr", false,-1, 31,0);
    tracep->declBus(c+1312,"auto_in_pprot", false,-1, 2,0);
    tracep->declBus(c+914,"auto_in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_in_pstrb", false,-1, 3,0);
    tracep->declBit(c+471,"auto_in_pready", false,-1);
    tracep->declBit(c+1313,"auto_in_pslverr", false,-1);
    tracep->declBus(c+472,"auto_in_prdata", false,-1, 31,0);
    tracep->declBit(c+1268,"sdram_bundle_clk", false,-1);
    tracep->declBit(c+467,"sdram_bundle_cke", false,-1);
    tracep->declBit(c+896,"sdram_bundle_cs", false,-1);
    tracep->declBit(c+897,"sdram_bundle_ras", false,-1);
    tracep->declBit(c+898,"sdram_bundle_cas", false,-1);
    tracep->declBit(c+899,"sdram_bundle_we", false,-1);
    tracep->declBus(c+900,"sdram_bundle_a", false,-1, 12,0);
    tracep->declBus(c+901,"sdram_bundle_ba", false,-1, 1,0);
    tracep->declBus(c+902,"sdram_bundle_dqm", false,-1, 1,0);
    tracep->declBus(c+1269,"sdram_bundle_dq", false,-1, 15,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi42apb__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi42apb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+955,"auto_in_awready", false,-1);
    tracep->declBit(c+956,"auto_in_awvalid", false,-1);
    tracep->declBus(c+935,"auto_in_awid", false,-1, 3,0);
    tracep->declBus(c+936,"auto_in_awaddr", false,-1, 31,0);
    tracep->declBus(c+937,"auto_in_awsize", false,-1, 2,0);
    tracep->declBit(c+955,"auto_in_wready", false,-1);
    tracep->declBit(c+957,"auto_in_wvalid", false,-1);
    tracep->declBus(c+939,"auto_in_wdata", false,-1, 31,0);
    tracep->declBus(c+940,"auto_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+458,"auto_in_bready", false,-1);
    tracep->declBit(c+1135,"auto_in_bvalid", false,-1);
    tracep->declBus(c+22,"auto_in_bid", false,-1, 3,0);
    tracep->declBus(c+958,"auto_in_bresp", false,-1, 1,0);
    tracep->declBit(c+959,"auto_in_arready", false,-1);
    tracep->declBit(c+960,"auto_in_arvalid", false,-1);
    tracep->declBus(c+943,"auto_in_arid", false,-1, 3,0);
    tracep->declBus(c+944,"auto_in_araddr", false,-1, 31,0);
    tracep->declBus(c+945,"auto_in_arsize", false,-1, 2,0);
    tracep->declBit(c+1282,"auto_in_rready", false,-1);
    tracep->declBit(c+1136,"auto_in_rvalid", false,-1);
    tracep->declBus(c+23,"auto_in_rid", false,-1, 3,0);
    tracep->declBus(c+459,"auto_in_rdata", false,-1, 31,0);
    tracep->declBus(c+958,"auto_in_rresp", false,-1, 1,0);
    tracep->declBit(c+912,"auto_out_psel", false,-1);
    tracep->declBit(c+7,"auto_out_penable", false,-1);
    tracep->declBit(c+913,"auto_out_pwrite", false,-1);
    tracep->declBus(c+911,"auto_out_paddr", false,-1, 31,0);
    tracep->declBus(c+914,"auto_out_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"auto_out_pstrb", false,-1, 3,0);
    tracep->declBit(c+1118,"auto_out_pready", false,-1);
    tracep->declBit(c+916,"auto_out_pslverr", false,-1);
    tracep->declBus(c+1119,"auto_out_prdata", false,-1, 31,0);
    tracep->declBit(c+7,"nodeOut_penable", false,-1);
    tracep->declBus(c+74,"state", false,-1, 1,0);
    tracep->declBit(c+959,"accept_read", false,-1);
    tracep->declBit(c+955,"accept_write", false,-1);
    tracep->declBit(c+75,"is_write_r", false,-1);
    tracep->declBit(c+913,"is_write", false,-1);
    tracep->declBus(c+23,"rid_reg", false,-1, 3,0);
    tracep->declBus(c+22,"bid_reg", false,-1, 3,0);
    tracep->declBus(c+76,"araddr_reg_r", false,-1, 31,0);
    tracep->declBus(c+77,"awaddr_reg_r", false,-1, 31,0);
    tracep->declBus(c+78,"wdata_reg_r", false,-1, 31,0);
    tracep->declBus(c+79,"wstrb_reg_r", false,-1, 3,0);
    tracep->declBus(c+990,"resp", false,-1, 1,0);
    tracep->declBus(c+80,"resp_hold_r", false,-1, 1,0);
    tracep->declBus(c+958,"resp_hold", false,-1, 1,0);
    tracep->declBit(c+1136,"nodeIn_rvalid", false,-1);
    tracep->declBus(c+81,"nodeIn_rdata_r", false,-1, 31,0);
    tracep->declBit(c+1135,"nodeIn_bvalid", false,-1);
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
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+1154,"auto_in_awready", false,-1);
    tracep->declBit(c+991,"auto_in_awvalid", false,-1);
    tracep->declBus(c+935,"auto_in_awid", false,-1, 3,0);
    tracep->declBus(c+936,"auto_in_awaddr", false,-1, 31,0);
    tracep->declBus(c+937,"auto_in_awsize", false,-1, 2,0);
    tracep->declBit(c+992,"auto_in_awecho_real_last", false,-1);
    tracep->declBit(c+1125,"auto_in_wready", false,-1);
    tracep->declBit(c+938,"auto_in_wvalid", false,-1);
    tracep->declBus(c+939,"auto_in_wdata", false,-1, 31,0);
    tracep->declBus(c+940,"auto_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+941,"auto_in_wlast", false,-1);
    tracep->declBit(c+1126,"auto_in_bready", false,-1);
    tracep->declBit(c+1127,"auto_in_bvalid", false,-1);
    tracep->declBus(c+1121,"auto_in_bid", false,-1, 3,0);
    tracep->declBus(c+1128,"auto_in_bresp", false,-1, 1,0);
    tracep->declBit(c+1155,"auto_in_becho_real_last", false,-1);
    tracep->declBit(c+1156,"auto_in_arready", false,-1);
    tracep->declBit(c+993,"auto_in_arvalid", false,-1);
    tracep->declBus(c+943,"auto_in_arid", false,-1, 3,0);
    tracep->declBus(c+944,"auto_in_araddr", false,-1, 31,0);
    tracep->declBus(c+945,"auto_in_arsize", false,-1, 2,0);
    tracep->declBit(c+994,"auto_in_arecho_real_last", false,-1);
    tracep->declBit(c+933,"auto_in_rready", false,-1);
    tracep->declBit(c+1122,"auto_in_rvalid", false,-1);
    tracep->declBus(c+1123,"auto_in_rid", false,-1, 3,0);
    tracep->declBus(c+456,"auto_in_rdata", false,-1, 31,0);
    tracep->declBus(c+1280,"auto_in_rresp", false,-1, 1,0);
    tracep->declBit(c+460,"auto_in_recho_real_last", false,-1);
    tracep->declBit(c+1130,"auto_in_rlast", false,-1);
    tracep->declBit(c+1124,"auto_out_awready", false,-1);
    tracep->declBit(c+934,"auto_out_awvalid", false,-1);
    tracep->declBus(c+935,"auto_out_awid", false,-1, 3,0);
    tracep->declBus(c+936,"auto_out_awaddr", false,-1, 31,0);
    tracep->declBus(c+937,"auto_out_awsize", false,-1, 2,0);
    tracep->declBit(c+1125,"auto_out_wready", false,-1);
    tracep->declBit(c+938,"auto_out_wvalid", false,-1);
    tracep->declBus(c+939,"auto_out_wdata", false,-1, 31,0);
    tracep->declBus(c+940,"auto_out_wstrb", false,-1, 3,0);
    tracep->declBit(c+941,"auto_out_wlast", false,-1);
    tracep->declBit(c+1126,"auto_out_bready", false,-1);
    tracep->declBit(c+1127,"auto_out_bvalid", false,-1);
    tracep->declBus(c+1121,"auto_out_bid", false,-1, 3,0);
    tracep->declBus(c+1128,"auto_out_bresp", false,-1, 1,0);
    tracep->declBit(c+1129,"auto_out_arready", false,-1);
    tracep->declBit(c+942,"auto_out_arvalid", false,-1);
    tracep->declBus(c+943,"auto_out_arid", false,-1, 3,0);
    tracep->declBus(c+944,"auto_out_araddr", false,-1, 31,0);
    tracep->declBus(c+945,"auto_out_arsize", false,-1, 2,0);
    tracep->declBit(c+933,"auto_out_rready", false,-1);
    tracep->declBit(c+1122,"auto_out_rvalid", false,-1);
    tracep->declBus(c+1123,"auto_out_rid", false,-1, 3,0);
    tracep->declBus(c+456,"auto_out_rdata", false,-1, 31,0);
    tracep->declBus(c+1280,"auto_out_rresp", false,-1, 1,0);
    tracep->declBit(c+1130,"auto_out_rlast", false,-1);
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
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+8,"auto_in_awready", false,-1);
    tracep->declBit(c+917,"auto_in_awvalid", false,-1);
    tracep->declBus(c+918,"auto_in_awid", false,-1, 3,0);
    tracep->declBus(c+919,"auto_in_awaddr", false,-1, 31,0);
    tracep->declBus(c+920,"auto_in_awlen", false,-1, 7,0);
    tracep->declBus(c+921,"auto_in_awsize", false,-1, 2,0);
    tracep->declBus(c+922,"auto_in_awburst", false,-1, 1,0);
    tracep->declBit(c+9,"auto_in_wready", false,-1);
    tracep->declBit(c+923,"auto_in_wvalid", false,-1);
    tracep->declBus(c+924,"auto_in_wdata", false,-1, 31,0);
    tracep->declBus(c+925,"auto_in_wstrb", false,-1, 3,0);
    tracep->declBit(c+926,"auto_in_wlast", false,-1);
    tracep->declBit(c+442,"auto_in_bready", false,-1);
    tracep->declBit(c+1120,"auto_in_bvalid", false,-1);
    tracep->declBus(c+1121,"auto_in_bid", false,-1, 3,0);
    tracep->declBus(c+455,"auto_in_bresp", false,-1, 1,0);
    tracep->declBit(c+10,"auto_in_arready", false,-1);
    tracep->declBit(c+927,"auto_in_arvalid", false,-1);
    tracep->declBus(c+928,"auto_in_arid", false,-1, 3,0);
    tracep->declBus(c+929,"auto_in_araddr", false,-1, 31,0);
    tracep->declBus(c+930,"auto_in_arlen", false,-1, 7,0);
    tracep->declBus(c+931,"auto_in_arsize", false,-1, 2,0);
    tracep->declBus(c+932,"auto_in_arburst", false,-1, 1,0);
    tracep->declBit(c+933,"auto_in_rready", false,-1);
    tracep->declBit(c+1122,"auto_in_rvalid", false,-1);
    tracep->declBus(c+1123,"auto_in_rid", false,-1, 3,0);
    tracep->declBus(c+456,"auto_in_rdata", false,-1, 31,0);
    tracep->declBus(c+1280,"auto_in_rresp", false,-1, 1,0);
    tracep->declBit(c+457,"auto_in_rlast", false,-1);
    tracep->declBit(c+1154,"auto_out_awready", false,-1);
    tracep->declBit(c+991,"auto_out_awvalid", false,-1);
    tracep->declBus(c+935,"auto_out_awid", false,-1, 3,0);
    tracep->declBus(c+936,"auto_out_awaddr", false,-1, 31,0);
    tracep->declBus(c+937,"auto_out_awsize", false,-1, 2,0);
    tracep->declBit(c+992,"auto_out_awecho_real_last", false,-1);
    tracep->declBit(c+1125,"auto_out_wready", false,-1);
    tracep->declBit(c+938,"auto_out_wvalid", false,-1);
    tracep->declBus(c+939,"auto_out_wdata", false,-1, 31,0);
    tracep->declBus(c+940,"auto_out_wstrb", false,-1, 3,0);
    tracep->declBit(c+941,"auto_out_wlast", false,-1);
    tracep->declBit(c+1126,"auto_out_bready", false,-1);
    tracep->declBit(c+1127,"auto_out_bvalid", false,-1);
    tracep->declBus(c+1121,"auto_out_bid", false,-1, 3,0);
    tracep->declBus(c+1128,"auto_out_bresp", false,-1, 1,0);
    tracep->declBit(c+1155,"auto_out_becho_real_last", false,-1);
    tracep->declBit(c+1156,"auto_out_arready", false,-1);
    tracep->declBit(c+993,"auto_out_arvalid", false,-1);
    tracep->declBus(c+943,"auto_out_arid", false,-1, 3,0);
    tracep->declBus(c+944,"auto_out_araddr", false,-1, 31,0);
    tracep->declBus(c+945,"auto_out_arsize", false,-1, 2,0);
    tracep->declBit(c+994,"auto_out_arecho_real_last", false,-1);
    tracep->declBit(c+933,"auto_out_rready", false,-1);
    tracep->declBit(c+1122,"auto_out_rvalid", false,-1);
    tracep->declBus(c+1123,"auto_out_rid", false,-1, 3,0);
    tracep->declBus(c+456,"auto_out_rdata", false,-1, 31,0);
    tracep->declBus(c+1280,"auto_out_rresp", false,-1, 1,0);
    tracep->declBit(c+460,"auto_out_recho_real_last", false,-1);
    tracep->declBit(c+1130,"auto_out_rlast", false,-1);
    tracep->declBit(c+938,"nodeOut_wvalid", false,-1);
    tracep->declBit(c+82,"w_idle", false,-1);
    tracep->declBit(c+1157,"in_awready", false,-1);
    tracep->declBit(c+83,"busy", false,-1);
    tracep->declBus(c+84,"r_addr", false,-1, 31,0);
    tracep->declBus(c+85,"r_len", false,-1, 7,0);
    tracep->declBus(c+995,"len", false,-1, 7,0);
    tracep->declBus(c+996,"addr", false,-1, 31,0);
    tracep->declBit(c+86,"busy_1", false,-1);
    tracep->declBus(c+87,"r_addr_1", false,-1, 31,0);
    tracep->declBus(c+88,"r_len_1", false,-1, 7,0);
    tracep->declBus(c+997,"len_1", false,-1, 7,0);
    tracep->declBus(c+998,"addr_1", false,-1, 31,0);
    tracep->declBit(c+89,"wbeats_latched", false,-1);
    tracep->declBit(c+991,"nodeOut_awvalid", false,-1);
    tracep->declBit(c+999,"wbeats_valid", false,-1);
    tracep->declBus(c+90,"w_counter", false,-1, 8,0);
    tracep->declBus(c+1000,"w_todo", false,-1, 8,0);
    tracep->declBit(c+941,"w_last", false,-1);
    tracep->declBit(c+1126,"nodeOut_bready", false,-1);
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
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"io_d", false,-1);
    tracep->declBit(c+107,"io_q", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1323,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1324,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1325,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1323,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1286,"reset", false,-1);
    tracep->declBit(c+1313,"io_interrupt", false,-1);
    tracep->declBus(c+919,"io_master_awaddr", false,-1, 31,0);
    tracep->declBit(c+917,"io_master_awvalid", false,-1);
    tracep->declBit(c+8,"io_master_awready", false,-1);
    tracep->declBus(c+918,"io_master_awid", false,-1, 3,0);
    tracep->declBus(c+920,"io_master_awlen", false,-1, 7,0);
    tracep->declBus(c+921,"io_master_awsize", false,-1, 2,0);
    tracep->declBus(c+922,"io_master_awburst", false,-1, 1,0);
    tracep->declBit(c+923,"io_master_wvalid", false,-1);
    tracep->declBit(c+9,"io_master_wready", false,-1);
    tracep->declBus(c+924,"io_master_wdata", false,-1, 31,0);
    tracep->declBus(c+925,"io_master_wstrb", false,-1, 3,0);
    tracep->declBit(c+926,"io_master_wlast", false,-1);
    tracep->declBit(c+442,"io_master_bready", false,-1);
    tracep->declBit(c+1120,"io_master_bvalid", false,-1);
    tracep->declBus(c+455,"io_master_bresp", false,-1, 1,0);
    tracep->declBus(c+1121,"io_master_bid", false,-1, 3,0);
    tracep->declBus(c+929,"io_master_araddr", false,-1, 31,0);
    tracep->declBit(c+927,"io_master_arvalid", false,-1);
    tracep->declBit(c+10,"io_master_arready", false,-1);
    tracep->declBus(c+928,"io_master_arid", false,-1, 3,0);
    tracep->declBus(c+930,"io_master_arlen", false,-1, 7,0);
    tracep->declBus(c+931,"io_master_arsize", false,-1, 2,0);
    tracep->declBus(c+932,"io_master_arburst", false,-1, 1,0);
    tracep->declBit(c+933,"io_master_rready", false,-1);
    tracep->declBit(c+1122,"io_master_rvalid", false,-1);
    tracep->declBus(c+1280,"io_master_rresp", false,-1, 1,0);
    tracep->declBus(c+456,"io_master_rdata", false,-1, 31,0);
    tracep->declBit(c+457,"io_master_rlast", false,-1);
    tracep->declBus(c+1123,"io_master_rid", false,-1, 3,0);
    tracep->declBus(c+1326,"io_slave_awaddr", false,-1, 31,0);
    tracep->declBit(c+1313,"io_slave_awvalid", false,-1);
    tracep->declBit(c+1313,"io_slave_awready", false,-1);
    tracep->declBus(c+1327,"io_slave_awid", false,-1, 3,0);
    tracep->declBus(c+1328,"io_slave_awlen", false,-1, 7,0);
    tracep->declBus(c+1329,"io_slave_awsize", false,-1, 2,0);
    tracep->declBus(c+1330,"io_slave_awburst", false,-1, 1,0);
    tracep->declBit(c+1313,"io_slave_wvalid", false,-1);
    tracep->declBit(c+1313,"io_slave_wready", false,-1);
    tracep->declBus(c+1326,"io_slave_wdata", false,-1, 31,0);
    tracep->declBus(c+1327,"io_slave_wstrb", false,-1, 3,0);
    tracep->declBit(c+1313,"io_slave_wlast", false,-1);
    tracep->declBit(c+1313,"io_slave_bready", false,-1);
    tracep->declBit(c+1313,"io_slave_bvalid", false,-1);
    tracep->declBus(c+1330,"io_slave_bresp", false,-1, 1,0);
    tracep->declBus(c+1327,"io_slave_bid", false,-1, 3,0);
    tracep->declBus(c+1326,"io_slave_araddr", false,-1, 31,0);
    tracep->declBit(c+1313,"io_slave_arvalid", false,-1);
    tracep->declBit(c+1313,"io_slave_arready", false,-1);
    tracep->declBus(c+1327,"io_slave_arid", false,-1, 3,0);
    tracep->declBus(c+1328,"io_slave_arlen", false,-1, 7,0);
    tracep->declBus(c+1329,"io_slave_arsize", false,-1, 2,0);
    tracep->declBus(c+1330,"io_slave_arburst", false,-1, 1,0);
    tracep->declBit(c+1313,"io_slave_rready", false,-1);
    tracep->declBit(c+1313,"io_slave_rvalid", false,-1);
    tracep->declBus(c+1330,"io_slave_rresp", false,-1, 1,0);
    tracep->declBus(c+1331,"io_slave_rdata", false,-1, 31,0);
    tracep->declBit(c+1313,"io_slave_rlast", false,-1);
    tracep->declBus(c+1327,"io_slave_rid", false,-1, 3,0);
    tracep->declBus(c+108,"pc", false,-1, 31,0);
    tracep->declBus(c+710,"rd", false,-1, 4,0);
    tracep->declBus(c+109,"rd_output", false,-1, 4,0);
    tracep->declBus(c+711,"rs1", false,-1, 4,0);
    tracep->declBus(c+712,"rs2", false,-1, 4,0);
    tracep->declBus(c+713,"rdata1", false,-1, 31,0);
    tracep->declBus(c+714,"rdata2", false,-1, 31,0);
    tracep->declBus(c+1332,"wdataddr", false,-1, 4,0);
    tracep->declBus(c+1333,"wdata", false,-1, 31,0);
    tracep->declBit(c+715,"regwen", false,-1);
    tracep->declArray(c+110,"idu_to_exu_ctrl", false,-1, 80,0);
    tracep->declBus(c+716,"MemRW", false,-1, 1,0);
    tracep->declBus(c+717,"WBSel", false,-1, 1,0);
    tracep->declBus(c+718,"mem_mask", false,-1, 31,0);
    tracep->declBus(c+719,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+720,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+113,"wb", false,-1, 31,0);
    tracep->declBus(c+430,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+721,"alu_result", false,-1, 31,0);
    tracep->declBus(c+1334,"memrdata", false,-1, 31,0);
    tracep->declBit(c+1335,"exu_current_state", false,-1);
    tracep->declBit(c+722,"mstatus_wen", false,-1);
    tracep->declBit(c+723,"mcause_wen", false,-1);
    tracep->declBit(c+724,"mepc_wen", false,-1);
    tracep->declBit(c+725,"mtvec_wen", false,-1);
    tracep->declBus(c+726,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+727,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+728,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+726,"mtvec_data_sel", false,-1, 1,0);
    tracep->declArray(c+114,"csr_rdata", false,-1, 127,0);
    tracep->declBus(c+118,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+119,"mtvec_rdata", false,-1, 31,0);
    tracep->declQuad(c+120,"csr_need_data", false,-1, 63,0);
    tracep->declBit(c+122,"pc_need_update", false,-1);
    tracep->declBus(c+729,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+1336,"sram_get_inst_reg", false,-1, 31,0);
    tracep->declBus(c+729,"inst", false,-1, 31,0);
    tracep->declBus(c+1337,"ifu_out_pc", false,-1, 31,0);
    tracep->declBit(c+123,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+124,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+1338,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+1339,"idu_to_exu_valid", false,-1);
    tracep->declBit(c+125,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+126,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+127,"idu_to_csr_vaild", false,-1);
    tracep->declBit(c+128,"csr_to_idu_ready", false,-1);
    tracep->declBit(c+730,"wb_to_lsu_ready", false,-1);
    tracep->declBit(c+431,"lsu_to_wb_vaild", false,-1);
    tracep->declBit(c+432,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+731,"exu_to_lsu_valid", false,-1);
    tracep->declBus(c+129,"lsu_awaddr", false,-1, 31,0);
    tracep->declBit(c+732,"lsu_awvalid", false,-1);
    tracep->declBit(c+1001,"lsu_awready", false,-1);
    tracep->declBus(c+130,"lsu_awid", false,-1, 3,0);
    tracep->declBus(c+131,"lsu_awlen", false,-1, 7,0);
    tracep->declBus(c+132,"lsu_awsize", false,-1, 2,0);
    tracep->declBus(c+133,"lsu_awburst", false,-1, 1,0);
    tracep->declBit(c+733,"lsu_wvalid", false,-1);
    tracep->declBit(c+1002,"lsu_wready", false,-1);
    tracep->declBus(c+734,"lsu_wdata", false,-1, 31,0);
    tracep->declBus(c+735,"lsu_wstrb", false,-1, 3,0);
    tracep->declBit(c+736,"lsu_wlast", false,-1);
    tracep->declBit(c+433,"lsu_bready", false,-1);
    tracep->declBit(c+1158,"lsu_bvalid", false,-1);
    tracep->declBus(c+1159,"lsu_bresp", false,-1, 1,0);
    tracep->declBus(c+1160,"lsu_bid", false,-1, 3,0);
    tracep->declBus(c+434,"lsu_araddr", false,-1, 31,0);
    tracep->declBit(c+737,"lsu_arvalid", false,-1);
    tracep->declBit(c+1003,"lsu_arready", false,-1);
    tracep->declBus(c+134,"lsu_arid", false,-1, 3,0);
    tracep->declBus(c+135,"lsu_arlen", false,-1, 7,0);
    tracep->declBus(c+136,"lsu_arsize", false,-1, 2,0);
    tracep->declBus(c+137,"lsu_arburst", false,-1, 1,0);
    tracep->declBit(c+738,"lsu_rready", false,-1);
    tracep->declBit(c+1161,"lsu_rvalid", false,-1);
    tracep->declBus(c+1162,"lsu_rresp", false,-1, 1,0);
    tracep->declBus(c+1163,"lsu_rdata", false,-1, 31,0);
    tracep->declBit(c+1164,"lsu_rlast", false,-1);
    tracep->declBus(c+1165,"lsu_rid", false,-1, 3,0);
    tracep->declBus(c+138,"ifu_awaddr", false,-1, 31,0);
    tracep->declBit(c+739,"ifu_awvalid", false,-1);
    tracep->declBit(c+1004,"ifu_awready", false,-1);
    tracep->declBus(c+139,"ifu_awid", false,-1, 3,0);
    tracep->declBus(c+140,"ifu_awlen", false,-1, 7,0);
    tracep->declBus(c+141,"ifu_awsize", false,-1, 2,0);
    tracep->declBus(c+142,"ifu_awburst", false,-1, 1,0);
    tracep->declBit(c+143,"ifu_wvalid", false,-1);
    tracep->declBit(c+1005,"ifu_wready", false,-1);
    tracep->declBus(c+144,"ifu_wdata", false,-1, 31,0);
    tracep->declBus(c+145,"ifu_wstrb", false,-1, 3,0);
    tracep->declBit(c+146,"ifu_wlast", false,-1);
    tracep->declBit(c+147,"ifu_bready", false,-1);
    tracep->declBit(c+1166,"ifu_bvalid", false,-1);
    tracep->declBus(c+1167,"ifu_bresp", false,-1, 1,0);
    tracep->declBus(c+1168,"ifu_bid", false,-1, 3,0);
    tracep->declBus(c+148,"ifu_araddr", false,-1, 31,0);
    tracep->declBit(c+740,"ifu_arvalid", false,-1);
    tracep->declBit(c+1006,"ifu_arready", false,-1);
    tracep->declBus(c+149,"ifu_arid", false,-1, 3,0);
    tracep->declBus(c+150,"ifu_arlen", false,-1, 7,0);
    tracep->declBus(c+151,"ifu_arsize", false,-1, 2,0);
    tracep->declBus(c+152,"ifu_arburst", false,-1, 1,0);
    tracep->declBit(c+153,"ifu_rready", false,-1);
    tracep->declBit(c+1169,"ifu_rvalid", false,-1);
    tracep->declBus(c+1170,"ifu_rresp", false,-1, 1,0);
    tracep->declBus(c+1171,"ifu_rdata", false,-1, 31,0);
    tracep->declBit(c+1172,"ifu_rlast", false,-1);
    tracep->declBus(c+1173,"ifu_rid", false,-1, 3,0);
    tracep->declBus(c+1007,"clint_awaddr", false,-1, 31,0);
    tracep->declBit(c+1008,"clint_awvalid", false,-1);
    tracep->declBit(c+154,"clint_awready", false,-1);
    tracep->declBus(c+918,"clint_awid", false,-1, 3,0);
    tracep->declBus(c+920,"clint_awlen", false,-1, 7,0);
    tracep->declBus(c+921,"clint_awsize", false,-1, 2,0);
    tracep->declBus(c+922,"clint_awburst", false,-1, 1,0);
    tracep->declBit(c+449,"clint_wvalid", false,-1);
    tracep->declBit(c+155,"clint_wready", false,-1);
    tracep->declBus(c+924,"clint_wdata", false,-1, 31,0);
    tracep->declBus(c+925,"clint_wstrb", false,-1, 3,0);
    tracep->declBit(c+926,"clint_wlast", false,-1);
    tracep->declBit(c+450,"clint_bready", false,-1);
    tracep->declBit(c+156,"clint_bvalid", false,-1);
    tracep->declBus(c+157,"clint_bresp", false,-1, 1,0);
    tracep->declBus(c+1327,"clint_bid", false,-1, 3,0);
    tracep->declBus(c+1009,"clint_araddr", false,-1, 31,0);
    tracep->declBit(c+1010,"clint_arvalid", false,-1);
    tracep->declBit(c+158,"clint_arready", false,-1);
    tracep->declBus(c+928,"clint_arid", false,-1, 3,0);
    tracep->declBus(c+930,"clint_arlen", false,-1, 7,0);
    tracep->declBus(c+931,"clint_arsize", false,-1, 2,0);
    tracep->declBus(c+932,"clint_arburst", false,-1, 1,0);
    tracep->declBit(c+451,"clint_rready", false,-1);
    tracep->declBit(c+159,"clint_rvalid", false,-1);
    tracep->declBus(c+1330,"clint_rresp", false,-1, 1,0);
    tracep->declBus(c+160,"clint_rdata", false,-1, 31,0);
    tracep->declBit(c+1340,"clint_rlast", false,-1);
    tracep->declBus(c+1327,"clint_rid", false,-1, 3,0);
    tracep->declBus(c+1011,"arb_out_awaddr", false,-1, 31,0);
    tracep->declBit(c+1012,"arb_out_awvalid", false,-1);
    tracep->declBit(c+161,"arb_out_awready", false,-1);
    tracep->declBus(c+918,"arb_out_awid", false,-1, 3,0);
    tracep->declBus(c+920,"arb_out_awlen", false,-1, 7,0);
    tracep->declBus(c+921,"arb_out_awsize", false,-1, 2,0);
    tracep->declBus(c+922,"arb_out_awburst", false,-1, 1,0);
    tracep->declBit(c+1013,"arb_out_wvalid", false,-1);
    tracep->declBit(c+162,"arb_out_wready", false,-1);
    tracep->declBus(c+924,"arb_out_wdata", false,-1, 31,0);
    tracep->declBus(c+925,"arb_out_wstrb", false,-1, 3,0);
    tracep->declBit(c+926,"arb_out_wlast", false,-1);
    tracep->declBit(c+1014,"arb_out_bready", false,-1);
    tracep->declBit(c+1174,"arb_out_bvalid", false,-1);
    tracep->declBus(c+1175,"arb_out_bresp", false,-1, 1,0);
    tracep->declBus(c+1176,"arb_out_bid", false,-1, 3,0);
    tracep->declBus(c+1015,"arb_out_araddr", false,-1, 31,0);
    tracep->declBit(c+1016,"arb_out_arvalid", false,-1);
    tracep->declBit(c+163,"arb_out_arready", false,-1);
    tracep->declBus(c+928,"arb_out_arid", false,-1, 3,0);
    tracep->declBus(c+930,"arb_out_arlen", false,-1, 7,0);
    tracep->declBus(c+931,"arb_out_arsize", false,-1, 2,0);
    tracep->declBus(c+932,"arb_out_arburst", false,-1, 1,0);
    tracep->declBit(c+1017,"arb_out_rready", false,-1);
    tracep->declBit(c+1177,"arb_out_rvalid", false,-1);
    tracep->declBus(c+1178,"arb_out_rresp", false,-1, 1,0);
    tracep->declBus(c+1179,"arb_out_rdata", false,-1, 31,0);
    tracep->declBit(c+1180,"arb_out_rlast", false,-1);
    tracep->declBus(c+1181,"arb_out_rid", false,-1, 3,0);
    tracep->declBus(c+741,"out_rdata", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+977,"in_psel", false,-1);
    tracep->declBit(c+978,"in_penable", false,-1);
    tracep->declBus(c+1312,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+979,"in_pready", false,-1);
    tracep->declBit(c+1313,"in_pslverr", false,-1);
    tracep->declBus(c+1018,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+913,"in_pwrite", false,-1);
    tracep->declBus(c+1069,"in_prdata", false,-1, 31,0);
    tracep->declBus(c+914,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1258,"uart_rx", false,-1);
    tracep->declBit(c+466,"uart_tx", false,-1);
    tracep->declBit(c+473,"rtsn", false,-1);
    tracep->declBit(c+1313,"ctsn", false,-1);
    tracep->declBit(c+474,"dtr_pad_o", false,-1);
    tracep->declBit(c+1313,"dsr_pad_i", false,-1);
    tracep->declBit(c+1313,"ri_pad_i", false,-1);
    tracep->declBit(c+1313,"dcd_pad_i", false,-1);
    tracep->declBit(c+475,"interrupt", false,-1);
    tracep->declBit(c+1287,"reg_we", false,-1);
    tracep->declBit(c+1288,"reg_re", false,-1);
    tracep->declBus(c+1019,"reg_adr", false,-1, 2,0);
    tracep->declBus(c+1020,"reg_dat8_w", false,-1, 7,0);
    tracep->declBus(c+164,"reg_dat8_w_reg", false,-1, 7,0);
    tracep->declBus(c+1182,"reg_dat8_r", false,-1, 7,0);
    tracep->declBit(c+476,"rts_internal", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBus(c+911,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+976,"in_psel", false,-1);
    tracep->declBit(c+447,"in_penable", false,-1);
    tracep->declBus(c+1312,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+913,"in_pwrite", false,-1);
    tracep->declBus(c+914,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1283,"in_pready", false,-1);
    tracep->declBus(c+66,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1313,"in_pslverr", false,-1);
    tracep->declBit(c+1116,"qspi_sck", false,-1);
    tracep->declBit(c+1117,"qspi_ce_n", false,-1);
    tracep->declBus(c+1260,"qspi_dio", false,-1, 3,0);
    tracep->declBus(c+1260,"din", false,-1, 3,0);
    tracep->declBus(c+1183,"dout", false,-1, 3,0);
    tracep->declBus(c+1184,"douten", false,-1, 3,0);
    tracep->declBit(c+1289,"ack", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__mps2__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__mps2__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBus(c+1018,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+973,"in_psel", false,-1);
    tracep->declBit(c+445,"in_penable", false,-1);
    tracep->declBus(c+1312,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+913,"in_pwrite", false,-1);
    tracep->declBus(c+914,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1317,"in_pready", false,-1);
    tracep->declBus(c+1319,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1318,"in_pslverr", false,-1);
    tracep->declBit(c+1250,"ps2_clk", false,-1);
    tracep->declBit(c+1251,"ps2_data", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBus(c+911,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+970,"in_psel", false,-1);
    tracep->declBit(c+443,"in_penable", false,-1);
    tracep->declBus(c+1312,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+913,"in_pwrite", false,-1);
    tracep->declBus(c+914,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+471,"in_pready", false,-1);
    tracep->declBus(c+472,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1313,"in_pslverr", false,-1);
    tracep->declBit(c+1268,"sdram_clk", false,-1);
    tracep->declBit(c+467,"sdram_cke", false,-1);
    tracep->declBit(c+896,"sdram_cs", false,-1);
    tracep->declBit(c+897,"sdram_ras", false,-1);
    tracep->declBit(c+898,"sdram_cas", false,-1);
    tracep->declBit(c+899,"sdram_we", false,-1);
    tracep->declBus(c+900,"sdram_a", false,-1, 12,0);
    tracep->declBus(c+901,"sdram_ba", false,-1, 1,0);
    tracep->declBus(c+902,"sdram_dqm", false,-1, 1,0);
    tracep->declBus(c+1269,"sdram_dq", false,-1, 15,0);
    tracep->declBit(c+477,"sdram_dout_en", false,-1);
    tracep->declBus(c+478,"sdram_dout", false,-1, 15,0);
    tracep->declBus(c+165,"state", false,-1, 1,0);
    tracep->declBit(c+904,"req_accept", false,-1);
    tracep->declBit(c+1021,"is_read", false,-1);
    tracep->declBit(c+1022,"is_write", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__mvga__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__mvga__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBus(c+1023,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+971,"in_psel", false,-1);
    tracep->declBit(c+444,"in_penable", false,-1);
    tracep->declBus(c+1312,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+913,"in_pwrite", false,-1);
    tracep->declBus(c+914,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1314,"in_pready", false,-1);
    tracep->declBus(c+1316,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1315,"in_pslverr", false,-1);
    tracep->declBus(c+1306,"vga_r", false,-1, 7,0);
    tracep->declBus(c+1307,"vga_g", false,-1, 7,0);
    tracep->declBus(c+1308,"vga_b", false,-1, 7,0);
    tracep->declBit(c+1309,"vga_hsync", false,-1);
    tracep->declBit(c+1310,"vga_vsync", false,-1);
    tracep->declBit(c+1311,"vga_valid", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1341,"flash_addr_start", false,-1, 31,0);
    tracep->declBus(c+1342,"flash_addr_end", false,-1, 31,0);
    tracep->declBus(c+1343,"spi_ss_num", false,-1, 31,0);
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBus(c+1023,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+980,"in_psel", false,-1);
    tracep->declBit(c+981,"in_penable", false,-1);
    tracep->declBus(c+1312,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+913,"in_pwrite", false,-1);
    tracep->declBus(c+914,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1284,"in_pready", false,-1);
    tracep->declBus(c+1285,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+448,"in_pslverr", false,-1);
    tracep->declBit(c+468,"spi_sck", false,-1);
    tracep->declBus(c+470,"spi_ss", false,-1, 7,0);
    tracep->declBit(c+1270,"spi_mosi", false,-1);
    tracep->declBit(c+1278,"spi_miso", false,-1);
    tracep->declBit(c+1344,"spi_irq_out", false,-1);
    tracep->declBus(c+166,"flash_paddr", false,-1, 31,0);
    tracep->declBit(c+167,"flash_psel", false,-1);
    tracep->declBit(c+168,"flash_penable", false,-1);
    tracep->declBus(c+169,"flash_pprot", false,-1, 2,0);
    tracep->declBit(c+170,"flash_pwrite", false,-1);
    tracep->declBus(c+171,"flash_pwdata", false,-1, 31,0);
    tracep->declBus(c+172,"flash_pstrb", false,-1, 3,0);
    tracep->declBit(c+173,"flash_pready", false,-1);
    tracep->declBus(c+174,"flash_prdata", false,-1, 31,0);
    tracep->declBit(c+175,"flash_pslverr", false,-1);
    tracep->declBus(c+1024,"spi_paddr", false,-1, 31,0);
    tracep->declBit(c+1025,"spi_psel", false,-1);
    tracep->declBit(c+1026,"spi_penable", false,-1);
    tracep->declBus(c+1345,"spi_pprot", false,-1, 2,0);
    tracep->declBit(c+1027,"spi_pwrite", false,-1);
    tracep->declBus(c+1028,"spi_pwdata", false,-1, 31,0);
    tracep->declBus(c+1029,"spi_pstrb", false,-1, 3,0);
    tracep->declBit(c+479,"spi_pready", false,-1);
    tracep->declBus(c+480,"spi_prdata", false,-1, 31,0);
    tracep->declBit(c+1313,"spi_pslverr", false,-1);
    tracep->declBus(c+176,"current_state", false,-1, 2,0);
    tracep->declBus(c+1290,"next_state", false,-1, 2,0);
    tracep->declBus(c+177,"transfer_state", false,-1, 1,0);
    tracep->declBit(c+481,"xuankong", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__mgpio__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__mgpio__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBus(c+1018,"in_paddr", false,-1, 31,0);
    tracep->declBit(c+975,"in_psel", false,-1);
    tracep->declBit(c+446,"in_penable", false,-1);
    tracep->declBus(c+1312,"in_pprot", false,-1, 2,0);
    tracep->declBit(c+913,"in_pwrite", false,-1);
    tracep->declBus(c+914,"in_pwdata", false,-1, 31,0);
    tracep->declBus(c+915,"in_pstrb", false,-1, 3,0);
    tracep->declBit(c+1320,"in_pready", false,-1);
    tracep->declBus(c+1322,"in_prdata", false,-1, 31,0);
    tracep->declBit(c+1321,"in_pslverr", false,-1);
    tracep->declBus(c+1297,"gpio_out", false,-1, 15,0);
    tracep->declBus(c+1241,"gpio_in", false,-1, 15,0);
    tracep->declBus(c+1298,"gpio_seg_0", false,-1, 7,0);
    tracep->declBus(c+1299,"gpio_seg_1", false,-1, 7,0);
    tracep->declBus(c+1300,"gpio_seg_2", false,-1, 7,0);
    tracep->declBus(c+1301,"gpio_seg_3", false,-1, 7,0);
    tracep->declBus(c+1302,"gpio_seg_4", false,-1, 7,0);
    tracep->declBus(c+1303,"gpio_seg_5", false,-1, 7,0);
    tracep->declBus(c+1304,"gpio_seg_6", false,-1, 7,0);
    tracep->declBus(c+1305,"gpio_seg_7", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+178,"io_enq_ready", false,-1);
    tracep->declBit(c+968,"io_enq_valid", false,-1);
    tracep->declBus(c+1030,"io_enq_bits", false,-1, 2,0);
    tracep->declBit(c+1185,"io_deq_ready", false,-1);
    tracep->declBit(c+1031,"io_deq_valid", false,-1);
    tracep->declBus(c+1032,"io_deq_bits", false,-1, 2,0);
    tracep->declBit(c+179,"wrap", false,-1);
    tracep->declBit(c+180,"wrap_1", false,-1);
    tracep->declBit(c+181,"maybe_full", false,-1);
    tracep->declBit(c+182,"ptr_match", false,-1);
    tracep->declBit(c+183,"empty", false,-1);
    tracep->declBit(c+184,"full", false,-1);
    tracep->declBit(c+1031,"io_deq_valid_0", false,-1);
    tracep->declBit(c+1186,"do_deq", false,-1);
    tracep->declBit(c+1187,"do_enq", false,-1);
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
    tracep->declBus(c+1033,"R0_addr", false,-1, 10,0);
    tracep->declBit(c+1153,"R0_en", false,-1);
    tracep->declBit(c+1238,"R0_clk", false,-1);
    tracep->declBus(c+185,"R0_data", false,-1, 31,0);
    tracep->declBus(c+1034,"W0_addr", false,-1, 10,0);
    tracep->declBit(c+1070,"W0_en", false,-1);
    tracep->declBit(c+1238,"W0_clk", false,-1);
    tracep->declBus(c+939,"W0_data", false,-1, 31,0);
    tracep->declBus(c+940,"W0_mask", false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+186,"io_enq_ready", false,-1);
    tracep->declBit(c+1071,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1188,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+190,"io_enq_ready", false,-1);
    tracep->declBit(c+1072,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1189,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+194,"io_enq_ready", false,-1);
    tracep->declBit(c+1073,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1190,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+198,"io_enq_ready", false,-1);
    tracep->declBit(c+1074,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1191,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+202,"io_enq_ready", false,-1);
    tracep->declBit(c+1075,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1192,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+206,"io_enq_ready", false,-1);
    tracep->declBit(c+1076,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1193,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+210,"io_enq_ready", false,-1);
    tracep->declBit(c+1077,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1194,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+214,"io_enq_ready", false,-1);
    tracep->declBit(c+1078,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1195,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+218,"io_enq_ready", false,-1);
    tracep->declBit(c+1079,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1196,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+222,"io_enq_ready", false,-1);
    tracep->declBit(c+1080,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1197,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+226,"io_enq_ready", false,-1);
    tracep->declBit(c+1081,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1198,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+230,"io_enq_ready", false,-1);
    tracep->declBit(c+1082,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1199,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+234,"io_enq_ready", false,-1);
    tracep->declBit(c+1083,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1200,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+238,"io_enq_ready", false,-1);
    tracep->declBit(c+1084,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1201,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+242,"io_enq_ready", false,-1);
    tracep->declBit(c+1085,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1202,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+246,"io_enq_ready", false,-1);
    tracep->declBit(c+1086,"io_enq_valid", false,-1);
    tracep->declBit(c+994,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1203,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+250,"io_enq_ready", false,-1);
    tracep->declBit(c+1087,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1204,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+254,"io_enq_ready", false,-1);
    tracep->declBit(c+1088,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1205,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+258,"io_enq_ready", false,-1);
    tracep->declBit(c+1089,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1206,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+262,"io_enq_ready", false,-1);
    tracep->declBit(c+1090,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1207,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+266,"io_enq_ready", false,-1);
    tracep->declBit(c+1091,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1208,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+270,"io_enq_ready", false,-1);
    tracep->declBit(c+1092,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1209,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+274,"io_enq_ready", false,-1);
    tracep->declBit(c+1093,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1210,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+278,"io_enq_ready", false,-1);
    tracep->declBit(c+1094,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1211,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+282,"io_enq_ready", false,-1);
    tracep->declBit(c+1095,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1212,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+286,"io_enq_ready", false,-1);
    tracep->declBit(c+1096,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1213,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+290,"io_enq_ready", false,-1);
    tracep->declBit(c+1097,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1214,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+294,"io_enq_ready", false,-1);
    tracep->declBit(c+1098,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1215,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+298,"io_enq_ready", false,-1);
    tracep->declBit(c+1099,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1216,"io_deq_ready", false,-1);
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

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+302,"io_enq_ready", false,-1);
    tracep->declBit(c+1100,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1217,"io_deq_ready", false,-1);
    tracep->declBit(c+303,"io_deq_valid", false,-1);
    tracep->declBit(c+304,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+304,"ram_real_last", false,-1);
    tracep->declBit(c+303,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+305,"do_enq", false,-1);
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
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+306,"io_enq_ready", false,-1);
    tracep->declBit(c+1101,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1218,"io_deq_ready", false,-1);
    tracep->declBit(c+307,"io_deq_valid", false,-1);
    tracep->declBit(c+308,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+308,"ram_real_last", false,-1);
    tracep->declBit(c+307,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+309,"do_enq", false,-1);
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
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+310,"io_enq_ready", false,-1);
    tracep->declBit(c+1102,"io_enq_valid", false,-1);
    tracep->declBit(c+992,"io_enq_bits_real_last", false,-1);
    tracep->declBit(c+1219,"io_deq_ready", false,-1);
    tracep->declBit(c+311,"io_deq_valid", false,-1);
    tracep->declBit(c+312,"io_deq_bits_real_last", false,-1);
    tracep->declBit(c+312,"ram_real_last", false,-1);
    tracep->declBit(c+311,"full", false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+313,"do_enq", false,-1);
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
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+10,"io_enq_ready", false,-1);
    tracep->declBit(c+927,"io_enq_valid", false,-1);
    tracep->declBus(c+928,"io_enq_bits_id", false,-1, 3,0);
    tracep->declBus(c+929,"io_enq_bits_addr", false,-1, 31,0);
    tracep->declBus(c+930,"io_enq_bits_len", false,-1, 7,0);
    tracep->declBus(c+931,"io_enq_bits_size", false,-1, 2,0);
    tracep->declBus(c+932,"io_enq_bits_burst", false,-1, 1,0);
    tracep->declBit(c+1220,"io_deq_ready", false,-1);
    tracep->declBit(c+993,"io_deq_valid", false,-1);
    tracep->declBus(c+943,"io_deq_bits_id", false,-1, 3,0);
    tracep->declBus(c+1035,"io_deq_bits_addr", false,-1, 31,0);
    tracep->declBus(c+1036,"io_deq_bits_len", false,-1, 7,0);
    tracep->declBus(c+945,"io_deq_bits_size", false,-1, 2,0);
    tracep->declBus(c+452,"io_deq_bits_burst", false,-1, 1,0);
    tracep->declQuad(c+314,"ram", false,-1, 48,0);
    tracep->declBit(c+316,"full", false,-1);
    tracep->declBit(c+993,"io_deq_valid_0", false,-1);
    tracep->declBit(c+1221,"do_enq", false,-1);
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
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+8,"io_enq_ready", false,-1);
    tracep->declBit(c+917,"io_enq_valid", false,-1);
    tracep->declBus(c+918,"io_enq_bits_id", false,-1, 3,0);
    tracep->declBus(c+919,"io_enq_bits_addr", false,-1, 31,0);
    tracep->declBus(c+920,"io_enq_bits_len", false,-1, 7,0);
    tracep->declBus(c+921,"io_enq_bits_size", false,-1, 2,0);
    tracep->declBus(c+922,"io_enq_bits_burst", false,-1, 1,0);
    tracep->declBit(c+1222,"io_deq_ready", false,-1);
    tracep->declBit(c+1037,"io_deq_valid", false,-1);
    tracep->declBus(c+935,"io_deq_bits_id", false,-1, 3,0);
    tracep->declBus(c+1038,"io_deq_bits_addr", false,-1, 31,0);
    tracep->declBus(c+1039,"io_deq_bits_len", false,-1, 7,0);
    tracep->declBus(c+937,"io_deq_bits_size", false,-1, 2,0);
    tracep->declBus(c+453,"io_deq_bits_burst", false,-1, 1,0);
    tracep->declQuad(c+317,"ram", false,-1, 48,0);
    tracep->declBit(c+319,"full", false,-1);
    tracep->declBit(c+1037,"io_deq_valid_0", false,-1);
    tracep->declBit(c+1223,"do_enq", false,-1);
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
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"reset", false,-1);
    tracep->declBit(c+9,"io_enq_ready", false,-1);
    tracep->declBit(c+923,"io_enq_valid", false,-1);
    tracep->declBus(c+924,"io_enq_bits_data", false,-1, 31,0);
    tracep->declBus(c+925,"io_enq_bits_strb", false,-1, 3,0);
    tracep->declBit(c+926,"io_enq_bits_last", false,-1);
    tracep->declBit(c+1224,"io_deq_ready", false,-1);
    tracep->declBit(c+1040,"io_deq_valid", false,-1);
    tracep->declBus(c+939,"io_deq_bits_data", false,-1, 31,0);
    tracep->declBus(c+940,"io_deq_bits_strb", false,-1, 3,0);
    tracep->declBit(c+454,"io_deq_bits_last", false,-1);
    tracep->declQuad(c+320,"ram", false,-1, 36,0);
    tracep->declBit(c+322,"full", false,-1);
    tracep->declBit(c+1040,"io_deq_valid_0", false,-1);
    tracep->declBit(c+1225,"do_enq", false,-1);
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
    tracep->declBit(c+1238,"clock", false,-1);
    tracep->declBit(c+1239,"io_d", false,-1);
    tracep->declBit(c+107,"io_q", false,-1);
    tracep->declBit(c+107,"sync_0", false,-1);
    tracep->declBit(c+323,"sync_1", false,-1);
    tracep->declBit(c+324,"sync_2", false,-1);
    tracep->declBit(c+325,"sync_3", false,-1);
    tracep->declBit(c+326,"sync_4", false,-1);
    tracep->declBit(c+327,"sync_5", false,-1);
    tracep->declBit(c+328,"sync_6", false,-1);
    tracep->declBit(c+329,"sync_7", false,-1);
    tracep->declBit(c+330,"sync_8", false,-1);
    tracep->declBit(c+331,"sync_9", false,-1);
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
    tracep->declBus(c+1041,"raddr", false,-1, 31,0);
    tracep->declBit(c+1042,"ren", false,-1);
    tracep->declBus(c+1043,"rdata", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__xbar__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__xbar__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1286,"rst", false,-1);
    tracep->declBus(c+1011,"awaddr", false,-1, 31,0);
    tracep->declBit(c+1012,"awvalid", false,-1);
    tracep->declBit(c+161,"awready", false,-1);
    tracep->declBus(c+918,"awid", false,-1, 3,0);
    tracep->declBus(c+920,"awlen", false,-1, 7,0);
    tracep->declBus(c+921,"awsize", false,-1, 2,0);
    tracep->declBus(c+922,"awburst", false,-1, 1,0);
    tracep->declBit(c+1013,"wvalid", false,-1);
    tracep->declBit(c+162,"wready", false,-1);
    tracep->declBus(c+924,"wdata", false,-1, 31,0);
    tracep->declBus(c+925,"wstrb", false,-1, 3,0);
    tracep->declBit(c+926,"wlast", false,-1);
    tracep->declBit(c+1014,"bready", false,-1);
    tracep->declBit(c+1174,"bvalid", false,-1);
    tracep->declBus(c+1175,"bresp", false,-1, 1,0);
    tracep->declBus(c+1176,"bid", false,-1, 3,0);
    tracep->declBus(c+1015,"araddr", false,-1, 31,0);
    tracep->declBit(c+1016,"arvalid", false,-1);
    tracep->declBit(c+163,"arready", false,-1);
    tracep->declBus(c+928,"arid", false,-1, 3,0);
    tracep->declBus(c+930,"arlen", false,-1, 7,0);
    tracep->declBus(c+931,"arsize", false,-1, 2,0);
    tracep->declBus(c+932,"arburst", false,-1, 1,0);
    tracep->declBit(c+1017,"rready", false,-1);
    tracep->declBit(c+1177,"rvalid", false,-1);
    tracep->declBus(c+1178,"rresp", false,-1, 1,0);
    tracep->declBus(c+1179,"rdata", false,-1, 31,0);
    tracep->declBit(c+1180,"rlast", false,-1);
    tracep->declBus(c+1181,"rid", false,-1, 3,0);
    tracep->declBus(c+919,"slave0_awaddr", false,-1, 31,0);
    tracep->declBit(c+917,"slave0_awvalid", false,-1);
    tracep->declBit(c+8,"slave0_awready", false,-1);
    tracep->declBus(c+918,"slave0_awid", false,-1, 3,0);
    tracep->declBus(c+920,"slave0_awlen", false,-1, 7,0);
    tracep->declBus(c+921,"slave0_awsize", false,-1, 2,0);
    tracep->declBus(c+922,"slave0_awburst", false,-1, 1,0);
    tracep->declBit(c+923,"slave0_wvalid", false,-1);
    tracep->declBit(c+9,"slave0_wready", false,-1);
    tracep->declBus(c+924,"slave0_wdata", false,-1, 31,0);
    tracep->declBus(c+925,"slave0_wstrb", false,-1, 3,0);
    tracep->declBit(c+926,"slave0_wlast", false,-1);
    tracep->declBit(c+1120,"slave0_bvalid", false,-1);
    tracep->declBit(c+442,"slave0_bready", false,-1);
    tracep->declBus(c+455,"slave0_bresp", false,-1, 1,0);
    tracep->declBus(c+1121,"slave0_bid", false,-1, 3,0);
    tracep->declBus(c+929,"slave0_araddr", false,-1, 31,0);
    tracep->declBit(c+927,"slave0_arvalid", false,-1);
    tracep->declBit(c+10,"slave0_arready", false,-1);
    tracep->declBus(c+928,"slave0_arid", false,-1, 3,0);
    tracep->declBus(c+930,"slave0_arlen", false,-1, 7,0);
    tracep->declBus(c+931,"slave0_arsize", false,-1, 2,0);
    tracep->declBus(c+932,"slave0_arburst", false,-1, 1,0);
    tracep->declBit(c+1122,"slave0_rvalid", false,-1);
    tracep->declBit(c+933,"slave0_rready", false,-1);
    tracep->declBus(c+1280,"slave0_rresp", false,-1, 1,0);
    tracep->declBus(c+456,"slave0_rdata", false,-1, 31,0);
    tracep->declBit(c+457,"slave0_rlast", false,-1);
    tracep->declBus(c+1123,"slave0_rid", false,-1, 3,0);
    tracep->declBus(c+1007,"slave1_awaddr", false,-1, 31,0);
    tracep->declBit(c+1008,"slave1_awvalid", false,-1);
    tracep->declBit(c+154,"slave1_awready", false,-1);
    tracep->declBus(c+918,"slave1_awid", false,-1, 3,0);
    tracep->declBus(c+920,"slave1_awlen", false,-1, 7,0);
    tracep->declBus(c+921,"slave1_awsize", false,-1, 2,0);
    tracep->declBus(c+922,"slave1_awburst", false,-1, 1,0);
    tracep->declBit(c+449,"slave1_wvalid", false,-1);
    tracep->declBit(c+155,"slave1_wready", false,-1);
    tracep->declBus(c+924,"slave1_wdata", false,-1, 31,0);
    tracep->declBus(c+925,"slave1_wstrb", false,-1, 3,0);
    tracep->declBit(c+926,"slave1_wlast", false,-1);
    tracep->declBit(c+156,"slave1_bvalid", false,-1);
    tracep->declBit(c+450,"slave1_bready", false,-1);
    tracep->declBus(c+157,"slave1_bresp", false,-1, 1,0);
    tracep->declBus(c+1327,"slave1_bid", false,-1, 3,0);
    tracep->declBus(c+1009,"slave1_araddr", false,-1, 31,0);
    tracep->declBit(c+1010,"slave1_arvalid", false,-1);
    tracep->declBit(c+158,"slave1_arready", false,-1);
    tracep->declBus(c+928,"slave1_arid", false,-1, 3,0);
    tracep->declBus(c+930,"slave1_arlen", false,-1, 7,0);
    tracep->declBus(c+931,"slave1_arsize", false,-1, 2,0);
    tracep->declBus(c+932,"slave1_arburst", false,-1, 1,0);
    tracep->declBit(c+159,"slave1_rvalid", false,-1);
    tracep->declBit(c+451,"slave1_rready", false,-1);
    tracep->declBus(c+1330,"slave1_rresp", false,-1, 1,0);
    tracep->declBus(c+160,"slave1_rdata", false,-1, 31,0);
    tracep->declBit(c+1340,"slave1_rlast", false,-1);
    tracep->declBus(c+1327,"slave1_rid", false,-1, 3,0);
    tracep->declBit(c+332,"select_slave1", false,-1);
    tracep->declBus(c+333,"aw_state", false,-1, 1,0);
    tracep->declBus(c+334,"w_state", false,-1, 1,0);
    tracep->declBus(c+335,"b_state", false,-1, 1,0);
    tracep->declBus(c+336,"ar_state", false,-1, 1,0);
    tracep->declBus(c+337,"r_state", false,-1, 1,0);
    tracep->declBit(c+1044,"wire_select_slave1", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1324,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1323,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1323,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1286,"rst", false,-1);
    tracep->declBus(c+108,"addr", false,-1, 31,0);
    tracep->declBus(c+729,"out_rdata", false,-1, 31,0);
    tracep->declBit(c+123,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+124,"ifu_to_idu_valid", false,-1);
    tracep->declBus(c+138,"io_master_awaddr", false,-1, 31,0);
    tracep->declBus(c+139,"io_master_awid", false,-1, 3,0);
    tracep->declBus(c+140,"io_master_awlen", false,-1, 7,0);
    tracep->declBus(c+141,"io_master_awsize", false,-1, 2,0);
    tracep->declBus(c+142,"io_master_awburst", false,-1, 1,0);
    tracep->declBit(c+739,"io_master_awvalid", false,-1);
    tracep->declBit(c+1004,"io_master_awready", false,-1);
    tracep->declBus(c+144,"io_master_wdata", false,-1, 31,0);
    tracep->declBus(c+145,"io_master_wstrb", false,-1, 3,0);
    tracep->declBit(c+146,"io_master_wlast", false,-1);
    tracep->declBit(c+143,"io_master_wvalid", false,-1);
    tracep->declBit(c+1005,"io_master_wready", false,-1);
    tracep->declBit(c+1166,"io_master_bvalid", false,-1);
    tracep->declBus(c+1167,"io_master_bresp", false,-1, 1,0);
    tracep->declBus(c+1168,"io_master_bid", false,-1, 3,0);
    tracep->declBit(c+147,"io_master_bready", false,-1);
    tracep->declBus(c+148,"io_master_araddr", false,-1, 31,0);
    tracep->declBus(c+149,"io_master_arid", false,-1, 3,0);
    tracep->declBus(c+150,"io_master_arlen", false,-1, 7,0);
    tracep->declBus(c+151,"io_master_arsize", false,-1, 2,0);
    tracep->declBus(c+152,"io_master_arburst", false,-1, 1,0);
    tracep->declBit(c+740,"io_master_arvalid", false,-1);
    tracep->declBit(c+1006,"io_master_arready", false,-1);
    tracep->declBit(c+1169,"io_master_rvalid", false,-1);
    tracep->declBus(c+1171,"io_master_rdata", false,-1, 31,0);
    tracep->declBus(c+1170,"io_master_rresp", false,-1, 1,0);
    tracep->declBit(c+1172,"io_master_rlast", false,-1);
    tracep->declBus(c+1173,"io_master_rid", false,-1, 3,0);
    tracep->declBit(c+153,"io_master_rready", false,-1);
    tracep->declBus(c+742,"current_state", false,-1, 2,0);
    tracep->declBus(c+1291,"next_state", false,-1, 2,0);
    tracep->declBus(c+338,"burst_counter", false,-1, 7,0);
    tracep->declBus(c+339,"addr_reg", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1324,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1323,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1323,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1286,"rst", false,-1);
    tracep->declBus(c+716,"MemRW", false,-1, 1,0);
    tracep->declBus(c+718,"mask", false,-1, 31,0);
    tracep->declBus(c+719,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+721,"addr", false,-1, 31,0);
    tracep->declBus(c+714,"data", false,-1, 31,0);
    tracep->declBus(c+720,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+741,"out_rdata", false,-1, 31,0);
    tracep->declBit(c+731,"exu_to_lsu_valid", false,-1);
    tracep->declBit(c+432,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+730,"wb_to_lsu_ready", false,-1);
    tracep->declBit(c+431,"lsu_to_wb_valid", false,-1);
    tracep->declBus(c+129,"io_master_awaddr", false,-1, 31,0);
    tracep->declBit(c+732,"io_master_awvalid", false,-1);
    tracep->declBit(c+1001,"io_master_awready", false,-1);
    tracep->declBus(c+130,"io_master_awid", false,-1, 3,0);
    tracep->declBus(c+131,"io_master_awlen", false,-1, 7,0);
    tracep->declBus(c+132,"io_master_awsize", false,-1, 2,0);
    tracep->declBus(c+133,"io_master_awburst", false,-1, 1,0);
    tracep->declBit(c+733,"io_master_wvalid", false,-1);
    tracep->declBit(c+1002,"io_master_wready", false,-1);
    tracep->declBus(c+734,"io_master_wdata", false,-1, 31,0);
    tracep->declBus(c+735,"io_master_wstrb", false,-1, 3,0);
    tracep->declBit(c+736,"io_master_wlast", false,-1);
    tracep->declBit(c+433,"io_master_bready", false,-1);
    tracep->declBit(c+1158,"io_master_bvalid", false,-1);
    tracep->declBus(c+1159,"io_master_bresp", false,-1, 1,0);
    tracep->declBus(c+1160,"io_master_bid", false,-1, 3,0);
    tracep->declBus(c+434,"io_master_araddr", false,-1, 31,0);
    tracep->declBit(c+737,"io_master_arvalid", false,-1);
    tracep->declBit(c+1003,"io_master_arready", false,-1);
    tracep->declBus(c+134,"io_master_arid", false,-1, 3,0);
    tracep->declBus(c+135,"io_master_arlen", false,-1, 7,0);
    tracep->declBus(c+136,"io_master_arsize", false,-1, 2,0);
    tracep->declBus(c+137,"io_master_arburst", false,-1, 1,0);
    tracep->declBit(c+738,"io_master_rready", false,-1);
    tracep->declBit(c+1161,"io_master_rvalid", false,-1);
    tracep->declBus(c+1162,"io_master_rresp", false,-1, 1,0);
    tracep->declBus(c+1163,"io_master_rdata", false,-1, 31,0);
    tracep->declBit(c+1164,"io_master_rlast", false,-1);
    tracep->declBus(c+1165,"io_master_rid", false,-1, 3,0);
    tracep->declBus(c+340,"awid", false,-1, 3,0);
    tracep->declBus(c+743,"arid", false,-1, 3,0);
    tracep->declBus(c+744,"ar_state", false,-1, 1,0);
    tracep->declBus(c+745,"r_state", false,-1, 2,0);
    tracep->declBus(c+746,"aw_state", false,-1, 2,0);
    tracep->declBit(c+747,"need_write_data", false,-1);
    tracep->declBus(c+748,"w_state", false,-1, 2,0);
    tracep->declBus(c+341,"b_state", false,-1, 2,0);
    tracep->declBus(c+342,"skip_state", false,-1, 2,0);
    tracep->declBus(c+749,"load_mask", false,-1, 31,0);
    tracep->declBit(c+750,"addr_1_0_00", false,-1);
    tracep->declBit(c+751,"addr_1_0_01", false,-1);
    tracep->declBit(c+752,"addr_1_0_10", false,-1);
    tracep->declBus(c+753,"load_mask_true", false,-1, 31,0);
    tracep->declBus(c+754,"data_shift", false,-1, 4,0);
    tracep->declBus(c+1226,"read_loaded", false,-1, 31,0);
    tracep->declBus(c+755,"write_data_out", false,-1, 31,0);
    tracep->declBus(c+756,"mask_true", false,-1, 31,0);
    tracep->declBus(c+757,"out_wstrb", false,-1, 3,0);
    tracep->declBus(c+758,"arsize", false,-1, 2,0);
    tracep->declBus(c+759,"awsize", false,-1, 2,0);
    tracep->declBit(c+760,"sram_wen", false,-1);
    tracep->declBit(c+761,"sram_ren", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1324,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1323,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1323,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1286,"rst", false,-1);
    tracep->declBus(c+714,"rdata2", false,-1, 31,0);
    tracep->declBus(c+108,"pc", false,-1, 31,0);
    tracep->declArray(c+114,"csr_rdata", false,-1, 127,0);
    tracep->declArray(c+110,"ctrl", false,-1, 80,0);
    tracep->declBus(c+430,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+721,"alu_result", false,-1, 31,0);
    tracep->declBus(c+118,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+119,"mtvec_rdata", false,-1, 31,0);
    tracep->declBit(c+125,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+126,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+432,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+731,"exu_to_lsu_valid", false,-1);
    tracep->declBus(c+1346,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1347,"WAITING", false,-1, 0,0);
    tracep->declBit(c+762,"current_state", false,-1);
    tracep->declBit(c+763,"next_state", false,-1);
    tracep->declBus(c+343,"imm", false,-1, 31,0);
    tracep->declBus(c+344,"CMPSel", false,-1, 2,0);
    tracep->declBus(c+345,"Asel", false,-1, 1,0);
    tracep->declBus(c+346,"Bsel", false,-1, 2,0);
    tracep->declBus(c+347,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+348,"PCSel", false,-1, 1,0);
    tracep->declBit(c+349,"ebreak", false,-1);
    tracep->declBit(c+350,"inst_b", false,-1);
    tracep->declBus(c+1348,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+351,"rdata1", false,-1, 31,0);
    tracep->declBus(c+352,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+353,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+354,"alu_input1", false,-1, 31,0);
    tracep->declBus(c+764,"alu_input2", false,-1, 31,0);
    tracep->declBit(c+435,"cmp_result", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__modcsr__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__modcsr__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1323,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1286,"rst", false,-1);
    tracep->declQuad(c+120,"csr_need_data", false,-1, 63,0);
    tracep->declBit(c+722,"mstatus_wen", false,-1);
    tracep->declBit(c+723,"mcause_wen", false,-1);
    tracep->declBit(c+724,"mepc_wen", false,-1);
    tracep->declBit(c+725,"mtvec_wen", false,-1);
    tracep->declBus(c+726,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+727,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+728,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+726,"mtvec_data_sel", false,-1, 1,0);
    tracep->declArray(c+114,"csr_rdata", false,-1, 127,0);
    tracep->declBit(c+126,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+125,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+127,"idu_to_csr_vaild", false,-1);
    tracep->declBit(c+128,"csr_to_idu_ready", false,-1);
    tracep->declBus(c+355,"mstatus", false,-1, 31,0);
    tracep->declBus(c+356,"mcause", false,-1, 31,0);
    tracep->declBus(c+357,"mepc", false,-1, 31,0);
    tracep->declBus(c+358,"mtvec", false,-1, 31,0);
    tracep->declBus(c+1346,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1347,"WAITING", false,-1, 0,0);
    tracep->declBit(c+359,"current_state", false,-1);
    tracep->declBit(c+360,"next_state", false,-1);
    tracep->declBus(c+361,"regdata1", false,-1, 31,0);
    tracep->declBus(c+362,"pc", false,-1, 31,0);
    tracep->declBus(c+355,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+356,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+357,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+358,"mtvec_rdata", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__mpc__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__mpc__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1323,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1286,"rst", false,-1);
    tracep->declBus(c+430,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+721,"alu_result", false,-1, 31,0);
    tracep->declBus(c+118,"mepc", false,-1, 31,0);
    tracep->declBus(c+119,"mtvec", false,-1, 31,0);
    tracep->declBit(c+122,"pc_need_update", false,-1);
    tracep->declBus(c+108,"new_pc", false,-1, 31,0);
    tracep->declBit(c+363,"is_pcupdate_time", false,-1);
    tracep->declBus(c+108,"curr_pc", false,-1, 31,0);
    tracep->declBus(c+364,"update_reg", false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__wb_module__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__wb_module__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1323,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1324,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1286,"rst", false,-1);
    tracep->declBus(c+717,"WBSel", false,-1, 1,0);
    tracep->declBus(c+721,"alu_result", false,-1, 31,0);
    tracep->declBus(c+108,"pc", false,-1, 31,0);
    tracep->declBus(c+741,"memrdata", false,-1, 31,0);
    tracep->declBus(c+710,"rd_input", false,-1, 4,0);
    tracep->declBus(c+109,"rd_output", false,-1, 4,0);
    tracep->declBus(c+113,"wb_data", false,-1, 31,0);
    tracep->declBit(c+122,"pc_need_update", false,-1);
    tracep->declBit(c+431,"lsu_to_wb_vaild", false,-1);
    tracep->declBit(c+730,"wb_to_lsu_ready", false,-1);
    tracep->declBus(c+113,"wb_data_reg", false,-1, 31,0);
    tracep->declBus(c+109,"rd_output_reg", false,-1, 4,0);
    tracep->declBus(c+1346,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1347,"WAITING", false,-1, 0,0);
    tracep->declBit(c+765,"current_state", false,-1);
    tracep->declBit(c+436,"next_state", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__clint__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__clint__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1324,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1323,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1323,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1286,"rst", false,-1);
    tracep->declBus(c+1007,"awaddr", false,-1, 31,0);
    tracep->declBit(c+1008,"awvalid", false,-1);
    tracep->declBit(c+154,"awready", false,-1);
    tracep->declBus(c+918,"awid", false,-1, 3,0);
    tracep->declBus(c+920,"awlen", false,-1, 7,0);
    tracep->declBus(c+921,"awsize", false,-1, 2,0);
    tracep->declBus(c+922,"awburst", false,-1, 1,0);
    tracep->declBit(c+449,"wvalid", false,-1);
    tracep->declBit(c+155,"wready", false,-1);
    tracep->declBus(c+924,"wdata", false,-1, 31,0);
    tracep->declBus(c+925,"wstrb", false,-1, 3,0);
    tracep->declBit(c+926,"wlast", false,-1);
    tracep->declBit(c+450,"bready", false,-1);
    tracep->declBit(c+156,"bvalid", false,-1);
    tracep->declBus(c+157,"bresp", false,-1, 1,0);
    tracep->declBus(c+1327,"bid", false,-1, 3,0);
    tracep->declBus(c+1009,"araddr", false,-1, 31,0);
    tracep->declBit(c+1010,"arvalid", false,-1);
    tracep->declBit(c+158,"arready", false,-1);
    tracep->declBus(c+928,"arid", false,-1, 3,0);
    tracep->declBus(c+930,"arlen", false,-1, 7,0);
    tracep->declBus(c+931,"arsize", false,-1, 2,0);
    tracep->declBus(c+932,"arburst", false,-1, 1,0);
    tracep->declBit(c+451,"rready", false,-1);
    tracep->declBit(c+159,"rvalid", false,-1);
    tracep->declBus(c+1330,"rresp", false,-1, 1,0);
    tracep->declBus(c+160,"rdata", false,-1, 31,0);
    tracep->declBit(c+1340,"rlast", false,-1);
    tracep->declBus(c+1327,"rid", false,-1, 3,0);
    tracep->declBit(c+154,"awready_reg", false,-1);
    tracep->declBit(c+155,"wready_reg", false,-1);
    tracep->declBit(c+156,"bvalid_reg", false,-1);
    tracep->declBit(c+158,"arready_reg", false,-1);
    tracep->declBit(c+159,"rvalid_reg", false,-1);
    tracep->declBus(c+160,"rdata_reg", false,-1, 31,0);
    tracep->declBus(c+157,"bresp_reg", false,-1, 1,0);
    tracep->declBus(c+365,"awaddr_reg", false,-1, 31,0);
    tracep->declBit(c+366,"write_active", false,-1);
    tracep->declQuad(c+367,"mtime", false,-1, 63,0);
    tracep->declBit(c+369,"is_read", false,-1);
    tracep->declBit(c+370,"test", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1323,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1349,"ID_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1286,"rst", false,-1);
    tracep->declBus(c+138,"m0_awaddr", false,-1, 31,0);
    tracep->declBit(c+739,"m0_awvalid", false,-1);
    tracep->declBit(c+1004,"m0_awready", false,-1);
    tracep->declBus(c+139,"m0_awid", false,-1, 3,0);
    tracep->declBus(c+140,"m0_awlen", false,-1, 7,0);
    tracep->declBus(c+141,"m0_awsize", false,-1, 2,0);
    tracep->declBus(c+142,"m0_awburst", false,-1, 1,0);
    tracep->declBit(c+143,"m0_wvalid", false,-1);
    tracep->declBit(c+1005,"m0_wready", false,-1);
    tracep->declBus(c+144,"m0_wdata", false,-1, 31,0);
    tracep->declBus(c+145,"m0_wstrb", false,-1, 3,0);
    tracep->declBit(c+146,"m0_wlast", false,-1);
    tracep->declBit(c+1166,"m0_bvalid", false,-1);
    tracep->declBit(c+147,"m0_bready", false,-1);
    tracep->declBus(c+1167,"m0_bresp", false,-1, 1,0);
    tracep->declBus(c+1168,"m0_bid", false,-1, 3,0);
    tracep->declBus(c+148,"m0_araddr", false,-1, 31,0);
    tracep->declBit(c+740,"m0_arvalid", false,-1);
    tracep->declBit(c+1006,"m0_arready", false,-1);
    tracep->declBus(c+149,"m0_arid", false,-1, 3,0);
    tracep->declBus(c+150,"m0_arlen", false,-1, 7,0);
    tracep->declBus(c+151,"m0_arsize", false,-1, 2,0);
    tracep->declBus(c+152,"m0_arburst", false,-1, 1,0);
    tracep->declBit(c+1169,"m0_rvalid", false,-1);
    tracep->declBit(c+153,"m0_rready", false,-1);
    tracep->declBus(c+1171,"m0_rdata", false,-1, 31,0);
    tracep->declBus(c+1170,"m0_rresp", false,-1, 1,0);
    tracep->declBus(c+1173,"m0_rid", false,-1, 3,0);
    tracep->declBit(c+1172,"m0_rlast", false,-1);
    tracep->declBus(c+129,"m1_awaddr", false,-1, 31,0);
    tracep->declBit(c+732,"m1_awvalid", false,-1);
    tracep->declBit(c+1001,"m1_awready", false,-1);
    tracep->declBus(c+130,"m1_awid", false,-1, 3,0);
    tracep->declBus(c+131,"m1_awlen", false,-1, 7,0);
    tracep->declBus(c+132,"m1_awsize", false,-1, 2,0);
    tracep->declBus(c+133,"m1_awburst", false,-1, 1,0);
    tracep->declBit(c+733,"m1_wvalid", false,-1);
    tracep->declBit(c+1002,"m1_wready", false,-1);
    tracep->declBus(c+734,"m1_wdata", false,-1, 31,0);
    tracep->declBus(c+735,"m1_wstrb", false,-1, 3,0);
    tracep->declBit(c+736,"m1_wlast", false,-1);
    tracep->declBit(c+1158,"m1_bvalid", false,-1);
    tracep->declBit(c+433,"m1_bready", false,-1);
    tracep->declBus(c+1159,"m1_bresp", false,-1, 1,0);
    tracep->declBus(c+1160,"m1_bid", false,-1, 3,0);
    tracep->declBus(c+434,"m1_araddr", false,-1, 31,0);
    tracep->declBit(c+737,"m1_arvalid", false,-1);
    tracep->declBit(c+1003,"m1_arready", false,-1);
    tracep->declBus(c+134,"m1_arid", false,-1, 3,0);
    tracep->declBus(c+135,"m1_arlen", false,-1, 7,0);
    tracep->declBus(c+136,"m1_arsize", false,-1, 2,0);
    tracep->declBus(c+137,"m1_arburst", false,-1, 1,0);
    tracep->declBit(c+1161,"m1_rvalid", false,-1);
    tracep->declBit(c+738,"m1_rready", false,-1);
    tracep->declBus(c+1163,"m1_rdata", false,-1, 31,0);
    tracep->declBus(c+1162,"m1_rresp", false,-1, 1,0);
    tracep->declBus(c+1165,"m1_rid", false,-1, 3,0);
    tracep->declBit(c+1164,"m1_rlast", false,-1);
    tracep->declBus(c+1011,"s_awaddr", false,-1, 31,0);
    tracep->declBit(c+1012,"s_awvalid", false,-1);
    tracep->declBit(c+161,"s_awready", false,-1);
    tracep->declBus(c+918,"s_awid", false,-1, 3,0);
    tracep->declBus(c+920,"s_awlen", false,-1, 7,0);
    tracep->declBus(c+921,"s_awsize", false,-1, 2,0);
    tracep->declBus(c+922,"s_awburst", false,-1, 1,0);
    tracep->declBit(c+1013,"s_wvalid", false,-1);
    tracep->declBit(c+162,"s_wready", false,-1);
    tracep->declBus(c+924,"s_wdata", false,-1, 31,0);
    tracep->declBus(c+925,"s_wstrb", false,-1, 3,0);
    tracep->declBit(c+926,"s_wlast", false,-1);
    tracep->declBit(c+1174,"s_bvalid", false,-1);
    tracep->declBit(c+1014,"s_bready", false,-1);
    tracep->declBus(c+1175,"s_bresp", false,-1, 1,0);
    tracep->declBus(c+1176,"s_bid", false,-1, 3,0);
    tracep->declBus(c+1015,"s_araddr", false,-1, 31,0);
    tracep->declBit(c+1016,"s_arvalid", false,-1);
    tracep->declBit(c+163,"s_arready", false,-1);
    tracep->declBus(c+928,"s_arid", false,-1, 3,0);
    tracep->declBus(c+930,"s_arlen", false,-1, 7,0);
    tracep->declBus(c+931,"s_arsize", false,-1, 2,0);
    tracep->declBus(c+932,"s_arburst", false,-1, 1,0);
    tracep->declBit(c+1177,"s_rvalid", false,-1);
    tracep->declBit(c+1017,"s_rready", false,-1);
    tracep->declBus(c+1179,"s_rdata", false,-1, 31,0);
    tracep->declBus(c+1178,"s_rresp", false,-1, 1,0);
    tracep->declBus(c+1181,"s_rid", false,-1, 3,0);
    tracep->declBit(c+1180,"s_rlast", false,-1);
    tracep->declBus(c+1292,"aw_state", false,-1, 1,0);
    tracep->declBus(c+1293,"ar_state", false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__idu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1324,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1325,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1323,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1323,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1286,"rst", false,-1);
    tracep->declBus(c+729,"inst", false,-1, 31,0);
    tracep->declBus(c+108,"pc", false,-1, 31,0);
    tracep->declBus(c+713,"rdata1", false,-1, 31,0);
    tracep->declQuad(c+120,"csr_need_data", false,-1, 63,0);
    tracep->declBus(c+710,"rd", false,-1, 4,0);
    tracep->declBus(c+711,"rs1", false,-1, 4,0);
    tracep->declBus(c+712,"rs2", false,-1, 4,0);
    tracep->declArray(c+110,"exu_ctrl", false,-1, 80,0);
    tracep->declBus(c+716,"MemRW", false,-1, 1,0);
    tracep->declBus(c+717,"WBSel", false,-1, 1,0);
    tracep->declBus(c+719,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+718,"MemMask", false,-1, 31,0);
    tracep->declBus(c+720,"load_signextern", false,-1, 1,0);
    tracep->declBit(c+722,"mstatus_wen", false,-1);
    tracep->declBit(c+723,"mcause_wen", false,-1);
    tracep->declBit(c+724,"mepc_wen", false,-1);
    tracep->declBit(c+725,"mtvec_wen", false,-1);
    tracep->declBus(c+726,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+727,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+728,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+726,"mtvec_data_sel", false,-1, 1,0);
    tracep->declBit(c+715,"regwen", false,-1);
    tracep->declBit(c+124,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+123,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+128,"csr_to_idu_ready", false,-1);
    tracep->declBit(c+127,"idu_to_csr_vaild", false,-1);
    tracep->declBus(c+1346,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1347,"WAITING", false,-1, 0,0);
    tracep->declBit(c+371,"current_state", false,-1);
    tracep->declBit(c+372,"next_state", false,-1);
    tracep->declBus(c+729,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+766,"imm", false,-1, 31,0);
    tracep->declBus(c+767,"Asel", false,-1, 1,0);
    tracep->declBus(c+768,"Bsel", false,-1, 2,0);
    tracep->declBus(c+769,"PCSel", false,-1, 1,0);
    tracep->declBus(c+770,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+771,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+772,"ebreak", false,-1);
    tracep->declBit(c+773,"inst_b", false,-1);
    tracep->declBus(c+774,"opcode", false,-1, 6,0);
    tracep->declBus(c+775,"funct3", false,-1, 2,0);
    tracep->declBus(c+776,"raw_rd", false,-1, 4,0);
    tracep->declBus(c+777,"func7", false,-1, 6,0);
    tracep->declBit(c+778,"opcode_1_0_00", false,-1);
    tracep->declBit(c+779,"opcode_1_0_01", false,-1);
    tracep->declBit(c+780,"opcode_1_0_10", false,-1);
    tracep->declBit(c+781,"opcode_1_0_11", false,-1);
    tracep->declBit(c+782,"opcode_4_2_000", false,-1);
    tracep->declBit(c+783,"opcode_4_2_001", false,-1);
    tracep->declBit(c+784,"opcode_4_2_010", false,-1);
    tracep->declBit(c+785,"opcode_4_2_011", false,-1);
    tracep->declBit(c+786,"opcode_4_2_100", false,-1);
    tracep->declBit(c+787,"opcode_4_2_101", false,-1);
    tracep->declBit(c+788,"opcode_4_2_110", false,-1);
    tracep->declBit(c+789,"opcode_4_2_111", false,-1);
    tracep->declBit(c+790,"opcode_6_5_00", false,-1);
    tracep->declBit(c+791,"opcode_6_5_01", false,-1);
    tracep->declBit(c+792,"opcode_6_5_10", false,-1);
    tracep->declBit(c+793,"opcode_6_5_11", false,-1);
    tracep->declBit(c+794,"func3_000", false,-1);
    tracep->declBit(c+795,"func3_001", false,-1);
    tracep->declBit(c+796,"func3_010", false,-1);
    tracep->declBit(c+797,"func3_011", false,-1);
    tracep->declBit(c+798,"func3_100", false,-1);
    tracep->declBit(c+799,"func3_101", false,-1);
    tracep->declBit(c+800,"func3_110", false,-1);
    tracep->declBit(c+801,"func3_111", false,-1);
    tracep->declBit(c+802,"func7_0000000", false,-1);
    tracep->declBit(c+803,"func7_0100000", false,-1);
    tracep->declBit(c+804,"func7_0000001", false,-1);
    tracep->declBit(c+805,"func7_0000101", false,-1);
    tracep->declBit(c+806,"func7_0001001", false,-1);
    tracep->declBit(c+807,"func7_0001101", false,-1);
    tracep->declBit(c+808,"func7_0010101", false,-1);
    tracep->declBit(c+809,"func7_0100001", false,-1);
    tracep->declBit(c+810,"func7_0010001", false,-1);
    tracep->declBit(c+811,"func7_0101101", false,-1);
    tracep->declBit(c+812,"func7_1111111", false,-1);
    tracep->declBit(c+813,"func7_0000100", false,-1);
    tracep->declBit(c+814,"func7_0001000", false,-1);
    tracep->declBit(c+815,"func7_0001100", false,-1);
    tracep->declBit(c+816,"func7_0101100", false,-1);
    tracep->declBit(c+817,"func7_0010000", false,-1);
    tracep->declBit(c+818,"func7_0010100", false,-1);
    tracep->declBit(c+819,"func7_1100000", false,-1);
    tracep->declBit(c+820,"func7_1110000", false,-1);
    tracep->declBit(c+821,"func7_1010000", false,-1);
    tracep->declBit(c+822,"func7_1101000", false,-1);
    tracep->declBit(c+823,"func7_1111000", false,-1);
    tracep->declBit(c+824,"func7_1010001", false,-1);
    tracep->declBit(c+825,"func7_1110001", false,-1);
    tracep->declBit(c+826,"func7_1100001", false,-1);
    tracep->declBit(c+827,"func7_1101001", false,-1);
    tracep->declBit(c+828,"func7_1110011", false,-1);
    tracep->declBit(c+829,"inst_type_r", false,-1);
    tracep->declBit(c+830,"inst_type_i", false,-1);
    tracep->declBit(c+831,"inst_type_s", false,-1);
    tracep->declBit(c+773,"inst_type_b", false,-1);
    tracep->declBit(c+832,"inst_type_u", false,-1);
    tracep->declBit(c+833,"inst_type_j", false,-1);
    tracep->declBit(c+834,"load", false,-1);
    tracep->declBit(c+835,"store", false,-1);
    tracep->declBit(c+836,"jalr", false,-1);
    tracep->declBit(c+837,"jal", false,-1);
    tracep->declBit(c+838,"op_imm", false,-1);
    tracep->declBit(c+839,"op", false,-1);
    tracep->declBit(c+840,"system", false,-1);
    tracep->declBit(c+841,"auipc", false,-1);
    tracep->declBit(c+842,"lui", false,-1);
    tracep->declBit(c+843,"addi", false,-1);
    tracep->declBit(c+844,"slti", false,-1);
    tracep->declBit(c+845,"sltiu", false,-1);
    tracep->declBit(c+846,"xori", false,-1);
    tracep->declBit(c+847,"ori", false,-1);
    tracep->declBit(c+848,"andi", false,-1);
    tracep->declBit(c+849,"slli", false,-1);
    tracep->declBit(c+850,"srli", false,-1);
    tracep->declBit(c+851,"srai", false,-1);
    tracep->declBit(c+852,"add", false,-1);
    tracep->declBit(c+853,"sub", false,-1);
    tracep->declBit(c+854,"sll", false,-1);
    tracep->declBit(c+855,"slt", false,-1);
    tracep->declBit(c+856,"sltu", false,-1);
    tracep->declBit(c+857,"xorr", false,-1);
    tracep->declBit(c+858,"srl", false,-1);
    tracep->declBit(c+859,"sra", false,-1);
    tracep->declBit(c+860,"orr", false,-1);
    tracep->declBit(c+861,"andd", false,-1);
    tracep->declBit(c+862,"mul", false,-1);
    tracep->declBit(c+863,"mulh", false,-1);
    tracep->declBit(c+864,"mulhu", false,-1);
    tracep->declBit(c+865,"div", false,-1);
    tracep->declBit(c+866,"divu", false,-1);
    tracep->declBit(c+867,"beq", false,-1);
    tracep->declBit(c+868,"bne", false,-1);
    tracep->declBit(c+869,"blt", false,-1);
    tracep->declBit(c+870,"bge", false,-1);
    tracep->declBit(c+871,"bltu", false,-1);
    tracep->declBit(c+872,"bgeu", false,-1);
    tracep->declBit(c+840,"csr", false,-1);
    tracep->declBit(c+873,"csrw", false,-1);
    tracep->declBit(c+874,"ecall", false,-1);
    tracep->declBit(c+875,"mret", false,-1);
    tracep->declBit(c+876,"mstatus", false,-1);
    tracep->declBit(c+877,"mcause", false,-1);
    tracep->declBit(c+878,"mepc", false,-1);
    tracep->declBit(c+879,"mtvec", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__register__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__register__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1324,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1323,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBus(c+113,"wdata", false,-1, 31,0);
    tracep->declBus(c+109,"waddr", false,-1, 4,0);
    tracep->declBit(c+715,"wen", false,-1);
    tracep->declBus(c+711,"raddr1", false,-1, 4,0);
    tracep->declBus(c+713,"rdata1", false,-1, 31,0);
    tracep->declBus(c+712,"raddr2", false,-1, 4,0);
    tracep->declBus(c+714,"rdata2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+373+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBus(c+405,"i", false,-1, 31,0);
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1239,"wb_rst_i", false,-1);
    tracep->declBus(c+1019,"wb_addr_i", false,-1, 2,0);
    tracep->declBus(c+1045,"wb_dat_i", false,-1, 7,0);
    tracep->declBus(c+1182,"wb_dat_o", false,-1, 7,0);
    tracep->declBit(c+1287,"wb_we_i", false,-1);
    tracep->declBit(c+1288,"wb_re_i", false,-1);
    tracep->declBit(c+466,"stx_pad_o", false,-1);
    tracep->declBit(c+1258,"srx_pad_i", false,-1);
    tracep->declBus(c+1350,"modem_inputs", false,-1, 3,0);
    tracep->declBit(c+476,"rts_pad_o", false,-1);
    tracep->declBit(c+474,"dtr_pad_o", false,-1);
    tracep->declBit(c+475,"int_o", false,-1);
    tracep->declBit(c+482,"enable", false,-1);
    tracep->declBit(c+483,"srx_pad", false,-1);
    tracep->declBus(c+484,"ier", false,-1, 3,0);
    tracep->declBus(c+485,"iir", false,-1, 3,0);
    tracep->declBus(c+486,"fcr", false,-1, 1,0);
    tracep->declBus(c+487,"mcr", false,-1, 4,0);
    tracep->declBus(c+488,"lcr", false,-1, 7,0);
    tracep->declBus(c+489,"msr", false,-1, 7,0);
    tracep->declBus(c+490,"dl", false,-1, 15,0);
    tracep->declBus(c+491,"scratch", false,-1, 7,0);
    tracep->declBit(c+492,"start_dlc", false,-1);
    tracep->declBit(c+493,"lsr_mask_d", false,-1);
    tracep->declBit(c+494,"msi_reset", false,-1);
    tracep->declBus(c+495,"dlc", false,-1, 15,0);
    tracep->declBus(c+496,"trigger_level", false,-1, 3,0);
    tracep->declBit(c+497,"rx_reset", false,-1);
    tracep->declBit(c+498,"tx_reset", false,-1);
    tracep->declBit(c+499,"dlab", false,-1);
    tracep->declBit(c+1340,"cts_pad_i", false,-1);
    tracep->declBit(c+1313,"dsr_pad_i", false,-1);
    tracep->declBit(c+1313,"ri_pad_i", false,-1);
    tracep->declBit(c+1313,"dcd_pad_i", false,-1);
    tracep->declBit(c+500,"loopback", false,-1);
    tracep->declBit(c+1313,"cts", false,-1);
    tracep->declBit(c+1340,"dsr", false,-1);
    tracep->declBit(c+1340,"ri", false,-1);
    tracep->declBit(c+1340,"dcd", false,-1);
    tracep->declBit(c+501,"cts_c", false,-1);
    tracep->declBit(c+502,"dsr_c", false,-1);
    tracep->declBit(c+503,"ri_c", false,-1);
    tracep->declBit(c+504,"dcd_c", false,-1);
    tracep->declBus(c+505,"lsr", false,-1, 7,0);
    tracep->declBit(c+506,"lsr0", false,-1);
    tracep->declBit(c+507,"lsr1", false,-1);
    tracep->declBit(c+705,"lsr2", false,-1);
    tracep->declBit(c+706,"lsr3", false,-1);
    tracep->declBit(c+707,"lsr4", false,-1);
    tracep->declBit(c+508,"lsr5", false,-1);
    tracep->declBit(c+509,"lsr6", false,-1);
    tracep->declBit(c+510,"lsr7", false,-1);
    tracep->declBit(c+511,"lsr0r", false,-1);
    tracep->declBit(c+512,"lsr1r", false,-1);
    tracep->declBit(c+513,"lsr2r", false,-1);
    tracep->declBit(c+514,"lsr3r", false,-1);
    tracep->declBit(c+515,"lsr4r", false,-1);
    tracep->declBit(c+516,"lsr5r", false,-1);
    tracep->declBit(c+517,"lsr6r", false,-1);
    tracep->declBit(c+518,"lsr7r", false,-1);
    tracep->declBit(c+1,"lsr_mask", false,-1);
    tracep->declBit(c+519,"rls_int", false,-1);
    tracep->declBit(c+520,"rda_int", false,-1);
    tracep->declBit(c+521,"ti_int", false,-1);
    tracep->declBit(c+522,"thre_int", false,-1);
    tracep->declBit(c+523,"ms_int", false,-1);
    tracep->declBit(c+524,"tf_push", false,-1);
    tracep->declBit(c+525,"rf_pop", false,-1);
    tracep->declBus(c+708,"rf_data_out", false,-1, 10,0);
    tracep->declBit(c+526,"rf_error_bit", false,-1);
    tracep->declBit(c+507,"rf_overrun", false,-1);
    tracep->declBit(c+527,"rf_push_pulse", false,-1);
    tracep->declBus(c+528,"rf_count", false,-1, 4,0);
    tracep->declBus(c+529,"tf_count", false,-1, 4,0);
    tracep->declBus(c+530,"tstate", false,-1, 2,0);
    tracep->declBus(c+531,"rstate", false,-1, 3,0);
    tracep->declBus(c+532,"counter_t", false,-1, 9,0);
    tracep->declBit(c+533,"thre_set_en", false,-1);
    tracep->declBus(c+534,"block_cnt", false,-1, 7,0);
    tracep->declBus(c+535,"block_value", false,-1, 7,0);
    tracep->declBit(c+536,"serial_out", false,-1);
    tracep->declBit(c+537,"serial_in", false,-1);
    tracep->declBit(c+2,"lsr_mask_condition", false,-1);
    tracep->declBit(c+3,"iir_read", false,-1);
    tracep->declBit(c+4,"msr_read", false,-1);
    tracep->declBit(c+5,"fifo_read", false,-1);
    tracep->declBit(c+6,"fifo_write", false,-1);
    tracep->declBus(c+538,"delayed_modem_signals", false,-1, 3,0);
    tracep->declBit(c+539,"lsr0_d", false,-1);
    tracep->declBit(c+540,"lsr1_d", false,-1);
    tracep->declBit(c+541,"lsr2_d", false,-1);
    tracep->declBit(c+542,"lsr3_d", false,-1);
    tracep->declBit(c+543,"lsr4_d", false,-1);
    tracep->declBit(c+544,"lsr5_d", false,-1);
    tracep->declBit(c+545,"lsr6_d", false,-1);
    tracep->declBit(c+546,"lsr7_d", false,-1);
    tracep->declBit(c+547,"rls_int_d", false,-1);
    tracep->declBit(c+548,"thre_int_d", false,-1);
    tracep->declBit(c+549,"ms_int_d", false,-1);
    tracep->declBit(c+550,"ti_int_d", false,-1);
    tracep->declBit(c+551,"rda_int_d", false,-1);
    tracep->declBit(c+552,"rls_int_rise", false,-1);
    tracep->declBit(c+553,"thre_int_rise", false,-1);
    tracep->declBit(c+554,"ms_int_rise", false,-1);
    tracep->declBit(c+555,"ti_int_rise", false,-1);
    tracep->declBit(c+556,"rda_int_rise", false,-1);
    tracep->declBit(c+557,"rls_int_pnd", false,-1);
    tracep->declBit(c+558,"rda_int_pnd", false,-1);
    tracep->declBit(c+559,"thre_int_pnd", false,-1);
    tracep->declBit(c+560,"ms_int_pnd", false,-1);
    tracep->declBit(c+561,"ti_int_pnd", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clk_i", false,-1);
    tracep->declBit(c+1239,"rst_i", false,-1);
    tracep->declBus(c+911,"adr_i", false,-1, 31,0);
    tracep->declBus(c+914,"dat_i", false,-1, 31,0);
    tracep->declBus(c+66,"dat_o", false,-1, 31,0);
    tracep->declBus(c+915,"sel_i", false,-1, 3,0);
    tracep->declBit(c+976,"cyc_i", false,-1);
    tracep->declBit(c+976,"stb_i", false,-1);
    tracep->declBit(c+1289,"ack_o", false,-1);
    tracep->declBit(c+913,"we_i", false,-1);
    tracep->declBit(c+1116,"sck", false,-1);
    tracep->declBit(c+1117,"ce_n", false,-1);
    tracep->declBus(c+1260,"din", false,-1, 3,0);
    tracep->declBus(c+1183,"dout", false,-1, 3,0);
    tracep->declBus(c+1184,"douten", false,-1, 3,0);
    tracep->declBus(c+1346,"ST_IDLE", false,-1, 0,0);
    tracep->declBus(c+1347,"ST_WAIT", false,-1, 0,0);
    tracep->declBit(c+562,"mr_sck", false,-1);
    tracep->declBit(c+563,"mr_ce_n", false,-1);
    tracep->declBus(c+1260,"mr_din", false,-1, 3,0);
    tracep->declBus(c+564,"mr_dout", false,-1, 3,0);
    tracep->declBit(c+565,"mr_doe", false,-1);
    tracep->declBit(c+566,"mw_sck", false,-1);
    tracep->declBit(c+567,"mw_ce_n", false,-1);
    tracep->declBus(c+1260,"mw_din", false,-1, 3,0);
    tracep->declBus(c+1227,"mw_dout", false,-1, 3,0);
    tracep->declBit(c+568,"mw_doe", false,-1);
    tracep->declBit(c+569,"mc_sck", false,-1);
    tracep->declBit(c+570,"mc_ce_n", false,-1);
    tracep->declBus(c+1351,"mc_din", false,-1, 3,0);
    tracep->declBus(c+571,"mc_dout", false,-1, 3,0);
    tracep->declBit(c+572,"mc_doe", false,-1);
    tracep->declBit(c+1228,"mr_rd", false,-1);
    tracep->declBit(c+573,"mr_done", false,-1);
    tracep->declBit(c+1229,"mw_wr", false,-1);
    tracep->declBit(c+1230,"mw_done", false,-1);
    tracep->declBit(c+574,"mc_done", false,-1);
    tracep->declBit(c+976,"wb_valid", false,-1);
    tracep->declBit(c+1046,"wb_we", false,-1);
    tracep->declBit(c+1047,"wb_re", false,-1);
    tracep->declBit(c+575,"state", false,-1);
    tracep->declBit(c+1231,"nstate", false,-1);
    tracep->declBus(c+1048,"size", false,-1, 2,0);
    tracep->declBus(c+1049,"byte0", false,-1, 7,0);
    tracep->declBus(c+1050,"byte1", false,-1, 7,0);
    tracep->declBus(c+1051,"byte2", false,-1, 7,0);
    tracep->declBus(c+1052,"byte3", false,-1, 7,0);
    tracep->declBus(c+1053,"wdata", false,-1, 31,0);
    tracep->declBit(c+406,"is_send", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1352,"Tp", false,-1, 31,0);
    tracep->declBit(c+1238,"wb_clk_i", false,-1);
    tracep->declBit(c+1239,"wb_rst_i", false,-1);
    tracep->declBus(c+1054,"wb_adr_i", false,-1, 4,0);
    tracep->declBus(c+1028,"wb_dat_i", false,-1, 31,0);
    tracep->declBus(c+480,"wb_dat_o", false,-1, 31,0);
    tracep->declBus(c+1029,"wb_sel_i", false,-1, 3,0);
    tracep->declBit(c+1027,"wb_we_i", false,-1);
    tracep->declBit(c+1025,"wb_stb_i", false,-1);
    tracep->declBit(c+1026,"wb_cyc_i", false,-1);
    tracep->declBit(c+479,"wb_ack_o", false,-1);
    tracep->declBit(c+1313,"wb_err_o", false,-1);
    tracep->declBit(c+481,"wb_int_o", false,-1);
    tracep->declBus(c+470,"ss_pad_o", false,-1, 7,0);
    tracep->declBit(c+468,"sclk_pad_o", false,-1);
    tracep->declBit(c+1270,"mosi_pad_o", false,-1);
    tracep->declBit(c+1278,"miso_pad_i", false,-1);
    tracep->declBus(c+576,"divider", false,-1, 15,0);
    tracep->declBus(c+577,"ctrl", false,-1, 13,0);
    tracep->declBus(c+578,"ss", false,-1, 7,0);
    tracep->declBus(c+1232,"wb_dat", false,-1, 31,0);
    tracep->declArray(c+579,"rx", false,-1, 127,0);
    tracep->declBit(c+583,"rx_negedge", false,-1);
    tracep->declBit(c+584,"tx_negedge", false,-1);
    tracep->declBus(c+585,"char_len", false,-1, 6,0);
    tracep->declBit(c+586,"go", false,-1);
    tracep->declBit(c+587,"lsb", false,-1);
    tracep->declBit(c+588,"ie", false,-1);
    tracep->declBit(c+589,"ass", false,-1);
    tracep->declBit(c+1055,"spi_divider_sel", false,-1);
    tracep->declBit(c+1056,"spi_ctrl_sel", false,-1);
    tracep->declBus(c+1057,"spi_tx_sel", false,-1, 3,0);
    tracep->declBit(c+1058,"spi_ss_sel", false,-1);
    tracep->declBit(c+590,"tip", false,-1);
    tracep->declBit(c+591,"pos_edge", false,-1);
    tracep->declBit(c+592,"neg_edge", false,-1);
    tracep->declBit(c+593,"last_bit", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+180,"R0_addr", false,-1);
    tracep->declBit(c+1340,"R0_en", false,-1);
    tracep->declBit(c+1238,"R0_clk", false,-1);
    tracep->declBus(c+407,"R0_data", false,-1, 2,0);
    tracep->declBit(c+179,"W0_addr", false,-1);
    tracep->declBit(c+1187,"W0_en", false,-1);
    tracep->declBit(c+1238,"W0_clk", false,-1);
    tracep->declBus(c+1030,"W0_data", false,-1, 2,0);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+408+i*1,"Memory", true,(i+0), 2,0);
    }
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clk_i", false,-1);
    tracep->declBit(c+1239,"rst_i", false,-1);
    tracep->declBus(c+1059,"inport_wr_i", false,-1, 3,0);
    tracep->declBit(c+1021,"inport_rd_i", false,-1);
    tracep->declBus(c+1328,"inport_len_i", false,-1, 7,0);
    tracep->declBus(c+911,"inport_addr_i", false,-1, 31,0);
    tracep->declBus(c+914,"inport_write_data_i", false,-1, 31,0);
    tracep->declBus(c+1269,"sdram_data_input_i", false,-1, 15,0);
    tracep->declBit(c+904,"inport_accept_o", false,-1);
    tracep->declBit(c+471,"inport_ack_o", false,-1);
    tracep->declBit(c+1313,"inport_error_o", false,-1);
    tracep->declBus(c+472,"inport_read_data_o", false,-1, 31,0);
    tracep->declBit(c+1268,"sdram_clk_o", false,-1);
    tracep->declBit(c+467,"sdram_cke_o", false,-1);
    tracep->declBit(c+896,"sdram_cs_o", false,-1);
    tracep->declBit(c+897,"sdram_ras_o", false,-1);
    tracep->declBit(c+898,"sdram_cas_o", false,-1);
    tracep->declBit(c+899,"sdram_we_o", false,-1);
    tracep->declBus(c+902,"sdram_dqm_o", false,-1, 1,0);
    tracep->declBus(c+900,"sdram_addr_o", false,-1, 12,0);
    tracep->declBus(c+901,"sdram_ba_o", false,-1, 1,0);
    tracep->declBus(c+478,"sdram_data_output_o", false,-1, 15,0);
    tracep->declBit(c+477,"sdram_data_out_en_o", false,-1);
    tracep->declBus(c+1353,"SDRAM_MHZ", false,-1, 31,0);
    tracep->declBus(c+1354,"SDRAM_ADDR_W", false,-1, 31,0);
    tracep->declBus(c+1355,"SDRAM_COL_W", false,-1, 31,0);
    tracep->declBus(c+1356,"SDRAM_READ_LATENCY", false,-1, 31,0);
    tracep->declBus(c+1356,"SDRAM_BANK_W", false,-1, 31,0);
    tracep->declBus(c+1356,"SDRAM_DQM_W", false,-1, 31,0);
    tracep->declBus(c+1349,"SDRAM_BANKS", false,-1, 31,0);
    tracep->declBus(c+1357,"SDRAM_ROW_W", false,-1, 31,0);
    tracep->declBus(c+1358,"SDRAM_REFRESH_CNT", false,-1, 31,0);
    tracep->declBus(c+1359,"SDRAM_START_DELAY", false,-1, 31,0);
    tracep->declBus(c+1360,"SDRAM_REFRESH_CYCLES", false,-1, 31,0);
    tracep->declBus(c+1349,"CMD_W", false,-1, 31,0);
    tracep->declBus(c+1361,"CMD_NOP", false,-1, 3,0);
    tracep->declBus(c+1362,"CMD_ACTIVE", false,-1, 3,0);
    tracep->declBus(c+1363,"CMD_READ", false,-1, 3,0);
    tracep->declBus(c+1364,"CMD_WRITE", false,-1, 3,0);
    tracep->declBus(c+1365,"CMD_TERMINATE", false,-1, 3,0);
    tracep->declBus(c+1366,"CMD_PRECHARGE", false,-1, 3,0);
    tracep->declBus(c+1367,"CMD_REFRESH", false,-1, 3,0);
    tracep->declBus(c+1327,"CMD_LOAD_MODE", false,-1, 3,0);
    tracep->declBus(c+1368,"MODE_REG", false,-1, 12,0);
    tracep->declBus(c+1349,"STATE_W", false,-1, 31,0);
    tracep->declBus(c+1327,"STATE_INIT", false,-1, 3,0);
    tracep->declBus(c+1367,"STATE_DELAY", false,-1, 3,0);
    tracep->declBus(c+1366,"STATE_IDLE", false,-1, 3,0);
    tracep->declBus(c+1362,"STATE_ACTIVATE", false,-1, 3,0);
    tracep->declBus(c+1364,"STATE_READ", false,-1, 3,0);
    tracep->declBus(c+1363,"STATE_READ_WAIT", false,-1, 3,0);
    tracep->declBus(c+1365,"STATE_WRITE0", false,-1, 3,0);
    tracep->declBus(c+1361,"STATE_WRITE1", false,-1, 3,0);
    tracep->declBus(c+1350,"STATE_PRECHARGE", false,-1, 3,0);
    tracep->declBus(c+1369,"STATE_REFRESH", false,-1, 3,0);
    tracep->declBus(c+1370,"AUTO_PRECHARGE", false,-1, 31,0);
    tracep->declBus(c+1370,"ALL_BANKS", false,-1, 31,0);
    tracep->declBus(c+1371,"SDRAM_DATA_W", false,-1, 31,0);
    tracep->declBus(c+1370,"CYCLE_TIME_NS", false,-1, 31,0);
    tracep->declBus(c+1356,"SDRAM_TRCD_CYCLES", false,-1, 31,0);
    tracep->declBus(c+1356,"SDRAM_TRP_CYCLES", false,-1, 31,0);
    tracep->declBus(c+1372,"SDRAM_TRFC_CYCLES", false,-1, 31,0);
    tracep->declBus(c+911,"ram_addr_w", false,-1, 31,0);
    tracep->declBus(c+1059,"ram_wr_w", false,-1, 3,0);
    tracep->declBit(c+1021,"ram_rd_w", false,-1);
    tracep->declBit(c+904,"ram_accept_w", false,-1);
    tracep->declBus(c+914,"ram_write_data_w", false,-1, 31,0);
    tracep->declBus(c+472,"ram_read_data_w", false,-1, 31,0);
    tracep->declBit(c+471,"ram_ack_w", false,-1);
    tracep->declBit(c+1060,"ram_req_w", false,-1);
    tracep->declBus(c+903,"command_q", false,-1, 3,0);
    tracep->declBus(c+900,"addr_q", false,-1, 12,0);
    tracep->declBus(c+478,"data_q", false,-1, 15,0);
    tracep->declBit(c+594,"data_rd_en_q", false,-1);
    tracep->declBus(c+902,"dqm_q", false,-1, 1,0);
    tracep->declBit(c+467,"cke_q", false,-1);
    tracep->declBus(c+901,"bank_q", false,-1, 1,0);
    tracep->declBus(c+595,"data_buffer_q", false,-1, 15,0);
    tracep->declBus(c+905,"dqm_buffer_q", false,-1, 1,0);
    tracep->declBus(c+1269,"sdram_data_in_w", false,-1, 15,0);
    tracep->declBit(c+596,"refresh_q", false,-1);
    tracep->declBus(c+597,"row_open_q", false,-1, 3,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+598+i*1,"active_row_q", true,(i+0), 12,0);
    }
    tracep->declBus(c+906,"state_q", false,-1, 3,0);
    tracep->declBus(c+1233,"next_state_r", false,-1, 3,0);
    tracep->declBus(c+1234,"target_state_r", false,-1, 3,0);
    tracep->declBus(c+602,"target_state_q", false,-1, 3,0);
    tracep->declBus(c+603,"delay_state_q", false,-1, 3,0);
    tracep->declBus(c+1061,"addr_col_w", false,-1, 12,0);
    tracep->declBus(c+1062,"addr_row_w", false,-1, 12,0);
    tracep->declBus(c+1063,"addr_bank_w", false,-1, 1,0);
    tracep->declBus(c+1349,"DELAY_W", false,-1, 31,0);
    tracep->declBus(c+604,"delay_q", false,-1, 3,0);
    tracep->declBus(c+1235,"delay_r", false,-1, 3,0);
    tracep->declBus(c+1373,"REFRESH_CNT_W", false,-1, 31,0);
    tracep->declBus(c+907,"refresh_timer_q", false,-1, 16,0);
    tracep->declBus(c+605,"sample_data0_q", false,-1, 15,0);
    tracep->declBus(c+606,"sample_data_q", false,-1, 15,0);
    tracep->declBus(c+607,"idx", false,-1, 31,0);
    tracep->declBus(c+608,"rd_q", false,-1, 3,0);
    tracep->declBit(c+471,"ack_q", false,-1);
    tracep->declArray(c+908,"dbg_state", false,-1, 79,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1323,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1324,"ALUSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+354,"num1", false,-1, 31,0);
    tracep->declBus(c+764,"num2", false,-1, 31,0);
    tracep->declBus(c+347,"alu_sel", false,-1, 4,0);
    tracep->declBus(c+721,"result", false,-1, 31,0);
    tracep->declQuad(c+437,"mul_high_result_unsigned", false,-1, 63,0);
    tracep->declQuad(c+439,"mul_high_result_signed", false,-1, 63,0);
    tracep->declBus(c+441,"sra", false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__cmp__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__exu__cmp__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1323,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1325,"CMPSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+351,"num1", false,-1, 31,0);
    tracep->declBus(c+714,"num2", false,-1, 31,0);
    tracep->declBus(c+344,"cmp_sel", false,-1, 2,0);
    tracep->declBit(c+435,"result", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1239,"wb_rst_i", false,-1);
    tracep->declBus(c+488,"lcr", false,-1, 7,0);
    tracep->declBit(c+525,"rf_pop", false,-1);
    tracep->declBit(c+537,"srx_pad_i", false,-1);
    tracep->declBit(c+482,"enable", false,-1);
    tracep->declBit(c+497,"rx_reset", false,-1);
    tracep->declBit(c+1,"lsr_mask", false,-1);
    tracep->declBus(c+532,"counter_t", false,-1, 9,0);
    tracep->declBus(c+528,"rf_count", false,-1, 4,0);
    tracep->declBus(c+708,"rf_data_out", false,-1, 10,0);
    tracep->declBit(c+507,"rf_overrun", false,-1);
    tracep->declBit(c+526,"rf_error_bit", false,-1);
    tracep->declBus(c+531,"rstate", false,-1, 3,0);
    tracep->declBit(c+527,"rf_push_pulse", false,-1);
    tracep->declBus(c+609,"rcounter16", false,-1, 3,0);
    tracep->declBus(c+610,"rbit_counter", false,-1, 2,0);
    tracep->declBus(c+611,"rshift", false,-1, 7,0);
    tracep->declBit(c+612,"rparity", false,-1);
    tracep->declBit(c+613,"rparity_error", false,-1);
    tracep->declBit(c+614,"rframing_error", false,-1);
    tracep->declBit(c+615,"rbit_in", false,-1);
    tracep->declBit(c+616,"rparity_xor", false,-1);
    tracep->declBus(c+617,"counter_b", false,-1, 7,0);
    tracep->declBit(c+618,"rf_push_q", false,-1);
    tracep->declBus(c+619,"rf_data_in", false,-1, 10,0);
    tracep->declBit(c+620,"rf_push", false,-1);
    tracep->declBit(c+621,"break_error", false,-1);
    tracep->declBit(c+622,"rcounter16_eq_7", false,-1);
    tracep->declBit(c+623,"rcounter16_eq_0", false,-1);
    tracep->declBit(c+624,"rcounter16_eq_1", false,-1);
    tracep->declBus(c+625,"rcounter16_minus_1", false,-1, 3,0);
    tracep->declBus(c+1327,"sr_idle", false,-1, 3,0);
    tracep->declBus(c+1367,"sr_rec_start", false,-1, 3,0);
    tracep->declBus(c+1366,"sr_rec_bit", false,-1, 3,0);
    tracep->declBus(c+1362,"sr_rec_parity", false,-1, 3,0);
    tracep->declBus(c+1364,"sr_rec_stop", false,-1, 3,0);
    tracep->declBus(c+1363,"sr_check_parity", false,-1, 3,0);
    tracep->declBus(c+1365,"sr_rec_prepare", false,-1, 3,0);
    tracep->declBus(c+1361,"sr_end_bit", false,-1, 3,0);
    tracep->declBus(c+1350,"sr_ca_lc_parity", false,-1, 3,0);
    tracep->declBus(c+1369,"sr_wait1", false,-1, 3,0);
    tracep->declBus(c+1374,"sr_push", false,-1, 3,0);
    tracep->declBus(c+626,"toc_value", false,-1, 9,0);
    tracep->declBus(c+627,"brc_value", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1239,"wb_rst_i", false,-1);
    tracep->declBus(c+488,"lcr", false,-1, 7,0);
    tracep->declBit(c+524,"tf_push", false,-1);
    tracep->declBus(c+1045,"wb_dat_i", false,-1, 7,0);
    tracep->declBit(c+482,"enable", false,-1);
    tracep->declBit(c+498,"tx_reset", false,-1);
    tracep->declBit(c+1,"lsr_mask", false,-1);
    tracep->declBit(c+536,"stx_pad_o", false,-1);
    tracep->declBus(c+530,"tstate", false,-1, 2,0);
    tracep->declBus(c+529,"tf_count", false,-1, 4,0);
    tracep->declBus(c+628,"counter", false,-1, 4,0);
    tracep->declBus(c+629,"bit_counter", false,-1, 2,0);
    tracep->declBus(c+630,"shift_out", false,-1, 6,0);
    tracep->declBit(c+631,"stx_o_tmp", false,-1);
    tracep->declBit(c+632,"parity_xor", false,-1);
    tracep->declBit(c+633,"tf_pop", false,-1);
    tracep->declBit(c+634,"bit_out", false,-1);
    tracep->declBus(c+1045,"tf_data_in", false,-1, 7,0);
    tracep->declBus(c+1294,"tf_data_out", false,-1, 7,0);
    tracep->declBit(c+635,"tf_overrun", false,-1);
    tracep->declBus(c+1329,"s_idle", false,-1, 2,0);
    tracep->declBus(c+1312,"s_send_start", false,-1, 2,0);
    tracep->declBus(c+1375,"s_send_byte", false,-1, 2,0);
    tracep->declBus(c+1376,"s_send_parity", false,-1, 2,0);
    tracep->declBus(c+1377,"s_send_stop", false,-1, 2,0);
    tracep->declBus(c+1378,"s_pop_byte", false,-1, 2,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1295,"rst_n", false,-1);
    tracep->declBus(c+1064,"addr", false,-1, 23,0);
    tracep->declBit(c+1228,"rd", false,-1);
    tracep->declBus(c+1377,"size", false,-1, 2,0);
    tracep->declBit(c+573,"done", false,-1);
    tracep->declBus(c+66,"line", false,-1, 31,0);
    tracep->declBit(c+562,"sck", false,-1);
    tracep->declBit(c+563,"ce_n", false,-1);
    tracep->declBus(c+1260,"din", false,-1, 3,0);
    tracep->declBus(c+564,"dout", false,-1, 3,0);
    tracep->declBit(c+565,"douten", false,-1);
    tracep->declBus(c+1346,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1347,"READ", false,-1, 0,0);
    tracep->declBus(c+1379,"FINAL_COUNT", false,-1, 7,0);
    tracep->declBit(c+636,"state", false,-1);
    tracep->declBit(c+1236,"nstate", false,-1);
    tracep->declBus(c+637,"counter", false,-1, 7,0);
    tracep->declBus(c+638,"saddr", false,-1, 23,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+410+i*1,"data", true,(i+0), 7,0);
    }
    tracep->declBus(c+1380,"CMD_EBH", false,-1, 7,0);
    tracep->declBus(c+639,"byte_index", false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1295,"rst_n", false,-1);
    tracep->declBus(c+1065,"addr", false,-1, 23,0);
    tracep->declBus(c+1053,"line", false,-1, 31,0);
    tracep->declBus(c+1048,"size", false,-1, 2,0);
    tracep->declBit(c+1229,"wr", false,-1);
    tracep->declBit(c+1230,"done", false,-1);
    tracep->declBit(c+566,"sck", false,-1);
    tracep->declBit(c+567,"ce_n", false,-1);
    tracep->declBus(c+1260,"din", false,-1, 3,0);
    tracep->declBus(c+1227,"dout", false,-1, 3,0);
    tracep->declBit(c+568,"douten", false,-1);
    tracep->declBus(c+1346,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1347,"WRITE", false,-1, 0,0);
    tracep->declBus(c+1066,"FINAL_COUNT", false,-1, 7,0);
    tracep->declBit(c+640,"state", false,-1);
    tracep->declBit(c+1237,"nstate", false,-1);
    tracep->declBus(c+641,"counter", false,-1, 7,0);
    tracep->declBus(c+642,"saddr", false,-1, 23,0);
    tracep->declBus(c+1381,"CMD_38H", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1295,"rst_n", false,-1);
    tracep->declBus(c+1065,"addr", false,-1, 23,0);
    tracep->declBus(c+1053,"line", false,-1, 31,0);
    tracep->declBus(c+1048,"size", false,-1, 2,0);
    tracep->declBit(c+406,"is_send", false,-1);
    tracep->declBit(c+574,"done", false,-1);
    tracep->declBit(c+569,"sck", false,-1);
    tracep->declBit(c+570,"ce_n", false,-1);
    tracep->declBus(c+1260,"din", false,-1, 3,0);
    tracep->declBus(c+571,"dout", false,-1, 3,0);
    tracep->declBit(c+572,"douten", false,-1);
    tracep->declBus(c+1346,"IDLE", false,-1, 0,0);
    tracep->declBus(c+1347,"WRITE", false,-1, 0,0);
    tracep->declBus(c+1382,"FINAL_COUNT", false,-1, 7,0);
    tracep->declBit(c+643,"state", false,-1);
    tracep->declBit(c+709,"nstate", false,-1);
    tracep->declBus(c+644,"counter", false,-1, 7,0);
    tracep->declBus(c+1383,"CMD_38H", false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1352,"Tp", false,-1, 31,0);
    tracep->declBit(c+1238,"clk_in", false,-1);
    tracep->declBit(c+1239,"rst", false,-1);
    tracep->declBit(c+590,"enable", false,-1);
    tracep->declBit(c+586,"go", false,-1);
    tracep->declBit(c+593,"last_clk", false,-1);
    tracep->declBus(c+576,"divider", false,-1, 15,0);
    tracep->declBit(c+468,"clk_out", false,-1);
    tracep->declBit(c+591,"pos_edge", false,-1);
    tracep->declBit(c+592,"neg_edge", false,-1);
    tracep->declBus(c+645,"cnt", false,-1, 15,0);
    tracep->declBit(c+646,"cnt_zero", false,-1);
    tracep->declBit(c+647,"cnt_one", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1352,"Tp", false,-1, 31,0);
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1239,"rst", false,-1);
    tracep->declBus(c+1067,"latch", false,-1, 3,0);
    tracep->declBus(c+1029,"byte_sel", false,-1, 3,0);
    tracep->declBus(c+585,"len", false,-1, 6,0);
    tracep->declBit(c+587,"lsb", false,-1);
    tracep->declBit(c+586,"go", false,-1);
    tracep->declBit(c+591,"pos_edge", false,-1);
    tracep->declBit(c+592,"neg_edge", false,-1);
    tracep->declBit(c+583,"rx_negedge", false,-1);
    tracep->declBit(c+584,"tx_negedge", false,-1);
    tracep->declBit(c+590,"tip", false,-1);
    tracep->declBit(c+593,"last", false,-1);
    tracep->declBus(c+1028,"p_in", false,-1, 31,0);
    tracep->declArray(c+579,"p_out", false,-1, 127,0);
    tracep->declBit(c+468,"s_clk", false,-1);
    tracep->declBit(c+1278,"s_in", false,-1);
    tracep->declBit(c+1270,"s_out", false,-1);
    tracep->declBus(c+648,"cnt", false,-1, 7,0);
    tracep->declArray(c+579,"data", false,-1, 127,0);
    tracep->declBus(c+649,"tx_bit_pos", false,-1, 7,0);
    tracep->declBus(c+650,"rx_bit_pos", false,-1, 7,0);
    tracep->declBit(c+651,"rx_clk", false,-1);
    tracep->declBit(c+652,"tx_clk", false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1352,"Tp", false,-1, 31,0);
    tracep->declBus(c+1352,"width", false,-1, 31,0);
    tracep->declBus(c+1347,"init_value", false,-1, 0,0);
    tracep->declBit(c+1239,"rst_i", false,-1);
    tracep->declBit(c+1238,"clk_i", false,-1);
    tracep->declBit(c+1313,"stage1_rst_i", false,-1);
    tracep->declBit(c+1340,"stage1_clk_en_i", false,-1);
    tracep->declBus(c+1258,"async_dat_i", false,-1, 0,0);
    tracep->declBus(c+483,"sync_dat_o", false,-1, 0,0);
    tracep->declBus(c+653,"flop_0", false,-1, 0,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1343,"fifo_width", false,-1, 31,0);
    tracep->declBus(c+1371,"fifo_depth", false,-1, 31,0);
    tracep->declBus(c+1349,"fifo_pointer_w", false,-1, 31,0);
    tracep->declBus(c+1324,"fifo_counter_w", false,-1, 31,0);
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1239,"wb_rst_i", false,-1);
    tracep->declBit(c+524,"push", false,-1);
    tracep->declBit(c+633,"pop", false,-1);
    tracep->declBus(c+1045,"data_in", false,-1, 7,0);
    tracep->declBit(c+498,"fifo_reset", false,-1);
    tracep->declBit(c+1,"reset_status", false,-1);
    tracep->declBus(c+1294,"data_out", false,-1, 7,0);
    tracep->declBit(c+635,"overrun", false,-1);
    tracep->declBus(c+529,"count", false,-1, 4,0);
    tracep->declBus(c+654,"top", false,-1, 3,0);
    tracep->declBus(c+655,"bottom", false,-1, 3,0);
    tracep->declBus(c+656,"top_plus_1", false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1384,"fifo_width", false,-1, 31,0);
    tracep->declBus(c+1371,"fifo_depth", false,-1, 31,0);
    tracep->declBus(c+1349,"fifo_pointer_w", false,-1, 31,0);
    tracep->declBus(c+1324,"fifo_counter_w", false,-1, 31,0);
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+1239,"wb_rst_i", false,-1);
    tracep->declBit(c+527,"push", false,-1);
    tracep->declBit(c+525,"pop", false,-1);
    tracep->declBus(c+619,"data_in", false,-1, 10,0);
    tracep->declBit(c+497,"fifo_reset", false,-1);
    tracep->declBit(c+1,"reset_status", false,-1);
    tracep->declBus(c+708,"data_out", false,-1, 10,0);
    tracep->declBit(c+507,"overrun", false,-1);
    tracep->declBus(c+528,"count", false,-1, 4,0);
    tracep->declBit(c+526,"error_bit", false,-1);
    tracep->declBus(c+1296,"data8_out", false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+657+i*1,"fifo", true,(i+0), 2,0);
    }
    tracep->declBus(c+673,"top", false,-1, 3,0);
    tracep->declBus(c+674,"bottom", false,-1, 3,0);
    tracep->declBus(c+675,"top_plus_1", false,-1, 3,0);
    tracep->declBus(c+676,"word0", false,-1, 2,0);
    tracep->declBus(c+677,"word1", false,-1, 2,0);
    tracep->declBus(c+678,"word2", false,-1, 2,0);
    tracep->declBus(c+679,"word3", false,-1, 2,0);
    tracep->declBus(c+680,"word4", false,-1, 2,0);
    tracep->declBus(c+681,"word5", false,-1, 2,0);
    tracep->declBus(c+682,"word6", false,-1, 2,0);
    tracep->declBus(c+683,"word7", false,-1, 2,0);
    tracep->declBus(c+684,"word8", false,-1, 2,0);
    tracep->declBus(c+685,"word9", false,-1, 2,0);
    tracep->declBus(c+686,"word10", false,-1, 2,0);
    tracep->declBus(c+687,"word11", false,-1, 2,0);
    tracep->declBus(c+688,"word12", false,-1, 2,0);
    tracep->declBus(c+689,"word13", false,-1, 2,0);
    tracep->declBus(c+690,"word14", false,-1, 2,0);
    tracep->declBus(c+691,"word15", false,-1, 2,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1349,"addr_width", false,-1, 31,0);
    tracep->declBus(c+1343,"data_width", false,-1, 31,0);
    tracep->declBus(c+1371,"depth", false,-1, 31,0);
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+524,"we", false,-1);
    tracep->declBus(c+654,"a", false,-1, 3,0);
    tracep->declBus(c+655,"dpra", false,-1, 3,0);
    tracep->declBus(c+1045,"di", false,-1, 7,0);
    tracep->declBus(c+1294,"dpo", false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+880+i*1,"ram", true,(i+0), 7,0);
    }
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(VysyxSoCFull___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1349,"addr_width", false,-1, 31,0);
    tracep->declBus(c+1343,"data_width", false,-1, 31,0);
    tracep->declBus(c+1371,"depth", false,-1, 31,0);
    tracep->declBit(c+1238,"clk", false,-1);
    tracep->declBit(c+527,"we", false,-1);
    tracep->declBus(c+673,"a", false,-1, 3,0);
    tracep->declBus(c+674,"dpra", false,-1, 3,0);
    tracep->declBus(c+692,"di", false,-1, 7,0);
    tracep->declBus(c+1296,"dpo", false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+414+i*1,"ram", true,(i+0), 7,0);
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
    tracep->pushNamePrefix("clint ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__clint__0(vlSelf, tracep);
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
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("xbar ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__xbar__0(vlSelf, tracep);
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
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("QPI ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI__0(vlSelf, tracep);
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
    tracep->pushNamePrefix("psram_cmd_i ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__psram__psram_cmd_i__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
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
    bufp->fullWData(oldp+110,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl),81);
    bufp->fullIData(oldp+113,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__wb_data_reg),32);
    bufp->fullWData(oldp+114,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata),128);
    bufp->fullIData(oldp+118,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata[1U]),32);
    bufp->fullIData(oldp+119,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata[0U]),32);
    bufp->fullQData(oldp+120,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csr_need_data),64);
    bufp->fullBit(oldp+122,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__pc_need_update));
    bufp->fullBit(oldp+123,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready));
    bufp->fullBit(oldp+124,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__ifu_to_idu_valid));
    bufp->fullBit(oldp+125,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_to_exu_vaild));
    bufp->fullBit(oldp+126,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_csr_ready));
    bufp->fullBit(oldp+127,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__idu_to_csr_vaild));
    bufp->fullBit(oldp+128,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_to_idu_ready));
    bufp->fullIData(oldp+129,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awaddr),32);
    bufp->fullCData(oldp+130,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awid),4);
    bufp->fullCData(oldp+131,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awlen),8);
    bufp->fullCData(oldp+132,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awsize),3);
    bufp->fullCData(oldp+133,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awburst),2);
    bufp->fullCData(oldp+134,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arid),4);
    bufp->fullCData(oldp+135,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arlen),8);
    bufp->fullCData(oldp+136,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arsize),3);
    bufp->fullCData(oldp+137,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arburst),2);
    bufp->fullIData(oldp+138,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awaddr),32);
    bufp->fullCData(oldp+139,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awid),4);
    bufp->fullCData(oldp+140,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awlen),8);
    bufp->fullCData(oldp+141,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awsize),3);
    bufp->fullCData(oldp+142,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awburst),2);
    bufp->fullBit(oldp+143,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wvalid));
    bufp->fullIData(oldp+144,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wdata),32);
    bufp->fullCData(oldp+145,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wstrb),4);
    bufp->fullBit(oldp+146,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wlast));
    bufp->fullBit(oldp+147,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_bready));
    bufp->fullIData(oldp+148,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_araddr),32);
    bufp->fullCData(oldp+149,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arid),4);
    bufp->fullCData(oldp+150,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arlen),8);
    bufp->fullCData(oldp+151,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arsize),3);
    bufp->fullCData(oldp+152,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arburst),2);
    bufp->fullBit(oldp+153,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_rready));
    bufp->fullBit(oldp+154,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__clint.__PVT__awready_reg));
    bufp->fullBit(oldp+155,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__clint.__PVT__wready_reg));
    bufp->fullBit(oldp+156,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__clint.__PVT__bvalid_reg));
    bufp->fullCData(oldp+157,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__clint.__PVT__bresp_reg),2);
    bufp->fullBit(oldp+158,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__clint.__PVT__arready_reg));
    bufp->fullBit(oldp+159,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__clint.__PVT__rvalid_reg));
    bufp->fullIData(oldp+160,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__clint.__PVT__rdata_reg),32);
    bufp->fullBit(oldp+161,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__awready));
    bufp->fullBit(oldp+162,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__wready));
    bufp->fullBit(oldp+163,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__arready));
    bufp->fullCData(oldp+164,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_dat8_w_reg),8);
    bufp->fullCData(oldp+165,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__state),2);
    bufp->fullIData(oldp+166,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_paddr),32);
    bufp->fullBit(oldp+167,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_psel));
    bufp->fullBit(oldp+168,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_penable));
    bufp->fullCData(oldp+169,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pprot),3);
    bufp->fullBit(oldp+170,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pwrite));
    bufp->fullIData(oldp+171,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pwdata),32);
    bufp->fullCData(oldp+172,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pstrb),4);
    bufp->fullBit(oldp+173,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pready));
    bufp->fullIData(oldp+174,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_prdata),32);
    bufp->fullBit(oldp+175,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pslverr));
    bufp->fullCData(oldp+176,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__current_state),3);
    bufp->fullCData(oldp+177,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__transfer_state),2);
    bufp->fullBit(oldp+178,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__full)))));
    bufp->fullBit(oldp+179,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap));
    bufp->fullBit(oldp+180,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap_1));
    bufp->fullBit(oldp+181,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__maybe_full));
    bufp->fullBit(oldp+182,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__ptr_match));
    bufp->fullBit(oldp+183,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__empty));
    bufp->fullBit(oldp+184,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__full));
    bufp->fullIData(oldp+185,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data),32);
    bufp->fullBit(oldp+186,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__full)))));
    bufp->fullBit(oldp+187,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__full));
    bufp->fullBit(oldp+188,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__ram_real_last));
    bufp->fullBit(oldp+189,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+190,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__full)))));
    bufp->fullBit(oldp+191,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__full));
    bufp->fullBit(oldp+192,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__ram_real_last));
    bufp->fullBit(oldp+193,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+194,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__full)))));
    bufp->fullBit(oldp+195,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__full));
    bufp->fullBit(oldp+196,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__ram_real_last));
    bufp->fullBit(oldp+197,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+198,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__full)))));
    bufp->fullBit(oldp+199,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__full));
    bufp->fullBit(oldp+200,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__ram_real_last));
    bufp->fullBit(oldp+201,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+202,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__full)))));
    bufp->fullBit(oldp+203,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__full));
    bufp->fullBit(oldp+204,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__ram_real_last));
    bufp->fullBit(oldp+205,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+206,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__full)))));
    bufp->fullBit(oldp+207,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__full));
    bufp->fullBit(oldp+208,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__ram_real_last));
    bufp->fullBit(oldp+209,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+210,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__full)))));
    bufp->fullBit(oldp+211,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__full));
    bufp->fullBit(oldp+212,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__ram_real_last));
    bufp->fullBit(oldp+213,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+214,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__full)))));
    bufp->fullBit(oldp+215,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__full));
    bufp->fullBit(oldp+216,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__ram_real_last));
    bufp->fullBit(oldp+217,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+218,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__full)))));
    bufp->fullBit(oldp+219,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__full));
    bufp->fullBit(oldp+220,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__ram_real_last));
    bufp->fullBit(oldp+221,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+222,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__full)))));
    bufp->fullBit(oldp+223,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__full));
    bufp->fullBit(oldp+224,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__ram_real_last));
    bufp->fullBit(oldp+225,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+226,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__full)))));
    bufp->fullBit(oldp+227,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__full));
    bufp->fullBit(oldp+228,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__ram_real_last));
    bufp->fullBit(oldp+229,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+230,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__full)))));
    bufp->fullBit(oldp+231,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__full));
    bufp->fullBit(oldp+232,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__ram_real_last));
    bufp->fullBit(oldp+233,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+234,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__full)))));
    bufp->fullBit(oldp+235,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__full));
    bufp->fullBit(oldp+236,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__ram_real_last));
    bufp->fullBit(oldp+237,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+238,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__full)))));
    bufp->fullBit(oldp+239,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__full));
    bufp->fullBit(oldp+240,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__ram_real_last));
    bufp->fullBit(oldp+241,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+242,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__full)))));
    bufp->fullBit(oldp+243,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__full));
    bufp->fullBit(oldp+244,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__ram_real_last));
    bufp->fullBit(oldp+245,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+246,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__full)))));
    bufp->fullBit(oldp+247,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__full));
    bufp->fullBit(oldp+248,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last));
    bufp->fullBit(oldp+249,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+250,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__full)))));
    bufp->fullBit(oldp+251,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__full));
    bufp->fullBit(oldp+252,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__ram_real_last));
    bufp->fullBit(oldp+253,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+254,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__full)))));
    bufp->fullBit(oldp+255,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__full));
    bufp->fullBit(oldp+256,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__ram_real_last));
    bufp->fullBit(oldp+257,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+258,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__full)))));
    bufp->fullBit(oldp+259,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__full));
    bufp->fullBit(oldp+260,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__ram_real_last));
    bufp->fullBit(oldp+261,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+262,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__full)))));
    bufp->fullBit(oldp+263,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__full));
    bufp->fullBit(oldp+264,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__ram_real_last));
    bufp->fullBit(oldp+265,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+266,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__full)))));
    bufp->fullBit(oldp+267,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__full));
    bufp->fullBit(oldp+268,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__ram_real_last));
    bufp->fullBit(oldp+269,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+270,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__full)))));
    bufp->fullBit(oldp+271,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__full));
    bufp->fullBit(oldp+272,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__ram_real_last));
    bufp->fullBit(oldp+273,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+274,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__full)))));
    bufp->fullBit(oldp+275,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__full));
    bufp->fullBit(oldp+276,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__ram_real_last));
    bufp->fullBit(oldp+277,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+278,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__full)))));
    bufp->fullBit(oldp+279,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__full));
    bufp->fullBit(oldp+280,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__ram_real_last));
    bufp->fullBit(oldp+281,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+282,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__full)))));
    bufp->fullBit(oldp+283,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__full));
    bufp->fullBit(oldp+284,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__ram_real_last));
    bufp->fullBit(oldp+285,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+286,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__full)))));
    bufp->fullBit(oldp+287,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__full));
    bufp->fullBit(oldp+288,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__ram_real_last));
    bufp->fullBit(oldp+289,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+290,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__full)))));
    bufp->fullBit(oldp+291,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__full));
    bufp->fullBit(oldp+292,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__ram_real_last));
    bufp->fullBit(oldp+293,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+294,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__full)))));
    bufp->fullBit(oldp+295,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__full));
    bufp->fullBit(oldp+296,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__ram_real_last));
    bufp->fullBit(oldp+297,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+298,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__full)))));
    bufp->fullBit(oldp+299,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__full));
    bufp->fullBit(oldp+300,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__ram_real_last));
    bufp->fullBit(oldp+301,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+302,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__full)))));
    bufp->fullBit(oldp+303,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__full));
    bufp->fullBit(oldp+304,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__ram_real_last));
    bufp->fullBit(oldp+305,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+306,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__full)))));
    bufp->fullBit(oldp+307,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__full));
    bufp->fullBit(oldp+308,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__ram_real_last));
    bufp->fullBit(oldp+309,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+310,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__full)))));
    bufp->fullBit(oldp+311,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__full));
    bufp->fullBit(oldp+312,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__ram_real_last));
    bufp->fullBit(oldp+313,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullQData(oldp+314,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__ram),49);
    bufp->fullBit(oldp+316,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full));
    bufp->fullQData(oldp+317,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__ram),49);
    bufp->fullBit(oldp+319,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full));
    bufp->fullQData(oldp+320,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__ram),37);
    bufp->fullBit(oldp+322,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__full));
    bufp->fullBit(oldp+323,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_1));
    bufp->fullBit(oldp+324,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_2));
    bufp->fullBit(oldp+325,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_3));
    bufp->fullBit(oldp+326,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_4));
    bufp->fullBit(oldp+327,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_5));
    bufp->fullBit(oldp+328,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_6));
    bufp->fullBit(oldp+329,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_7));
    bufp->fullBit(oldp+330,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_8));
    bufp->fullBit(oldp+331,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_9));
    bufp->fullBit(oldp+332,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__select_slave1));
    bufp->fullCData(oldp+333,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__aw_state),2);
    bufp->fullCData(oldp+334,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__w_state),2);
    bufp->fullCData(oldp+335,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__b_state),2);
    bufp->fullCData(oldp+336,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__ar_state),2);
    bufp->fullCData(oldp+337,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__r_state),2);
    bufp->fullCData(oldp+338,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__burst_counter),8);
    bufp->fullIData(oldp+339,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__addr_reg),32);
    bufp->fullCData(oldp+340,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__awid),4);
    bufp->fullCData(oldp+341,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__b_state),3);
    bufp->fullCData(oldp+342,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__skip_state),3);
    bufp->fullIData(oldp+343,(((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[2U] 
                                << 0xfU) | (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                            >> 0x11U))),32);
    bufp->fullCData(oldp+344,((7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                     >> 2U))),3);
    bufp->fullCData(oldp+345,((3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                     >> 0xfU))),2);
    bufp->fullCData(oldp+346,((7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+347,((0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                        >> 5U))),5);
    bufp->fullCData(oldp+348,((3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                     >> 0xaU))),2);
    bufp->fullBit(oldp+349,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__ebreak));
    bufp->fullBit(oldp+350,((1U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U])));
    bufp->fullIData(oldp+351,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U]),32);
    bufp->fullIData(oldp+352,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata[3U]),32);
    bufp->fullIData(oldp+353,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata[2U]),32);
    bufp->fullIData(oldp+354,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1),32);
    bufp->fullIData(oldp+355,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mstatus),32);
    bufp->fullIData(oldp+356,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mcause),32);
    bufp->fullIData(oldp+357,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mepc),32);
    bufp->fullIData(oldp+358,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mtvec),32);
    bufp->fullBit(oldp+359,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__current_state));
    bufp->fullBit(oldp+360,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__next_state));
    bufp->fullIData(oldp+361,((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csr_need_data)),32);
    bufp->fullIData(oldp+362,((IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csr_need_data 
                                       >> 0x20U))),32);
    bufp->fullBit(oldp+363,((IData)((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mpc.__PVT__update_reg)))));
    bufp->fullCData(oldp+364,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mpc.__PVT__update_reg),2);
    bufp->fullIData(oldp+365,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__clint.__PVT__awaddr_reg),32);
    bufp->fullBit(oldp+366,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__clint.__PVT__write_active));
    bufp->fullQData(oldp+367,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__clint.__PVT__mtime),64);
    bufp->fullBit(oldp+369,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__clint.__PVT__is_read));
    bufp->fullBit(oldp+370,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__clint.__PVT__test));
    bufp->fullBit(oldp+371,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__current_state));
    bufp->fullBit(oldp+372,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__current_state)
                              ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__current_state) 
                                 & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_to_idu_ready)))
                              : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__ifu_to_idu_valid))));
    bufp->fullIData(oldp+373,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[0]),32);
    bufp->fullIData(oldp+374,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[1]),32);
    bufp->fullIData(oldp+375,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[2]),32);
    bufp->fullIData(oldp+376,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[3]),32);
    bufp->fullIData(oldp+377,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[4]),32);
    bufp->fullIData(oldp+378,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[5]),32);
    bufp->fullIData(oldp+379,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[6]),32);
    bufp->fullIData(oldp+380,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[7]),32);
    bufp->fullIData(oldp+381,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[8]),32);
    bufp->fullIData(oldp+382,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[9]),32);
    bufp->fullIData(oldp+383,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[10]),32);
    bufp->fullIData(oldp+384,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[11]),32);
    bufp->fullIData(oldp+385,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[12]),32);
    bufp->fullIData(oldp+386,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[13]),32);
    bufp->fullIData(oldp+387,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[14]),32);
    bufp->fullIData(oldp+388,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[15]),32);
    bufp->fullIData(oldp+389,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[16]),32);
    bufp->fullIData(oldp+390,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[17]),32);
    bufp->fullIData(oldp+391,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[18]),32);
    bufp->fullIData(oldp+392,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[19]),32);
    bufp->fullIData(oldp+393,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[20]),32);
    bufp->fullIData(oldp+394,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[21]),32);
    bufp->fullIData(oldp+395,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[22]),32);
    bufp->fullIData(oldp+396,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[23]),32);
    bufp->fullIData(oldp+397,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[24]),32);
    bufp->fullIData(oldp+398,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[25]),32);
    bufp->fullIData(oldp+399,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[26]),32);
    bufp->fullIData(oldp+400,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[27]),32);
    bufp->fullIData(oldp+401,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[28]),32);
    bufp->fullIData(oldp+402,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[29]),32);
    bufp->fullIData(oldp+403,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[30]),32);
    bufp->fullIData(oldp+404,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[31]),32);
    bufp->fullIData(oldp+405,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__unnamedblk1__DOT__i),32);
    bufp->fullBit(oldp+406,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__is_send));
    bufp->fullCData(oldp+407,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory
                              [vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap_1]),3);
    bufp->fullCData(oldp+408,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[0]),3);
    bufp->fullCData(oldp+409,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[1]),3);
    bufp->fullCData(oldp+410,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[0]),8);
    bufp->fullCData(oldp+411,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[1]),8);
    bufp->fullCData(oldp+412,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[2]),8);
    bufp->fullCData(oldp+413,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[3]),8);
    bufp->fullCData(oldp+414,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[0]),8);
    bufp->fullCData(oldp+415,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[1]),8);
    bufp->fullCData(oldp+416,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[2]),8);
    bufp->fullCData(oldp+417,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[3]),8);
    bufp->fullCData(oldp+418,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[4]),8);
    bufp->fullCData(oldp+419,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[5]),8);
    bufp->fullCData(oldp+420,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[6]),8);
    bufp->fullCData(oldp+421,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[7]),8);
    bufp->fullCData(oldp+422,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[8]),8);
    bufp->fullCData(oldp+423,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[9]),8);
    bufp->fullCData(oldp+424,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[10]),8);
    bufp->fullCData(oldp+425,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[11]),8);
    bufp->fullCData(oldp+426,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[12]),8);
    bufp->fullCData(oldp+427,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[13]),8);
    bufp->fullCData(oldp+428,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[14]),8);
    bufp->fullCData(oldp+429,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[15]),8);
    bufp->fullCData(oldp+430,(((0U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                             >> 0xaU)))
                                ? (1U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                         & ((0U == 
                                             (7U & 
                                              (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                               >> 2U)))
                                             ? (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U] 
                                                == vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                             : ((1U 
                                                 == 
                                                 (7U 
                                                  & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                     >> 2U)))
                                                 ? 
                                                (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U] 
                                                 != vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                 : 
                                                ((2U 
                                                  == 
                                                  (7U 
                                                   & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                      >> 2U)))
                                                  ? 
                                                 VL_LTS_III(32, 
                                                            vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U], vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                  : 
                                                 ((3U 
                                                   == 
                                                   (7U 
                                                    & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                       >> 2U)))
                                                   ? 
                                                  VL_GTES_III(32, 
                                                              vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U], vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                   : 
                                                  ((4U 
                                                    == 
                                                    (7U 
                                                     & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                        >> 2U)))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U] 
                                                    < vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                    : 
                                                   ((5U 
                                                     == 
                                                     (7U 
                                                      & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                         >> 2U)))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U] 
                                                     >= vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                     : 0U))))))))
                                : ((1U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                 >> 0xaU)))
                                    ? 1U : ((2U == 
                                             (3U & 
                                              (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                               >> 0xaU)))
                                             ? 2U : 3U)))),2);
    bufp->fullBit(oldp+431,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_valid));
    bufp->fullBit(oldp+432,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__lsu_to_exu_ready));
    bufp->fullBit(oldp+433,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_bready));
    bufp->fullIData(oldp+434,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_araddr),32);
    bufp->fullBit(oldp+435,((1U & ((0U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                 >> 2U)))
                                    ? (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U] 
                                       == vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                    : ((1U == (7U & 
                                               (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                >> 2U)))
                                        ? (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U] 
                                           != vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                        : ((2U == (7U 
                                                   & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                      >> 2U)))
                                            ? VL_LTS_III(32, 
                                                         vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U], vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                            : ((3U 
                                                == 
                                                (7U 
                                                 & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                    >> 2U)))
                                                ? VL_GTES_III(32, 
                                                              vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U], vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                : (
                                                   (4U 
                                                    == 
                                                    (7U 
                                                     & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                        >> 2U)))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U] 
                                                    < vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                    : 
                                                   ((5U 
                                                     == 
                                                     (7U 
                                                      & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                         >> 2U)))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U] 
                                                     >= vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                     : 0U)))))))));
    bufp->fullBit(oldp+436,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__current_state)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_valid))));
    bufp->fullQData(oldp+437,(((QData)((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1)) 
                               * (QData)((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2)))),64);
    bufp->fullQData(oldp+439,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1), 
                                          VL_EXTENDS_QI(64,32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2))),64);
    bufp->fullIData(oldp+441,(((0x1fU >= vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2)
                                ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2)
                                : (- (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1 
                                      >> 0x1fU)))),32);
    bufp->fullBit(oldp+442,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__select_slave1)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_bready))));
    bufp->fullBit(oldp+443,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_6) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+444,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_5) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+445,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_4) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+446,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_3) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+447,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_2) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+448,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__VdfgTmp_hfe7a4dcd__0) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pslverr))));
    bufp->fullBit(oldp+449,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__select_slave1) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wvalid))));
    bufp->fullBit(oldp+450,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_bready) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__select_slave1))));
    bufp->fullBit(oldp+451,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_rready) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__select_slave1))));
    bufp->fullCData(oldp+452,((3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full)
                                      ? (IData)((vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__ram 
                                                 >> 0x2fU))
                                      : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arburst)))),2);
    bufp->fullCData(oldp+453,((3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full)
                                      ? (IData)((vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__ram 
                                                 >> 0x2fU))
                                      : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awburst)))),2);
    bufp->fullBit(oldp+454,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__full)
                                    ? (IData)((vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__ram 
                                               >> 0x24U))
                                    : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wlast)))));
    bufp->fullCData(oldp+455,((3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp) 
                                     | ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_15) 
                                          << 0x1eU) 
                                         | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_14) 
                                             << 0x1cU) 
                                            | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_13) 
                                                << 0x1aU) 
                                               | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_12) 
                                                   << 0x18U) 
                                                  | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_11) 
                                                      << 0x16U) 
                                                     | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_10) 
                                                         << 0x14U) 
                                                        | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_9) 
                                                            << 0x12U) 
                                                           | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_8) 
                                                               << 0x10U) 
                                                              | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_7) 
                                                                  << 0xeU) 
                                                                 | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_6) 
                                                                     << 0xcU) 
                                                                    | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_5) 
                                                                        << 0xaU) 
                                                                       | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_4) 
                                                                           << 8U) 
                                                                          | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_3) 
                                                                              << 6U) 
                                                                             | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_2) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_1) 
                                                                                << 2U) 
                                                                                | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_0)))))))))))))))) 
                                        >> (0x1fU & 
                                            ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid) 
                                             << 1U)))))),2);
    bufp->fullIData(oldp+456,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_0)
                                 ? ((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state))
                                     ? vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_prdata
                                     : vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeIn_rdata_r)
                                 : 0U) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_1)
                                            ? vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__nodeIn_rdata_r
                                            : 0U) | 
                                          ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_2)
                                            ? ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG)
                                                  ? 
                                                 (vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                  >> 0x18U)
                                                  : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r3)) 
                                                << 0x18U) 
                                               | ((0xff0000U 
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
                                                            : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r0))))))
                                            : 0U)))),32);
    bufp->fullBit(oldp+457,((((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last) 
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
                              >> (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))));
    bufp->fullBit(oldp+458,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bready) 
                             & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_4)
                                 ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys_1)
                                 : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_4_0)))));
    bufp->fullIData(oldp+459,(((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state))
                                ? vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_prdata
                                : vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeIn_rdata_r)),32);
    bufp->fullBit(oldp+460,((1U & ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last) 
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
    bufp->fullIData(oldp+461,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__wdata),32);
    bufp->fullIData(oldp+462,(vlSymsp->TOP__ysyxSoCFull__psram__psram_cmd_i.__PVT__data),32);
    bufp->fullIData(oldp+463,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__raddr),32);
    bufp->fullBit(oldp+464,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__is_write));
    bufp->fullIData(oldp+465,(((vlSymsp->TOP__ysyxSoCFull__psram.__PVT__wdata 
                                << 0x18U) | ((0xff0000U 
                                              & (vlSymsp->TOP__ysyxSoCFull__psram.__PVT__wdata 
                                                 << 8U)) 
                                             | ((0xff00U 
                                                 & (vlSymsp->TOP__ysyxSoCFull__psram.__PVT__wdata 
                                                    >> 8U)) 
                                                | (vlSymsp->TOP__ysyxSoCFull__psram.__PVT__wdata 
                                                   >> 0x18U))))),32);
    bufp->fullBit(oldp+466,((IData)((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                      >> 4U) | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o)))));
    bufp->fullBit(oldp+467,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__cke_q));
    bufp->fullBit(oldp+468,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out));
    bufp->fullBit(oldp+469,(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__flash__ss));
    bufp->fullCData(oldp+470,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ss_pad_o),8);
    bufp->fullBit(oldp+471,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ack_q));
    bufp->fullIData(oldp+472,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data_q) 
                                << 0x10U) | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_buffer_q))),32);
    bufp->fullBit(oldp+473,((1U & (~ ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                      >> 1U)))));
    bufp->fullBit(oldp+474,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr))));
    bufp->fullBit(oldp+475,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__int_o));
    bufp->fullBit(oldp+476,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                   >> 1U))));
    bufp->fullBit(oldp+477,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)))));
    bufp->fullSData(oldp+478,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_q),16);
    bufp->fullBit(oldp+479,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o));
    bufp->fullIData(oldp+480,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o),32);
    bufp->fullBit(oldp+481,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_int_o));
    bufp->fullBit(oldp+482,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__enable));
    bufp->fullBit(oldp+483,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__sync_dat_o));
    bufp->fullCData(oldp+484,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ier),4);
    bufp->fullCData(oldp+485,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__iir),4);
    bufp->fullCData(oldp+486,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__fcr),2);
    bufp->fullCData(oldp+487,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr),5);
    bufp->fullCData(oldp+488,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lcr),8);
    bufp->fullCData(oldp+489,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msr),8);
    bufp->fullSData(oldp+490,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dl),16);
    bufp->fullCData(oldp+491,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__scratch),8);
    bufp->fullBit(oldp+492,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__start_dlc));
    bufp->fullBit(oldp+493,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr_mask_d));
    bufp->fullBit(oldp+494,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msi_reset));
    bufp->fullSData(oldp+495,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dlc),16);
    bufp->fullCData(oldp+496,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__trigger_level),4);
    bufp->fullBit(oldp+497,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rx_reset));
    bufp->fullBit(oldp+498,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tx_reset));
    bufp->fullBit(oldp+499,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lcr) 
                                   >> 7U))));
    bufp->fullBit(oldp+500,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                   >> 4U))));
    bufp->fullBit(oldp+501,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                   >> 3U))));
    bufp->fullBit(oldp+502,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                   >> 2U))));
    bufp->fullBit(oldp+503,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                   >> 1U))));
    bufp->fullBit(oldp+504,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0))));
    bufp->fullCData(oldp+505,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7r) 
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
    bufp->fullBit(oldp+506,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0));
    bufp->fullBit(oldp+507,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__overrun));
    bufp->fullBit(oldp+508,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5));
    bufp->fullBit(oldp+509,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6));
    bufp->fullBit(oldp+510,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7));
    bufp->fullBit(oldp+511,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0r));
    bufp->fullBit(oldp+512,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1r));
    bufp->fullBit(oldp+513,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2r));
    bufp->fullBit(oldp+514,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3r));
    bufp->fullBit(oldp+515,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4r));
    bufp->fullBit(oldp+516,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5r));
    bufp->fullBit(oldp+517,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6r));
    bufp->fullBit(oldp+518,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7r));
    bufp->fullBit(oldp+519,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int));
    bufp->fullBit(oldp+520,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int));
    bufp->fullBit(oldp+521,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int));
    bufp->fullBit(oldp+522,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int));
    bufp->fullBit(oldp+523,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int));
    bufp->fullBit(oldp+524,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tf_push));
    bufp->fullBit(oldp+525,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_pop));
    bufp->fullBit(oldp+526,((0U != (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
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
    bufp->fullBit(oldp+527,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse));
    bufp->fullCData(oldp+528,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count),5);
    bufp->fullCData(oldp+529,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__count),5);
    bufp->fullCData(oldp+530,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tstate),3);
    bufp->fullCData(oldp+531,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rstate),4);
    bufp->fullSData(oldp+532,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_t),10);
    bufp->fullBit(oldp+533,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_cnt)))))));
    bufp->fullCData(oldp+534,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_cnt),8);
    bufp->fullCData(oldp+535,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_value),8);
    bufp->fullBit(oldp+536,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o));
    bufp->fullBit(oldp+537,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__serial_in));
    bufp->fullCData(oldp+538,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__delayed_modem_signals),4);
    bufp->fullBit(oldp+539,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0_d));
    bufp->fullBit(oldp+540,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1_d));
    bufp->fullBit(oldp+541,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2_d));
    bufp->fullBit(oldp+542,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3_d));
    bufp->fullBit(oldp+543,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4_d));
    bufp->fullBit(oldp+544,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5_d));
    bufp->fullBit(oldp+545,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6_d));
    bufp->fullBit(oldp+546,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7_d));
    bufp->fullBit(oldp+547,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_d));
    bufp->fullBit(oldp+548,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_d));
    bufp->fullBit(oldp+549,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_d));
    bufp->fullBit(oldp+550,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_d));
    bufp->fullBit(oldp+551,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_d));
    bufp->fullBit(oldp+552,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int))));
    bufp->fullBit(oldp+553,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int))));
    bufp->fullBit(oldp+554,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int))));
    bufp->fullBit(oldp+555,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int))));
    bufp->fullBit(oldp+556,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int))));
    bufp->fullBit(oldp+557,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_pnd));
    bufp->fullBit(oldp+558,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_pnd));
    bufp->fullBit(oldp+559,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_pnd));
    bufp->fullBit(oldp+560,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_pnd));
    bufp->fullBit(oldp+561,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_pnd));
    bufp->fullBit(oldp+562,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__sck));
    bufp->fullBit(oldp+563,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__ce_n));
    bufp->fullCData(oldp+564,((0xfU & ((2U > (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                        ? ((8U & ((0xebU 
                                                   >> 
                                                   (7U 
                                                    & ((IData)(7U) 
                                                       - 
                                                       ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter) 
                                                        << 2U)))) 
                                                  << 3U)) 
                                           | ((4U & 
                                               ((0xebU 
                                                 >> 
                                                 (7U 
                                                  & ((IData)(6U) 
                                                     - 
                                                     ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter) 
                                                      << 2U)))) 
                                                << 2U)) 
                                              | ((2U 
                                                  & ((0xebU 
                                                      >> 
                                                      (7U 
                                                       & ((IData)(5U) 
                                                          - 
                                                          ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter) 
                                                           << 2U)))) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (0xebU 
                                                       >> 
                                                       (7U 
                                                        & ((IData)(4U) 
                                                           - 
                                                           ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter) 
                                                            << 2U))))))))
                                        : ((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                            ? (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                               >> 0x14U)
                                            : ((3U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                ? (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                   >> 0x10U)
                                                : (
                                                   (4U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                    >> 0xcU)
                                                    : 
                                                   ((5U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                     >> 8U)
                                                     : 
                                                    ((6U 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                      ? 
                                                     (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                      >> 4U)
                                                      : 
                                                     ((7U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                       ? vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr
                                                       : 0U))))))))),4);
    bufp->fullBit(oldp+565,((0xeU > (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))));
    bufp->fullBit(oldp+566,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__sck));
    bufp->fullBit(oldp+567,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n));
    bufp->fullBit(oldp+568,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n)))));
    bufp->fullBit(oldp+569,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI.__PVT__sck));
    bufp->fullBit(oldp+570,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI.__PVT__ce_n));
    bufp->fullCData(oldp+571,((1U & (0x35U >> (7U & 
                                               ((IData)(7U) 
                                                - (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI.__PVT__counter)))))),4);
    bufp->fullBit(oldp+572,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI.__PVT__ce_n)))));
    bufp->fullBit(oldp+573,((0x16U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))));
    bufp->fullBit(oldp+574,((8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI.__PVT__counter))));
    bufp->fullBit(oldp+575,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__state));
    bufp->fullSData(oldp+576,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__divider),16);
    bufp->fullSData(oldp+577,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl),14);
    bufp->fullCData(oldp+578,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ss),8);
    bufp->fullWData(oldp+579,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__data),128);
    bufp->fullBit(oldp+583,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 9U))));
    bufp->fullBit(oldp+584,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xaU))));
    bufp->fullCData(oldp+585,((0x7fU & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))),7);
    bufp->fullBit(oldp+586,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 8U))));
    bufp->fullBit(oldp+587,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xbU))));
    bufp->fullBit(oldp+588,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xcU))));
    bufp->fullBit(oldp+589,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xdU))));
    bufp->fullBit(oldp+590,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip));
    bufp->fullBit(oldp+591,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge));
    bufp->fullBit(oldp+592,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__neg_edge));
    bufp->fullBit(oldp+593,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt)))))));
    bufp->fullBit(oldp+594,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q));
    bufp->fullSData(oldp+595,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_buffer_q),16);
    bufp->fullBit(oldp+596,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_q));
    bufp->fullCData(oldp+597,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__row_open_q),4);
    bufp->fullSData(oldp+598,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[0]),13);
    bufp->fullSData(oldp+599,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[1]),13);
    bufp->fullSData(oldp+600,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[2]),13);
    bufp->fullSData(oldp+601,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[3]),13);
    bufp->fullCData(oldp+602,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_q),4);
    bufp->fullCData(oldp+603,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_state_q),4);
    bufp->fullCData(oldp+604,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_q),4);
    bufp->fullSData(oldp+605,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data0_q),16);
    bufp->fullSData(oldp+606,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data_q),16);
    bufp->fullIData(oldp+607,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__idx),32);
    bufp->fullCData(oldp+608,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__rd_q),4);
    bufp->fullCData(oldp+609,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16),4);
    bufp->fullCData(oldp+610,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rbit_counter),3);
    bufp->fullCData(oldp+611,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rshift),8);
    bufp->fullBit(oldp+612,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity));
    bufp->fullBit(oldp+613,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity_error));
    bufp->fullBit(oldp+614,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rframing_error));
    bufp->fullBit(oldp+615,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rbit_in));
    bufp->fullBit(oldp+616,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity_xor));
    bufp->fullCData(oldp+617,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_b),8);
    bufp->fullBit(oldp+618,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push_q));
    bufp->fullSData(oldp+619,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in),11);
    bufp->fullBit(oldp+620,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push));
    bufp->fullBit(oldp+621,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_b))));
    bufp->fullBit(oldp+622,((7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
    bufp->fullBit(oldp+623,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
    bufp->fullBit(oldp+624,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
    bufp->fullCData(oldp+625,((0xfU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16) 
                                       - (IData)(1U)))),4);
    bufp->fullSData(oldp+626,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__toc_value),10);
    bufp->fullCData(oldp+627,((0xffU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__toc_value) 
                                        >> 2U))),8);
    bufp->fullCData(oldp+628,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__counter),5);
    bufp->fullCData(oldp+629,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__bit_counter),3);
    bufp->fullCData(oldp+630,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__shift_out),7);
    bufp->fullBit(oldp+631,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_o_tmp));
    bufp->fullBit(oldp+632,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__parity_xor));
    bufp->fullBit(oldp+633,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_pop));
    bufp->fullBit(oldp+634,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__bit_out));
    bufp->fullBit(oldp+635,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__overrun));
    bufp->fullBit(oldp+636,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__state));
    bufp->fullCData(oldp+637,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter),8);
    bufp->fullIData(oldp+638,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr),24);
    bufp->fullCData(oldp+639,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__byte_index),2);
    bufp->fullBit(oldp+640,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__state));
    bufp->fullCData(oldp+641,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__counter),8);
    bufp->fullIData(oldp+642,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__saddr),24);
    bufp->fullBit(oldp+643,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI.__PVT__state));
    bufp->fullCData(oldp+644,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI.__PVT__counter),8);
    bufp->fullSData(oldp+645,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt),16);
    bufp->fullBit(oldp+646,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt))));
    bufp->fullBit(oldp+647,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt))));
    bufp->fullCData(oldp+648,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt),8);
    bufp->fullCData(oldp+649,((0xffU & ((0x800U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__VdfgTmp_h72d11e0c__0) 
                                            - (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt))
                                         : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt) 
                                            - (IData)(1U))))),8);
    bufp->fullCData(oldp+650,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_bit_pos),8);
    bufp->fullBit(oldp+651,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_clk));
    bufp->fullBit(oldp+652,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tx_clk));
    bufp->fullBit(oldp+653,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__flop_0));
    bufp->fullCData(oldp+654,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top),4);
    bufp->fullCData(oldp+655,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom),4);
    bufp->fullCData(oldp+656,((0xfU & ((IData)(1U) 
                                       + (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top)))),4);
    bufp->fullCData(oldp+657,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[0]),3);
    bufp->fullCData(oldp+658,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[1]),3);
    bufp->fullCData(oldp+659,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[2]),3);
    bufp->fullCData(oldp+660,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[3]),3);
    bufp->fullCData(oldp+661,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[4]),3);
    bufp->fullCData(oldp+662,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[5]),3);
    bufp->fullCData(oldp+663,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[6]),3);
    bufp->fullCData(oldp+664,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[7]),3);
    bufp->fullCData(oldp+665,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[8]),3);
    bufp->fullCData(oldp+666,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[9]),3);
    bufp->fullCData(oldp+667,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[10]),3);
    bufp->fullCData(oldp+668,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[11]),3);
    bufp->fullCData(oldp+669,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[12]),3);
    bufp->fullCData(oldp+670,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[13]),3);
    bufp->fullCData(oldp+671,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[14]),3);
    bufp->fullCData(oldp+672,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[15]),3);
    bufp->fullCData(oldp+673,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top),4);
    bufp->fullCData(oldp+674,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__bottom),4);
    bufp->fullCData(oldp+675,((0xfU & ((IData)(1U) 
                                       + (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top)))),4);
    bufp->fullCData(oldp+676,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0U]),3);
    bufp->fullCData(oldp+677,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [1U]),3);
    bufp->fullCData(oldp+678,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [2U]),3);
    bufp->fullCData(oldp+679,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [3U]),3);
    bufp->fullCData(oldp+680,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [4U]),3);
    bufp->fullCData(oldp+681,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [5U]),3);
    bufp->fullCData(oldp+682,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [6U]),3);
    bufp->fullCData(oldp+683,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [7U]),3);
    bufp->fullCData(oldp+684,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [8U]),3);
    bufp->fullCData(oldp+685,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [9U]),3);
    bufp->fullCData(oldp+686,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xaU]),3);
    bufp->fullCData(oldp+687,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xbU]),3);
    bufp->fullCData(oldp+688,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xcU]),3);
    bufp->fullCData(oldp+689,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xdU]),3);
    bufp->fullCData(oldp+690,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xeU]),3);
    bufp->fullCData(oldp+691,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xfU]),3);
    bufp->fullCData(oldp+692,((0xffU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in) 
                                        >> 3U))),8);
    bufp->fullCData(oldp+693,(vlSymsp->TOP__ysyxSoCFull__sdram.__PVT__burst),3);
    bufp->fullCData(oldp+694,(vlSymsp->TOP__ysyxSoCFull__sdram.__PVT__modecas),3);
    bufp->fullCData(oldp+695,(vlSymsp->TOP__ysyxSoCFull__sdram.__PVT__block),2);
    bufp->fullSData(oldp+696,(vlSymsp->TOP__ysyxSoCFull__sdram.__PVT__row_addr),13);
    bufp->fullSData(oldp+697,(vlSymsp->TOP__ysyxSoCFull__sdram.__PVT__line),13);
    bufp->fullIData(oldp+698,(vlSymsp->TOP__ysyxSoCFull__sdram.__PVT__rdata),32);
    bufp->fullSData(oldp+699,(vlSymsp->TOP__ysyxSoCFull__sdram.__PVT__wdata),16);
    bufp->fullCData(oldp+700,(vlSymsp->TOP__ysyxSoCFull__sdram.__PVT__wstrb),2);
    bufp->fullCData(oldp+701,(vlSymsp->TOP__ysyxSoCFull__sdram.__PVT__state),3);
    bufp->fullIData(oldp+702,(vlSymsp->TOP__ysyxSoCFull__sdram.__PVT__line0_addr),32);
    bufp->fullIData(oldp+703,(vlSymsp->TOP__ysyxSoCFull__sdram.__PVT__line1_addr),32);
    bufp->fullCData(oldp+704,(vlSymsp->TOP__ysyxSoCFull__sdram.__PVT__counter),3);
    bufp->fullBit(oldp+705,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                   >> 1U))));
    bufp->fullBit(oldp+706,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out))));
    bufp->fullBit(oldp+707,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                   >> 2U))));
    bufp->fullSData(oldp+708,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out),11);
    bufp->fullBit(oldp+709,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI.__PVT__nstate));
    bufp->fullCData(oldp+710,((((0x63U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                | (0x23U == (0x7fU 
                                             & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                ? 0U : (0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                 >> 7U)))),5);
    bufp->fullCData(oldp+711,((0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0xfU))),5);
    bufp->fullCData(oldp+712,((0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x14U))),5);
    bufp->fullIData(oldp+713,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1),32);
    bufp->fullIData(oldp+714,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2),32);
    bufp->fullBit(oldp+715,(((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                             | (((~ ((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw)) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__system))) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_i)) 
                                | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                   | (0x6fU == (0x7fU 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))))));
    bufp->fullCData(oldp+716,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW),2);
    bufp->fullCData(oldp+717,((((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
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
    bufp->fullIData(oldp+718,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemMask),32);
    bufp->fullCData(oldp+719,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__Memload_Extend),2);
    bufp->fullCData(oldp+720,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                & (0U == (0x7000U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                ? 0U : (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                         & (0x1000U 
                                            == (0x7000U 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                         ? 1U : 2U))),2);
    bufp->fullIData(oldp+721,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result),32);
    bufp->fullBit(oldp+722,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                             & (0x300U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+723,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                              & (0x342U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                            >> 0x14U))) 
                             | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__ecall))));
    bufp->fullBit(oldp+724,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                              & (0x341U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                            >> 0x14U))) 
                             | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__ecall))));
    bufp->fullBit(oldp+725,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                             & (0x305U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0x14U)))));
    bufp->fullCData(oldp+726,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                ? 0U : 1U)),2);
    bufp->fullCData(oldp+727,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                ? 0U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_hfa1de16c__0)
                                         ? 1U : 2U))),2);
    bufp->fullCData(oldp+728,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                ? 0U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_hfa1de16c__0)
                                         ? 1U : 3U))),2);
    bufp->fullIData(oldp+729,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata),32);
    bufp->fullBit(oldp+730,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready));
    bufp->fullBit(oldp+731,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid));
    bufp->fullBit(oldp+732,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awvalid));
    bufp->fullBit(oldp+733,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wvalid));
    bufp->fullIData(oldp+734,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wdata),32);
    bufp->fullCData(oldp+735,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wstrb),4);
    bufp->fullBit(oldp+736,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wlast));
    bufp->fullBit(oldp+737,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arvalid));
    bufp->fullBit(oldp+738,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_rready));
    bufp->fullBit(oldp+739,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awvalid));
    bufp->fullBit(oldp+740,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arvalid));
    bufp->fullIData(oldp+741,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__out_rdata),32);
    bufp->fullCData(oldp+742,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state),3);
    bufp->fullCData(oldp+743,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__arid),4);
    bufp->fullCData(oldp+744,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__ar_state),2);
    bufp->fullCData(oldp+745,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__r_state),3);
    bufp->fullCData(oldp+746,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__aw_state),3);
    bufp->fullBit(oldp+747,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__need_write_data));
    bufp->fullCData(oldp+748,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__w_state),3);
    bufp->fullIData(oldp+749,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__load_mask),32);
    bufp->fullBit(oldp+750,((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))));
    bufp->fullBit(oldp+751,((1U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))));
    bufp->fullBit(oldp+752,((2U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))));
    bufp->fullIData(oldp+753,(((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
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
    bufp->fullCData(oldp+754,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__data_shift),5);
    bufp->fullIData(oldp+755,((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2 
                               << (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__data_shift))),32);
    bufp->fullIData(oldp+756,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__mask_true),32);
    bufp->fullCData(oldp+757,((((0U != (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__mask_true 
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
    bufp->fullCData(oldp+758,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__arsize),3);
    bufp->fullCData(oldp+759,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__awsize),3);
    bufp->fullBit(oldp+760,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+761,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+762,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__current_state));
    bufp->fullBit(oldp+763,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__next_state));
    bufp->fullIData(oldp+764,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2),32);
    bufp->fullBit(oldp+765,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__current_state));
    bufp->fullIData(oldp+766,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__imm),32);
    bufp->fullCData(oldp+767,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                | ((0x63U == (0x7fU 
                                              & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                   | (0x6fU == (0x7fU 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                ? 1U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw)
                                         ? 2U : 0U))),2);
    bufp->fullCData(oldp+768,((((0x63U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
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
    bufp->fullCData(oldp+769,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__jalr) 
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
    bufp->fullCData(oldp+770,(((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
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
    bufp->fullCData(oldp+771,(((IData)((0x63U == (0x707fU 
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
    bufp->fullBit(oldp+772,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h23370bb6__0) 
                             & (1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x14U)))));
    bufp->fullBit(oldp+773,((0x63U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullCData(oldp+774,((0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)),7);
    bufp->fullCData(oldp+775,((7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+776,((0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 7U))),5);
    bufp->fullCData(oldp+777,((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                               >> 0x19U)),7);
    bufp->fullBit(oldp+778,((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+779,((1U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+780,((2U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+781,((3U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+782,((0U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+783,((1U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+784,((2U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+785,((3U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+786,((4U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+787,((5U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+788,((6U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+789,((7U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+790,((0U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+791,((1U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+792,((2U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+793,((3U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+794,((0U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+795,((1U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+796,((2U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+797,((3U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+798,((4U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+799,((5U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+800,((6U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+801,((7U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+802,((0U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+803,((0x20U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+804,((1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+805,((5U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+806,((9U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+807,((0xdU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                      >> 0x19U))));
    bufp->fullBit(oldp+808,((0x15U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+809,((0x21U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+810,((0x11U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+811,((0x2dU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+812,((0x7fU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+813,((4U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+814,((8U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+815,((0xcU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                      >> 0x19U))));
    bufp->fullBit(oldp+816,((0x2cU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+817,((0x10U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+818,((0x14U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+819,((0x60U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+820,((0x70U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+821,((0x50U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+822,((0x68U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+823,((0x78U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+824,((0x51U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+825,((0x71U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+826,((0x61U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+827,((0x69U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+828,((0x73U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+829,((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+830,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_i));
    bufp->fullBit(oldp+831,((0x23U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+832,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u));
    bufp->fullBit(oldp+833,((0x6fU == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+834,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load));
    bufp->fullBit(oldp+835,((IData)(((0x20U == (0x60U 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+836,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__jalr));
    bufp->fullBit(oldp+837,((IData)((0x6fU == (0x7fU 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+838,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm));
    bufp->fullBit(oldp+839,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op));
    bufp->fullBit(oldp+840,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__system));
    bufp->fullBit(oldp+841,((IData)((0x17U == (0x7fU 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+842,((IData)((0x37U == (0x7fU 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+843,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0U == (0x7000U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+844,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+845,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+846,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+847,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+848,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+849,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__slli));
    bufp->fullBit(oldp+850,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__srli));
    bufp->fullBit(oldp+851,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__srai));
    bufp->fullBit(oldp+852,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                             & (0U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+853,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                             & (0x20U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+854,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x1000U == (0xfe007000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+855,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+856,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x3000U == (0xfe007000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+857,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x4000U == (0xfe007000U 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+858,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+859,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0x20U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+860,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+861,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+862,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                             & (1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+863,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x2001000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+864,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x2003000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+865,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x2004000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+866,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                             & (1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+867,((IData)((0x63U == (0x707fU 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+868,((IData)((0x1063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+869,((IData)((0x4063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+870,((IData)((0x5063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+871,((IData)((0x6063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+872,((IData)((0x7063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+873,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw));
    bufp->fullBit(oldp+874,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__ecall));
    bufp->fullBit(oldp+875,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h23370bb6__0) 
                             & (0x302U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+876,((0x300U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+877,((0x342U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+878,((0x341U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+879,((0x305U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullCData(oldp+880,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[0]),8);
    bufp->fullCData(oldp+881,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[1]),8);
    bufp->fullCData(oldp+882,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[2]),8);
    bufp->fullCData(oldp+883,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[3]),8);
    bufp->fullCData(oldp+884,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[4]),8);
    bufp->fullCData(oldp+885,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[5]),8);
    bufp->fullCData(oldp+886,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[6]),8);
    bufp->fullCData(oldp+887,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[7]),8);
    bufp->fullCData(oldp+888,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[8]),8);
    bufp->fullCData(oldp+889,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[9]),8);
    bufp->fullCData(oldp+890,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[10]),8);
    bufp->fullCData(oldp+891,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[11]),8);
    bufp->fullCData(oldp+892,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[12]),8);
    bufp->fullCData(oldp+893,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[13]),8);
    bufp->fullCData(oldp+894,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[14]),8);
    bufp->fullCData(oldp+895,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[15]),8);
    bufp->fullBit(oldp+896,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                   >> 3U))));
    bufp->fullBit(oldp+897,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                   >> 2U))));
    bufp->fullBit(oldp+898,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                   >> 1U))));
    bufp->fullBit(oldp+899,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))));
    bufp->fullSData(oldp+900,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q),13);
    bufp->fullCData(oldp+901,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__bank_q),2);
    bufp->fullCData(oldp+902,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_q),2);
    bufp->fullCData(oldp+903,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q),4);
    bufp->fullBit(oldp+904,(((4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q)) 
                             | (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q)))));
    bufp->fullCData(oldp+905,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_buffer_q),2);
    bufp->fullCData(oldp+906,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q),4);
    bufp->fullIData(oldp+907,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_timer_q),17);
    bufp->fullWData(oldp+908,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dbg_state),80);
    bufp->fullIData(oldp+911,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr),32);
    bufp->fullBit(oldp+912,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel));
    bufp->fullBit(oldp+913,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwrite));
    bufp->fullIData(oldp+914,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata),32);
    bufp->fullCData(oldp+915,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb),4);
    bufp->fullBit(oldp+916,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pslverr));
    bufp->fullBit(oldp+917,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__slave0_awvalid));
    bufp->fullCData(oldp+918,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awid),4);
    bufp->fullIData(oldp+919,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__slave0_awaddr),32);
    bufp->fullCData(oldp+920,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awlen),8);
    bufp->fullCData(oldp+921,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awsize),3);
    bufp->fullCData(oldp+922,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awburst),2);
    bufp->fullBit(oldp+923,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__slave0_wvalid));
    bufp->fullIData(oldp+924,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wdata),32);
    bufp->fullCData(oldp+925,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wstrb),4);
    bufp->fullBit(oldp+926,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wlast));
    bufp->fullBit(oldp+927,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__slave0_arvalid));
    bufp->fullCData(oldp+928,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arid),4);
    bufp->fullIData(oldp+929,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__slave0_araddr),32);
    bufp->fullCData(oldp+930,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arlen),8);
    bufp->fullCData(oldp+931,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arsize),3);
    bufp->fullCData(oldp+932,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arburst),2);
    bufp->fullBit(oldp+933,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__slave0_rready));
    bufp->fullBit(oldp+934,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awvalid));
    bufp->fullCData(oldp+935,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id),4);
    bufp->fullIData(oldp+936,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr),32);
    bufp->fullCData(oldp+937,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_size),3);
    bufp->fullBit(oldp+938,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wvalid));
    bufp->fullIData(oldp+939,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data),32);
    bufp->fullCData(oldp+940,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb),4);
    bufp->fullBit(oldp+941,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_todo))));
    bufp->fullBit(oldp+942,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid));
    bufp->fullCData(oldp+943,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id),4);
    bufp->fullIData(oldp+944,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr),32);
    bufp->fullCData(oldp+945,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_size),3);
    bufp->fullBit(oldp+946,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid));
    bufp->fullIData(oldp+947,((0xfffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr)),28);
    bufp->fullBit(oldp+948,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wvalid) 
                             & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                                >> 2U))));
    bufp->fullBit(oldp+949,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_2))));
    bufp->fullIData(oldp+950,((0xfffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr)),28);
    bufp->fullBit(oldp+951,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_awvalid) 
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
    bufp->fullBit(oldp+952,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wvalid) 
                             & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                                >> 1U))));
    bufp->fullBit(oldp+953,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_1))));
    bufp->fullIData(oldp+954,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr)),30);
    bufp->fullBit(oldp+955,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awready));
    bufp->fullBit(oldp+956,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awvalid));
    bufp->fullBit(oldp+957,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wvalid));
    bufp->fullCData(oldp+958,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bresp),2);
    bufp->fullBit(oldp+959,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arready));
    bufp->fullBit(oldp+960,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arvalid));
    bufp->fullBit(oldp+961,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_0));
    bufp->fullBit(oldp+962,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_1));
    bufp->fullBit(oldp+963,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_2));
    bufp->fullBit(oldp+964,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestAWIO_0_0));
    bufp->fullBit(oldp+965,((0U == ((0x10U & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                              >> 0x1bU)) 
                                    | ((0xcU & (8U 
                                                ^ (0x3cU 
                                                   & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                      >> 0x1aU)))) 
                                       | ((2U & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                 >> 0x17U)) 
                                          | (1U & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                   >> 0xcU))))))));
    bufp->fullBit(oldp+966,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestAWIO_0_2));
    bufp->fullBit(oldp+967,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_awvalid));
    bufp->fullBit(oldp+968,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awIn_0_io_enq_valid));
    bufp->fullBit(oldp+969,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wvalid));
    bufp->fullBit(oldp+970,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_6) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullBit(oldp+971,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_5) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullIData(oldp+972,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),30);
    bufp->fullBit(oldp+973,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_4) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullIData(oldp+974,((0x1fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),29);
    bufp->fullBit(oldp+975,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_3) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullBit(oldp+976,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_psel));
    bufp->fullBit(oldp+977,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_psel));
    bufp->fullBit(oldp+978,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_penable));
    bufp->fullBit(oldp+979,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_penable) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_psel))));
    bufp->fullBit(oldp+980,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_psel));
    bufp->fullBit(oldp+981,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_penable));
    bufp->fullBit(oldp+982,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_0));
    bufp->fullBit(oldp+983,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_1));
    bufp->fullBit(oldp+984,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_2));
    bufp->fullBit(oldp+985,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_3));
    bufp->fullBit(oldp+986,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_4));
    bufp->fullBit(oldp+987,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_5));
    bufp->fullBit(oldp+988,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_6));
    bufp->fullBit(oldp+989,((0x7800U == (0x7fffU & 
                                         (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                          >> 0xdU)))));
    bufp->fullCData(oldp+990,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pslverr) 
                               << 1U)),2);
    bufp->fullBit(oldp+991,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awvalid));
    bufp->fullBit(oldp+992,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len_1)))))));
    bufp->fullBit(oldp+993,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_valid));
    bufp->fullBit(oldp+994,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len)))))));
    bufp->fullCData(oldp+995,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len),8);
    bufp->fullIData(oldp+996,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__addr),32);
    bufp->fullCData(oldp+997,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len_1),8);
    bufp->fullIData(oldp+998,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__addr_1),32);
    bufp->fullBit(oldp+999,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__wbeats_valid));
    bufp->fullSData(oldp+1000,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_todo),9);
    bufp->fullBit(oldp+1001,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_awready));
    bufp->fullBit(oldp+1002,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_wready));
    bufp->fullBit(oldp+1003,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_arready));
    bufp->fullBit(oldp+1004,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_awready));
    bufp->fullBit(oldp+1005,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_wready));
    bufp->fullBit(oldp+1006,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_arready));
    bufp->fullIData(oldp+1007,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__wire_select_slave1)
                                 ? vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awaddr
                                 : 0U)),32);
    bufp->fullBit(oldp+1008,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__wire_select_slave1) 
                              & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awvalid))));
    bufp->fullIData(oldp+1009,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__wire_select_slave1)
                                 ? vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_araddr
                                 : 0U)),32);
    bufp->fullBit(oldp+1010,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__slave1_arvalid));
    bufp->fullIData(oldp+1011,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awaddr),32);
    bufp->fullBit(oldp+1012,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awvalid));
    bufp->fullBit(oldp+1013,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wvalid));
    bufp->fullBit(oldp+1014,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_bready));
    bufp->fullIData(oldp+1015,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_araddr),32);
    bufp->fullBit(oldp+1016,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arvalid));
    bufp->fullBit(oldp+1017,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_rready));
    bufp->fullIData(oldp+1018,((0x1fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),32);
    bufp->fullCData(oldp+1019,((7U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),3);
    bufp->fullCData(oldp+1020,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_dat8_w),8);
    bufp->fullBit(oldp+1021,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__is_read));
    bufp->fullBit(oldp+1022,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__is_write));
    bufp->fullIData(oldp+1023,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),32);
    bufp->fullIData(oldp+1024,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr),32);
    bufp->fullBit(oldp+1025,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_psel));
    bufp->fullBit(oldp+1026,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_penable));
    bufp->fullBit(oldp+1027,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_pwrite));
    bufp->fullIData(oldp+1028,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_pwdata),32);
    bufp->fullCData(oldp+1029,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_pstrb),4);
    bufp->fullCData(oldp+1030,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__Vcellinp__awIn_0__io_enq_bits),3);
    bufp->fullBit(oldp+1031,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_valid));
    bufp->fullCData(oldp+1032,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits),3);
    bufp->fullSData(oldp+1033,((0x7ffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                          >> 2U))),11);
    bufp->fullSData(oldp+1034,((0x7ffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                          >> 2U))),11);
    bufp->fullIData(oldp+1035,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_addr),32);
    bufp->fullCData(oldp+1036,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_len),8);
    bufp->fullBit(oldp+1037,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_valid));
    bufp->fullIData(oldp+1038,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_addr),32);
    bufp->fullCData(oldp+1039,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_len),8);
    bufp->fullBit(oldp+1040,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_valid));
    bufp->fullIData(oldp+1041,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr)),32);
    bufp->fullBit(oldp+1042,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT___nodeIn_rid_T));
    bufp->fullIData(oldp+1043,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__rdata),32);
    bufp->fullBit(oldp+1044,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__wire_select_slave1));
    bufp->fullCData(oldp+1045,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i),8);
    bufp->fullBit(oldp+1046,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we));
    bufp->fullBit(oldp+1047,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_re));
    bufp->fullCData(oldp+1048,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size),3);
    bufp->fullCData(oldp+1049,((0xffU & ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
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
    bufp->fullCData(oldp+1050,((0xffU & ((2U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                          ? (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                             >> 8U)
                                          : (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                             >> 0x18U)))),8);
    bufp->fullCData(oldp+1051,((0xffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                         >> 0x10U))),8);
    bufp->fullCData(oldp+1052,((vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                >> 0x18U)),8);
    bufp->fullIData(oldp+1053,(((0xffff0000U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata) 
                                | ((0xff00U & (((2U 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                                 ? 
                                                (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                 >> 8U)
                                                 : 
                                                (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                 >> 0x18U)) 
                                               << 8U)) 
                                   | (0xffU & ((1U 
                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                                ? vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata
                                                : (
                                                   (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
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
    bufp->fullCData(oldp+1054,((0x1fU & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr)),5);
    bufp->fullBit(oldp+1055,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                              & (0x14U == (0x1cU & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr)))));
    bufp->fullBit(oldp+1056,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                              & (0x10U == (0x1cU & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr)))));
    bufp->fullCData(oldp+1057,(((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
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
                                                     & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr))))))),4);
    bufp->fullBit(oldp+1058,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                              & (0x18U == (0x1cU & vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_paddr)))));
    bufp->fullCData(oldp+1059,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__Vcellinp__u_sdram_ctrl__inport_wr_i),4);
    bufp->fullBit(oldp+1060,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_req_w));
    bufp->fullSData(oldp+1061,((0x1feU & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr 
                                          >> 1U))),13);
    bufp->fullSData(oldp+1062,((0x1fffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr 
                                           >> 0xcU))),13);
    bufp->fullCData(oldp+1063,((3U & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr 
                                      >> 0xaU))),2);
    bufp->fullIData(oldp+1064,((0xfffffcU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),24);
    bufp->fullIData(oldp+1065,((0xffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),24);
    bufp->fullCData(oldp+1066,((0xffU & ((IData)(7U) 
                                         + ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size) 
                                            << 1U)))),8);
    bufp->fullCData(oldp+1067,((((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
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
    bufp->fullBit(oldp+1068,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid) 
                              & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__VdfgTmp_h8d807e6f__0))));
    bufp->fullIData(oldp+1069,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_psel)
                                 ? (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                     << 0x18U) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                                   << 0x10U) 
                                                  | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                                      << 8U) 
                                                     | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o))))
                                 : 0U)),32);
    bufp->fullBit(oldp+1070,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT___GEN) 
                              & (0xf000000U == (0xfffe000U 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr)))));
    bufp->fullBit(oldp+1071,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1072,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1073,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1074,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1075,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1076,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1077,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1078,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1079,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1080,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1081,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1082,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1083,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1084,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1085,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1086,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                              & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1087,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1088,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1089,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1090,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1091,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1092,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1093,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1094,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1095,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1096,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1097,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1098,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1099,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1100,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1101,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1102,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                              & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullCData(oldp+1103,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state),3);
    bufp->fullCData(oldp+1104,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter),8);
    bufp->fullCData(oldp+1105,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__cmd),8);
    bufp->fullIData(oldp+1106,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__addr),24);
    bufp->fullBit(oldp+1107,(((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state)) 
                              & (0x17U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter)))));
    bufp->fullCData(oldp+1108,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__shift_reg),8);
    bufp->fullCData(oldp+1109,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__bit_count),3);
    bufp->fullBit(oldp+1110,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__ready));
    bufp->fullCData(oldp+1111,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__reversed),8);
    bufp->fullCData(oldp+1112,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__state),3);
    bufp->fullCData(oldp+1113,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__counter),8);
    bufp->fullCData(oldp+1114,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__cmd),8);
    bufp->fullBit(oldp+1115,(((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__state)) 
                              & ((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__counter)) 
                                 & (0xebU == (IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__cmd))))));
    bufp->fullBit(oldp+1116,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__sck));
    bufp->fullBit(oldp+1117,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__ce_n));
    bufp->fullBit(oldp+1118,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pready));
    bufp->fullIData(oldp+1119,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_prdata),32);
    bufp->fullBit(oldp+1120,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last) 
                              & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bvalid))));
    bufp->fullCData(oldp+1121,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid),4);
    bufp->fullBit(oldp+1122,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rvalid));
    bufp->fullCData(oldp+1123,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid),4);
    bufp->fullBit(oldp+1124,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awready));
    bufp->fullBit(oldp+1125,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wready));
    bufp->fullBit(oldp+1126,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bready));
    bufp->fullBit(oldp+1127,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bvalid));
    bufp->fullCData(oldp+1128,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp),2);
    bufp->fullBit(oldp+1129,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arready));
    bufp->fullBit(oldp+1130,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast));
    bufp->fullBit(oldp+1131,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awready));
    bufp->fullBit(oldp+1132,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bready));
    bufp->fullBit(oldp+1133,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_arready));
    bufp->fullBit(oldp+1134,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rready));
    bufp->fullBit(oldp+1135,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bvalid));
    bufp->fullBit(oldp+1136,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rvalid));
    bufp->fullBit(oldp+1137,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__anyValid));
    bufp->fullCData(oldp+1138,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_valid),3);
    bufp->fullCData(oldp+1139,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys),3);
    bufp->fullBit(oldp+1140,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__prefixOR_1));
    bufp->fullBit(oldp+1141,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_3_1));
    bufp->fullBit(oldp+1142,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_3_2));
    bufp->fullBit(oldp+1143,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_0));
    bufp->fullBit(oldp+1144,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_1));
    bufp->fullBit(oldp+1145,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_2));
    bufp->fullBit(oldp+1146,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__anyValid_1));
    bufp->fullCData(oldp+1147,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_valid_1),3);
    bufp->fullCData(oldp+1148,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys_1),3);
    bufp->fullBit(oldp+1149,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_4_0));
    bufp->fullBit(oldp+1150,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_4_2));
    bufp->fullBit(oldp+1151,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_4_0));
    bufp->fullBit(oldp+1152,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_4_2));
    bufp->fullBit(oldp+1153,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__ren));
    bufp->fullBit(oldp+1154,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awready));
    bufp->fullBit(oldp+1155,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last));
    bufp->fullBit(oldp+1156,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arready));
    bufp->fullBit(oldp+1157,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__in_awready));
    bufp->fullBit(oldp+1158,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_bvalid));
    bufp->fullCData(oldp+1159,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_bresp),2);
    bufp->fullCData(oldp+1160,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_bid),4);
    bufp->fullBit(oldp+1161,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rvalid));
    bufp->fullCData(oldp+1162,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rresp),2);
    bufp->fullIData(oldp+1163,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rdata),32);
    bufp->fullBit(oldp+1164,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rlast));
    bufp->fullCData(oldp+1165,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rid),4);
    bufp->fullBit(oldp+1166,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_bvalid));
    bufp->fullCData(oldp+1167,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_bresp),2);
    bufp->fullCData(oldp+1168,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_bid),4);
    bufp->fullBit(oldp+1169,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rvalid));
    bufp->fullCData(oldp+1170,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rresp),2);
    bufp->fullIData(oldp+1171,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rdata),32);
    bufp->fullBit(oldp+1172,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rlast));
    bufp->fullCData(oldp+1173,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rid),4);
    bufp->fullBit(oldp+1174,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__bvalid));
    bufp->fullCData(oldp+1175,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__bresp),2);
    bufp->fullCData(oldp+1176,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__bid),4);
    bufp->fullBit(oldp+1177,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__rvalid));
    bufp->fullCData(oldp+1178,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__rresp),2);
    bufp->fullIData(oldp+1179,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__rdata),32);
    bufp->fullBit(oldp+1180,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__rlast));
    bufp->fullCData(oldp+1181,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__rid),4);
    bufp->fullCData(oldp+1182,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o),8);
    bufp->fullCData(oldp+1183,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__dout),4);
    bufp->fullCData(oldp+1184,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten),4);
    bufp->fullBit(oldp+1185,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__Vcellinp__awIn_0__io_deq_ready));
    bufp->fullBit(oldp+1186,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__do_deq));
    bufp->fullBit(oldp+1187,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__do_enq));
    bufp->fullBit(oldp+1188,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1189,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1190,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1191,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1192,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1193,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1194,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1195,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1196,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1197,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1198,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1199,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1200,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1201,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1202,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1203,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1204,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1205,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1206,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1207,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1208,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1209,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1210,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1211,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1212,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1213,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1214,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1215,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1216,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1217,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1218,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1219,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                              & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1220,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__Vcellinp__deq_q__io_deq_ready));
    bufp->fullBit(oldp+1221,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__do_enq));
    bufp->fullBit(oldp+1222,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__Vcellinp__deq_q_1__io_deq_ready));
    bufp->fullBit(oldp+1223,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__do_enq));
    bufp->fullBit(oldp+1224,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__Vcellinp__in_wdeq_q__io_deq_ready));
    bufp->fullBit(oldp+1225,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__do_enq));
    bufp->fullIData(oldp+1226,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__read_loaded),32);
    bufp->fullCData(oldp+1227,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__dout),4);
    bufp->fullBit(oldp+1228,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_rd));
    bufp->fullBit(oldp+1229,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_wr));
    bufp->fullBit(oldp+1230,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done));
    bufp->fullBit(oldp+1231,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__nstate));
    bufp->fullIData(oldp+1232,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat),32);
    bufp->fullCData(oldp+1233,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__next_state_r),4);
    bufp->fullCData(oldp+1234,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_r),4);
    bufp->fullCData(oldp+1235,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_r),4);
    bufp->fullBit(oldp+1236,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__nstate));
    bufp->fullBit(oldp+1237,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__nstate));
    bufp->fullBit(oldp+1238,(vlSelf->clock));
    bufp->fullBit(oldp+1239,(vlSelf->reset));
    bufp->fullSData(oldp+1240,(vlSelf->externalPins_gpio_out),16);
    bufp->fullSData(oldp+1241,(vlSelf->externalPins_gpio_in),16);
    bufp->fullCData(oldp+1242,(vlSelf->externalPins_gpio_seg_0),8);
    bufp->fullCData(oldp+1243,(vlSelf->externalPins_gpio_seg_1),8);
    bufp->fullCData(oldp+1244,(vlSelf->externalPins_gpio_seg_2),8);
    bufp->fullCData(oldp+1245,(vlSelf->externalPins_gpio_seg_3),8);
    bufp->fullCData(oldp+1246,(vlSelf->externalPins_gpio_seg_4),8);
    bufp->fullCData(oldp+1247,(vlSelf->externalPins_gpio_seg_5),8);
    bufp->fullCData(oldp+1248,(vlSelf->externalPins_gpio_seg_6),8);
    bufp->fullCData(oldp+1249,(vlSelf->externalPins_gpio_seg_7),8);
    bufp->fullBit(oldp+1250,(vlSelf->externalPins_ps2_clk));
    bufp->fullBit(oldp+1251,(vlSelf->externalPins_ps2_data));
    bufp->fullCData(oldp+1252,(vlSelf->externalPins_vga_r),8);
    bufp->fullCData(oldp+1253,(vlSelf->externalPins_vga_g),8);
    bufp->fullCData(oldp+1254,(vlSelf->externalPins_vga_b),8);
    bufp->fullBit(oldp+1255,(vlSelf->externalPins_vga_hsync));
    bufp->fullBit(oldp+1256,(vlSelf->externalPins_vga_vsync));
    bufp->fullBit(oldp+1257,(vlSelf->externalPins_vga_valid));
    bufp->fullBit(oldp+1258,(vlSelf->externalPins_uart_rx));
    bufp->fullBit(oldp+1259,(vlSelf->externalPins_uart_tx));
    bufp->fullCData(oldp+1260,(vlSymsp->TOP__ysyxSoCFull.__PVT___dio_wire),4);
    bufp->fullIData(oldp+1261,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__addr),24);
    bufp->fullIData(oldp+1262,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__data),32);
    bufp->fullCData(oldp+1263,(((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__write_counter))
                                 ? 8U : ((4U == (IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__write_counter))
                                          ? 0xcU : 
                                         ((7U == (IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__write_counter))
                                           ? 0xfU : 0U)))),4);
    bufp->fullCData(oldp+1264,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__write_counter),8);
    bufp->fullBit(oldp+1265,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__qpi));
    bufp->fullBit(oldp+1266,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__ce_n) 
                              & (IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__is_write))));
    bufp->fullIData(oldp+1267,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__data_bswap),32);
    bufp->fullBit(oldp+1268,((1U & (~ (IData)(vlSelf->clock)))));
    bufp->fullSData(oldp+1269,(vlSymsp->TOP__ysyxSoCFull.__PVT___dq_wire),16);
    bufp->fullBit(oldp+1270,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out));
    bufp->fullBit(oldp+1271,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__flash__ss) 
                                    | ((((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state)) 
                                         & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter)))
                                         ? vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data_bswap
                                         : vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data) 
                                       >> 0x1fU)))));
    bufp->fullIData(oldp+1272,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data),32);
    bufp->fullIData(oldp+1273,(vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__data),32);
    bufp->fullIData(oldp+1274,(((0xfffffeU & (vlSymsp->TOP__ysyxSoCFull__flash.__PVT__addr 
                                              << 1U)) 
                                | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out))),32);
    bufp->fullIData(oldp+1275,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data_bswap),32);
    bufp->fullBit(oldp+1276,(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__bitrev__ss));
    bufp->fullBit(oldp+1277,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__miso));
    bufp->fullBit(oldp+1278,(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__asic__spi_miso));
    bufp->fullIData(oldp+1279,((0xfffffffcU & ((0xfffffcU 
                                                & (vlSymsp->TOP__ysyxSoCFull__flash.__PVT__addr 
                                                   << 1U)) 
                                               | (0xfffffffcU 
                                                  & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out))))),32);
    bufp->fullCData(oldp+1280,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_0)
                                  ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bresp)
                                  : 0U) | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_2)
                                            ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_sel1)
                                                ? 0U
                                                : 3U)
                                            : 0U))),2);
    bufp->fullBit(oldp+1281,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__slave0_rready) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_3)
                                  ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys) 
                                     >> 1U) : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_1)))));
    bufp->fullBit(oldp+1282,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__PVT__slave0_rready) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_3)
                                  ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys)
                                  : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_0)))));
    bufp->fullBit(oldp+1283,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we)
                                ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done)
                                : (0x16U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))) 
                              & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_psel))));
    bufp->fullBit(oldp+1284,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__VdfgTmp_hfe7a4dcd__0)
                               ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_pready)
                               : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o))));
    bufp->fullIData(oldp+1285,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__VdfgTmp_hfe7a4dcd__0)
                                 ? vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__flash_prdata
                                 : vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o)),32);
    bufp->fullBit(oldp+1286,(vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset));
    bufp->fullBit(oldp+1287,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_we));
    bufp->fullBit(oldp+1288,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_re));
    bufp->fullBit(oldp+1289,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we)
                               ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done)
                               : (0x16U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter)))));
    bufp->fullCData(oldp+1290,(((4U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__current_state))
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
    bufp->fullCData(oldp+1291,(((4U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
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
    bufp->fullCData(oldp+1292,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__aw_state),2);
    bufp->fullCData(oldp+1293,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__ar_state),2);
    bufp->fullCData(oldp+1294,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram
                               [vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom]),8);
    bufp->fullBit(oldp+1295,((1U & (~ (IData)(vlSelf->reset)))));
    bufp->fullCData(oldp+1296,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram
                               [vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__bottom]),8);
    bufp->fullSData(oldp+1297,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_out),16);
    bufp->fullCData(oldp+1298,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_0),8);
    bufp->fullCData(oldp+1299,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_1),8);
    bufp->fullCData(oldp+1300,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_2),8);
    bufp->fullCData(oldp+1301,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_3),8);
    bufp->fullCData(oldp+1302,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_4),8);
    bufp->fullCData(oldp+1303,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_5),8);
    bufp->fullCData(oldp+1304,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_6),8);
    bufp->fullCData(oldp+1305,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_7),8);
    bufp->fullCData(oldp+1306,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_r),8);
    bufp->fullCData(oldp+1307,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_g),8);
    bufp->fullCData(oldp+1308,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_b),8);
    bufp->fullBit(oldp+1309,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_hsync));
    bufp->fullBit(oldp+1310,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_vsync));
    bufp->fullBit(oldp+1311,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_valid));
    bufp->fullCData(oldp+1312,(1U),3);
    bufp->fullBit(oldp+1313,(0U));
    bufp->fullBit(oldp+1314,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pready));
    bufp->fullBit(oldp+1315,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pslverr));
    bufp->fullIData(oldp+1316,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_prdata),32);
    bufp->fullBit(oldp+1317,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pready));
    bufp->fullBit(oldp+1318,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pslverr));
    bufp->fullIData(oldp+1319,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_prdata),32);
    bufp->fullBit(oldp+1320,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pready));
    bufp->fullBit(oldp+1321,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pslverr));
    bufp->fullIData(oldp+1322,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_prdata),32);
    bufp->fullIData(oldp+1323,(0x20U),32);
    bufp->fullIData(oldp+1324,(5U),32);
    bufp->fullIData(oldp+1325,(3U),32);
    bufp->fullIData(oldp+1326,(0U),32);
    bufp->fullCData(oldp+1327,(0U),4);
    bufp->fullCData(oldp+1328,(0U),8);
    bufp->fullCData(oldp+1329,(0U),3);
    bufp->fullCData(oldp+1330,(0U),2);
    bufp->fullIData(oldp+1331,(0U),32);
    bufp->fullCData(oldp+1332,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__wdataddr),5);
    bufp->fullIData(oldp+1333,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__wdata),32);
    bufp->fullIData(oldp+1334,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__memrdata),32);
    bufp->fullBit(oldp+1335,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__exu_current_state));
    bufp->fullIData(oldp+1336,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__sram_get_inst_reg),32);
    bufp->fullIData(oldp+1337,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_out_pc),32);
    bufp->fullBit(oldp+1338,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__exu_to_idu_ready));
    bufp->fullBit(oldp+1339,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__idu_to_exu_valid));
    bufp->fullBit(oldp+1340,(1U));
    bufp->fullIData(oldp+1341,(0x30000000U),32);
    bufp->fullIData(oldp+1342,(0x3fffffffU),32);
    bufp->fullIData(oldp+1343,(8U),32);
    bufp->fullBit(oldp+1344,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_irq_out));
    bufp->fullCData(oldp+1345,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_pprot),3);
    bufp->fullBit(oldp+1346,(0U));
    bufp->fullBit(oldp+1347,(1U));
    bufp->fullCData(oldp+1348,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__load_signextern),2);
    bufp->fullIData(oldp+1349,(4U),32);
    bufp->fullCData(oldp+1350,(8U),4);
    bufp->fullCData(oldp+1351,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mc_din),4);
    bufp->fullIData(oldp+1352,(1U),32);
    bufp->fullIData(oldp+1353,(0x64U),32);
    bufp->fullIData(oldp+1354,(0x18U),32);
    bufp->fullIData(oldp+1355,(9U),32);
    bufp->fullIData(oldp+1356,(2U),32);
    bufp->fullIData(oldp+1357,(0xdU),32);
    bufp->fullIData(oldp+1358,(0x2000U),32);
    bufp->fullIData(oldp+1359,(0x2710U),32);
    bufp->fullIData(oldp+1360,(0x30cU),32);
    bufp->fullCData(oldp+1361,(7U),4);
    bufp->fullCData(oldp+1362,(3U),4);
    bufp->fullCData(oldp+1363,(5U),4);
    bufp->fullCData(oldp+1364,(4U),4);
    bufp->fullCData(oldp+1365,(6U),4);
    bufp->fullCData(oldp+1366,(2U),4);
    bufp->fullCData(oldp+1367,(1U),4);
    bufp->fullSData(oldp+1368,(0x21U),13);
    bufp->fullCData(oldp+1369,(9U),4);
    bufp->fullIData(oldp+1370,(0xaU),32);
    bufp->fullIData(oldp+1371,(0x10U),32);
    bufp->fullIData(oldp+1372,(6U),32);
    bufp->fullIData(oldp+1373,(0x11U),32);
    bufp->fullCData(oldp+1374,(0xaU),4);
    bufp->fullCData(oldp+1375,(2U),3);
    bufp->fullCData(oldp+1376,(3U),3);
    bufp->fullCData(oldp+1377,(4U),3);
    bufp->fullCData(oldp+1378,(5U),3);
    bufp->fullCData(oldp+1379,(0x15U),8);
    bufp->fullCData(oldp+1380,(0xebU),8);
    bufp->fullCData(oldp+1381,(0x38U),8);
    bufp->fullCData(oldp+1382,(7U),8);
    bufp->fullCData(oldp+1383,(0x35U),8);
    bufp->fullIData(oldp+1384,(0xbU),32);
}
