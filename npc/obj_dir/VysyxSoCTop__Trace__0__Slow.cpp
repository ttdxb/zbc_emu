// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_fst_c.h"
#include "VysyxSoCTop__Syms.h"


VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1267,"externalPins_gpio_seg0_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1268,"externalPins_gpio_seg1_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1269,"externalPins_gpio_seg2_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1270,"externalPins_gpio_seg3_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1271,"externalPins_gpio_seg4_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1272,"externalPins_gpio_seg5_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1273,"externalPins_gpio_seg6_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1274,"externalPins_gpio_seg7_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1275,"externalPins_gpio_button",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1276,"externalPins_gpio_led",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+1277,"externalPins_uart_rx_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1278,"externalPins_uart_tx_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1279,"vga_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1280,"vga_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1281,"vga_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+1282,"vga_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1283,"vga_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1284,"vga_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+7,"externalPins_gpio_seg0_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+8,"externalPins_gpio_seg1_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+9,"externalPins_gpio_seg2_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+10,"externalPins_gpio_seg3_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+11,"externalPins_gpio_seg4_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+12,"externalPins_gpio_seg5_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+13,"externalPins_gpio_seg6_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+14,"externalPins_gpio_seg7_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1275,"externalPins_gpio_button",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+15,"externalPins_gpio_led",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+1277,"externalPins_uart_rx_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+464,"externalPins_uart_tx_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+707,"vga_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+708,"vga_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+709,"vga_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+465,"vga_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+16,"vga_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1285,"vga_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+15,"externalPins_gpio_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1275,"externalPins_gpio_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+7,"externalPins_gpio_seg_0",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+8,"externalPins_gpio_seg_1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+9,"externalPins_gpio_seg_2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+10,"externalPins_gpio_seg_3",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+11,"externalPins_gpio_seg_4",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+12,"externalPins_gpio_seg_5",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+13,"externalPins_gpio_seg_6",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+14,"externalPins_gpio_seg_7",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+1323,"externalPins_ps2_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"externalPins_ps2_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+707,"externalPins_vga_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+708,"externalPins_vga_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+709,"externalPins_vga_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+465,"externalPins_vga_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+16,"externalPins_vga_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1285,"externalPins_vga_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1277,"externalPins_uart_rx",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+464,"externalPins_uart_tx",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__psram__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__psram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1143,"sck",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1144,"ce_n",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1286,"dio",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1144,"reset",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1144,"ss",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1139,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1140,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1141,"cmd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1287,"addr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 23,0);
    tracep->declBus(c+459,"wdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+1288,"data",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+1142,"ren",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1289,"wstrb",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1290,"write_counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+460,"rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+461,"raddr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+1291,"qpi",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+462,"is_write",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1292,"wen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1293,"data_bswap",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__sdram__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__sdram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1294,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+466,"cke",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+920,"cs",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+921,"ras",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+922,"cas",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+923,"we",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+924,"a",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+925,"ba",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+926,"dqm",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1295,"dq",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+927,"cmd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+695,"burst",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+696,"modecas",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+697,"block",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+698,"row_addr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 12,0);
    tracep->declBus(c+699,"line",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 12,0);
    tracep->declBus(c+700,"rdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+701,"wdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+702,"wstrb",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    {
        const char* __VenumItemNames[]
        = {"idle", "row_active", "write", "read"};
        const char* __VenumItemValues[]
        = {"0", "1", "10", "11"};
        tracep->declDTypeEnum(1, "sdram.state_t", 4, 3, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+703,"state",1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+704,"line0_addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+705,"line1_addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+706,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__flash__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__flash__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+467,"sck",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+468,"ss",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1296,"mosi",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1297,"miso",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+468,"reset",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1130,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1131,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1132,"cmd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1133,"addr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 23,0);
    tracep->declBus(c+1298,"data",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+1134,"ren",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1299,"rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1300,"raddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1301,"data_bswap",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__bitrev__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__bitrev__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+467,"sck",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1302,"ss",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1296,"mosi",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1303,"miso",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1135,"shift_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1136,"bit_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBit(c+1137,"ready",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1138,"reversed",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+467,"spi_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+469,"spi_ss",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+1296,"spi_mosi",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1304,"spi_miso",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1277,"uart_rx",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+464,"uart_tx",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1143,"psram_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1144,"psram_ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1286,"psram_dio",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1294,"sdram_clk",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+466,"sdram_cke",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+920,"sdram_cs",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+921,"sdram_ras",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+922,"sdram_cas",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+923,"sdram_we",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+924,"sdram_a",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+925,"sdram_ba",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+926,"sdram_dqm",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1295,"sdram_dq",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+15,"gpio_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1275,"gpio_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+7,"gpio_seg_0",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+8,"gpio_seg_1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+9,"gpio_seg_2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+10,"gpio_seg_3",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+11,"gpio_seg_4",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+12,"gpio_seg_5",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+13,"gpio_seg_6",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+14,"gpio_seg_7",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+1323,"ps2_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"ps2_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+707,"vga_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+708,"vga_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+709,"vga_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+465,"vga_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+16,"vga_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1285,"vga_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__psram__psram_cmd_i__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__psram__psram_cmd_i__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1143,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1142,"ren",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1292,"wen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+461,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+463,"wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1289,"wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+460,"data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__apbdelay_delayer__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__apbdelay_delayer__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+935,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+936,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+17,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1324,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+937,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+938,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1145,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1146,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+940,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+935,"out_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+936,"out_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+17,"out_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1324,"out_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+937,"out_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+938,"out_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"out_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1145,"out_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1146,"out_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+940,"out_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__flash__flash_cmd_i__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__flash__flash_cmd_i__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+467,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1134,"valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1132,"cmd",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1300,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1299,"data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1305,"true_addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+18,"auto_anon_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+941,"auto_anon_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+942,"auto_anon_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+943,"auto_anon_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+944,"auto_anon_in_awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+945,"auto_anon_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+946,"auto_anon_in_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+19,"auto_anon_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+947,"auto_anon_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+948,"auto_anon_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+949,"auto_anon_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+950,"auto_anon_in_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+440,"auto_anon_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1147,"auto_anon_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1148,"auto_anon_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+453,"auto_anon_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+20,"auto_anon_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+951,"auto_anon_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+952,"auto_anon_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+953,"auto_anon_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+954,"auto_anon_in_arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+955,"auto_anon_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+956,"auto_anon_in_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+957,"auto_anon_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1149,"auto_anon_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1150,"auto_anon_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+454,"auto_anon_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1306,"auto_anon_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+455,"auto_anon_in_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+18,"auto_anon_out_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+941,"auto_anon_out_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+942,"auto_anon_out_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+943,"auto_anon_out_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+944,"auto_anon_out_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+945,"auto_anon_out_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+946,"auto_anon_out_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+19,"auto_anon_out_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+947,"auto_anon_out_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+948,"auto_anon_out_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+949,"auto_anon_out_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+950,"auto_anon_out_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+440,"auto_anon_out_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1147,"auto_anon_out_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1148,"auto_anon_out_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+453,"auto_anon_out_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+20,"auto_anon_out_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+951,"auto_anon_out_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+952,"auto_anon_out_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+953,"auto_anon_out_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+954,"auto_anon_out_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+955,"auto_anon_out_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+956,"auto_anon_out_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+957,"auto_anon_out_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1149,"auto_anon_out_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1150,"auto_anon_out_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+454,"auto_anon_out_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1306,"auto_anon_out_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+455,"auto_anon_out_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1151,"auto_anon_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+958,"auto_anon_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+959,"auto_anon_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+960,"auto_anon_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+961,"auto_anon_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1152,"auto_anon_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+962,"auto_anon_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+963,"auto_anon_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+964,"auto_anon_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+965,"auto_anon_in_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1153,"auto_anon_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1154,"auto_anon_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1148,"auto_anon_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1155,"auto_anon_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1156,"auto_anon_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+966,"auto_anon_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+967,"auto_anon_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+968,"auto_anon_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+969,"auto_anon_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+957,"auto_anon_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1149,"auto_anon_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1150,"auto_anon_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+454,"auto_anon_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1306,"auto_anon_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1157,"auto_anon_in_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1158,"auto_anon_out_2_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+970,"auto_anon_out_2_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+959,"auto_anon_out_2_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+971,"auto_anon_out_2_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 27,0);
    tracep->declBit(c+1095,"auto_anon_out_2_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+972,"auto_anon_out_2_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+963,"auto_anon_out_2_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+964,"auto_anon_out_2_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1159,"auto_anon_out_2_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+21,"auto_anon_out_2_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+22,"auto_anon_out_2_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+23,"auto_anon_out_2_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1160,"auto_anon_out_2_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+973,"auto_anon_out_2_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+967,"auto_anon_out_2_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+974,"auto_anon_out_2_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 27,0);
    tracep->declBit(c+1161,"auto_anon_out_2_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+24,"auto_anon_out_2_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+25,"auto_anon_out_2_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+26,"auto_anon_out_2_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+27,"auto_anon_out_2_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+975,"auto_anon_out_1_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+976,"auto_anon_out_1_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+28,"auto_anon_out_1_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+977,"auto_anon_out_1_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+967,"auto_anon_out_1_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+978,"auto_anon_out_1_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBit(c+1307,"auto_anon_out_1_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+29,"auto_anon_out_1_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+30,"auto_anon_out_1_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+31,"auto_anon_out_1_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+979,"auto_anon_out_0_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+980,"auto_anon_out_0_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+959,"auto_anon_out_0_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+960,"auto_anon_out_0_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+961,"auto_anon_out_0_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+979,"auto_anon_out_0_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+981,"auto_anon_out_0_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+963,"auto_anon_out_0_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+964,"auto_anon_out_0_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+456,"auto_anon_out_0_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1162,"auto_anon_out_0_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+32,"auto_anon_out_0_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+982,"auto_anon_out_0_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+983,"auto_anon_out_0_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+984,"auto_anon_out_0_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+967,"auto_anon_out_0_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+968,"auto_anon_out_0_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+969,"auto_anon_out_0_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1308,"auto_anon_out_0_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1163,"auto_anon_out_0_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+33,"auto_anon_out_0_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+457,"auto_anon_out_0_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+982,"auto_anon_out_0_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1154,"in_0_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1149,"in_0_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1151,"anonIn_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+985,"requestARIO_0_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+986,"requestARIO_0_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+987,"requestARIO_0_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+988,"requestAWIO_0_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+989,"requestAWIO_0_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+990,"requestAWIO_0_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+34,"arFIFOMap_0_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+35,"awFIFOMap_0_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+36,"arFIFOMap_1_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+37,"awFIFOMap_1_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+38,"arFIFOMap_2_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+39,"awFIFOMap_2_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+40,"arFIFOMap_3_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+41,"awFIFOMap_3_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+42,"arFIFOMap_4_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+43,"awFIFOMap_4_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+44,"arFIFOMap_5_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+45,"awFIFOMap_5_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+46,"arFIFOMap_6_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+47,"awFIFOMap_6_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+48,"arFIFOMap_7_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+49,"awFIFOMap_7_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+50,"arFIFOMap_8_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+51,"awFIFOMap_8_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+52,"arFIFOMap_9_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+53,"awFIFOMap_9_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+54,"arFIFOMap_10_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+55,"awFIFOMap_10_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+56,"arFIFOMap_11_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+57,"awFIFOMap_11_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+58,"arFIFOMap_12_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+59,"awFIFOMap_12_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+60,"arFIFOMap_13_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+61,"awFIFOMap_13_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+62,"arFIFOMap_14_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+63,"awFIFOMap_14_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+64,"arFIFOMap_15_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+65,"awFIFOMap_15_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+66,"latched",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+991,"in_0_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+992,"awIn_0_io_enq_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+993,"in_0_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+67,"idle_3",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1164,"anyValid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1165,"readys_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+68,"readys_mask",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1166,"readys_readys",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1167,"prefixOR_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1168,"winner_3_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1169,"winner_3_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+69,"state_3_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+70,"state_3_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+71,"state_3_2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1170,"muxState_3_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1171,"muxState_3_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1172,"muxState_3_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+72,"idle_4",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1173,"anyValid_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1174,"readys_valid_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+73,"readys_mask_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1175,"readys_readys_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1176,"winner_4_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1177,"winner_4_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+74,"state_4_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+75,"state_4_2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1178,"muxState_4_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1179,"muxState_4_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk3 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__apbxbar__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__apbxbar__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+936,"auto_anon_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+17,"auto_anon_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_anon_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+935,"auto_anon_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1324,"auto_anon_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+938,"auto_anon_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_anon_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1145,"auto_anon_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+940,"auto_anon_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1146,"auto_anon_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+994,"auto_anon_out_6_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+441,"auto_anon_out_6_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_anon_out_6_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+935,"auto_anon_out_6_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1324,"auto_anon_out_6_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+938,"auto_anon_out_6_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_anon_out_6_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+470,"auto_anon_out_6_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"auto_anon_out_6_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+471,"auto_anon_out_6_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+995,"auto_anon_out_5_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+442,"auto_anon_out_5_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_anon_out_5_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+996,"auto_anon_out_5_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBus(c+1324,"auto_anon_out_5_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+938,"auto_anon_out_5_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_anon_out_5_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+76,"auto_anon_out_5_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+77,"auto_anon_out_5_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+78,"auto_anon_out_5_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+997,"auto_anon_out_4_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+443,"auto_anon_out_4_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_anon_out_4_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+998,"auto_anon_out_4_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+1324,"auto_anon_out_4_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+938,"auto_anon_out_4_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_anon_out_4_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+79,"auto_anon_out_4_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+80,"auto_anon_out_4_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+81,"auto_anon_out_4_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+999,"auto_anon_out_3_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+444,"auto_anon_out_3_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_anon_out_3_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+998,"auto_anon_out_3_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+1324,"auto_anon_out_3_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+938,"auto_anon_out_3_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_anon_out_3_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+82,"auto_anon_out_3_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+83,"auto_anon_out_3_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+84,"auto_anon_out_3_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1000,"auto_anon_out_2_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+445,"auto_anon_out_2_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_anon_out_2_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+935,"auto_anon_out_2_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1324,"auto_anon_out_2_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+938,"auto_anon_out_2_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_anon_out_2_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1309,"auto_anon_out_2_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"auto_anon_out_2_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+85,"auto_anon_out_2_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1001,"auto_anon_out_1_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1002,"auto_anon_out_1_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_anon_out_1_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+998,"auto_anon_out_1_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+1324,"auto_anon_out_1_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+938,"auto_anon_out_1_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_anon_out_1_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1003,"auto_anon_out_1_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"auto_anon_out_1_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1096,"auto_anon_out_1_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1004,"auto_anon_out_0_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1005,"auto_anon_out_0_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_anon_out_0_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+996,"auto_anon_out_0_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBus(c+1324,"auto_anon_out_0_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+938,"auto_anon_out_0_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_anon_out_0_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1310,"auto_anon_out_0_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+446,"auto_anon_out_0_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1311,"auto_anon_out_0_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1006,"sel_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1007,"sel_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1008,"sel_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1009,"sel_3",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1010,"sel_4",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1011,"sel_5",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1012,"sel_6",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1312,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+18,"auto_master_out_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+941,"auto_master_out_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+942,"auto_master_out_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+943,"auto_master_out_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+944,"auto_master_out_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+945,"auto_master_out_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+946,"auto_master_out_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+19,"auto_master_out_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+947,"auto_master_out_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+948,"auto_master_out_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+949,"auto_master_out_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+950,"auto_master_out_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+440,"auto_master_out_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1147,"auto_master_out_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1148,"auto_master_out_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+453,"auto_master_out_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+20,"auto_master_out_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+951,"auto_master_out_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+952,"auto_master_out_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+953,"auto_master_out_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+954,"auto_master_out_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+955,"auto_master_out_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+956,"auto_master_out_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+957,"auto_master_out_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1149,"auto_master_out_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1150,"auto_master_out_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+454,"auto_master_out_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1306,"auto_master_out_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+455,"auto_master_out_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1001,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1002,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+998,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+1324,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+938,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1003,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1096,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1277,"uart_rx",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+464,"uart_tx",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+999,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+444,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+998,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+1324,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+938,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+82,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+83,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+84,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+15,"gpio_bundle_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1275,"gpio_bundle_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+7,"gpio_bundle_seg_0",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+8,"gpio_bundle_seg_1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+9,"gpio_bundle_seg_2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+10,"gpio_bundle_seg_3",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+11,"gpio_bundle_seg_4",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+12,"gpio_bundle_seg_5",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+13,"gpio_bundle_seg_6",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+14,"gpio_bundle_seg_7",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lkeyboard__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lkeyboard__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+997,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+443,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+998,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+1324,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+938,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+79,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+80,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+81,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1323,"ps2_bundle_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"ps2_bundle_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lvga__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lvga__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+995,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+442,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+996,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBus(c+1324,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+938,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+76,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+77,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+78,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+707,"vga_bundle_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+708,"vga_bundle_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+709,"vga_bundle_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+465,"vga_bundle_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+16,"vga_bundle_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1285,"vga_bundle_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1004,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1005,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+996,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBus(c+1324,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+938,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1310,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+446,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1311,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+467,"spi_bundle_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+469,"spi_bundle_ss",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+1296,"spi_bundle_mosi",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1304,"spi_bundle_miso",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1000,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+445,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+935,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1324,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+938,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1309,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+85,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1143,"qspi_bundle_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1144,"qspi_bundle_ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1286,"qspi_bundle_dio",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lmrom__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lmrom__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+975,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+976,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+28,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+977,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+967,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+978,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBit(c+1307,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+29,"auto_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+30,"auto_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+31,"auto_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+29,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+31,"nodeIn_rdata_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+30,"nodeIn_rid_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4ram__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4ram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1158,"auto_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+970,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+959,"auto_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+971,"auto_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 27,0);
    tracep->declBit(c+1095,"auto_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+972,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+963,"auto_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+964,"auto_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1159,"auto_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+21,"auto_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+22,"auto_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+23,"auto_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1160,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+973,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+967,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+974,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 27,0);
    tracep->declBit(c+1161,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+24,"auto_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+25,"auto_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+26,"auto_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+27,"auto_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1160,"nodeIn_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1158,"nodeIn_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1013,"w_sel0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+21,"w_full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+22,"w_id",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+86,"r_sel1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+87,"w_sel1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+24,"r_full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+25,"r_id",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+1180,"ren",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+88,"rdata_REG",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+89,"rdata_r0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+90,"rdata_r1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+91,"rdata_r2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+92,"rdata_r3",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lsdram_apb__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lsdram_apb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+994,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+441,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+935,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1324,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+938,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+470,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+471,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1294,"sdram_bundle_clk",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+466,"sdram_bundle_cke",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+920,"sdram_bundle_cs",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+921,"sdram_bundle_ras",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+922,"sdram_bundle_cas",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+923,"sdram_bundle_we",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+924,"sdram_bundle_a",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+925,"sdram_bundle_ba",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+926,"sdram_bundle_dqm",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1295,"sdram_bundle_dq",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi42apb__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi42apb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+979,"auto_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+980,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+959,"auto_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+960,"auto_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+961,"auto_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+979,"auto_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+981,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+963,"auto_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+964,"auto_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+456,"auto_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1162,"auto_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+32,"auto_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+982,"auto_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+983,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+984,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+967,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+968,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+969,"auto_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1308,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1163,"auto_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+33,"auto_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+457,"auto_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+982,"auto_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+936,"auto_out_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+17,"auto_out_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"auto_out_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+935,"auto_out_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+938,"auto_out_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"auto_out_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1145,"auto_out_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+940,"auto_out_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1146,"auto_out_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+17,"nodeOut_penable",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+93,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+983,"accept_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+979,"accept_write",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+94,"is_write_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+937,"is_write",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+33,"rid_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+32,"bid_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+95,"araddr_reg_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+96,"awaddr_reg_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+97,"wdata_reg_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+98,"wstrb_reg_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1014,"resp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+99,"resp_hold_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+982,"resp_hold",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1163,"nodeIn_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+100,"nodeIn_rdata_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+1162,"nodeIn_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1181,"auto_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1015,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+959,"auto_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+960,"auto_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+961,"auto_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1016,"auto_in_awecho_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1152,"auto_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+962,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+963,"auto_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+964,"auto_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+965,"auto_in_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1153,"auto_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1154,"auto_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1148,"auto_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1155,"auto_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1182,"auto_in_becho_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1183,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1017,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+967,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+968,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+969,"auto_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1018,"auto_in_arecho_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+957,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1149,"auto_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1150,"auto_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+454,"auto_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1306,"auto_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+458,"auto_in_recho_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1157,"auto_in_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1151,"auto_out_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+958,"auto_out_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+959,"auto_out_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+960,"auto_out_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+961,"auto_out_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1152,"auto_out_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+962,"auto_out_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+963,"auto_out_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+964,"auto_out_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+965,"auto_out_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1153,"auto_out_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1154,"auto_out_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1148,"auto_out_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1155,"auto_out_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1156,"auto_out_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+966,"auto_out_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+967,"auto_out_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+968,"auto_out_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+969,"auto_out_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+957,"auto_out_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1149,"auto_out_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1150,"auto_out_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+454,"auto_out_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1306,"auto_out_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1157,"auto_out_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4frag__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4frag__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+18,"auto_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+941,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+942,"auto_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+943,"auto_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+944,"auto_in_awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+945,"auto_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+946,"auto_in_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+19,"auto_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+947,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+948,"auto_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+949,"auto_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+950,"auto_in_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+440,"auto_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1147,"auto_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1148,"auto_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+453,"auto_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+20,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+951,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+952,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+953,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+954,"auto_in_arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+955,"auto_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+956,"auto_in_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+957,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1149,"auto_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1150,"auto_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+454,"auto_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1306,"auto_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+455,"auto_in_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1181,"auto_out_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1015,"auto_out_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+959,"auto_out_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+960,"auto_out_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+961,"auto_out_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1016,"auto_out_awecho_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1152,"auto_out_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+962,"auto_out_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+963,"auto_out_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+964,"auto_out_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+965,"auto_out_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1153,"auto_out_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1154,"auto_out_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1148,"auto_out_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1155,"auto_out_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1182,"auto_out_becho_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1183,"auto_out_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1017,"auto_out_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+967,"auto_out_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+968,"auto_out_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+969,"auto_out_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1018,"auto_out_arecho_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+957,"auto_out_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1149,"auto_out_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1150,"auto_out_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+454,"auto_out_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1306,"auto_out_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+458,"auto_out_recho_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1157,"auto_out_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+962,"nodeOut_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+101,"w_idle",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1184,"in_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+102,"busy",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+103,"r_addr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+104,"r_len",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1019,"len",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1020,"addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+105,"busy_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+106,"r_addr_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+107,"r_len_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1021,"len_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1022,"addr_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+108,"wbeats_latched",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1015,"nodeOut_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1023,"wbeats_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+109,"w_counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 8,0);
    tracep->declBus(c+1024,"w_todo",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 8,0);
    tracep->declBit(c+965,"w_last",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1153,"nodeOut_bready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+110,"error_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+111,"error_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+112,"error_2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+113,"error_3",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+114,"error_4",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+115,"error_5",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+116,"error_6",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+117,"error_7",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+118,"error_8",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+119,"error_9",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+120,"error_10",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+121,"error_11",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+122,"error_12",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+123,"error_13",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+124,"error_14",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+125,"error_15",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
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

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"io_d",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+126,"io_q",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1325,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1326,"REG_ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1327,"INSTTYPE_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1325,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1312,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"io_interrupt",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+943,"io_master_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+941,"io_master_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+18,"io_master_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+942,"io_master_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+944,"io_master_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+945,"io_master_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+946,"io_master_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+947,"io_master_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+19,"io_master_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+948,"io_master_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+949,"io_master_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+950,"io_master_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+440,"io_master_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1147,"io_master_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+453,"io_master_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1148,"io_master_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+953,"io_master_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+951,"io_master_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+20,"io_master_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+952,"io_master_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+954,"io_master_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+955,"io_master_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+956,"io_master_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+957,"io_master_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1149,"io_master_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1306,"io_master_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+454,"io_master_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+455,"io_master_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1150,"io_master_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1328,"io_slave_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1323,"io_slave_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"io_slave_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"io_slave_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1330,"io_slave_awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1331,"io_slave_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1332,"io_slave_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1323,"io_slave_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"io_slave_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1328,"io_slave_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1329,"io_slave_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1323,"io_slave_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"io_slave_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"io_slave_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1332,"io_slave_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1329,"io_slave_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1328,"io_slave_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1323,"io_slave_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"io_slave_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"io_slave_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1330,"io_slave_arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1331,"io_slave_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1332,"io_slave_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1323,"io_slave_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"io_slave_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1332,"io_slave_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1333,"io_slave_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1323,"io_slave_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"io_slave_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+127,"pc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+716,"rd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+128,"rd_output",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+717,"rs1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+718,"rs2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+719,"rdata1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+720,"rdata2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1334,"wdataddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+1335,"wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+721,"regwen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declQuad(c+722,"idu_to_exu_ctrl",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 47,0);
    tracep->declBus(c+724,"MemRW",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+725,"WBSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+726,"mem_mask",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+727,"Memload_Extend",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+728,"load_signextern",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+129,"wb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+729,"pc_jmp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+730,"alu_result",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1336,"memrdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1337,"exu_current_state",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+434,"csr_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+731,"csr_wen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+732,"csr_addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBit(c+733,"csr_wdata_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1338,"ecall",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1339,"mret",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1340,"mepc_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1341,"mtvec_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+130,"pc_need_update",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+131,"update_pcdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+734,"inst_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+1342,"sram_get_inst_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+734,"inst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1343,"ifu_out_pc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+735,"idu_to_ifu_ready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+736,"ifu_to_idu_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+737,"exu_to_idu_ready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1344,"idu_to_exu_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1345,"ifu_to_exu_vaild",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1346,"exu_to_ifu_ready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+738,"idu_to_exu_vaild",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+739,"wb_to_lsu_ready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+435,"lsu_to_wb_vaild",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+436,"lsu_to_exu_ready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+740,"exu_to_lsu_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+132,"lsu_awaddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+741,"lsu_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1025,"lsu_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+133,"lsu_awid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+134,"lsu_awlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+135,"lsu_awsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+136,"lsu_awburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+742,"lsu_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1026,"lsu_wready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+743,"lsu_wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+744,"lsu_wstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+745,"lsu_wlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+437,"lsu_bready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1185,"lsu_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1186,"lsu_bresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1187,"lsu_bid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+438,"lsu_araddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+746,"lsu_arvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1027,"lsu_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+137,"lsu_arid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+138,"lsu_arlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+139,"lsu_arsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+140,"lsu_arburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+747,"lsu_rready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1188,"lsu_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1189,"lsu_rresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1190,"lsu_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1191,"lsu_rlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1192,"lsu_rid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+141,"ifu_awaddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+748,"ifu_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1028,"ifu_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+142,"ifu_awid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+143,"ifu_awlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+144,"ifu_awsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+145,"ifu_awburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+146,"ifu_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1029,"ifu_wready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+147,"ifu_wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+148,"ifu_wstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+149,"ifu_wlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+150,"ifu_bready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1193,"ifu_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1194,"ifu_bresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1195,"ifu_bid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+151,"ifu_araddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+749,"ifu_arvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1030,"ifu_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+152,"ifu_arid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+153,"ifu_arlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+154,"ifu_arsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+155,"ifu_arburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+156,"ifu_rready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1196,"ifu_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1197,"ifu_rresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1198,"ifu_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1199,"ifu_rlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1200,"ifu_rid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1031,"clint_awaddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1032,"clint_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+157,"clint_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+942,"clint_awid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+944,"clint_awlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+945,"clint_awsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+946,"clint_awburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+447,"clint_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+158,"clint_wready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+948,"clint_wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+949,"clint_wstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+950,"clint_wlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+448,"clint_bready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+159,"clint_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+160,"clint_bresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1329,"clint_bid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1033,"clint_araddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1034,"clint_arvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+161,"clint_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+952,"clint_arid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+954,"clint_arlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+955,"clint_arsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+956,"clint_arburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+449,"clint_rready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+162,"clint_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1332,"clint_rresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+163,"clint_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1347,"clint_rlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"clint_rid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1035,"arb_out_awaddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1036,"arb_out_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+164,"arb_out_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+942,"arb_out_awid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+944,"arb_out_awlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+945,"arb_out_awsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+946,"arb_out_awburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1037,"arb_out_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+165,"arb_out_wready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+948,"arb_out_wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+949,"arb_out_wstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+950,"arb_out_wlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1038,"arb_out_bready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1201,"arb_out_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1202,"arb_out_bresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1203,"arb_out_bid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1039,"arb_out_araddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1040,"arb_out_arvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+166,"arb_out_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+952,"arb_out_arid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+954,"arb_out_arlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+955,"arb_out_arsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+956,"arb_out_arburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1041,"arb_out_rready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1204,"arb_out_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1205,"arb_out_rresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1206,"arb_out_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1207,"arb_out_rlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1208,"arb_out_rid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+750,"out_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1001,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1002,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1324,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1003,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1042,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+937,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1096,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+938,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1277,"uart_rx",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+464,"uart_tx",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+472,"rtsn",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"ctsn",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+473,"dtr_pad_o",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"dsr_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"ri_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"dcd_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+474,"interrupt",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1313,"reg_we",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1314,"reg_re",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1043,"reg_adr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1044,"reg_dat8_w",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+167,"reg_dat8_w_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1209,"reg_dat8_r",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+475,"rts_internal",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+935,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1000,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+445,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1324,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+937,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+938,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1309,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+85,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1323,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1143,"qspi_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1144,"qspi_ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1286,"qspi_dio",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1286,"din",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1210,"dout",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1211,"douten",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1315,"ack",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1042,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+997,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+443,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1324,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+937,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+938,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+79,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+81,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+80,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"ps2_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"ps2_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    {
        const char* __VenumItemNames[]
        = {"idle", "setup", "write", "read"};
        const char* __VenumItemValues[]
        = {"0", "1", "10", "11"};
        tracep->declDTypeEnum(2, "ps2_top_apb.transfer_state_t", 4, 2, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+168,"state",2, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+1045,"next",2, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+169,"keyready",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+170,"buffer",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 9,0);
    tracep->declBus(c+171,"count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+172,"ps2_clk_sync",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBit(c+173,"sampling",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+935,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+994,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+441,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1324,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+937,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+938,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+470,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+471,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1323,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1294,"sdram_clk",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+466,"sdram_cke",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+920,"sdram_cs",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+921,"sdram_ras",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+922,"sdram_cas",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+923,"sdram_we",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+924,"sdram_a",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+925,"sdram_ba",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+926,"sdram_dqm",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1295,"sdram_dq",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+476,"sdram_dout_en",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+477,"sdram_dout",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+174,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+928,"req_accept",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1046,"is_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1047,"is_write",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1048,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+995,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+442,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1324,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+937,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+938,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+76,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+78,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+77,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+707,"vga_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+708,"vga_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+709,"vga_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+465,"vga_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+16,"vga_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1285,"vga_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    {
        const char* __VenumItemNames[]
        = {"idle", "setup", "write", "read"};
        const char* __VenumItemValues[]
        = {"0", "1", "10", "11"};
        tracep->declDTypeEnum(3, "vga_top_apb.transfer_state_t", 4, 2, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+175,"state",3, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+1049,"next",3, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+1348,"h_frontporch",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1349,"h_active",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1350,"h_backporch",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1351,"h_total",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1352,"v_frontporch",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1353,"v_active",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1354,"v_backporch",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1355,"v_total",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+478,"x_cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 9,0);
    tracep->declBus(c+176,"y_cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 9,0);
    tracep->declBit(c+479,"h_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+177,"v_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+480,"h_addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 9,0);
    tracep->declBus(c+178,"v_addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 9,0);
    tracep->declBus(c+710,"vga_data",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1356,"flash_addr_start",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1357,"flash_addr_end",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1358,"spi_ss_num",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1048,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1004,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1005,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1324,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+937,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+938,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1310,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1311,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+446,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+467,"spi_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+469,"spi_ss",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+1296,"spi_mosi",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1304,"spi_miso",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1359,"spi_irq_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+179,"flash_paddr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+180,"flash_psel",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+181,"flash_penable",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+182,"flash_pprot",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBit(c+183,"flash_pwrite",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+184,"flash_pwdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+185,"flash_pstrb",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+186,"flash_pready",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+187,"flash_prdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+188,"flash_pslverr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1050,"spi_paddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1051,"spi_psel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1052,"spi_penable",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1360,"spi_pprot",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1053,"spi_pwrite",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1054,"spi_pwdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1055,"spi_pstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+481,"spi_pready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+482,"spi_prdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1323,"spi_pslverr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    {
        const char* __VenumItemNames[]
        = {"idle", "sel_slave", "send_data", "data_go_busy", 
                                "check_busy", "ready_data", 
                                "change_slave"};
        const char* __VenumItemValues[]
        = {"0", "1", "10", "11", "100", "101", "110"};
        tracep->declDTypeEnum(4, "spi_top_apb.state_t", 7, 3, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+189,"current_state",4, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1316,"next_state",4, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    {
        const char* __VenumItemNames[]
        = {"transfer_idle", "transfer_setup", "transfer_access"};
        const char* __VenumItemValues[]
        = {"0", "1", "10"};
        tracep->declDTypeEnum(5, "spi_top_apb.transfer_state_t", 3, 2, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+190,"transfer_state",5, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+483,"xuankong",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1042,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+999,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+444,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1324,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+937,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+938,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+82,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+84,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+83,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+15,"gpio_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1275,"gpio_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+7,"gpio_seg_0",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+8,"gpio_seg_1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+9,"gpio_seg_2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+10,"gpio_seg_3",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+11,"gpio_seg_4",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+12,"gpio_seg_5",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+13,"gpio_seg_6",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+14,"gpio_seg_7",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+191,"gpio_seg_0_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+192,"gpio_seg_1_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+193,"gpio_seg_2_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+194,"gpio_seg_3_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+195,"gpio_seg_4_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+196,"gpio_seg_5_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+197,"gpio_seg_6_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+198,"gpio_seg_7_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    {
        const char* __VenumItemNames[]
        = {"idle", "setup", "write", "read"};
        const char* __VenumItemValues[]
        = {"0", "1", "10", "11"};
        tracep->declDTypeEnum(6, "gpio_top_apb.transfer_state_t", 4, 2, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+199,"state",6, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+1056,"next",6, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+200,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+992,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1057,"io_enq_bits",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1212,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1058,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1059,"io_deq_bits",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+201,"wrap",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+202,"wrap_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+203,"maybe_full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+204,"ptr_match",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+205,"empty",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+206,"full",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1058,"io_deq_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1213,"do_deq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1214,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1060,"R0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+1180,"R0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1265,"R0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+207,"R0_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1061,"W0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+1097,"W0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1265,"W0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+963,"W0_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+964,"W0_mask",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+208,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1098,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1215,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+209,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+210,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+210,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+209,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+211,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+212,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1099,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1216,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+213,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+214,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+214,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+213,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+215,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+216,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1100,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1217,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+217,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+218,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+218,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+217,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+219,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+220,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1101,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1218,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+221,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+222,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+222,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+221,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+223,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+224,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1102,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1219,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+225,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+226,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+226,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+225,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+227,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+228,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1103,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1220,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+229,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+230,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+230,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+229,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+231,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+232,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1104,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1221,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+233,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+234,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+234,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+233,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+235,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+236,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1105,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1222,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+237,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+238,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+238,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+237,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+239,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+240,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1106,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1223,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+241,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+242,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+242,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+241,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+243,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+244,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1107,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1224,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+245,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+246,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+246,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+245,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+247,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+248,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1108,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1225,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+249,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+250,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+250,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+249,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+251,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+252,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1109,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1226,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+253,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+254,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+254,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+253,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+255,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+256,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1110,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1227,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+257,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+258,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+258,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+257,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+259,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+260,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1111,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1228,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+261,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+262,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+262,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+261,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+263,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+264,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1112,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1229,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+265,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+266,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+266,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+265,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+267,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+268,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1113,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1230,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+269,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+270,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+270,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+269,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+271,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+272,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1114,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1231,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+273,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+274,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+274,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+273,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+275,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+276,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1115,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1232,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+277,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+278,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+278,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+277,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+279,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+280,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1116,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1233,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+281,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+282,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+282,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+281,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+283,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+284,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1117,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1234,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+285,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+286,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+286,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+285,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+287,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+288,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1118,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1235,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+289,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+290,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+290,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+289,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+291,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+292,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1119,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1236,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+293,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+294,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+294,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+293,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+295,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+296,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1120,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1237,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+297,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+298,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+298,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+297,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+299,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+300,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1121,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1238,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+301,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+302,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+302,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+301,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+303,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+304,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1122,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1239,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+305,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+306,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+306,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+305,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+307,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+308,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1123,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1240,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+309,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+310,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+310,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+309,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+311,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+312,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1124,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1241,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+313,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+314,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+314,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+313,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+315,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+316,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1125,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1242,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+317,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+318,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+318,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+317,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+319,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+320,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1126,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1243,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+321,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+322,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+322,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+321,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+323,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+324,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1127,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1244,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+325,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+326,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+326,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+325,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+327,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+328,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1128,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1245,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+329,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+330,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+330,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+329,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+331,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+332,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1129,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1246,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+333,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+334,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+334,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+333,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+335,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+20,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+951,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+952,"io_enq_bits_id",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+953,"io_enq_bits_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+954,"io_enq_bits_len",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+955,"io_enq_bits_size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+956,"io_enq_bits_burst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1247,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1017,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+967,"io_deq_bits_id",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1062,"io_deq_bits_addr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1063,"io_deq_bits_len",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+969,"io_deq_bits_size",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+450,"io_deq_bits_burst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declQuad(c+336,"ram",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 48,0);
    tracep->declBit(c+338,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1017,"io_deq_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1248,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+18,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+941,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+942,"io_enq_bits_id",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+943,"io_enq_bits_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+944,"io_enq_bits_len",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+945,"io_enq_bits_size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+946,"io_enq_bits_burst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1249,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1064,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+959,"io_deq_bits_id",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1065,"io_deq_bits_addr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1066,"io_deq_bits_len",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+961,"io_deq_bits_size",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+451,"io_deq_bits_burst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declQuad(c+339,"ram",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 48,0);
    tracep->declBit(c+341,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1064,"io_deq_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1250,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+19,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+947,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+948,"io_enq_bits_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+949,"io_enq_bits_strb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+950,"io_enq_bits_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1251,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1067,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+963,"io_deq_bits_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+964,"io_deq_bits_strb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+452,"io_deq_bits_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declQuad(c+342,"ram",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 36,0);
    tracep->declBit(c+344,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1067,"io_deq_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1252,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"io_d",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+126,"io_q",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+126,"sync_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+345,"sync_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+346,"sync_2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+347,"sync_3",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+348,"sync_4",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+349,"sync_5",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+350,"sync_6",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+351,"sync_7",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+352,"sync_8",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+353,"sync_9",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lmrom__mrom__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lmrom__mrom__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1068,"raddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1069,"ren",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1070,"rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1312,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1035,"awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1036,"awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+164,"awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+942,"awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+944,"awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+945,"awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+946,"awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1037,"wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+165,"wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+948,"wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+949,"wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+950,"wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1038,"bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1201,"bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1202,"bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1203,"bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1039,"araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1040,"arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+166,"arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+952,"arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+954,"arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+955,"arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+956,"arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1041,"rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1204,"rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1205,"rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1206,"rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1207,"rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1208,"rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+943,"slave0_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+941,"slave0_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+18,"slave0_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+942,"slave0_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+944,"slave0_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+945,"slave0_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+946,"slave0_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+947,"slave0_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+19,"slave0_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+948,"slave0_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+949,"slave0_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+950,"slave0_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1147,"slave0_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+440,"slave0_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+453,"slave0_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1148,"slave0_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+953,"slave0_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+951,"slave0_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+20,"slave0_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+952,"slave0_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+954,"slave0_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+955,"slave0_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+956,"slave0_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1149,"slave0_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+957,"slave0_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1306,"slave0_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+454,"slave0_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+455,"slave0_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1150,"slave0_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1031,"slave1_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1032,"slave1_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+157,"slave1_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+942,"slave1_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+944,"slave1_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+945,"slave1_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+946,"slave1_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+447,"slave1_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+158,"slave1_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+948,"slave1_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+949,"slave1_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+950,"slave1_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+159,"slave1_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+448,"slave1_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+160,"slave1_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1329,"slave1_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1033,"slave1_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1034,"slave1_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+161,"slave1_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+952,"slave1_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+954,"slave1_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+955,"slave1_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+956,"slave1_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+162,"slave1_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+449,"slave1_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1332,"slave1_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+163,"slave1_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1347,"slave1_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"slave1_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+354,"select_slave1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    {
        const char* __VenumItemNames[]
        = {"IDLE", "REQUEST", "RESPONSE", "DONE"};
        const char* __VenumItemValues[]
        = {"0", "1", "10", "11"};
        tracep->declDTypeEnum(7, "ysyx_23060196_XBAR.state_t", 4, 2, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+355,"aw_state",7, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+356,"w_state",7, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+357,"b_state",7, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+358,"ar_state",7, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+359,"r_state",7, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+1071,"wire_select_slave1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1326,"REG_ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1325,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1325,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1312,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+127,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+734,"out_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+735,"idu_to_ifu_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+736,"ifu_to_idu_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+141,"io_master_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+142,"io_master_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+143,"io_master_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+144,"io_master_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+145,"io_master_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+748,"io_master_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1028,"io_master_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+147,"io_master_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+148,"io_master_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+149,"io_master_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+146,"io_master_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1029,"io_master_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1193,"io_master_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1194,"io_master_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1195,"io_master_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+150,"io_master_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+151,"io_master_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+152,"io_master_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+153,"io_master_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+154,"io_master_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+155,"io_master_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+749,"io_master_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1030,"io_master_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1196,"io_master_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1198,"io_master_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1197,"io_master_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1199,"io_master_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1200,"io_master_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+156,"io_master_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+751,"current_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1317,"next_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+360,"burst_counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+361,"addr_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1326,"REG_ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1325,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1325,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1312,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+724,"MemRW",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+726,"mask",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+727,"Memload_Extend",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+730,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+720,"data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+728,"load_signextern",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+750,"out_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+740,"exu_to_lsu_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+436,"lsu_to_exu_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+739,"wb_to_lsu_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+435,"lsu_to_wb_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+132,"io_master_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+741,"io_master_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1025,"io_master_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+133,"io_master_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+134,"io_master_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+135,"io_master_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+136,"io_master_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+742,"io_master_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1026,"io_master_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+743,"io_master_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+744,"io_master_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+745,"io_master_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+437,"io_master_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1185,"io_master_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1186,"io_master_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1187,"io_master_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+438,"io_master_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+746,"io_master_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1027,"io_master_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+137,"io_master_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+138,"io_master_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+139,"io_master_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+140,"io_master_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+747,"io_master_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1188,"io_master_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1189,"io_master_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1190,"io_master_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1191,"io_master_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1192,"io_master_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+362,"awid",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+752,"arid",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    {
        const char* __VenumItemNames[]
        = {"ar_idle", "ar_active"};
        const char* __VenumItemValues[]
        = {"0", "1"};
        tracep->declDTypeEnum(8, "ysyx_23060196_LSU.ar_state_t", 2, 2, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+753,"ar_state",8, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    {
        const char* __VenumItemNames[]
        = {"r_idle", "r_active"};
        const char* __VenumItemValues[]
        = {"0", "1"};
        tracep->declDTypeEnum(9, "ysyx_23060196_LSU.r_state_t", 2, 3, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+754,"r_state",9, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    {
        const char* __VenumItemNames[]
        = {"aw_idle", "aw_active"};
        const char* __VenumItemValues[]
        = {"0", "1"};
        tracep->declDTypeEnum(10, "ysyx_23060196_LSU.aw_state_t", 2, 3, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+755,"aw_state",10, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBit(c+756,"need_write_data",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    {
        const char* __VenumItemNames[]
        = {"w_idle", "w_active"};
        const char* __VenumItemValues[]
        = {"0", "1"};
        tracep->declDTypeEnum(11, "ysyx_23060196_LSU.w_state_t", 2, 3, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+757,"w_state",11, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    {
        const char* __VenumItemNames[]
        = {"b_idle", "b_active"};
        const char* __VenumItemValues[]
        = {"0", "1"};
        tracep->declDTypeEnum(12, "ysyx_23060196_LSU.b_state_t", 2, 3, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+363,"b_state",12, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    {
        const char* __VenumItemNames[]
        = {"idle", "waiting"};
        const char* __VenumItemValues[]
        = {"0", "1"};
        tracep->declDTypeEnum(13, "ysyx_23060196_LSU.skip_state_t", 2, 3, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+364,"skip_state",13, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+758,"load_mask",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+759,"addr_1_0_00",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+760,"addr_1_0_01",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+761,"addr_1_0_10",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+762,"load_mask_true",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+763,"data_shift",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+1253,"read_loaded",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+764,"write_data_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+765,"mask_true",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+766,"out_wstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+767,"arsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+768,"awsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+769,"sram_wen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+770,"sram_ren",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1326,"REG_ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1325,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1325,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1312,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+719,"rdata1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+720,"rdata2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+127,"pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+434,"csr_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declQuad(c+722,"ctrl",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 47,0);
    tracep->declBus(c+729,"pc_jmp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+730,"alu_result",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+738,"idu_to_exu_vaild",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+737,"exu_to_idu_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+436,"lsu_to_exu_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+740,"exu_to_lsu_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1361,"IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1362,"WAITING",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBit(c+771,"current_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+772,"next_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+773,"imm",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+774,"CMPSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+775,"Asel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+776,"Bsel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+777,"ALUSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+778,"PCSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+779,"ebreak",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+780,"inst_b",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1363,"load_signextern",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+781,"alu_input1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+782,"alu_input2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+783,"cmp_result",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1325,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1312,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+719,"regdata1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+127,"pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+731,"wen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+732,"csr_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBit(c+733,"wdata_sel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1338,"ecall",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1339,"mret",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+434,"rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1340,"mepc_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1341,"mtvec_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+365,"mstatus",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+366,"mcause",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+367,"mepc",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+368,"mtvec",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1325,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1312,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+131,"update_pcdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+130,"pc_need_update",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+127,"new_pc",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+369,"is_pcupdate_time",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+127,"curr_pc",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+370,"update_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1325,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1326,"REG_ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1312,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+725,"WBSel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+730,"alu_result",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+127,"pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+750,"memrdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1340,"mepc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1341,"mtvec",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+729,"pc_jmp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+716,"rd_input",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+128,"rd_output",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+129,"wb_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+130,"pc_need_update",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+131,"update_pcdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+435,"lsu_to_wb_vaild",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+739,"wb_to_lsu_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+129,"wb_data_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+128,"rd_output_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declBus(c+1361,"IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1362,"WAITING",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBit(c+784,"current_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+439,"next_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1326,"REG_ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1325,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1325,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1312,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1031,"awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1032,"awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+157,"awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+942,"awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+944,"awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+945,"awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+946,"awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+447,"wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+158,"wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+948,"wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+949,"wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+950,"wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+448,"bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+159,"bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+160,"bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1329,"bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1033,"araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1034,"arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+161,"arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+952,"arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+954,"arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+955,"arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+956,"arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+449,"rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+162,"rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1332,"rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+163,"rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1347,"rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+157,"awready_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+158,"wready_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+159,"bvalid_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+161,"arready_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+162,"rvalid_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+163,"rdata_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+160,"bresp_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+371,"awaddr_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+372,"write_active",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declQuad(c+373,"mtime",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 63,0);
    tracep->declBit(c+375,"is_read",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+376,"test",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1325,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1364,"ID_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1312,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+141,"m0_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+748,"m0_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1028,"m0_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+142,"m0_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+143,"m0_awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+144,"m0_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+145,"m0_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+146,"m0_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1029,"m0_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+147,"m0_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+148,"m0_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+149,"m0_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1193,"m0_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+150,"m0_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1194,"m0_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1195,"m0_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+151,"m0_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+749,"m0_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1030,"m0_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+152,"m0_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+153,"m0_arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+154,"m0_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+155,"m0_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1196,"m0_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+156,"m0_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1198,"m0_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1197,"m0_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1200,"m0_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1199,"m0_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+132,"m1_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+741,"m1_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1025,"m1_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+133,"m1_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+134,"m1_awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+135,"m1_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+136,"m1_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+742,"m1_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1026,"m1_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+743,"m1_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+744,"m1_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+745,"m1_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1185,"m1_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+437,"m1_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1186,"m1_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1187,"m1_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+438,"m1_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+746,"m1_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1027,"m1_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+137,"m1_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+138,"m1_arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+139,"m1_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+140,"m1_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1188,"m1_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+747,"m1_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1190,"m1_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1189,"m1_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1192,"m1_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1191,"m1_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1035,"s_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1036,"s_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+164,"s_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+942,"s_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+944,"s_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+945,"s_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+946,"s_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1037,"s_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+165,"s_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+948,"s_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+949,"s_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+950,"s_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1201,"s_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1038,"s_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1202,"s_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1203,"s_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1039,"s_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1040,"s_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+166,"s_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+952,"s_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+954,"s_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+955,"s_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+956,"s_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1204,"s_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1041,"s_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1206,"s_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1205,"s_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1208,"s_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1207,"s_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    {
        const char* __VenumItemNames[]
        = {"IDLE", "M0_ACTIVE", "M1_ACTIVE"};
        const char* __VenumItemValues[]
        = {"0", "1", "10"};
        tracep->declDTypeEnum(14, "ysyx_23060196_ARB.arb_state_t", 3, 2, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+1318,"aw_state",14, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+1319,"ar_state",14, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1326,"REG_ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1327,"INSTTYPE_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1325,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1325,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1312,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+734,"inst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+716,"rd",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+717,"rs1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+718,"rs2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declQuad(c+722,"exu_ctrl",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 47,0);
    tracep->declBus(c+724,"MemRW",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+725,"WBSel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+727,"Memload_Extend",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+726,"MemMask",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+728,"load_signextern",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+721,"regwen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+731,"csr_wen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+732,"csr_addr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBit(c+733,"csr_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+736,"ifu_to_idu_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+735,"idu_to_ifu_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+737,"exu_to_idu_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+738,"idu_to_exu_vaild",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+785,"inst_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+786,"imm",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+787,"Asel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+788,"Bsel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+789,"PCSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+790,"ALUSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+791,"CMPSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+792,"ebreak",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+793,"inst_b",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1361,"IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1362,"WAITING",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBit(c+794,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+795,"opcode",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 6,0);
    tracep->declBus(c+796,"funct3",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+797,"raw_rd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+798,"func7",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 6,0);
    tracep->declBit(c+799,"opcode_1_0_00",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+800,"opcode_1_0_01",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+801,"opcode_1_0_10",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+802,"opcode_1_0_11",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+803,"opcode_4_2_000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+804,"opcode_4_2_001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+805,"opcode_4_2_010",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+806,"opcode_4_2_011",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+807,"opcode_4_2_100",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+808,"opcode_4_2_101",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+809,"opcode_4_2_110",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+810,"opcode_4_2_111",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+811,"opcode_6_5_00",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+812,"opcode_6_5_01",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+813,"opcode_6_5_10",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+814,"opcode_6_5_11",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+815,"func3_000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+733,"func3_001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+816,"func3_010",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+817,"func3_011",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+818,"func3_100",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+819,"func3_101",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+820,"func3_110",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+821,"func3_111",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+822,"func7_0000000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+823,"func7_0100000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+824,"func7_0000001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+825,"func7_0000101",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+826,"func7_0001001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+827,"func7_0001101",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+828,"func7_0010101",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+829,"func7_0100001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+830,"func7_0010001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+831,"func7_0101101",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+832,"func7_1111111",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+833,"func7_0000100",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+834,"func7_0001000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+835,"func7_0001100",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+836,"func7_0101100",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+837,"func7_0010000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+838,"func7_0010100",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+839,"func7_1100000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+840,"func7_1110000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+841,"func7_1010000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+842,"func7_1101000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+843,"func7_1111000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+844,"func7_1010001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+845,"func7_1110001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+846,"func7_1100001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+847,"func7_1101001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+848,"func7_1110011",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+849,"inst_type_r",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+850,"inst_type_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+851,"inst_type_s",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+793,"inst_type_b",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+852,"inst_type_u",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+853,"inst_type_j",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+854,"load",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+855,"store",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+856,"jalr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+857,"jal",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+858,"op_imm",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+859,"op",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+860,"system",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+861,"auipc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+862,"lui",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+863,"addi",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+864,"slti",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+865,"sltiu",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+866,"xori",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+867,"ori",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+868,"andi",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+869,"slli",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+870,"srli",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+871,"srai",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+872,"add",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+873,"sub",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+874,"sll",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+875,"slt",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+876,"sltu",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+877,"xorr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+878,"srl",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+879,"sra",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+880,"orr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+881,"andd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+882,"mul",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+883,"mulh",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+884,"mulhu",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+885,"div",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+886,"divu",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+887,"beq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+888,"bne",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+889,"blt",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+890,"bge",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+891,"bltu",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+892,"bgeu",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+860,"csr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+731,"csrw",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+893,"ecall",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+894,"mret",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+895,"mstatus",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+896,"mcause",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+897,"mepc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+898,"mtvec",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__register__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__register__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1326,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1325,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+129,"wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+128,"waddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBit(c+721,"wen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+717,"raddr1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+719,"rdata1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+718,"raddr2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+720,"rdata2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+377+i*1,"rf",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 31,0);
    }
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBus(c+409,"i",-1, FST_VD_IMPLICIT,FST_VT_SV_INT, false,-1, 31,0);
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1043,"wb_addr_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1072,"wb_dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1209,"wb_dat_o",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+1313,"wb_we_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1314,"wb_re_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+464,"stx_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1277,"srx_pad_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1365,"modem_inputs",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+475,"rts_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+473,"dtr_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+474,"int_o",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBit(c+484,"enable",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+485,"srx_pad",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+486,"ier",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+487,"iir",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+488,"fcr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+489,"mcr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declBus(c+490,"lcr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+491,"msr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+492,"dl",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+493,"scratch",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+494,"start_dlc",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+495,"lsr_mask_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+496,"msi_reset",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+497,"dlc",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+498,"trigger_level",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+499,"rx_reset",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+500,"tx_reset",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+501,"dlab",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1347,"cts_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"dsr_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"ri_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"dcd_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+502,"loopback",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"cts",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1347,"dsr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1347,"ri",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1347,"dcd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+503,"cts_c",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+504,"dsr_c",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+505,"ri_c",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+506,"dcd_c",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+507,"lsr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+508,"lsr0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+509,"lsr1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+711,"lsr2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+712,"lsr3",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+713,"lsr4",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+510,"lsr5",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+511,"lsr6",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+512,"lsr7",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+513,"lsr0r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+514,"lsr1r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+515,"lsr2r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+516,"lsr3r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+517,"lsr4r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+518,"lsr5r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+519,"lsr6r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+520,"lsr7r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1,"lsr_mask",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+521,"rls_int",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+522,"rda_int",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+523,"ti_int",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+524,"thre_int",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+525,"ms_int",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+526,"tf_push",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+527,"rf_pop",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+714,"rf_data_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+528,"rf_error_bit",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+509,"rf_overrun",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+529,"rf_push_pulse",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+530,"rf_count",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+531,"tf_count",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+532,"tstate",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+533,"rstate",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+534,"counter_t",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 9,0);
    tracep->declBit(c+535,"thre_set_en",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+536,"block_cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+537,"block_value",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+538,"serial_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+539,"serial_in",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2,"lsr_mask_condition",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+3,"iir_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+4,"msr_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+5,"fifo_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+6,"fifo_write",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+540,"delayed_modem_signals",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+541,"lsr0_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+542,"lsr1_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+543,"lsr2_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+544,"lsr3_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+545,"lsr4_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+546,"lsr5_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+547,"lsr6_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+548,"lsr7_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+549,"rls_int_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+550,"thre_int_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+551,"ms_int_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+552,"ti_int_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+553,"rda_int_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+554,"rls_int_rise",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+555,"thre_int_rise",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+556,"ms_int_rise",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+557,"ti_int_rise",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+558,"rda_int_rise",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+559,"rls_int_pnd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+560,"rda_int_pnd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+561,"thre_int_pnd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+562,"ms_int_pnd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+563,"ti_int_pnd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clk_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+935,"adr_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+938,"dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+85,"dat_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+939,"sel_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1000,"cyc_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1000,"stb_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1315,"ack_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"we_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1143,"sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1144,"ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1286,"din",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1210,"dout",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1211,"douten",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1361,"ST_IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1362,"ST_WAIT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBit(c+564,"mr_sck",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+565,"mr_ce_n",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1286,"mr_din",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+566,"mr_dout",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+567,"mr_doe",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+568,"mw_sck",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+569,"mw_ce_n",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1286,"mw_din",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1254,"mw_dout",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+570,"mw_doe",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+571,"mc_sck",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+572,"mc_ce_n",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1366,"mc_din",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+573,"mc_dout",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+574,"mc_doe",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1255,"mr_rd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+575,"mr_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1256,"mw_wr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1257,"mw_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+576,"mc_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1000,"wb_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1073,"wb_we",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1074,"wb_re",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+577,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1258,"nstate",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1075,"size",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1076,"byte0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1077,"byte1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1078,"byte2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1079,"byte3",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1080,"wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+410,"is_send",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1367,"Tp",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"wb_clk_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1081,"wb_adr_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+1054,"wb_dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+482,"wb_dat_o",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+1055,"wb_sel_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1053,"wb_we_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1051,"wb_stb_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1052,"wb_cyc_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+481,"wb_ack_o",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBit(c+1323,"wb_err_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+483,"wb_int_o",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBus(c+469,"ss_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+467,"sclk_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1296,"mosi_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1304,"miso_pad_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+578,"divider",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+579,"ctrl",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 13,0);
    tracep->declBus(c+580,"ss",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1259,"wb_dat",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declArray(c+581,"rx",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 127,0);
    tracep->declBit(c+585,"rx_negedge",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+586,"tx_negedge",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+587,"char_len",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 6,0);
    tracep->declBit(c+588,"go",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+589,"lsb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+590,"ie",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+591,"ass",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1082,"spi_divider_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1083,"spi_ctrl_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1084,"spi_tx_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1085,"spi_ss_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+592,"tip",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+593,"pos_edge",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+594,"neg_edge",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+595,"last_bit",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg0__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg0__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+191,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+7,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg1__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+192,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+8,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg2__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg2__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+193,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+9,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg3__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg3__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+194,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+10,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg4__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg4__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+195,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+11,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg5__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg5__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+196,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+12,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg6__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg6__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+197,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+13,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg7__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg7__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+198,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+14,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+202,"R0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1347,"R0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1265,"R0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+411,"R0_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+201,"W0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1214,"W0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1265,"W0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1057,"W0_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+412+i*1,"Memory",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 2,0);
    }
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clk_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1086,"inport_wr_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1046,"inport_rd_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1330,"inport_len_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+935,"inport_addr_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+938,"inport_write_data_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1295,"sdram_data_input_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+928,"inport_accept_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+470,"inport_ack_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"inport_error_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+471,"inport_read_data_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1294,"sdram_clk_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+466,"sdram_cke_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+920,"sdram_cs_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+921,"sdram_ras_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+922,"sdram_cas_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+923,"sdram_we_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+926,"sdram_dqm_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+924,"sdram_addr_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+925,"sdram_ba_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+477,"sdram_data_output_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+476,"sdram_data_out_en_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1368,"SDRAM_MHZ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1369,"SDRAM_ADDR_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1370,"SDRAM_COL_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1352,"SDRAM_READ_LATENCY",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1352,"SDRAM_BANK_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1352,"SDRAM_DQM_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1364,"SDRAM_BANKS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1371,"SDRAM_ROW_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1372,"SDRAM_REFRESH_CNT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1373,"SDRAM_START_DELAY",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1374,"SDRAM_REFRESH_CYCLES",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1364,"CMD_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1375,"CMD_NOP",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1376,"CMD_ACTIVE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1377,"CMD_READ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1378,"CMD_WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1379,"CMD_TERMINATE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1380,"CMD_PRECHARGE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1381,"CMD_REFRESH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1329,"CMD_LOAD_MODE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1382,"MODE_REG",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 12,0);
    tracep->declBus(c+1364,"STATE_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1329,"STATE_INIT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1381,"STATE_DELAY",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1380,"STATE_IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1376,"STATE_ACTIVATE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1378,"STATE_READ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1377,"STATE_READ_WAIT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1379,"STATE_WRITE0",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1375,"STATE_WRITE1",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1365,"STATE_PRECHARGE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1383,"STATE_REFRESH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1384,"AUTO_PRECHARGE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1384,"ALL_BANKS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1385,"SDRAM_DATA_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1384,"CYCLE_TIME_NS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1352,"SDRAM_TRCD_CYCLES",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1352,"SDRAM_TRP_CYCLES",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1386,"SDRAM_TRFC_CYCLES",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+935,"ram_addr_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1086,"ram_wr_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1046,"ram_rd_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+928,"ram_accept_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+938,"ram_write_data_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+471,"ram_read_data_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+470,"ram_ack_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1087,"ram_req_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+927,"command_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+924,"addr_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 12,0);
    tracep->declBus(c+477,"data_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBit(c+596,"data_rd_en_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+926,"dqm_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+466,"cke_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+925,"bank_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+597,"data_buffer_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+929,"dqm_buffer_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+1295,"sdram_data_in_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+598,"refresh_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+599,"row_open_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+600+i*1,"active_row_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 12,0);
    }
    tracep->declBus(c+930,"state_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1260,"next_state_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1261,"target_state_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+604,"target_state_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+605,"delay_state_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1088,"addr_col_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+1089,"addr_row_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+1090,"addr_bank_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1364,"DELAY_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+606,"delay_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1262,"delay_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1387,"REFRESH_CNT_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+931,"refresh_timer_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 16,0);
    tracep->declBus(c+607,"sample_data0_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+608,"sample_data_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+609,"idx",-1, FST_VD_IMPLICIT,FST_VT_VCD_INTEGER, false,-1, 31,0);
    tracep->declBus(c+610,"rd_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+470,"ack_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declArray(c+932,"dbg_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 79,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1325,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1326,"ALUSEL_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+781,"num1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+782,"num2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+777,"alu_sel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+730,"result",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declQuad(c+899,"mul_high_result_unsigned",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 63,0);
    tracep->declQuad(c+901,"mul_high_result_signed",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 63,0);
    tracep->declBus(c+903,"sra",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__cmp__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__cmp__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1325,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1327,"CMPSEL_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+719,"num1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+720,"num2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+774,"cmp_sel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+783,"result",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+490,"lcr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+527,"rf_pop",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+539,"srx_pad_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+484,"enable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+499,"rx_reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1,"lsr_mask",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+534,"counter_t",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 9,0);
    tracep->declBus(c+530,"rf_count",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+714,"rf_data_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+509,"rf_overrun",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+528,"rf_error_bit",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+533,"rstate",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+529,"rf_push_pulse",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+611,"rcounter16",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+612,"rbit_counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+613,"rshift",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+614,"rparity",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+615,"rparity_error",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+616,"rframing_error",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+617,"rbit_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+618,"rparity_xor",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+619,"counter_b",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+620,"rf_push_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+621,"rf_data_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 10,0);
    tracep->declBit(c+622,"rf_push",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+623,"break_error",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+624,"rcounter16_eq_7",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+625,"rcounter16_eq_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+626,"rcounter16_eq_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+627,"rcounter16_minus_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1329,"sr_idle",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1381,"sr_rec_start",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1380,"sr_rec_bit",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1376,"sr_rec_parity",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1378,"sr_rec_stop",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1377,"sr_check_parity",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1379,"sr_rec_prepare",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1375,"sr_end_bit",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1365,"sr_ca_lc_parity",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1383,"sr_wait1",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1388,"sr_push",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+628,"toc_value",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 9,0);
    tracep->declBus(c+629,"brc_value",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+490,"lcr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+526,"tf_push",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1072,"wb_dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+484,"enable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+500,"tx_reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1,"lsr_mask",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+538,"stx_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+532,"tstate",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+531,"tf_count",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+630,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declBus(c+631,"bit_counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+632,"shift_out",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 6,0);
    tracep->declBit(c+633,"stx_o_tmp",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+634,"parity_xor",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+635,"tf_pop",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+636,"bit_out",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1072,"tf_data_in",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1320,"tf_data_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+637,"tf_overrun",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1331,"s_idle",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+1324,"s_send_start",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+1389,"s_send_byte",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+1390,"s_send_parity",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+1391,"s_send_stop",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+1392,"s_pop_byte",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1321,"rst_n",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1091,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 23,0);
    tracep->declBit(c+1255,"rd",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1391,"size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+575,"done",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+85,"line",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+564,"sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+565,"ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1286,"din",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+566,"dout",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+567,"douten",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1361,"IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1362,"READ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1393,"FINAL_COUNT",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+638,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1263,"nstate",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+639,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+640,"saddr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 23,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+414+i*1,"data",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 7,0);
    }
    tracep->declBus(c+1394,"CMD_EBH",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+641,"byte_index",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1321,"rst_n",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1092,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 23,0);
    tracep->declBus(c+1080,"line",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1075,"size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1256,"wr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1257,"done",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+568,"sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+569,"ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1286,"din",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1254,"dout",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+570,"douten",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1361,"IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1362,"WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1093,"FINAL_COUNT",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+642,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1264,"nstate",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+643,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+644,"saddr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 23,0);
    tracep->declBus(c+1395,"CMD_38H",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1321,"rst_n",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1092,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 23,0);
    tracep->declBus(c+1080,"line",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1075,"size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+410,"is_send",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+576,"done",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+571,"sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+572,"ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1286,"din",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+573,"dout",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+574,"douten",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1361,"IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1362,"WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1396,"FINAL_COUNT",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+645,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+715,"nstate",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+646,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1397,"CMD_38H",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1367,"Tp",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+592,"enable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+588,"go",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+595,"last_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+578,"divider",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+467,"clk_out",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBit(c+593,"pos_edge",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBit(c+594,"neg_edge",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBus(c+647,"cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBit(c+648,"cnt_zero",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+649,"cnt_one",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1367,"Tp",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1094,"latch",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1055,"byte_sel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+587,"len",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 6,0);
    tracep->declBit(c+589,"lsb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+588,"go",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+593,"pos_edge",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+594,"neg_edge",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+585,"rx_negedge",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+586,"tx_negedge",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+592,"tip",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBit(c+595,"last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1054,"p_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declArray(c+581,"p_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 127,0);
    tracep->declBit(c+467,"s_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1304,"s_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1296,"s_out",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBus(c+650,"cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declArray(c+581,"data",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 127,0);
    tracep->declBus(c+651,"tx_bit_pos",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+652,"rx_bit_pos",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+653,"rx_clk",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+654,"tx_clk",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1367,"Tp",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1367,"width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1362,"init_value",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBit(c+1266,"rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1265,"clk_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1323,"stage1_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1347,"stage1_clk_en_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1277,"async_dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 0,0);
    tracep->declBus(c+485,"sync_dat_o",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 0,0);
    tracep->declBus(c+655,"flop_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 0,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1358,"fifo_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1385,"fifo_depth",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1364,"fifo_pointer_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1326,"fifo_counter_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+526,"push",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+635,"pop",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1072,"data_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+500,"fifo_reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1,"reset_status",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1320,"data_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+637,"overrun",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBus(c+531,"count",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declBus(c+656,"top",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+657,"bottom",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+658,"top_plus_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1398,"fifo_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1385,"fifo_depth",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1364,"fifo_pointer_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1326,"fifo_counter_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+529,"push",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+527,"pop",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+621,"data_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+499,"fifo_reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1,"reset_status",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+714,"data_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+509,"overrun",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBus(c+530,"count",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declBit(c+528,"error_bit",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1322,"data8_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+659+i*1,"fifo",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 2,0);
    }
    tracep->declBus(c+675,"top",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+676,"bottom",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+677,"top_plus_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+678,"word0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+679,"word1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+680,"word2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+681,"word3",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+682,"word4",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+683,"word5",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+684,"word6",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+685,"word7",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+686,"word8",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+687,"word9",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+688,"word10",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+689,"word11",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+690,"word12",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+691,"word13",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+692,"word14",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+693,"word15",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1364,"addr_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1358,"data_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1385,"depth",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+526,"we",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+656,"a",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+657,"dpra",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1072,"di",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1320,"dpo",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+904+i*1,"ram",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 7,0);
    }
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1364,"addr_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1358,"data_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1385,"depth",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1265,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+529,"we",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+675,"a",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+676,"dpra",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+694,"di",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1322,"dpo",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+418+i*1,"ram",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 7,0);
    }
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_top(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_top\n"); );
    // Body
    VysyxSoCTop___024root__trace_init_sub__TOP__0(vlSelf, tracep);
    tracep->pushNamePrefix("ysyxSoCTop ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__0(vlSelf, tracep);
    tracep->pushNamePrefix("dut ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__0(vlSelf, tracep);
    tracep->pushNamePrefix("asic ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__0(vlSelf, tracep);
    tracep->pushNamePrefix("apbdelay_delayer ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__apbdelay_delayer__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("apbxbar ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__apbxbar__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("axi42apb ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi42apb__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("axi4frag ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4frag__0(vlSelf, tracep);
    tracep->pushNamePrefix("deq_q ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("deq_q_1 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("in_wdeq_q ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("axi4ram ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4ram__0(vlSelf, tracep);
    tracep->pushNamePrefix("mem_ext ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("axi4xbar ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("axi4xbar_1 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0(vlSelf, tracep);
    tracep->pushNamePrefix("awIn_0 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0(vlSelf, tracep);
    tracep->pushNamePrefix("ram_ext ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("axi4yank ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__0(vlSelf, tracep);
    tracep->pushNamePrefix("Queue1_BundleMap ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_1 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_10 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_11 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_12 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_13 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_14 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_15 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_16 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_17 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_18 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_19 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_2 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_20 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_21 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_22 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_23 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_24 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_25 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_26 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_27 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_28 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_29 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_3 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_30 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_31 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_4 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_5 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_6 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_7 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_8 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_9 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("cpu ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__0(vlSelf, tracep);
    tracep->pushNamePrefix("cpu ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__0(vlSelf, tracep);
    tracep->pushNamePrefix("arb ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("clint ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("exu ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0(vlSelf, tracep);
    tracep->pushNamePrefix("alu ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("cmp ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__cmp__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("idu ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("ifu ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("lsu ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("modcsr ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("mpc ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("register ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__register__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("wb_module ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("xbar ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("cpu_reset_chain ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__0(vlSelf, tracep);
    tracep->pushNamePrefix("output_chain ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lgpio ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__0(vlSelf, tracep);
    tracep->pushNamePrefix("mgpio ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__0(vlSelf, tracep);
    tracep->pushNamePrefix("seg0 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg0__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("seg1 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg1__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("seg2 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg2__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("seg3 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg3__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("seg4 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg4__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("seg5 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg5__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("seg6 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg6__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("seg7 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg7__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("lkeyboard ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lkeyboard__0(vlSelf, tracep);
    tracep->pushNamePrefix("mps2 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lmrom ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lmrom__0(vlSelf, tracep);
    tracep->pushNamePrefix("mrom ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lmrom__mrom__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lpsram ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__0(vlSelf, tracep);
    tracep->pushNamePrefix("mpsram ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__0(vlSelf, tracep);
    tracep->pushNamePrefix("u0 ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__0(vlSelf, tracep);
    tracep->pushNamePrefix("MR ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("MW ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("QPI ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI__0(vlSelf, tracep);
    tracep->popNamePrefix(4);
    tracep->pushNamePrefix("lsdram_apb ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lsdram_apb__0(vlSelf, tracep);
    tracep->pushNamePrefix("msdram ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__0(vlSelf, tracep);
    tracep->pushNamePrefix("u_sdram_ctrl ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("lspi ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__0(vlSelf, tracep);
    tracep->pushNamePrefix("mspi ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0(vlSelf, tracep);
    tracep->pushNamePrefix("u0_spi_top ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__0(vlSelf, tracep);
    tracep->pushNamePrefix("clgen ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("shift ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__0(vlSelf, tracep);
    tracep->popNamePrefix(4);
    tracep->pushNamePrefix("luart ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__0(vlSelf, tracep);
    tracep->pushNamePrefix("muart ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__0(vlSelf, tracep);
    tracep->pushNamePrefix("Uregs ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0(vlSelf, tracep);
    tracep->pushNamePrefix("i_uart_sync_flops ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("receiver ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__0(vlSelf, tracep);
    tracep->pushNamePrefix("fifo_rx ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0(vlSelf, tracep);
    tracep->pushNamePrefix("rfifo ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("transmitter ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__0(vlSelf, tracep);
    tracep->pushNamePrefix("fifo_tx ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__0(vlSelf, tracep);
    tracep->pushNamePrefix("tfifo ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(vlSelf, tracep);
    tracep->popNamePrefix(6);
    tracep->pushNamePrefix("lvga ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lvga__0(vlSelf, tracep);
    tracep->pushNamePrefix("mvga ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("bitrev ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__bitrev__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("flash ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__flash__0(vlSelf, tracep);
    tracep->pushNamePrefix("flash_cmd_i ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__flash__flash_cmd_i__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("psram ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__psram__0(vlSelf, tracep);
    tracep->pushNamePrefix("psram_cmd_i ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__psram__psram_cmd_i__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("sdram ");
    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__sdram__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_full_top_0(void* voidSelf, VerilatedFst::Buffer* bufp);
void VysyxSoCTop___024root__trace_chg_top_0(void* voidSelf, VerilatedFst::Buffer* bufp);
void VysyxSoCTop___024root__trace_cleanup(void* voidSelf, VerilatedFst* /*unused*/);

VL_ATTR_COLD void VysyxSoCTop___024root__trace_register(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&VysyxSoCTop___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&VysyxSoCTop___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&VysyxSoCTop___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_full_sub_0(VysyxSoCTop___024root* vlSelf, VerilatedFst::Buffer* bufp);

VL_ATTR_COLD void VysyxSoCTop___024root__trace_full_top_0(void* voidSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_full_top_0\n"); );
    // Init
    VysyxSoCTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VysyxSoCTop___024root*>(voidSelf);
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    VysyxSoCTop___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_full_sub_0(VysyxSoCTop___024root* vlSelf, VerilatedFst::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr_mask));
    bufp->fullBit(oldp+2,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr_mask_condition));
    bufp->fullBit(oldp+3,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__iir_read));
    bufp->fullBit(oldp+4,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__msr_read));
    bufp->fullBit(oldp+5,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__fifo_read));
    bufp->fullBit(oldp+6,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__fifo_write));
    bufp->fullCData(oldp+7,(((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                              ? 0x60U : ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                          ? 0xdaU : 
                                         ((3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                           ? 0xf2U : 
                                          ((4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                            ? 0x66U
                                            : ((5U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in))
                                                ? 0xb6U
                                                : (
                                                   (6U 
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
                                                             : 0xffU)))))))))))))))),8);
    bufp->fullCData(oldp+8,(((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                              ? 0x60U : ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                          ? 0xdaU : 
                                         ((3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                           ? 0xf2U : 
                                          ((4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                            ? 0x66U
                                            : ((5U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in))
                                                ? 0xb6U
                                                : (
                                                   (6U 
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
                                                             : 0xffU)))))))))))))))),8);
    bufp->fullCData(oldp+9,(((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                              ? 0x60U : ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                          ? 0xdaU : 
                                         ((3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                           ? 0xf2U : 
                                          ((4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                            ? 0x66U
                                            : ((5U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in))
                                                ? 0xb6U
                                                : (
                                                   (6U 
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
                                                             : 0xffU)))))))))))))))),8);
    bufp->fullCData(oldp+10,(((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                               ? 0x60U : ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                           ? 0xdaU : 
                                          ((3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                            ? 0xf2U
                                            : ((4U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in))
                                                ? 0x66U
                                                : (
                                                   (5U 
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
                                                              : 0xffU)))))))))))))))),8);
    bufp->fullCData(oldp+11,(((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                               ? 0x60U : ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                           ? 0xdaU : 
                                          ((3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                            ? 0xf2U
                                            : ((4U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in))
                                                ? 0x66U
                                                : (
                                                   (5U 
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
                                                              : 0xffU)))))))))))))))),8);
    bufp->fullCData(oldp+12,(((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                               ? 0x60U : ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                           ? 0xdaU : 
                                          ((3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                            ? 0xf2U
                                            : ((4U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in))
                                                ? 0x66U
                                                : (
                                                   (5U 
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
                                                              : 0xffU)))))))))))))))),8);
    bufp->fullCData(oldp+13,(((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                               ? 0x60U : ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                           ? 0xdaU : 
                                          ((3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                            ? 0xf2U
                                            : ((4U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in))
                                                ? 0x66U
                                                : (
                                                   (5U 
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
                                                              : 0xffU)))))))))))))))),8);
    bufp->fullCData(oldp+14,(((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                               ? 0x60U : ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                           ? 0xdaU : 
                                          ((3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                            ? 0xf2U
                                            : ((4U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in))
                                                ? 0x66U
                                                : (
                                                   (5U 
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
                                                              : 0xffU)))))))))))))))),8);
    bufp->fullSData(oldp+15,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_out),16);
    bufp->fullBit(oldp+16,((2U < (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__y_cnt))));
    bufp->fullBit(oldp+17,((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state))));
    bufp->fullBit(oldp+18,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__full)))));
    bufp->fullBit(oldp+19,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__full)))));
    bufp->fullBit(oldp+20,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__full)))));
    bufp->fullBit(oldp+21,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__w_full));
    bufp->fullCData(oldp+22,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__w_id),4);
    bufp->fullCData(oldp+23,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__w_sel1)
                               ? 0U : 3U)),2);
    bufp->fullBit(oldp+24,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__r_full));
    bufp->fullCData(oldp+25,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__r_id),4);
    bufp->fullIData(oldp+26,(((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_REG)
                                 ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data 
                                    >> 0x18U) : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r3)) 
                               << 0x18U) | ((0xff0000U 
                                             & (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_REG)
                                                  ? 
                                                 (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                  >> 0x10U)
                                                  : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r2)) 
                                                << 0x10U)) 
                                            | ((0xff00U 
                                                & (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_REG)
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                     >> 8U)
                                                     : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r1)) 
                                                   << 8U)) 
                                               | (0xffU 
                                                  & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_REG)
                                                      ? vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data
                                                      : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r0))))))),32);
    bufp->fullCData(oldp+27,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__r_sel1)
                               ? 0U : 3U)),2);
    bufp->fullBit(oldp+28,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom.__PVT__state)))));
    bufp->fullBit(oldp+29,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom.__PVT__state));
    bufp->fullCData(oldp+30,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom.__PVT__nodeIn_rid_r),4);
    bufp->fullIData(oldp+31,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom.__PVT__nodeIn_rdata_r),32);
    bufp->fullCData(oldp+32,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__bid_reg),4);
    bufp->fullCData(oldp+33,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__rid_reg),4);
    bufp->fullBit(oldp+34,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_0_count));
    bufp->fullBit(oldp+35,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_0_count));
    bufp->fullBit(oldp+36,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_1_count));
    bufp->fullBit(oldp+37,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_1_count));
    bufp->fullBit(oldp+38,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_2_count));
    bufp->fullBit(oldp+39,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_2_count));
    bufp->fullBit(oldp+40,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_3_count));
    bufp->fullBit(oldp+41,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_3_count));
    bufp->fullBit(oldp+42,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_4_count));
    bufp->fullBit(oldp+43,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_4_count));
    bufp->fullBit(oldp+44,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_5_count));
    bufp->fullBit(oldp+45,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_5_count));
    bufp->fullBit(oldp+46,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_6_count));
    bufp->fullBit(oldp+47,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_6_count));
    bufp->fullBit(oldp+48,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_7_count));
    bufp->fullBit(oldp+49,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_7_count));
    bufp->fullBit(oldp+50,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_8_count));
    bufp->fullBit(oldp+51,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_8_count));
    bufp->fullBit(oldp+52,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_9_count));
    bufp->fullBit(oldp+53,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_9_count));
    bufp->fullBit(oldp+54,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_10_count));
    bufp->fullBit(oldp+55,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_10_count));
    bufp->fullBit(oldp+56,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_11_count));
    bufp->fullBit(oldp+57,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_11_count));
    bufp->fullBit(oldp+58,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_12_count));
    bufp->fullBit(oldp+59,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_12_count));
    bufp->fullBit(oldp+60,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_13_count));
    bufp->fullBit(oldp+61,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_13_count));
    bufp->fullBit(oldp+62,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_14_count));
    bufp->fullBit(oldp+63,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_14_count));
    bufp->fullBit(oldp+64,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__arFIFOMap_15_count));
    bufp->fullBit(oldp+65,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awFIFOMap_15_count));
    bufp->fullBit(oldp+66,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__latched));
    bufp->fullBit(oldp+67,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__idle_3));
    bufp->fullCData(oldp+68,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_mask),3);
    bufp->fullBit(oldp+69,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_3_0));
    bufp->fullBit(oldp+70,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_3_1));
    bufp->fullBit(oldp+71,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_3_2));
    bufp->fullBit(oldp+72,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__idle_4));
    bufp->fullCData(oldp+73,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_mask_1),3);
    bufp->fullBit(oldp+74,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_4_0));
    bufp->fullBit(oldp+75,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_4_2));
    bufp->fullBit(oldp+76,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__in_pready));
    bufp->fullBit(oldp+77,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__in_pslverr));
    bufp->fullIData(oldp+78,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__in_prdata),32);
    bufp->fullBit(oldp+79,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__in_pready));
    bufp->fullBit(oldp+80,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__in_pslverr));
    bufp->fullIData(oldp+81,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__in_prdata),32);
    bufp->fullBit(oldp+82,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__in_pready));
    bufp->fullBit(oldp+83,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__in_pslverr));
    bufp->fullIData(oldp+84,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__in_prdata),32);
    bufp->fullIData(oldp+85,(((vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data
                               [3U] << 0x18U) | ((vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data
                                                  [2U] 
                                                  << 0x10U) 
                                                 | ((vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data
                                                     [1U] 
                                                     << 8U) 
                                                    | vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data
                                                    [0U])))),32);
    bufp->fullBit(oldp+86,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__r_sel1));
    bufp->fullBit(oldp+87,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__w_sel1));
    bufp->fullBit(oldp+88,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_REG));
    bufp->fullCData(oldp+89,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r0),8);
    bufp->fullCData(oldp+90,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r1),8);
    bufp->fullCData(oldp+91,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r2),8);
    bufp->fullCData(oldp+92,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r3),8);
    bufp->fullCData(oldp+93,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state),2);
    bufp->fullBit(oldp+94,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__is_write_r));
    bufp->fullIData(oldp+95,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__araddr_reg_r),32);
    bufp->fullIData(oldp+96,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__awaddr_reg_r),32);
    bufp->fullIData(oldp+97,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__wdata_reg_r),32);
    bufp->fullCData(oldp+98,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__wstrb_reg_r),4);
    bufp->fullCData(oldp+99,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__resp_hold_r),2);
    bufp->fullIData(oldp+100,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__nodeIn_rdata_r),32);
    bufp->fullBit(oldp+101,((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__w_counter))));
    bufp->fullBit(oldp+102,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__busy));
    bufp->fullIData(oldp+103,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__r_addr),32);
    bufp->fullCData(oldp+104,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__r_len),8);
    bufp->fullBit(oldp+105,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__busy_1));
    bufp->fullIData(oldp+106,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__r_addr_1),32);
    bufp->fullCData(oldp+107,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__r_len_1),8);
    bufp->fullBit(oldp+108,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__wbeats_latched));
    bufp->fullSData(oldp+109,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__w_counter),9);
    bufp->fullCData(oldp+110,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_0),2);
    bufp->fullCData(oldp+111,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_1),2);
    bufp->fullCData(oldp+112,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_2),2);
    bufp->fullCData(oldp+113,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_3),2);
    bufp->fullCData(oldp+114,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_4),2);
    bufp->fullCData(oldp+115,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_5),2);
    bufp->fullCData(oldp+116,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_6),2);
    bufp->fullCData(oldp+117,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_7),2);
    bufp->fullCData(oldp+118,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_8),2);
    bufp->fullCData(oldp+119,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_9),2);
    bufp->fullCData(oldp+120,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_10),2);
    bufp->fullCData(oldp+121,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_11),2);
    bufp->fullCData(oldp+122,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_12),2);
    bufp->fullCData(oldp+123,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_13),2);
    bufp->fullCData(oldp+124,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_14),2);
    bufp->fullCData(oldp+125,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_15),2);
    bufp->fullBit(oldp+126,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_0));
    bufp->fullIData(oldp+127,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc.__PVT__curr_pc),32);
    bufp->fullCData(oldp+128,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__rd_output_reg),5);
    bufp->fullIData(oldp+129,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__wb_data_reg),32);
    bufp->fullBit(oldp+130,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__pc_need_update));
    bufp->fullIData(oldp+131,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__update_pcdata),32);
    bufp->fullIData(oldp+132,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awaddr),32);
    bufp->fullCData(oldp+133,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awid),4);
    bufp->fullCData(oldp+134,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awlen),8);
    bufp->fullCData(oldp+135,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awsize),3);
    bufp->fullCData(oldp+136,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awburst),2);
    bufp->fullCData(oldp+137,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arid),4);
    bufp->fullCData(oldp+138,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arlen),8);
    bufp->fullCData(oldp+139,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arsize),3);
    bufp->fullCData(oldp+140,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arburst),2);
    bufp->fullIData(oldp+141,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awaddr),32);
    bufp->fullCData(oldp+142,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awid),4);
    bufp->fullCData(oldp+143,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awlen),8);
    bufp->fullCData(oldp+144,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awsize),3);
    bufp->fullCData(oldp+145,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awburst),2);
    bufp->fullBit(oldp+146,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_wvalid));
    bufp->fullIData(oldp+147,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_wdata),32);
    bufp->fullCData(oldp+148,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_wstrb),4);
    bufp->fullBit(oldp+149,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_wlast));
    bufp->fullBit(oldp+150,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_bready));
    bufp->fullIData(oldp+151,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_araddr),32);
    bufp->fullCData(oldp+152,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arid),4);
    bufp->fullCData(oldp+153,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arlen),8);
    bufp->fullCData(oldp+154,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arsize),3);
    bufp->fullCData(oldp+155,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arburst),2);
    bufp->fullBit(oldp+156,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_rready));
    bufp->fullBit(oldp+157,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__awready_reg));
    bufp->fullBit(oldp+158,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__wready_reg));
    bufp->fullBit(oldp+159,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__bvalid_reg));
    bufp->fullCData(oldp+160,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__bresp_reg),2);
    bufp->fullBit(oldp+161,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__arready_reg));
    bufp->fullBit(oldp+162,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__rvalid_reg));
    bufp->fullIData(oldp+163,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__rdata_reg),32);
    bufp->fullBit(oldp+164,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__awready));
    bufp->fullBit(oldp+165,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__wready));
    bufp->fullBit(oldp+166,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__arready));
    bufp->fullCData(oldp+167,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_dat8_w_reg),8);
    bufp->fullCData(oldp+168,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__state),2);
    bufp->fullBit(oldp+169,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__keyready));
    bufp->fullSData(oldp+170,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__buffer),10);
    bufp->fullCData(oldp+171,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__count),4);
    bufp->fullCData(oldp+172,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__ps2_clk_sync),3);
    bufp->fullBit(oldp+173,((IData)((4U == (6U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__ps2_clk_sync))))));
    bufp->fullCData(oldp+174,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__state),2);
    bufp->fullCData(oldp+175,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__state),2);
    bufp->fullSData(oldp+176,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__y_cnt),10);
    bufp->fullBit(oldp+177,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__v_valid));
    bufp->fullSData(oldp+178,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__v_valid)
                                ? (0x3ffU & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__y_cnt) 
                                             - (IData)(0x24U)))
                                : 0U)),10);
    bufp->fullIData(oldp+179,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_paddr),32);
    bufp->fullBit(oldp+180,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_psel));
    bufp->fullBit(oldp+181,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_penable));
    bufp->fullCData(oldp+182,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pprot),3);
    bufp->fullBit(oldp+183,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pwrite));
    bufp->fullIData(oldp+184,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pwdata),32);
    bufp->fullCData(oldp+185,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pstrb),4);
    bufp->fullBit(oldp+186,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pready));
    bufp->fullIData(oldp+187,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_prdata),32);
    bufp->fullBit(oldp+188,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pslverr));
    bufp->fullCData(oldp+189,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__current_state),3);
    bufp->fullCData(oldp+190,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__transfer_state),2);
    bufp->fullCData(oldp+191,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in),4);
    bufp->fullCData(oldp+192,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in),4);
    bufp->fullCData(oldp+193,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in),4);
    bufp->fullCData(oldp+194,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in),4);
    bufp->fullCData(oldp+195,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in),4);
    bufp->fullCData(oldp+196,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in),4);
    bufp->fullCData(oldp+197,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in),4);
    bufp->fullCData(oldp+198,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in),4);
    bufp->fullCData(oldp+199,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__state),2);
    bufp->fullBit(oldp+200,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__full)))));
    bufp->fullBit(oldp+201,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__wrap));
    bufp->fullBit(oldp+202,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__wrap_1));
    bufp->fullBit(oldp+203,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__maybe_full));
    bufp->fullBit(oldp+204,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__ptr_match));
    bufp->fullBit(oldp+205,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__empty));
    bufp->fullBit(oldp+206,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__full));
    bufp->fullIData(oldp+207,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data),32);
    bufp->fullBit(oldp+208,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap.__PVT__full)))));
    bufp->fullBit(oldp+209,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap.__PVT__full));
    bufp->fullBit(oldp+210,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap.__PVT__ram_real_last));
    bufp->fullBit(oldp+211,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+212,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1.__PVT__full)))));
    bufp->fullBit(oldp+213,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1.__PVT__full));
    bufp->fullBit(oldp+214,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1.__PVT__ram_real_last));
    bufp->fullBit(oldp+215,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+216,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2.__PVT__full)))));
    bufp->fullBit(oldp+217,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2.__PVT__full));
    bufp->fullBit(oldp+218,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2.__PVT__ram_real_last));
    bufp->fullBit(oldp+219,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+220,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3.__PVT__full)))));
    bufp->fullBit(oldp+221,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3.__PVT__full));
    bufp->fullBit(oldp+222,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3.__PVT__ram_real_last));
    bufp->fullBit(oldp+223,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+224,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4.__PVT__full)))));
    bufp->fullBit(oldp+225,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4.__PVT__full));
    bufp->fullBit(oldp+226,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4.__PVT__ram_real_last));
    bufp->fullBit(oldp+227,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+228,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5.__PVT__full)))));
    bufp->fullBit(oldp+229,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5.__PVT__full));
    bufp->fullBit(oldp+230,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5.__PVT__ram_real_last));
    bufp->fullBit(oldp+231,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+232,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6.__PVT__full)))));
    bufp->fullBit(oldp+233,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6.__PVT__full));
    bufp->fullBit(oldp+234,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6.__PVT__ram_real_last));
    bufp->fullBit(oldp+235,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+236,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7.__PVT__full)))));
    bufp->fullBit(oldp+237,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7.__PVT__full));
    bufp->fullBit(oldp+238,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7.__PVT__ram_real_last));
    bufp->fullBit(oldp+239,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+240,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8.__PVT__full)))));
    bufp->fullBit(oldp+241,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8.__PVT__full));
    bufp->fullBit(oldp+242,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8.__PVT__ram_real_last));
    bufp->fullBit(oldp+243,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+244,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9.__PVT__full)))));
    bufp->fullBit(oldp+245,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9.__PVT__full));
    bufp->fullBit(oldp+246,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9.__PVT__ram_real_last));
    bufp->fullBit(oldp+247,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+248,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10.__PVT__full)))));
    bufp->fullBit(oldp+249,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10.__PVT__full));
    bufp->fullBit(oldp+250,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10.__PVT__ram_real_last));
    bufp->fullBit(oldp+251,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+252,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11.__PVT__full)))));
    bufp->fullBit(oldp+253,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11.__PVT__full));
    bufp->fullBit(oldp+254,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11.__PVT__ram_real_last));
    bufp->fullBit(oldp+255,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+256,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12.__PVT__full)))));
    bufp->fullBit(oldp+257,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12.__PVT__full));
    bufp->fullBit(oldp+258,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12.__PVT__ram_real_last));
    bufp->fullBit(oldp+259,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+260,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13.__PVT__full)))));
    bufp->fullBit(oldp+261,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13.__PVT__full));
    bufp->fullBit(oldp+262,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13.__PVT__ram_real_last));
    bufp->fullBit(oldp+263,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+264,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14.__PVT__full)))));
    bufp->fullBit(oldp+265,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14.__PVT__full));
    bufp->fullBit(oldp+266,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14.__PVT__ram_real_last));
    bufp->fullBit(oldp+267,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+268,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15.__PVT__full)))));
    bufp->fullBit(oldp+269,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15.__PVT__full));
    bufp->fullBit(oldp+270,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last));
    bufp->fullBit(oldp+271,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+272,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16.__PVT__full)))));
    bufp->fullBit(oldp+273,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16.__PVT__full));
    bufp->fullBit(oldp+274,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16.__PVT__ram_real_last));
    bufp->fullBit(oldp+275,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+276,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17.__PVT__full)))));
    bufp->fullBit(oldp+277,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17.__PVT__full));
    bufp->fullBit(oldp+278,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17.__PVT__ram_real_last));
    bufp->fullBit(oldp+279,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+280,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18.__PVT__full)))));
    bufp->fullBit(oldp+281,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18.__PVT__full));
    bufp->fullBit(oldp+282,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18.__PVT__ram_real_last));
    bufp->fullBit(oldp+283,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+284,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19.__PVT__full)))));
    bufp->fullBit(oldp+285,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19.__PVT__full));
    bufp->fullBit(oldp+286,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19.__PVT__ram_real_last));
    bufp->fullBit(oldp+287,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+288,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20.__PVT__full)))));
    bufp->fullBit(oldp+289,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20.__PVT__full));
    bufp->fullBit(oldp+290,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20.__PVT__ram_real_last));
    bufp->fullBit(oldp+291,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+292,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21.__PVT__full)))));
    bufp->fullBit(oldp+293,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21.__PVT__full));
    bufp->fullBit(oldp+294,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21.__PVT__ram_real_last));
    bufp->fullBit(oldp+295,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+296,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22.__PVT__full)))));
    bufp->fullBit(oldp+297,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22.__PVT__full));
    bufp->fullBit(oldp+298,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22.__PVT__ram_real_last));
    bufp->fullBit(oldp+299,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+300,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23.__PVT__full)))));
    bufp->fullBit(oldp+301,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23.__PVT__full));
    bufp->fullBit(oldp+302,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23.__PVT__ram_real_last));
    bufp->fullBit(oldp+303,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+304,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24.__PVT__full)))));
    bufp->fullBit(oldp+305,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24.__PVT__full));
    bufp->fullBit(oldp+306,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24.__PVT__ram_real_last));
    bufp->fullBit(oldp+307,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+308,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25.__PVT__full)))));
    bufp->fullBit(oldp+309,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25.__PVT__full));
    bufp->fullBit(oldp+310,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25.__PVT__ram_real_last));
    bufp->fullBit(oldp+311,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+312,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26.__PVT__full)))));
    bufp->fullBit(oldp+313,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26.__PVT__full));
    bufp->fullBit(oldp+314,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26.__PVT__ram_real_last));
    bufp->fullBit(oldp+315,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+316,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27.__PVT__full)))));
    bufp->fullBit(oldp+317,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27.__PVT__full));
    bufp->fullBit(oldp+318,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27.__PVT__ram_real_last));
    bufp->fullBit(oldp+319,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+320,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28.__PVT__full)))));
    bufp->fullBit(oldp+321,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28.__PVT__full));
    bufp->fullBit(oldp+322,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28.__PVT__ram_real_last));
    bufp->fullBit(oldp+323,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+324,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29.__PVT__full)))));
    bufp->fullBit(oldp+325,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29.__PVT__full));
    bufp->fullBit(oldp+326,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29.__PVT__ram_real_last));
    bufp->fullBit(oldp+327,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+328,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30.__PVT__full)))));
    bufp->fullBit(oldp+329,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30.__PVT__full));
    bufp->fullBit(oldp+330,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30.__PVT__ram_real_last));
    bufp->fullBit(oldp+331,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+332,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31.__PVT__full)))));
    bufp->fullBit(oldp+333,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31.__PVT__full));
    bufp->fullBit(oldp+334,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31.__PVT__ram_real_last));
    bufp->fullBit(oldp+335,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullQData(oldp+336,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__ram),49);
    bufp->fullBit(oldp+338,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__full));
    bufp->fullQData(oldp+339,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__ram),49);
    bufp->fullBit(oldp+341,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__full));
    bufp->fullQData(oldp+342,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__ram),37);
    bufp->fullBit(oldp+344,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__full));
    bufp->fullBit(oldp+345,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_1));
    bufp->fullBit(oldp+346,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_2));
    bufp->fullBit(oldp+347,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_3));
    bufp->fullBit(oldp+348,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_4));
    bufp->fullBit(oldp+349,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_5));
    bufp->fullBit(oldp+350,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_6));
    bufp->fullBit(oldp+351,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_7));
    bufp->fullBit(oldp+352,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_8));
    bufp->fullBit(oldp+353,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_9));
    bufp->fullBit(oldp+354,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__select_slave1));
    bufp->fullCData(oldp+355,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__aw_state),2);
    bufp->fullCData(oldp+356,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__w_state),2);
    bufp->fullCData(oldp+357,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__b_state),2);
    bufp->fullCData(oldp+358,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__ar_state),2);
    bufp->fullCData(oldp+359,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__r_state),2);
    bufp->fullCData(oldp+360,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__burst_counter),8);
    bufp->fullIData(oldp+361,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__addr_reg),32);
    bufp->fullCData(oldp+362,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__awid),4);
    bufp->fullCData(oldp+363,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__b_state),3);
    bufp->fullCData(oldp+364,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__skip_state),3);
    bufp->fullIData(oldp+365,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mstatus),32);
    bufp->fullIData(oldp+366,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mcause),32);
    bufp->fullIData(oldp+367,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mepc),32);
    bufp->fullIData(oldp+368,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mtvec),32);
    bufp->fullBit(oldp+369,((IData)((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc.__PVT__update_reg)))));
    bufp->fullCData(oldp+370,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc.__PVT__update_reg),2);
    bufp->fullIData(oldp+371,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__awaddr_reg),32);
    bufp->fullBit(oldp+372,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__write_active));
    bufp->fullQData(oldp+373,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__mtime),64);
    bufp->fullBit(oldp+375,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__is_read));
    bufp->fullBit(oldp+376,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__test));
    bufp->fullIData(oldp+377,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[0]),32);
    bufp->fullIData(oldp+378,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[1]),32);
    bufp->fullIData(oldp+379,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[2]),32);
    bufp->fullIData(oldp+380,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[3]),32);
    bufp->fullIData(oldp+381,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[4]),32);
    bufp->fullIData(oldp+382,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[5]),32);
    bufp->fullIData(oldp+383,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[6]),32);
    bufp->fullIData(oldp+384,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[7]),32);
    bufp->fullIData(oldp+385,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[8]),32);
    bufp->fullIData(oldp+386,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[9]),32);
    bufp->fullIData(oldp+387,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[10]),32);
    bufp->fullIData(oldp+388,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[11]),32);
    bufp->fullIData(oldp+389,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[12]),32);
    bufp->fullIData(oldp+390,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[13]),32);
    bufp->fullIData(oldp+391,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[14]),32);
    bufp->fullIData(oldp+392,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[15]),32);
    bufp->fullIData(oldp+393,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[16]),32);
    bufp->fullIData(oldp+394,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[17]),32);
    bufp->fullIData(oldp+395,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[18]),32);
    bufp->fullIData(oldp+396,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[19]),32);
    bufp->fullIData(oldp+397,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[20]),32);
    bufp->fullIData(oldp+398,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[21]),32);
    bufp->fullIData(oldp+399,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[22]),32);
    bufp->fullIData(oldp+400,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[23]),32);
    bufp->fullIData(oldp+401,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[24]),32);
    bufp->fullIData(oldp+402,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[25]),32);
    bufp->fullIData(oldp+403,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[26]),32);
    bufp->fullIData(oldp+404,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[27]),32);
    bufp->fullIData(oldp+405,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[28]),32);
    bufp->fullIData(oldp+406,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[29]),32);
    bufp->fullIData(oldp+407,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[30]),32);
    bufp->fullIData(oldp+408,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[31]),32);
    bufp->fullIData(oldp+409,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__unnamedblk1__DOT__i),32);
    bufp->fullBit(oldp+410,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__is_send));
    bufp->fullCData(oldp+411,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory
                              [vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__wrap_1]),3);
    bufp->fullCData(oldp+412,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[0]),3);
    bufp->fullCData(oldp+413,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[1]),3);
    bufp->fullCData(oldp+414,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data[0]),8);
    bufp->fullCData(oldp+415,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data[1]),8);
    bufp->fullCData(oldp+416,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data[2]),8);
    bufp->fullCData(oldp+417,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data[3]),8);
    bufp->fullCData(oldp+418,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[0]),8);
    bufp->fullCData(oldp+419,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[1]),8);
    bufp->fullCData(oldp+420,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[2]),8);
    bufp->fullCData(oldp+421,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[3]),8);
    bufp->fullCData(oldp+422,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[4]),8);
    bufp->fullCData(oldp+423,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[5]),8);
    bufp->fullCData(oldp+424,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[6]),8);
    bufp->fullCData(oldp+425,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[7]),8);
    bufp->fullCData(oldp+426,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[8]),8);
    bufp->fullCData(oldp+427,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[9]),8);
    bufp->fullCData(oldp+428,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[10]),8);
    bufp->fullCData(oldp+429,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[11]),8);
    bufp->fullCData(oldp+430,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[12]),8);
    bufp->fullCData(oldp+431,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[13]),8);
    bufp->fullCData(oldp+432,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[14]),8);
    bufp->fullCData(oldp+433,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[15]),8);
    bufp->fullIData(oldp+434,(((0x300U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                           >> 0x14U))
                                ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mstatus
                                : ((0x342U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                               >> 0x14U))
                                    ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mcause
                                    : ((0x341U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                   >> 0x14U))
                                        ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mepc
                                        : ((0x305U 
                                            == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                >> 0x14U))
                                            ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mtvec
                                            : 0U))))),32);
    bufp->fullBit(oldp+435,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_valid));
    bufp->fullBit(oldp+436,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_exu_ready));
    bufp->fullBit(oldp+437,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_bready));
    bufp->fullIData(oldp+438,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_araddr),32);
    bufp->fullBit(oldp+439,(((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__current_state)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_valid))));
    bufp->fullBit(oldp+440,(((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__select_slave1)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_bready))));
    bufp->fullBit(oldp+441,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_6) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+442,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_5) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+443,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_4) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+444,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_3) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+445,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_2) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+446,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__VdfgTmp_hfe7a4dcd__0) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pslverr))));
    bufp->fullBit(oldp+447,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__select_slave1) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wvalid))));
    bufp->fullBit(oldp+448,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_bready) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__select_slave1))));
    bufp->fullBit(oldp+449,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_rready) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__select_slave1))));
    bufp->fullCData(oldp+450,((3U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__full)
                                      ? (IData)((vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__ram 
                                                 >> 0x2fU))
                                      : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arburst)))),2);
    bufp->fullCData(oldp+451,((3U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__full)
                                      ? (IData)((vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__ram 
                                                 >> 0x2fU))
                                      : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awburst)))),2);
    bufp->fullBit(oldp+452,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__full)
                                    ? (IData)((vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__ram 
                                               >> 0x24U))
                                    : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wlast)))));
    bufp->fullCData(oldp+453,((3U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bresp) 
                                     | ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_15) 
                                          << 0x1eU) 
                                         | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_14) 
                                             << 0x1cU) 
                                            | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_13) 
                                                << 0x1aU) 
                                               | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_12) 
                                                   << 0x18U) 
                                                  | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_11) 
                                                      << 0x16U) 
                                                     | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_10) 
                                                         << 0x14U) 
                                                        | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_9) 
                                                            << 0x12U) 
                                                           | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_8) 
                                                               << 0x10U) 
                                                              | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_7) 
                                                                  << 0xeU) 
                                                                 | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_6) 
                                                                     << 0xcU) 
                                                                    | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_5) 
                                                                        << 0xaU) 
                                                                       | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_4) 
                                                                           << 8U) 
                                                                          | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_3) 
                                                                              << 6U) 
                                                                             | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_2) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_1) 
                                                                                << 2U) 
                                                                                | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__error_0)))))))))))))))) 
                                        >> (0x1fU & 
                                            ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid) 
                                             << 1U)))))),2);
    bufp->fullIData(oldp+454,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_0)
                                 ? ((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state))
                                     ? vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_prdata
                                     : vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__nodeIn_rdata_r)
                                 : 0U) | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_1)
                                            ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom.__PVT__nodeIn_rdata_r
                                            : 0U) | 
                                          ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_2)
                                            ? ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_REG)
                                                  ? 
                                                 (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                  >> 0x18U)
                                                  : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r3)) 
                                                << 0x18U) 
                                               | ((0xff0000U 
                                                   & (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_REG)
                                                        ? 
                                                       (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                        >> 0x10U)
                                                        : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r2)) 
                                                      << 0x10U)) 
                                                  | ((0xff00U 
                                                      & (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_REG)
                                                           ? 
                                                          (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                           >> 8U)
                                                           : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r1)) 
                                                         << 8U)) 
                                                     | (0xffU 
                                                        & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_REG)
                                                            ? vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data
                                                            : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__rdata_r0))))))
                                            : 0U)))),32);
    bufp->fullBit(oldp+455,((((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last) 
                                << 0xfU) | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14.__PVT__ram_real_last) 
                                             << 0xeU) 
                                            | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13.__PVT__ram_real_last) 
                                                << 0xdU) 
                                               | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12.__PVT__ram_real_last) 
                                                   << 0xcU) 
                                                  | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11.__PVT__ram_real_last) 
                                                      << 0xbU) 
                                                     | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10.__PVT__ram_real_last) 
                                                         << 0xaU) 
                                                        | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9.__PVT__ram_real_last) 
                                                            << 9U) 
                                                           | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8.__PVT__ram_real_last) 
                                                               << 8U) 
                                                              | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7.__PVT__ram_real_last) 
                                                                  << 7U) 
                                                                 | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6.__PVT__ram_real_last) 
                                                                     << 6U) 
                                                                    | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5.__PVT__ram_real_last) 
                                                                        << 5U) 
                                                                       | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4.__PVT__ram_real_last) 
                                                                           << 4U) 
                                                                          | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3.__PVT__ram_real_last) 
                                                                              << 3U) 
                                                                             | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2.__PVT__ram_real_last) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1.__PVT__ram_real_last) 
                                                                                << 1U) 
                                                                                | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap.__PVT__ram_real_last)))))))))))))))) 
                              >> (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))));
    bufp->fullBit(oldp+456,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_bready) 
                             & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__idle_4)
                                 ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_readys_1)
                                 : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_4_0)))));
    bufp->fullIData(oldp+457,(((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state))
                                ? vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_prdata
                                : vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__nodeIn_rdata_r)),32);
    bufp->fullBit(oldp+458,((1U & ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last) 
                                     << 0xfU) | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14.__PVT__ram_real_last) 
                                                  << 0xeU) 
                                                 | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13.__PVT__ram_real_last) 
                                                     << 0xdU) 
                                                    | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12.__PVT__ram_real_last) 
                                                        << 0xcU) 
                                                       | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11.__PVT__ram_real_last) 
                                                           << 0xbU) 
                                                          | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10.__PVT__ram_real_last) 
                                                              << 0xaU) 
                                                             | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9.__PVT__ram_real_last) 
                                                                 << 9U) 
                                                                | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8.__PVT__ram_real_last) 
                                                                    << 8U) 
                                                                   | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7.__PVT__ram_real_last) 
                                                                       << 7U) 
                                                                      | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6.__PVT__ram_real_last) 
                                                                          << 6U) 
                                                                         | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5.__PVT__ram_real_last) 
                                                                             << 5U) 
                                                                            | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4.__PVT__ram_real_last) 
                                                                                << 4U) 
                                                                               | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3.__PVT__ram_real_last) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2.__PVT__ram_real_last) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1.__PVT__ram_real_last) 
                                                                                << 1U) 
                                                                                | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap.__PVT__ram_real_last)))))))))))))))) 
                                   >> (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)))));
    bufp->fullIData(oldp+459,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__wdata),32);
    bufp->fullIData(oldp+460,(vlSymsp->TOP__ysyxSoCTop__dut__psram__psram_cmd_i.__PVT__data),32);
    bufp->fullIData(oldp+461,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__raddr),32);
    bufp->fullBit(oldp+462,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__is_write));
    bufp->fullIData(oldp+463,(((vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__wdata 
                                << 0x18U) | ((0xff0000U 
                                              & (vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__wdata 
                                                 << 8U)) 
                                             | ((0xff00U 
                                                 & (vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__wdata 
                                                    >> 8U)) 
                                                | (vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__wdata 
                                                   >> 0x18U))))),32);
    bufp->fullBit(oldp+464,((IData)((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__mcr) 
                                      >> 4U) | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o)))));
    bufp->fullBit(oldp+465,((0x60U < (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__x_cnt))));
    bufp->fullBit(oldp+466,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__cke_q));
    bufp->fullBit(oldp+467,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out));
    bufp->fullBit(oldp+468,(vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__flash__ss));
    bufp->fullCData(oldp+469,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ss_pad_o),8);
    bufp->fullBit(oldp+470,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ack_q));
    bufp->fullIData(oldp+471,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data_q) 
                                << 0x10U) | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_buffer_q))),32);
    bufp->fullBit(oldp+472,((1U & (~ ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__mcr) 
                                      >> 1U)))));
    bufp->fullBit(oldp+473,((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__mcr))));
    bufp->fullBit(oldp+474,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__int_o));
    bufp->fullBit(oldp+475,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__mcr) 
                                   >> 1U))));
    bufp->fullBit(oldp+476,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)))));
    bufp->fullSData(oldp+477,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_q),16);
    bufp->fullSData(oldp+478,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__x_cnt),10);
    bufp->fullBit(oldp+479,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__h_valid));
    bufp->fullSData(oldp+480,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__h_valid)
                                ? (0x3ffU & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__x_cnt) 
                                             - (IData)(0x91U)))
                                : 0U)),10);
    bufp->fullBit(oldp+481,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o));
    bufp->fullIData(oldp+482,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o),32);
    bufp->fullBit(oldp+483,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_int_o));
    bufp->fullBit(oldp+484,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__enable));
    bufp->fullBit(oldp+485,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__sync_dat_o));
    bufp->fullCData(oldp+486,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ier),4);
    bufp->fullCData(oldp+487,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__iir),4);
    bufp->fullCData(oldp+488,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__fcr),2);
    bufp->fullCData(oldp+489,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__mcr),5);
    bufp->fullCData(oldp+490,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr),8);
    bufp->fullCData(oldp+491,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__msr),8);
    bufp->fullSData(oldp+492,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__dl),16);
    bufp->fullCData(oldp+493,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__scratch),8);
    bufp->fullBit(oldp+494,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__start_dlc));
    bufp->fullBit(oldp+495,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr_mask_d));
    bufp->fullBit(oldp+496,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__msi_reset));
    bufp->fullSData(oldp+497,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__dlc),16);
    bufp->fullCData(oldp+498,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__trigger_level),4);
    bufp->fullBit(oldp+499,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rx_reset));
    bufp->fullBit(oldp+500,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__tx_reset));
    bufp->fullBit(oldp+501,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr) 
                                   >> 7U))));
    bufp->fullBit(oldp+502,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__mcr) 
                                   >> 4U))));
    bufp->fullBit(oldp+503,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                   >> 3U))));
    bufp->fullBit(oldp+504,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                   >> 2U))));
    bufp->fullBit(oldp+505,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                   >> 1U))));
    bufp->fullBit(oldp+506,((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0))));
    bufp->fullCData(oldp+507,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr7r) 
                                << 7U) | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr6r) 
                                           << 6U) | 
                                          (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr5r) 
                                            << 5U) 
                                           | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr4r) 
                                               << 4U) 
                                              | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr3r) 
                                                  << 3U) 
                                                 | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr2r) 
                                                     << 2U) 
                                                    | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr1r) 
                                                        << 1U) 
                                                       | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr0r))))))))),8);
    bufp->fullBit(oldp+508,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr0));
    bufp->fullBit(oldp+509,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__overrun));
    bufp->fullBit(oldp+510,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr5));
    bufp->fullBit(oldp+511,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr6));
    bufp->fullBit(oldp+512,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr7));
    bufp->fullBit(oldp+513,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr0r));
    bufp->fullBit(oldp+514,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr1r));
    bufp->fullBit(oldp+515,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr2r));
    bufp->fullBit(oldp+516,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr3r));
    bufp->fullBit(oldp+517,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr4r));
    bufp->fullBit(oldp+518,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr5r));
    bufp->fullBit(oldp+519,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr6r));
    bufp->fullBit(oldp+520,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr7r));
    bufp->fullBit(oldp+521,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rls_int));
    bufp->fullBit(oldp+522,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rda_int));
    bufp->fullBit(oldp+523,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ti_int));
    bufp->fullBit(oldp+524,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__thre_int));
    bufp->fullBit(oldp+525,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ms_int));
    bufp->fullBit(oldp+526,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__tf_push));
    bufp->fullBit(oldp+527,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rf_pop));
    bufp->fullBit(oldp+528,((0U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                    [0U] | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                            [1U] | 
                                            (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                             [2U] | 
                                             (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                              [3U] 
                                              | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                 [4U] 
                                                 | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                    [5U] 
                                                    | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                       [6U] 
                                                       | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                          [7U] 
                                                          | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                             [8U] 
                                                             | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                [9U] 
                                                                | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                   [0xaU] 
                                                                   | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                      [0xbU] 
                                                                      | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                         [0xcU] 
                                                                         | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                            [0xdU] 
                                                                            | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                               [0xeU] 
                                                                               | vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                               [0xfU]))))))))))))))))));
    bufp->fullBit(oldp+529,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse));
    bufp->fullCData(oldp+530,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count),5);
    bufp->fullCData(oldp+531,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__count),5);
    bufp->fullCData(oldp+532,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__tstate),3);
    bufp->fullCData(oldp+533,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rstate),4);
    bufp->fullSData(oldp+534,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__counter_t),10);
    bufp->fullBit(oldp+535,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__block_cnt)))))));
    bufp->fullCData(oldp+536,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__block_cnt),8);
    bufp->fullCData(oldp+537,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__block_value),8);
    bufp->fullBit(oldp+538,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o));
    bufp->fullBit(oldp+539,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__serial_in));
    bufp->fullCData(oldp+540,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__delayed_modem_signals),4);
    bufp->fullBit(oldp+541,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr0_d));
    bufp->fullBit(oldp+542,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr1_d));
    bufp->fullBit(oldp+543,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr2_d));
    bufp->fullBit(oldp+544,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr3_d));
    bufp->fullBit(oldp+545,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr4_d));
    bufp->fullBit(oldp+546,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr5_d));
    bufp->fullBit(oldp+547,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr6_d));
    bufp->fullBit(oldp+548,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr7_d));
    bufp->fullBit(oldp+549,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rls_int_d));
    bufp->fullBit(oldp+550,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__thre_int_d));
    bufp->fullBit(oldp+551,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ms_int_d));
    bufp->fullBit(oldp+552,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ti_int_d));
    bufp->fullBit(oldp+553,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rda_int_d));
    bufp->fullBit(oldp+554,(((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rls_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rls_int))));
    bufp->fullBit(oldp+555,(((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__thre_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__thre_int))));
    bufp->fullBit(oldp+556,(((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ms_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ms_int))));
    bufp->fullBit(oldp+557,(((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ti_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ti_int))));
    bufp->fullBit(oldp+558,(((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rda_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rda_int))));
    bufp->fullBit(oldp+559,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rls_int_pnd));
    bufp->fullBit(oldp+560,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rda_int_pnd));
    bufp->fullBit(oldp+561,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__thre_int_pnd));
    bufp->fullBit(oldp+562,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ms_int_pnd));
    bufp->fullBit(oldp+563,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ti_int_pnd));
    bufp->fullBit(oldp+564,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__sck));
    bufp->fullBit(oldp+565,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__ce_n));
    bufp->fullCData(oldp+566,((0xfU & ((2U > (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                        ? ((8U & ((0xebU 
                                                   >> 
                                                   (7U 
                                                    & ((IData)(7U) 
                                                       - 
                                                       ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter) 
                                                        << 2U)))) 
                                                  << 3U)) 
                                           | ((4U & 
                                               ((0xebU 
                                                 >> 
                                                 (7U 
                                                  & ((IData)(6U) 
                                                     - 
                                                     ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter) 
                                                      << 2U)))) 
                                                << 2U)) 
                                              | ((2U 
                                                  & ((0xebU 
                                                      >> 
                                                      (7U 
                                                       & ((IData)(5U) 
                                                          - 
                                                          ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter) 
                                                           << 2U)))) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (0xebU 
                                                       >> 
                                                       (7U 
                                                        & ((IData)(4U) 
                                                           - 
                                                           ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter) 
                                                            << 2U))))))))
                                        : ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                            ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                               >> 0x14U)
                                            : ((3U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                   >> 0x10U)
                                                : (
                                                   (4U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                    >> 0xcU)
                                                    : 
                                                   ((5U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                     >> 8U)
                                                     : 
                                                    ((6U 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                      ? 
                                                     (vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                      >> 4U)
                                                      : 
                                                     ((7U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                       ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__saddr
                                                       : 0U))))))))),4);
    bufp->fullBit(oldp+567,((0xeU > (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))));
    bufp->fullBit(oldp+568,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__sck));
    bufp->fullBit(oldp+569,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__ce_n));
    bufp->fullBit(oldp+570,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__ce_n)))));
    bufp->fullBit(oldp+571,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__sck));
    bufp->fullBit(oldp+572,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__ce_n));
    bufp->fullCData(oldp+573,((1U & (0x35U >> (7U & 
                                               ((IData)(7U) 
                                                - (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__counter)))))),4);
    bufp->fullBit(oldp+574,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__ce_n)))));
    bufp->fullBit(oldp+575,((0x16U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))));
    bufp->fullBit(oldp+576,((8U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__counter))));
    bufp->fullBit(oldp+577,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__state));
    bufp->fullSData(oldp+578,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__divider),16);
    bufp->fullSData(oldp+579,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl),14);
    bufp->fullCData(oldp+580,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ss),8);
    bufp->fullWData(oldp+581,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__data),128);
    bufp->fullBit(oldp+585,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 9U))));
    bufp->fullBit(oldp+586,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xaU))));
    bufp->fullCData(oldp+587,((0x7fU & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))),7);
    bufp->fullBit(oldp+588,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 8U))));
    bufp->fullBit(oldp+589,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xbU))));
    bufp->fullBit(oldp+590,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xcU))));
    bufp->fullBit(oldp+591,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xdU))));
    bufp->fullBit(oldp+592,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip));
    bufp->fullBit(oldp+593,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge));
    bufp->fullBit(oldp+594,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__neg_edge));
    bufp->fullBit(oldp+595,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt)))))));
    bufp->fullBit(oldp+596,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q));
    bufp->fullSData(oldp+597,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_buffer_q),16);
    bufp->fullBit(oldp+598,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_q));
    bufp->fullCData(oldp+599,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__row_open_q),4);
    bufp->fullSData(oldp+600,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[0]),13);
    bufp->fullSData(oldp+601,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[1]),13);
    bufp->fullSData(oldp+602,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[2]),13);
    bufp->fullSData(oldp+603,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[3]),13);
    bufp->fullCData(oldp+604,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_q),4);
    bufp->fullCData(oldp+605,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_state_q),4);
    bufp->fullCData(oldp+606,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_q),4);
    bufp->fullSData(oldp+607,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data0_q),16);
    bufp->fullSData(oldp+608,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data_q),16);
    bufp->fullIData(oldp+609,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__idx),32);
    bufp->fullCData(oldp+610,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__rd_q),4);
    bufp->fullCData(oldp+611,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rcounter16),4);
    bufp->fullCData(oldp+612,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rbit_counter),3);
    bufp->fullCData(oldp+613,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rshift),8);
    bufp->fullBit(oldp+614,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rparity));
    bufp->fullBit(oldp+615,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rparity_error));
    bufp->fullBit(oldp+616,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rframing_error));
    bufp->fullBit(oldp+617,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rbit_in));
    bufp->fullBit(oldp+618,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rparity_xor));
    bufp->fullCData(oldp+619,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__counter_b),8);
    bufp->fullBit(oldp+620,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_push_q));
    bufp->fullSData(oldp+621,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in),11);
    bufp->fullBit(oldp+622,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_push));
    bufp->fullBit(oldp+623,((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__counter_b))));
    bufp->fullBit(oldp+624,((7U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
    bufp->fullBit(oldp+625,((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
    bufp->fullBit(oldp+626,((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
    bufp->fullCData(oldp+627,((0xfU & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rcounter16) 
                                       - (IData)(1U)))),4);
    bufp->fullSData(oldp+628,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__toc_value),10);
    bufp->fullCData(oldp+629,((0xffU & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__toc_value) 
                                        >> 2U))),8);
    bufp->fullCData(oldp+630,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__counter),5);
    bufp->fullCData(oldp+631,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__bit_counter),3);
    bufp->fullCData(oldp+632,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__shift_out),7);
    bufp->fullBit(oldp+633,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__stx_o_tmp));
    bufp->fullBit(oldp+634,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__parity_xor));
    bufp->fullBit(oldp+635,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__tf_pop));
    bufp->fullBit(oldp+636,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__bit_out));
    bufp->fullBit(oldp+637,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__overrun));
    bufp->fullBit(oldp+638,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__state));
    bufp->fullCData(oldp+639,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter),8);
    bufp->fullIData(oldp+640,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__saddr),24);
    bufp->fullCData(oldp+641,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__byte_index),2);
    bufp->fullBit(oldp+642,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__state));
    bufp->fullCData(oldp+643,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__counter),8);
    bufp->fullIData(oldp+644,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__saddr),24);
    bufp->fullBit(oldp+645,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__state));
    bufp->fullCData(oldp+646,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__counter),8);
    bufp->fullSData(oldp+647,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt),16);
    bufp->fullBit(oldp+648,((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt))));
    bufp->fullBit(oldp+649,((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt))));
    bufp->fullCData(oldp+650,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt),8);
    bufp->fullCData(oldp+651,((0xffU & ((0x800U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__VdfgTmp_h72d11e0c__0) 
                                            - (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt))
                                         : ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt) 
                                            - (IData)(1U))))),8);
    bufp->fullCData(oldp+652,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_bit_pos),8);
    bufp->fullBit(oldp+653,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_clk));
    bufp->fullBit(oldp+654,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tx_clk));
    bufp->fullBit(oldp+655,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__flop_0));
    bufp->fullCData(oldp+656,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top),4);
    bufp->fullCData(oldp+657,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom),4);
    bufp->fullCData(oldp+658,((0xfU & ((IData)(1U) 
                                       + (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top)))),4);
    bufp->fullCData(oldp+659,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[0]),3);
    bufp->fullCData(oldp+660,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[1]),3);
    bufp->fullCData(oldp+661,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[2]),3);
    bufp->fullCData(oldp+662,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[3]),3);
    bufp->fullCData(oldp+663,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[4]),3);
    bufp->fullCData(oldp+664,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[5]),3);
    bufp->fullCData(oldp+665,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[6]),3);
    bufp->fullCData(oldp+666,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[7]),3);
    bufp->fullCData(oldp+667,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[8]),3);
    bufp->fullCData(oldp+668,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[9]),3);
    bufp->fullCData(oldp+669,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[10]),3);
    bufp->fullCData(oldp+670,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[11]),3);
    bufp->fullCData(oldp+671,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[12]),3);
    bufp->fullCData(oldp+672,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[13]),3);
    bufp->fullCData(oldp+673,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[14]),3);
    bufp->fullCData(oldp+674,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[15]),3);
    bufp->fullCData(oldp+675,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top),4);
    bufp->fullCData(oldp+676,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__bottom),4);
    bufp->fullCData(oldp+677,((0xfU & ((IData)(1U) 
                                       + (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top)))),4);
    bufp->fullCData(oldp+678,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0U]),3);
    bufp->fullCData(oldp+679,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [1U]),3);
    bufp->fullCData(oldp+680,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [2U]),3);
    bufp->fullCData(oldp+681,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [3U]),3);
    bufp->fullCData(oldp+682,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [4U]),3);
    bufp->fullCData(oldp+683,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [5U]),3);
    bufp->fullCData(oldp+684,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [6U]),3);
    bufp->fullCData(oldp+685,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [7U]),3);
    bufp->fullCData(oldp+686,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [8U]),3);
    bufp->fullCData(oldp+687,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [9U]),3);
    bufp->fullCData(oldp+688,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xaU]),3);
    bufp->fullCData(oldp+689,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xbU]),3);
    bufp->fullCData(oldp+690,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xcU]),3);
    bufp->fullCData(oldp+691,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xdU]),3);
    bufp->fullCData(oldp+692,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xeU]),3);
    bufp->fullCData(oldp+693,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xfU]),3);
    bufp->fullCData(oldp+694,((0xffU & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in) 
                                        >> 3U))),8);
    bufp->fullCData(oldp+695,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__burst),3);
    bufp->fullCData(oldp+696,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__modecas),3);
    bufp->fullCData(oldp+697,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__block),2);
    bufp->fullSData(oldp+698,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__row_addr),13);
    bufp->fullSData(oldp+699,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__line),13);
    bufp->fullIData(oldp+700,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__rdata),32);
    bufp->fullSData(oldp+701,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__wdata),16);
    bufp->fullCData(oldp+702,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__wstrb),2);
    bufp->fullCData(oldp+703,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__state),3);
    bufp->fullIData(oldp+704,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__line0_addr),32);
    bufp->fullIData(oldp+705,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__line1_addr),32);
    bufp->fullCData(oldp+706,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__counter),3);
    bufp->fullCData(oldp+707,((0xffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__vga_data 
                                        >> 0x10U))),8);
    bufp->fullCData(oldp+708,((0xffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__vga_data 
                                        >> 8U))),8);
    bufp->fullCData(oldp+709,((0xffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__vga_data)),8);
    bufp->fullIData(oldp+710,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__vga_data),32);
    bufp->fullBit(oldp+711,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                   >> 1U))));
    bufp->fullBit(oldp+712,((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out))));
    bufp->fullBit(oldp+713,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                   >> 2U))));
    bufp->fullSData(oldp+714,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out),11);
    bufp->fullBit(oldp+715,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__nstate));
    bufp->fullCData(oldp+716,((((0x63U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
                                | (0x23U == (0x7fU 
                                             & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))
                                ? 0U : (0x1fU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                 >> 7U)))),5);
    bufp->fullCData(oldp+717,((0x1fU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                        >> 0xfU))),5);
    bufp->fullCData(oldp+718,((0x1fU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                        >> 0x14U))),5);
    bufp->fullIData(oldp+719,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1),32);
    bufp->fullIData(oldp+720,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2),32);
    bufp->fullBit(oldp+721,(((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
                             | (((~ ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_wen)) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__system))) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_i)) 
                                | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                   | (0x6fU == (0x7fU 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))))));
    bufp->fullQData(oldp+722,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl),48);
    bufp->fullCData(oldp+724,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__MemRW),2);
    bufp->fullCData(oldp+725,((((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
                                | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                   | (0x63U == (0x7fU 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))
                                ? 0U : (((0x6fU == 
                                          (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
                                         | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__jalr))
                                         ? 1U : (((0x23U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
                                                  | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__load))
                                                  ? 2U
                                                  : 0U)))),2);
    bufp->fullIData(oldp+726,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__MemMask),32);
    bufp->fullCData(oldp+727,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__Memload_Extend),2);
    bufp->fullCData(oldp+728,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__load) 
                                & (0U == (0x7000U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))
                                ? 0U : (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__load) 
                                         & (0x1000U 
                                            == (0x7000U 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))
                                         ? 1U : 2U))),2);
    bufp->fullCData(oldp+729,(((0U == (3U & (IData)(
                                                    (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                     >> 0xaU))))
                                ? (1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl) 
                                         & ((0U == 
                                             (7U & (IData)(
                                                           (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                            >> 2U))))
                                             ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                == vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                             : ((1U 
                                                 == 
                                                 (7U 
                                                  & (IData)(
                                                            (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                             >> 2U))))
                                                 ? 
                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                 != vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                 : 
                                                ((2U 
                                                  == 
                                                  (7U 
                                                   & (IData)(
                                                             (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                              >> 2U))))
                                                  ? 
                                                 VL_LTS_III(32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                  : 
                                                 ((3U 
                                                   == 
                                                   (7U 
                                                    & (IData)(
                                                              (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                               >> 2U))))
                                                   ? 
                                                  VL_GTES_III(32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                   : 
                                                  ((4U 
                                                    == 
                                                    (7U 
                                                     & (IData)(
                                                               (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                                >> 2U))))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                    < vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                    : 
                                                   ((5U 
                                                     == 
                                                     (7U 
                                                      & (IData)(
                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                                 >> 2U))))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                     >= vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                     : 0U))))))))
                                : ((1U == (3U & (IData)(
                                                        (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                         >> 0xaU))))
                                    ? 1U : ((2U == 
                                             (3U & (IData)(
                                                           (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                            >> 0xaU))))
                                             ? 2U : 3U)))),2);
    bufp->fullIData(oldp+730,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu.__PVT__result),32);
    bufp->fullBit(oldp+731,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_wen));
    bufp->fullSData(oldp+732,((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                               >> 0x14U)),12);
    bufp->fullBit(oldp+733,((1U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullIData(oldp+734,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata),32);
    bufp->fullBit(oldp+735,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready));
    bufp->fullBit(oldp+736,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__ifu_to_idu_valid));
    bufp->fullBit(oldp+737,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_idu_ready));
    bufp->fullBit(oldp+738,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_to_exu_vaild));
    bufp->fullBit(oldp+739,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready));
    bufp->fullBit(oldp+740,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid));
    bufp->fullBit(oldp+741,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awvalid));
    bufp->fullBit(oldp+742,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_wvalid));
    bufp->fullIData(oldp+743,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_wdata),32);
    bufp->fullCData(oldp+744,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_wstrb),4);
    bufp->fullBit(oldp+745,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_wlast));
    bufp->fullBit(oldp+746,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arvalid));
    bufp->fullBit(oldp+747,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_rready));
    bufp->fullBit(oldp+748,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_awvalid));
    bufp->fullBit(oldp+749,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arvalid));
    bufp->fullIData(oldp+750,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__out_rdata),32);
    bufp->fullCData(oldp+751,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__current_state),3);
    bufp->fullCData(oldp+752,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__arid),4);
    bufp->fullCData(oldp+753,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ar_state),2);
    bufp->fullCData(oldp+754,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__r_state),3);
    bufp->fullCData(oldp+755,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__aw_state),3);
    bufp->fullBit(oldp+756,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__need_write_data));
    bufp->fullCData(oldp+757,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__w_state),3);
    bufp->fullIData(oldp+758,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__load_mask),32);
    bufp->fullBit(oldp+759,((0U == (3U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu.__PVT__result))));
    bufp->fullBit(oldp+760,((1U == (3U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu.__PVT__result))));
    bufp->fullBit(oldp+761,((2U == (3U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu.__PVT__result))));
    bufp->fullIData(oldp+762,(((0U == (3U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu.__PVT__result))
                                ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__load_mask
                                : ((1U == (3U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu.__PVT__result))
                                    ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__load_mask 
                                       << 8U) : ((2U 
                                                  == 
                                                  (3U 
                                                   & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu.__PVT__result))
                                                  ? 
                                                 (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__load_mask 
                                                  << 0x10U)
                                                  : 
                                                 (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__load_mask 
                                                  << 0x18U))))),32);
    bufp->fullCData(oldp+763,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__data_shift),5);
    bufp->fullIData(oldp+764,((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2 
                               << (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__data_shift))),32);
    bufp->fullIData(oldp+765,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__mask_true),32);
    bufp->fullCData(oldp+766,((((0U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__mask_true 
                                        >> 0x18U)) 
                                << 3U) | (((0U != (0xffU 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__mask_true 
                                                      >> 0x10U))) 
                                           << 2U) | 
                                          (((0U != 
                                             (0xffU 
                                              & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__mask_true 
                                                 >> 8U))) 
                                            << 1U) 
                                           | (0U != 
                                              (0xffU 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__mask_true)))))),4);
    bufp->fullCData(oldp+767,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__arsize),3);
    bufp->fullCData(oldp+768,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__awsize),3);
    bufp->fullBit(oldp+769,((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+770,((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+771,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__current_state));
    bufp->fullBit(oldp+772,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__next_state));
    bufp->fullIData(oldp+773,((IData)((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                       >> 0x10U))),32);
    bufp->fullCData(oldp+774,((7U & (IData)((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                             >> 2U)))),3);
    bufp->fullCData(oldp+775,((3U & (IData)((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                             >> 0xeU)))),2);
    bufp->fullCData(oldp+776,((3U & (IData)((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                             >> 0xcU)))),2);
    bufp->fullCData(oldp+777,((0x1fU & (IData)((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                >> 5U)))),5);
    bufp->fullCData(oldp+778,((3U & (IData)((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                             >> 0xaU)))),2);
    bufp->fullBit(oldp+779,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ebreak));
    bufp->fullBit(oldp+780,((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl))));
    bufp->fullIData(oldp+781,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1),32);
    bufp->fullIData(oldp+782,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2),32);
    bufp->fullBit(oldp+783,((1U & ((0U == (7U & (IData)(
                                                        (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                         >> 2U))))
                                    ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                       == vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                    : ((1U == (7U & (IData)(
                                                            (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                             >> 2U))))
                                        ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                           != vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                        : ((2U == (7U 
                                                   & (IData)(
                                                             (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                              >> 2U))))
                                            ? VL_LTS_III(32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                            : ((3U 
                                                == 
                                                (7U 
                                                 & (IData)(
                                                           (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                            >> 2U))))
                                                ? VL_GTES_III(32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                : (
                                                   (4U 
                                                    == 
                                                    (7U 
                                                     & (IData)(
                                                               (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                                >> 2U))))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                    < vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                    : 
                                                   ((5U 
                                                     == 
                                                     (7U 
                                                      & (IData)(
                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                                 >> 2U))))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                     >= vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                     : 0U)))))))));
    bufp->fullBit(oldp+784,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__current_state));
    bufp->fullIData(oldp+785,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg),32);
    bufp->fullIData(oldp+786,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__imm),32);
    bufp->fullCData(oldp+787,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                | ((0x63U == (0x7fU 
                                              & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
                                   | (0x6fU == (0x7fU 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))
                                ? 1U : ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_wen)
                                         ? 2U : 0U))),2);
    bufp->fullCData(oldp+788,((((0x63U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
                                | (((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__system)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_i)) 
                                   | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                      | ((0x6fU == 
                                          (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
                                         | (0x23U == 
                                            (0x7fU 
                                             & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))))
                                ? 1U : ((0x300U == 
                                         (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0x14U))
                                         ? 2U : 0U))),2);
    bufp->fullCData(oldp+789,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__jalr) 
                                | (IData)((0x6fU == 
                                           (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))
                                ? 1U : (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h86730210__0) 
                                         & (0U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                   >> 0x14U)))
                                         ? 3U : (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h86730210__0) 
                                                  & (0x302U 
                                                     == 
                                                     (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                      >> 0x14U)))
                                                  ? 2U
                                                  : 0U)))),2);
    bufp->fullCData(oldp+790,(((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h013bfefa__0) 
                                 & (0U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                           >> 0x19U))) 
                                | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                                    & (0U == (0x7000U 
                                              & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))) 
                                   | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__load) 
                                      | (IData)(((0x20U 
                                                  == 
                                                  (0x60U 
                                                   & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_he6b094c6__0))))))
                                ? 0U : (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h013bfefa__0) 
                                         & (0x20U == 
                                            (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                             >> 0x19U)))
                                         ? 1U : ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                                                   & (IData)(
                                                             (0x7000U 
                                                              == 
                                                              (0xfe007000U 
                                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))) 
                                                  | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                                                     & (0x7000U 
                                                        == 
                                                        (0x7000U 
                                                         & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))
                                                  ? 8U
                                                  : 
                                                 ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                                                    & (IData)(
                                                              (0x6000U 
                                                               == 
                                                               (0xfe007000U 
                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))) 
                                                   | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                                                      & (0x6000U 
                                                         == 
                                                         (0x7000U 
                                                          & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))
                                                   ? 9U
                                                   : 
                                                  ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                                                     & (0x4000U 
                                                        == 
                                                        (0xfe007000U 
                                                         & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))) 
                                                    | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                                                       & (0x4000U 
                                                          == 
                                                          (0x7000U 
                                                           & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))
                                                    ? 0xaU
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                                                      & (0x1000U 
                                                         == 
                                                         (0xfe007000U 
                                                          & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))) 
                                                     | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__slli))
                                                     ? 0xbU
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_hda4ca522__0) 
                                                       & (0U 
                                                          == 
                                                          (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                           >> 0x19U))) 
                                                      | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__srli))
                                                      ? 0xcU
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_hda4ca522__0) 
                                                        & (0x20U 
                                                           == 
                                                           (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                            >> 0x19U))) 
                                                       | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__srai))
                                                       ? 0xdU
                                                       : 
                                                      ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                                                         & (IData)(
                                                                   (0x2000U 
                                                                    == 
                                                                    (0xfe007000U 
                                                                     & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))) 
                                                        | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                                                           & (0x2000U 
                                                              == 
                                                              (0x7000U 
                                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))
                                                        ? 0xfU
                                                        : 
                                                       ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                                                          & (0x3000U 
                                                             == 
                                                             (0xfe007000U 
                                                              & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))) 
                                                         | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                                                            & (0x3000U 
                                                               == 
                                                               (0x7000U 
                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))
                                                         ? 0x10U
                                                         : 
                                                        ((IData)(
                                                                 (0x37U 
                                                                  == 
                                                                  (0x7fU 
                                                                   & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))
                                                          ? 0x15U
                                                          : 0U)))))))))))),5);
    bufp->fullCData(oldp+791,(((IData)((0x63U == (0x707fU 
                                                  & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))
                                ? 0U : ((IData)((0x1063U 
                                                 == 
                                                 (0x707fU 
                                                  & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))
                                         ? 1U : ((IData)(
                                                         (0x4063U 
                                                          == 
                                                          (0x707fU 
                                                           & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(
                                                          (0x5063U 
                                                           == 
                                                           (0x707fU 
                                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))
                                                   ? 3U
                                                   : 
                                                  ((IData)(
                                                           (0x6063U 
                                                            == 
                                                            (0x707fU 
                                                             & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))
                                                    ? 4U
                                                    : 
                                                   ((IData)(
                                                            (0x7063U 
                                                             == 
                                                             (0x707fU 
                                                              & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))
                                                     ? 5U
                                                     : 0U))))))),3);
    bufp->fullBit(oldp+792,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h86730210__0) 
                             & (1U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x14U)))));
    bufp->fullBit(oldp+793,((0x63U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+794,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__state));
    bufp->fullCData(oldp+795,((0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)),7);
    bufp->fullCData(oldp+796,((7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+797,((0x1fU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                        >> 7U))),5);
    bufp->fullCData(oldp+798,((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                               >> 0x19U)),7);
    bufp->fullBit(oldp+799,((0U == (3U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+800,((1U == (3U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+801,((2U == (3U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+802,((3U == (3U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+803,((0U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+804,((1U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+805,((2U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+806,((3U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+807,((4U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+808,((5U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+809,((6U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+810,((7U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+811,((0U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 5U)))));
    bufp->fullBit(oldp+812,((1U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 5U)))));
    bufp->fullBit(oldp+813,((2U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 5U)))));
    bufp->fullBit(oldp+814,((3U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 5U)))));
    bufp->fullBit(oldp+815,((0U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+816,((2U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+817,((3U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+818,((4U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+819,((5U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+820,((6U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+821,((7U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+822,((0U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+823,((0x20U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+824,((1U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+825,((5U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+826,((9U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+827,((0xdU == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+828,((0x15U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+829,((0x21U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+830,((0x11U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+831,((0x2dU == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+832,((0x7fU == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+833,((4U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+834,((8U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+835,((0xcU == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+836,((0x2cU == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+837,((0x10U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+838,((0x14U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+839,((0x60U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+840,((0x70U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+841,((0x50U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+842,((0x68U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+843,((0x78U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+844,((0x51U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+845,((0x71U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+846,((0x61U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+847,((0x69U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+848,((0x73U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+849,((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+850,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_i));
    bufp->fullBit(oldp+851,((0x23U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+852,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_u));
    bufp->fullBit(oldp+853,((0x6fU == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+854,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__load));
    bufp->fullBit(oldp+855,((IData)(((0x20U == (0x60U 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_he6b094c6__0)))));
    bufp->fullBit(oldp+856,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__jalr));
    bufp->fullBit(oldp+857,((IData)((0x6fU == (0x7fU 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+858,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm));
    bufp->fullBit(oldp+859,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op));
    bufp->fullBit(oldp+860,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__system));
    bufp->fullBit(oldp+861,((IData)((0x17U == (0x7fU 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+862,((IData)((0x37U == (0x7fU 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+863,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0U == (0x7000U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+864,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+865,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+866,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+867,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+868,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+869,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__slli));
    bufp->fullBit(oldp+870,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__srli));
    bufp->fullBit(oldp+871,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__srai));
    bufp->fullBit(oldp+872,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h013bfefa__0) 
                             & (0U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+873,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h013bfefa__0) 
                             & (0x20U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+874,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x1000U == (0xfe007000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+875,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))));
    bufp->fullBit(oldp+876,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x3000U == (0xfe007000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+877,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x4000U == (0xfe007000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+878,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_hda4ca522__0) 
                             & (0U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+879,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_hda4ca522__0) 
                             & (0x20U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+880,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))));
    bufp->fullBit(oldp+881,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))));
    bufp->fullBit(oldp+882,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h013bfefa__0) 
                             & (1U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+883,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x2001000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+884,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x2003000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+885,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x2004000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+886,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_hda4ca522__0) 
                             & (1U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+887,((IData)((0x63U == (0x707fU 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+888,((IData)((0x1063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+889,((IData)((0x4063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+890,((IData)((0x5063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+891,((IData)((0x6063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+892,((IData)((0x7063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+893,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h86730210__0) 
                             & (0U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x14U)))));
    bufp->fullBit(oldp+894,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h86730210__0) 
                             & (0x302U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+895,((0x300U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                        >> 0x14U))));
    bufp->fullBit(oldp+896,((0x342U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                        >> 0x14U))));
    bufp->fullBit(oldp+897,((0x341U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                        >> 0x14U))));
    bufp->fullBit(oldp+898,((0x305U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                        >> 0x14U))));
    bufp->fullQData(oldp+899,(((QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1)) 
                               * (QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)))),64);
    bufp->fullQData(oldp+901,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1), 
                                          VL_EXTENDS_QI(64,32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2))),64);
    bufp->fullIData(oldp+903,(((0x1fU >= vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                : (- (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1 
                                      >> 0x1fU)))),32);
    bufp->fullCData(oldp+904,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[0]),8);
    bufp->fullCData(oldp+905,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[1]),8);
    bufp->fullCData(oldp+906,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[2]),8);
    bufp->fullCData(oldp+907,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[3]),8);
    bufp->fullCData(oldp+908,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[4]),8);
    bufp->fullCData(oldp+909,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[5]),8);
    bufp->fullCData(oldp+910,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[6]),8);
    bufp->fullCData(oldp+911,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[7]),8);
    bufp->fullCData(oldp+912,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[8]),8);
    bufp->fullCData(oldp+913,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[9]),8);
    bufp->fullCData(oldp+914,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[10]),8);
    bufp->fullCData(oldp+915,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[11]),8);
    bufp->fullCData(oldp+916,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[12]),8);
    bufp->fullCData(oldp+917,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[13]),8);
    bufp->fullCData(oldp+918,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[14]),8);
    bufp->fullCData(oldp+919,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[15]),8);
    bufp->fullBit(oldp+920,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                   >> 3U))));
    bufp->fullBit(oldp+921,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                   >> 2U))));
    bufp->fullBit(oldp+922,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                   >> 1U))));
    bufp->fullBit(oldp+923,((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))));
    bufp->fullSData(oldp+924,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q),13);
    bufp->fullCData(oldp+925,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__bank_q),2);
    bufp->fullCData(oldp+926,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_q),2);
    bufp->fullCData(oldp+927,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q),4);
    bufp->fullBit(oldp+928,(((4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q)) 
                             | (6U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q)))));
    bufp->fullCData(oldp+929,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_buffer_q),2);
    bufp->fullCData(oldp+930,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q),4);
    bufp->fullIData(oldp+931,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_timer_q),17);
    bufp->fullWData(oldp+932,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dbg_state),80);
    bufp->fullIData(oldp+935,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr),32);
    bufp->fullBit(oldp+936,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel));
    bufp->fullBit(oldp+937,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwrite));
    bufp->fullIData(oldp+938,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata),32);
    bufp->fullCData(oldp+939,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb),4);
    bufp->fullBit(oldp+940,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_pslverr));
    bufp->fullBit(oldp+941,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_awvalid));
    bufp->fullCData(oldp+942,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awid),4);
    bufp->fullIData(oldp+943,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_awaddr),32);
    bufp->fullCData(oldp+944,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awlen),8);
    bufp->fullCData(oldp+945,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awsize),3);
    bufp->fullCData(oldp+946,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awburst),2);
    bufp->fullBit(oldp+947,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_wvalid));
    bufp->fullIData(oldp+948,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wdata),32);
    bufp->fullCData(oldp+949,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wstrb),4);
    bufp->fullBit(oldp+950,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wlast));
    bufp->fullBit(oldp+951,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_arvalid));
    bufp->fullCData(oldp+952,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arid),4);
    bufp->fullIData(oldp+953,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_araddr),32);
    bufp->fullCData(oldp+954,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arlen),8);
    bufp->fullCData(oldp+955,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arsize),3);
    bufp->fullCData(oldp+956,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arburst),2);
    bufp->fullBit(oldp+957,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_rready));
    bufp->fullBit(oldp+958,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_out_awvalid));
    bufp->fullCData(oldp+959,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id),4);
    bufp->fullIData(oldp+960,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr),32);
    bufp->fullCData(oldp+961,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_size),3);
    bufp->fullBit(oldp+962,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_wvalid));
    bufp->fullIData(oldp+963,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data),32);
    bufp->fullCData(oldp+964,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb),4);
    bufp->fullBit(oldp+965,((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__w_todo))));
    bufp->fullBit(oldp+966,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_out_arvalid));
    bufp->fullCData(oldp+967,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id),4);
    bufp->fullIData(oldp+968,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr),32);
    bufp->fullCData(oldp+969,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_size),3);
    bufp->fullBit(oldp+970,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid));
    bufp->fullIData(oldp+971,((0xfffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr)),28);
    bufp->fullBit(oldp+972,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__in_0_wvalid) 
                             & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                                >> 2U))));
    bufp->fullBit(oldp+973,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_out_arvalid) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestARIO_0_2))));
    bufp->fullIData(oldp+974,((0xfffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr)),28);
    bufp->fullBit(oldp+975,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__in_0_awvalid) 
                             & (0U == ((0x10U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                 >> 0x1bU)) 
                                       | ((0xcU & (8U 
                                                   ^ 
                                                   (0x3cU 
                                                    & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                       >> 0x1aU)))) 
                                          | ((2U & 
                                              (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                               >> 0x17U)) 
                                             | (1U 
                                                & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                   >> 0xcU)))))))));
    bufp->fullBit(oldp+976,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__in_0_wvalid) 
                             & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                                >> 1U))));
    bufp->fullBit(oldp+977,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_out_arvalid) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestARIO_0_1))));
    bufp->fullIData(oldp+978,((0x3fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr)),30);
    bufp->fullBit(oldp+979,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_in_awready));
    bufp->fullBit(oldp+980,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_0_awvalid));
    bufp->fullBit(oldp+981,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_0_wvalid));
    bufp->fullCData(oldp+982,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_in_bresp),2);
    bufp->fullBit(oldp+983,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_in_arready));
    bufp->fullBit(oldp+984,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_0_arvalid));
    bufp->fullBit(oldp+985,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestARIO_0_0));
    bufp->fullBit(oldp+986,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestARIO_0_1));
    bufp->fullBit(oldp+987,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestARIO_0_2));
    bufp->fullBit(oldp+988,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestAWIO_0_0));
    bufp->fullBit(oldp+989,((0U == ((0x10U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                              >> 0x1bU)) 
                                    | ((0xcU & (8U 
                                                ^ (0x3cU 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                      >> 0x1aU)))) 
                                       | ((2U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                 >> 0x17U)) 
                                          | (1U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                   >> 0xcU))))))));
    bufp->fullBit(oldp+990,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestAWIO_0_2));
    bufp->fullBit(oldp+991,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__in_0_awvalid));
    bufp->fullBit(oldp+992,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awIn_0_io_enq_valid));
    bufp->fullBit(oldp+993,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__in_0_wvalid));
    bufp->fullBit(oldp+994,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_6) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullBit(oldp+995,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_5) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullIData(oldp+996,((0x3fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)),30);
    bufp->fullBit(oldp+997,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_4) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullIData(oldp+998,((0x1fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)),29);
    bufp->fullBit(oldp+999,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_3) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullBit(oldp+1000,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_2_psel));
    bufp->fullBit(oldp+1001,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_1_psel));
    bufp->fullBit(oldp+1002,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_1_penable));
    bufp->fullBit(oldp+1003,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_1_penable) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_1_psel))));
    bufp->fullBit(oldp+1004,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_0_psel));
    bufp->fullBit(oldp+1005,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_0_penable));
    bufp->fullBit(oldp+1006,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_0));
    bufp->fullBit(oldp+1007,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_1));
    bufp->fullBit(oldp+1008,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_2));
    bufp->fullBit(oldp+1009,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_3));
    bufp->fullBit(oldp+1010,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_4));
    bufp->fullBit(oldp+1011,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_5));
    bufp->fullBit(oldp+1012,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_6));
    bufp->fullBit(oldp+1013,((0x7800U == (0x7fffU & 
                                          (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                           >> 0xdU)))));
    bufp->fullCData(oldp+1014,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_pslverr) 
                                << 1U)),2);
    bufp->fullBit(oldp+1015,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awvalid));
    bufp->fullBit(oldp+1016,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))))));
    bufp->fullBit(oldp+1017,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1018,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))))));
    bufp->fullCData(oldp+1019,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len),8);
    bufp->fullIData(oldp+1020,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__addr),32);
    bufp->fullCData(oldp+1021,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1),8);
    bufp->fullIData(oldp+1022,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__addr_1),32);
    bufp->fullBit(oldp+1023,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__wbeats_valid));
    bufp->fullSData(oldp+1024,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__w_todo),9);
    bufp->fullBit(oldp+1025,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_awready));
    bufp->fullBit(oldp+1026,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_wready));
    bufp->fullBit(oldp+1027,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_arready));
    bufp->fullBit(oldp+1028,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_awready));
    bufp->fullBit(oldp+1029,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_wready));
    bufp->fullBit(oldp+1030,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_arready));
    bufp->fullIData(oldp+1031,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__wire_select_slave1)
                                 ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awaddr
                                 : 0U)),32);
    bufp->fullBit(oldp+1032,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__wire_select_slave1) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awvalid))));
    bufp->fullIData(oldp+1033,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__wire_select_slave1)
                                 ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_araddr
                                 : 0U)),32);
    bufp->fullBit(oldp+1034,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave1_arvalid));
    bufp->fullIData(oldp+1035,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awaddr),32);
    bufp->fullBit(oldp+1036,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awvalid));
    bufp->fullBit(oldp+1037,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wvalid));
    bufp->fullBit(oldp+1038,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_bready));
    bufp->fullIData(oldp+1039,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_araddr),32);
    bufp->fullBit(oldp+1040,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arvalid));
    bufp->fullBit(oldp+1041,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_rready));
    bufp->fullIData(oldp+1042,((0x1fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)),32);
    bufp->fullCData(oldp+1043,((7U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)),3);
    bufp->fullCData(oldp+1044,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_dat8_w),8);
    bufp->fullCData(oldp+1045,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__next),2);
    bufp->fullBit(oldp+1046,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__is_read));
    bufp->fullBit(oldp+1047,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__is_write));
    bufp->fullIData(oldp+1048,((0x3fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)),32);
    bufp->fullCData(oldp+1049,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__next),2);
    bufp->fullIData(oldp+1050,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr),32);
    bufp->fullBit(oldp+1051,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_psel));
    bufp->fullBit(oldp+1052,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_penable));
    bufp->fullBit(oldp+1053,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pwrite));
    bufp->fullIData(oldp+1054,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pwdata),32);
    bufp->fullCData(oldp+1055,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pstrb),4);
    bufp->fullCData(oldp+1056,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__next),2);
    bufp->fullCData(oldp+1057,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__Vcellinp__awIn_0__io_enq_bits),3);
    bufp->fullBit(oldp+1058,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__io_deq_valid));
    bufp->fullCData(oldp+1059,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits),3);
    bufp->fullSData(oldp+1060,((0x7ffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                          >> 2U))),11);
    bufp->fullSData(oldp+1061,((0x7ffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                          >> 2U))),11);
    bufp->fullIData(oldp+1062,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_addr),32);
    bufp->fullCData(oldp+1063,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_len),8);
    bufp->fullBit(oldp+1064,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_valid));
    bufp->fullIData(oldp+1065,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_addr),32);
    bufp->fullCData(oldp+1066,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_len),8);
    bufp->fullBit(oldp+1067,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_valid));
    bufp->fullIData(oldp+1068,((0x3fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr)),32);
    bufp->fullBit(oldp+1069,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom.__PVT___nodeIn_rid_T));
    bufp->fullIData(oldp+1070,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom__mrom.__PVT__rdata),32);
    bufp->fullBit(oldp+1071,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__wire_select_slave1));
    bufp->fullCData(oldp+1072,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i),8);
    bufp->fullBit(oldp+1073,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__wb_we));
    bufp->fullBit(oldp+1074,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__wb_re));
    bufp->fullCData(oldp+1075,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size),3);
    bufp->fullCData(oldp+1076,((0xffU & ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
                                          ? vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata
                                          : ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                               >> 1U) 
                                              & (1U 
                                                 == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                              ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                 >> 8U)
                                              : ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                   >> 2U) 
                                                  & (1U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                                  ? 
                                                 (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                  >> 0x10U)
                                                  : 
                                                 ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                    >> 3U) 
                                                   & (1U 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                                   ? 
                                                  (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                   >> 0x18U)
                                                   : 
                                                  ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                     >> 2U) 
                                                    & (2U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                    >> 0x10U)
                                                    : vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata))))))),8);
    bufp->fullCData(oldp+1077,((0xffU & ((2U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
                                          ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                             >> 8U)
                                          : (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                             >> 0x18U)))),8);
    bufp->fullCData(oldp+1078,((0xffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                         >> 0x10U))),8);
    bufp->fullCData(oldp+1079,((vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                >> 0x18U)),8);
    bufp->fullIData(oldp+1080,(((0xffff0000U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata) 
                                | ((0xff00U & (((2U 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
                                                 ? 
                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                 >> 8U)
                                                 : 
                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                 >> 0x18U)) 
                                               << 8U)) 
                                   | (0xffU & ((1U 
                                                & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
                                                ? vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata
                                                : (
                                                   (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                     >> 1U) 
                                                    & (1U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                    >> 8U)
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                      >> 2U) 
                                                     & (1U 
                                                        == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                     >> 0x10U)
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                       >> 3U) 
                                                      & (1U 
                                                         == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                                      ? 
                                                     (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                      >> 0x18U)
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                        >> 2U) 
                                                       & (2U 
                                                          == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                                       ? 
                                                      (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                       >> 0x10U)
                                                       : vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata))))))))),32);
    bufp->fullCData(oldp+1081,((0x1fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr)),5);
    bufp->fullBit(oldp+1082,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                              & (0x14U == (0x1cU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr)))));
    bufp->fullBit(oldp+1083,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                              & (0x10U == (0x1cU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr)))));
    bufp->fullCData(oldp+1084,(((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                  & (0xcU == (0x1cU 
                                              & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr))) 
                                 << 3U) | ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                             & (8U 
                                                == 
                                                (0x1cU 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr))) 
                                            << 2U) 
                                           | ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                                & (4U 
                                                   == 
                                                   (0x1cU 
                                                    & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr))) 
                                               << 1U) 
                                              | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                                 & (0U 
                                                    == 
                                                    (0x1cU 
                                                     & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr))))))),4);
    bufp->fullBit(oldp+1085,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                              & (0x18U == (0x1cU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr)))));
    bufp->fullCData(oldp+1086,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__Vcellinp__u_sdram_ctrl__inport_wr_i),4);
    bufp->fullBit(oldp+1087,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_req_w));
    bufp->fullSData(oldp+1088,((0x1feU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                          >> 1U))),13);
    bufp->fullSData(oldp+1089,((0x1fffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                           >> 0xcU))),13);
    bufp->fullCData(oldp+1090,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                      >> 0xaU))),2);
    bufp->fullIData(oldp+1091,((0xfffffcU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)),24);
    bufp->fullIData(oldp+1092,((0xffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)),24);
    bufp->fullCData(oldp+1093,((0xffU & ((IData)(7U) 
                                         + ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size) 
                                            << 1U)))),8);
    bufp->fullCData(oldp+1094,((((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                   & (0xcU == (0x1cU 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr))) 
                                  << 3U) | ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                              & (8U 
                                                 == 
                                                 (0x1cU 
                                                  & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr))) 
                                             << 2U) 
                                            | ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                                 & (4U 
                                                    == 
                                                    (0x1cU 
                                                     & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr))) 
                                                << 1U) 
                                               | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                                  & (0U 
                                                     == 
                                                     (0x1cU 
                                                      & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr)))))) 
                                & (- (IData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pwrite))))),4);
    bufp->fullBit(oldp+1095,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__VdfgTmp_h8d807e6f__0))));
    bufp->fullIData(oldp+1096,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_1_psel)
                                 ? (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                     << 0x18U) | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                                   << 0x10U) 
                                                  | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                                      << 8U) 
                                                     | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__wb_dat_o))))
                                 : 0U)),32);
    bufp->fullBit(oldp+1097,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT___GEN) 
                              & (0xf000000U == (0xfffe000U 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr)))));
    bufp->fullBit(oldp+1098,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1099,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1100,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1101,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1102,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1103,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (5U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1104,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (6U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1105,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (7U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1106,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (8U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1107,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (9U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1108,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1109,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1110,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1111,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1112,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1113,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1114,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1115,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1116,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1117,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1118,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1119,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (5U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1120,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (6U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1121,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (7U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1122,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (8U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1123,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (9U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1124,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1125,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1126,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1127,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1128,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1129,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullCData(oldp+1130,(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__state),3);
    bufp->fullCData(oldp+1131,(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__counter),8);
    bufp->fullCData(oldp+1132,(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__cmd),8);
    bufp->fullIData(oldp+1133,(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__addr),24);
    bufp->fullBit(oldp+1134,(((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__state)) 
                              & (0x17U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__counter)))));
    bufp->fullCData(oldp+1135,(vlSymsp->TOP__ysyxSoCTop__dut__bitrev.__PVT__shift_reg),8);
    bufp->fullCData(oldp+1136,(vlSymsp->TOP__ysyxSoCTop__dut__bitrev.__PVT__bit_count),3);
    bufp->fullBit(oldp+1137,(vlSymsp->TOP__ysyxSoCTop__dut__bitrev.__PVT__ready));
    bufp->fullCData(oldp+1138,(vlSymsp->TOP__ysyxSoCTop__dut__bitrev.__PVT__reversed),8);
    bufp->fullCData(oldp+1139,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__state),3);
    bufp->fullCData(oldp+1140,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__counter),8);
    bufp->fullCData(oldp+1141,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__cmd),8);
    bufp->fullBit(oldp+1142,(((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__state)) 
                              & ((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__counter)) 
                                 & (0xebU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__cmd))))));
    bufp->fullBit(oldp+1143,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__sck));
    bufp->fullBit(oldp+1144,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__ce_n));
    bufp->fullBit(oldp+1145,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_pready));
    bufp->fullIData(oldp+1146,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_prdata),32);
    bufp->fullBit(oldp+1147,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_in_becho_real_last) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bvalid))));
    bufp->fullCData(oldp+1148,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid),4);
    bufp->fullBit(oldp+1149,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rvalid));
    bufp->fullCData(oldp+1150,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid),4);
    bufp->fullBit(oldp+1151,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_awready));
    bufp->fullBit(oldp+1152,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_wready));
    bufp->fullBit(oldp+1153,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_bready));
    bufp->fullBit(oldp+1154,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bvalid));
    bufp->fullCData(oldp+1155,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bresp),2);
    bufp->fullBit(oldp+1156,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_arready));
    bufp->fullBit(oldp+1157,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast));
    bufp->fullBit(oldp+1158,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__auto_in_awready));
    bufp->fullBit(oldp+1159,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_2_bready));
    bufp->fullBit(oldp+1160,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__auto_in_arready));
    bufp->fullBit(oldp+1161,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_2_rready));
    bufp->fullBit(oldp+1162,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_in_bvalid));
    bufp->fullBit(oldp+1163,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_in_rvalid));
    bufp->fullBit(oldp+1164,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__anyValid));
    bufp->fullCData(oldp+1165,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_valid),3);
    bufp->fullCData(oldp+1166,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_readys),3);
    bufp->fullBit(oldp+1167,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__prefixOR_1));
    bufp->fullBit(oldp+1168,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__winner_3_1));
    bufp->fullBit(oldp+1169,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__winner_3_2));
    bufp->fullBit(oldp+1170,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_0));
    bufp->fullBit(oldp+1171,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_1));
    bufp->fullBit(oldp+1172,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_2));
    bufp->fullBit(oldp+1173,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__anyValid_1));
    bufp->fullCData(oldp+1174,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_valid_1),3);
    bufp->fullCData(oldp+1175,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_readys_1),3);
    bufp->fullBit(oldp+1176,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__winner_4_0));
    bufp->fullBit(oldp+1177,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__winner_4_2));
    bufp->fullBit(oldp+1178,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_4_0));
    bufp->fullBit(oldp+1179,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_4_2));
    bufp->fullBit(oldp+1180,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__ren));
    bufp->fullBit(oldp+1181,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_in_awready));
    bufp->fullBit(oldp+1182,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_in_becho_real_last));
    bufp->fullBit(oldp+1183,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_in_arready));
    bufp->fullBit(oldp+1184,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__in_awready));
    bufp->fullBit(oldp+1185,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_bvalid));
    bufp->fullCData(oldp+1186,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_bresp),2);
    bufp->fullCData(oldp+1187,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_bid),4);
    bufp->fullBit(oldp+1188,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rvalid));
    bufp->fullCData(oldp+1189,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rresp),2);
    bufp->fullIData(oldp+1190,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rdata),32);
    bufp->fullBit(oldp+1191,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rlast));
    bufp->fullCData(oldp+1192,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rid),4);
    bufp->fullBit(oldp+1193,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_bvalid));
    bufp->fullCData(oldp+1194,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_bresp),2);
    bufp->fullCData(oldp+1195,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_bid),4);
    bufp->fullBit(oldp+1196,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rvalid));
    bufp->fullCData(oldp+1197,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rresp),2);
    bufp->fullIData(oldp+1198,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rdata),32);
    bufp->fullBit(oldp+1199,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rlast));
    bufp->fullCData(oldp+1200,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rid),4);
    bufp->fullBit(oldp+1201,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__bvalid));
    bufp->fullCData(oldp+1202,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__bresp),2);
    bufp->fullCData(oldp+1203,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__bid),4);
    bufp->fullBit(oldp+1204,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__rvalid));
    bufp->fullCData(oldp+1205,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__rresp),2);
    bufp->fullIData(oldp+1206,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__rdata),32);
    bufp->fullBit(oldp+1207,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__rlast));
    bufp->fullCData(oldp+1208,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__rid),4);
    bufp->fullCData(oldp+1209,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__wb_dat_o),8);
    bufp->fullCData(oldp+1210,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__dout),4);
    bufp->fullCData(oldp+1211,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__douten),4);
    bufp->fullBit(oldp+1212,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__Vcellinp__awIn_0__io_deq_ready));
    bufp->fullBit(oldp+1213,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__do_deq));
    bufp->fullBit(oldp+1214,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__do_enq));
    bufp->fullBit(oldp+1215,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1216,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1217,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1218,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1219,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1220,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((5U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1221,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((6U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1222,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((7U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1223,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((8U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1224,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((9U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1225,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xaU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1226,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xbU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1227,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xcU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1228,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xdU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1229,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xeU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1230,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xfU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1231,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1232,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1233,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1234,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1235,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1236,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (5U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1237,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (6U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1238,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (7U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1239,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (8U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1240,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (9U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1241,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1242,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1243,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1244,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1245,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1246,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1247,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__Vcellinp__deq_q__io_deq_ready));
    bufp->fullBit(oldp+1248,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__do_enq));
    bufp->fullBit(oldp+1249,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__Vcellinp__deq_q_1__io_deq_ready));
    bufp->fullBit(oldp+1250,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__do_enq));
    bufp->fullBit(oldp+1251,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__Vcellinp__in_wdeq_q__io_deq_ready));
    bufp->fullBit(oldp+1252,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__do_enq));
    bufp->fullIData(oldp+1253,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__read_loaded),32);
    bufp->fullCData(oldp+1254,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__dout),4);
    bufp->fullBit(oldp+1255,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__mr_rd));
    bufp->fullBit(oldp+1256,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__mw_wr));
    bufp->fullBit(oldp+1257,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__done));
    bufp->fullBit(oldp+1258,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__nstate));
    bufp->fullIData(oldp+1259,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat),32);
    bufp->fullCData(oldp+1260,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__next_state_r),4);
    bufp->fullCData(oldp+1261,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_r),4);
    bufp->fullCData(oldp+1262,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_r),4);
    bufp->fullBit(oldp+1263,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__nstate));
    bufp->fullBit(oldp+1264,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__nstate));
    bufp->fullBit(oldp+1265,(vlSelf->clock));
    bufp->fullBit(oldp+1266,(vlSelf->reset));
    bufp->fullCData(oldp+1267,(vlSelf->externalPins_gpio_seg0_out),8);
    bufp->fullCData(oldp+1268,(vlSelf->externalPins_gpio_seg1_out),8);
    bufp->fullCData(oldp+1269,(vlSelf->externalPins_gpio_seg2_out),8);
    bufp->fullCData(oldp+1270,(vlSelf->externalPins_gpio_seg3_out),8);
    bufp->fullCData(oldp+1271,(vlSelf->externalPins_gpio_seg4_out),8);
    bufp->fullCData(oldp+1272,(vlSelf->externalPins_gpio_seg5_out),8);
    bufp->fullCData(oldp+1273,(vlSelf->externalPins_gpio_seg6_out),8);
    bufp->fullCData(oldp+1274,(vlSelf->externalPins_gpio_seg7_out),8);
    bufp->fullSData(oldp+1275,(vlSelf->externalPins_gpio_button),16);
    bufp->fullSData(oldp+1276,(vlSelf->externalPins_gpio_led),16);
    bufp->fullBit(oldp+1277,(vlSelf->externalPins_uart_rx_in));
    bufp->fullBit(oldp+1278,(vlSelf->externalPins_uart_tx_out));
    bufp->fullCData(oldp+1279,(vlSelf->vga_r),8);
    bufp->fullCData(oldp+1280,(vlSelf->vga_g),8);
    bufp->fullCData(oldp+1281,(vlSelf->vga_b),8);
    bufp->fullBit(oldp+1282,(vlSelf->vga_hsync));
    bufp->fullBit(oldp+1283,(vlSelf->vga_vsync));
    bufp->fullBit(oldp+1284,(vlSelf->vga_valid));
    bufp->fullBit(oldp+1285,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__h_valid) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__v_valid))));
    bufp->fullCData(oldp+1286,(vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dio_wire),4);
    bufp->fullIData(oldp+1287,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__addr),24);
    bufp->fullIData(oldp+1288,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__data),32);
    bufp->fullCData(oldp+1289,(((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__write_counter))
                                 ? 8U : ((4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__write_counter))
                                          ? 0xcU : 
                                         ((7U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__write_counter))
                                           ? 0xfU : 0U)))),4);
    bufp->fullCData(oldp+1290,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__write_counter),8);
    bufp->fullBit(oldp+1291,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__qpi));
    bufp->fullBit(oldp+1292,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__ce_n) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__is_write))));
    bufp->fullIData(oldp+1293,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__data_bswap),32);
    bufp->fullBit(oldp+1294,((1U & (~ (IData)(vlSelf->clock)))));
    bufp->fullSData(oldp+1295,(vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dq_wire),16);
    bufp->fullBit(oldp+1296,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out));
    bufp->fullBit(oldp+1297,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__flash__ss) 
                                    | ((((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__state)) 
                                         & (0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__counter)))
                                         ? vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__data_bswap
                                         : vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__data) 
                                       >> 0x1fU)))));
    bufp->fullIData(oldp+1298,(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__data),32);
    bufp->fullIData(oldp+1299,(vlSymsp->TOP__ysyxSoCTop__dut__flash__flash_cmd_i.__PVT__data),32);
    bufp->fullIData(oldp+1300,(((0xfffffeU & (vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__addr 
                                              << 1U)) 
                                | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out))),32);
    bufp->fullIData(oldp+1301,(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__data_bswap),32);
    bufp->fullBit(oldp+1302,(vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__bitrev__ss));
    bufp->fullBit(oldp+1303,(vlSymsp->TOP__ysyxSoCTop__dut__bitrev.__PVT__miso));
    bufp->fullBit(oldp+1304,(vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__asic__spi_miso));
    bufp->fullIData(oldp+1305,((0xfffffffcU & ((0xfffffcU 
                                                & (vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__addr 
                                                   << 1U)) 
                                               | (0xfffffffcU 
                                                  & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out))))),32);
    bufp->fullCData(oldp+1306,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_0)
                                  ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_in_bresp)
                                  : 0U) | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_2)
                                            ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__r_sel1)
                                                ? 0U
                                                : 3U)
                                            : 0U))),2);
    bufp->fullBit(oldp+1307,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_rready) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__idle_3)
                                  ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_readys) 
                                     >> 1U) : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_3_1)))));
    bufp->fullBit(oldp+1308,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_rready) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__idle_3)
                                  ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_readys)
                                  : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_3_0)))));
    bufp->fullBit(oldp+1309,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__wb_we)
                                ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__done)
                                : (0x16U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_2_psel))));
    bufp->fullBit(oldp+1310,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__VdfgTmp_hfe7a4dcd__0)
                               ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pready)
                               : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o))));
    bufp->fullIData(oldp+1311,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__VdfgTmp_hfe7a4dcd__0)
                                 ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_prdata
                                 : vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o)),32);
    bufp->fullBit(oldp+1312,(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset));
    bufp->fullBit(oldp+1313,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_we));
    bufp->fullBit(oldp+1314,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_re));
    bufp->fullBit(oldp+1315,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__wb_we)
                               ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__done)
                               : (0x16U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter)))));
    bufp->fullCData(oldp+1316,(((4U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__current_state))
                                 ? ((2U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__current_state))
                                     ? ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__current_state))
                                         ? 0U : ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o)
                                                  ? 0U
                                                  : 6U))
                                     : ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__current_state))
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o)
                                             ? 6U : 5U)
                                         : (((~ (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o 
                                                 >> 8U)) 
                                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o))
                                             ? 5U : 4U)))
                                 : ((2U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__current_state))
                                     ? ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__current_state))
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o)
                                             ? 4U : 3U)
                                         : ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o)
                                             ? 3U : 2U))
                                     : ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__current_state))
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o)
                                             ? 2U : 1U)
                                         : (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_0_psel) 
                                             & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_0_penable)))
                                             ? 1U : 0U))))),3);
    bufp->fullCData(oldp+1317,(((4U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__current_state))
                                 ? ((2U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__current_state))
                                     ? ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__current_state))
                                         ? 0U : ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready)
                                                  ? 0U
                                                  : 6U))
                                     : ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__current_state))
                                         ? (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_bvalid) 
                                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready))
                                             ? 0U : 5U)
                                         : (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_wready) 
                                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_wlast))
                                             ? 5U : 4U)))
                                 : ((2U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__current_state))
                                     ? ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__current_state))
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_awready)
                                             ? 4U : 3U)
                                         : ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rvalid) 
                                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready)) 
                                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rlast))
                                             ? 0U : 2U))
                                     : ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__current_state))
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_arready)
                                             ? 2U : 1U)
                                         : ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__addr_reg 
                                             != vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc.__PVT__curr_pc)
                                             ? 1U : 0U))))),3);
    bufp->fullCData(oldp+1318,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__aw_state),2);
    bufp->fullCData(oldp+1319,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__ar_state),2);
    bufp->fullCData(oldp+1320,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram
                               [vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom]),8);
    bufp->fullBit(oldp+1321,((1U & (~ (IData)(vlSelf->reset)))));
    bufp->fullCData(oldp+1322,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram
                               [vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__bottom]),8);
    bufp->fullBit(oldp+1323,(0U));
    bufp->fullCData(oldp+1324,(1U),3);
    bufp->fullIData(oldp+1325,(0x20U),32);
    bufp->fullIData(oldp+1326,(5U),32);
    bufp->fullIData(oldp+1327,(3U),32);
    bufp->fullIData(oldp+1328,(0U),32);
    bufp->fullCData(oldp+1329,(0U),4);
    bufp->fullCData(oldp+1330,(0U),8);
    bufp->fullCData(oldp+1331,(0U),3);
    bufp->fullCData(oldp+1332,(0U),2);
    bufp->fullIData(oldp+1333,(0U),32);
    bufp->fullCData(oldp+1334,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__wdataddr),5);
    bufp->fullIData(oldp+1335,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__wdata),32);
    bufp->fullIData(oldp+1336,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__memrdata),32);
    bufp->fullBit(oldp+1337,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__exu_current_state));
    bufp->fullBit(oldp+1338,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ecall));
    bufp->fullBit(oldp+1339,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__mret));
    bufp->fullIData(oldp+1340,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mepc_rdata),32);
    bufp->fullIData(oldp+1341,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mtvec_rdata),32);
    bufp->fullIData(oldp+1342,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__sram_get_inst_reg),32);
    bufp->fullIData(oldp+1343,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ifu_out_pc),32);
    bufp->fullBit(oldp+1344,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__idu_to_exu_valid));
    bufp->fullBit(oldp+1345,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ifu_to_exu_vaild));
    bufp->fullBit(oldp+1346,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__exu_to_ifu_ready));
    bufp->fullBit(oldp+1347,(1U));
    bufp->fullIData(oldp+1348,(0x60U),32);
    bufp->fullIData(oldp+1349,(0x90U),32);
    bufp->fullIData(oldp+1350,(0x310U),32);
    bufp->fullIData(oldp+1351,(0x320U),32);
    bufp->fullIData(oldp+1352,(2U),32);
    bufp->fullIData(oldp+1353,(0x23U),32);
    bufp->fullIData(oldp+1354,(0x203U),32);
    bufp->fullIData(oldp+1355,(0x20dU),32);
    bufp->fullIData(oldp+1356,(0x30000000U),32);
    bufp->fullIData(oldp+1357,(0x3fffffffU),32);
    bufp->fullIData(oldp+1358,(8U),32);
    bufp->fullBit(oldp+1359,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_irq_out));
    bufp->fullCData(oldp+1360,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pprot),3);
    bufp->fullBit(oldp+1361,(0U));
    bufp->fullBit(oldp+1362,(1U));
    bufp->fullCData(oldp+1363,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__load_signextern),2);
    bufp->fullIData(oldp+1364,(4U),32);
    bufp->fullCData(oldp+1365,(8U),4);
    bufp->fullCData(oldp+1366,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__mc_din),4);
    bufp->fullIData(oldp+1367,(1U),32);
    bufp->fullIData(oldp+1368,(0x64U),32);
    bufp->fullIData(oldp+1369,(0x18U),32);
    bufp->fullIData(oldp+1370,(9U),32);
    bufp->fullIData(oldp+1371,(0xdU),32);
    bufp->fullIData(oldp+1372,(0x2000U),32);
    bufp->fullIData(oldp+1373,(0x2710U),32);
    bufp->fullIData(oldp+1374,(0x30cU),32);
    bufp->fullCData(oldp+1375,(7U),4);
    bufp->fullCData(oldp+1376,(3U),4);
    bufp->fullCData(oldp+1377,(5U),4);
    bufp->fullCData(oldp+1378,(4U),4);
    bufp->fullCData(oldp+1379,(6U),4);
    bufp->fullCData(oldp+1380,(2U),4);
    bufp->fullCData(oldp+1381,(1U),4);
    bufp->fullSData(oldp+1382,(0x21U),13);
    bufp->fullCData(oldp+1383,(9U),4);
    bufp->fullIData(oldp+1384,(0xaU),32);
    bufp->fullIData(oldp+1385,(0x10U),32);
    bufp->fullIData(oldp+1386,(6U),32);
    bufp->fullIData(oldp+1387,(0x11U),32);
    bufp->fullCData(oldp+1388,(0xaU),4);
    bufp->fullCData(oldp+1389,(2U),3);
    bufp->fullCData(oldp+1390,(3U),3);
    bufp->fullCData(oldp+1391,(4U),3);
    bufp->fullCData(oldp+1392,(5U),3);
    bufp->fullCData(oldp+1393,(0x15U),8);
    bufp->fullCData(oldp+1394,(0xebU),8);
    bufp->fullCData(oldp+1395,(0x38U),8);
    bufp->fullCData(oldp+1396,(7U),8);
    bufp->fullCData(oldp+1397,(0x35U),8);
    bufp->fullIData(oldp+1398,(0xbU),32);
}
