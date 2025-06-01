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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1310,"externalPins_gpio_seg0_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1311,"externalPins_gpio_seg1_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1312,"externalPins_gpio_seg2_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1313,"externalPins_gpio_seg3_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1314,"externalPins_gpio_seg4_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1315,"externalPins_gpio_seg5_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1316,"externalPins_gpio_seg6_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1317,"externalPins_gpio_seg7_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1318,"externalPins_gpio_button",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1319,"externalPins_gpio_led",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+1320,"externalPins_uart_rx_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1321,"externalPins_uart_tx_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1322,"vga_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1323,"vga_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1324,"vga_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+1325,"vga_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1326,"vga_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1327,"vga_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+7,"externalPins_gpio_seg0_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+8,"externalPins_gpio_seg1_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+9,"externalPins_gpio_seg2_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+10,"externalPins_gpio_seg3_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+11,"externalPins_gpio_seg4_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+12,"externalPins_gpio_seg5_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+13,"externalPins_gpio_seg6_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+14,"externalPins_gpio_seg7_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1318,"externalPins_gpio_button",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+15,"externalPins_gpio_led",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+1320,"externalPins_uart_rx_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+434,"externalPins_uart_tx_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+677,"vga_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+678,"vga_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+679,"vga_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+435,"vga_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+16,"vga_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1328,"vga_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+15,"externalPins_gpio_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1318,"externalPins_gpio_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+7,"externalPins_gpio_seg_0",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+8,"externalPins_gpio_seg_1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+9,"externalPins_gpio_seg_2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+10,"externalPins_gpio_seg_3",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+11,"externalPins_gpio_seg_4",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+12,"externalPins_gpio_seg_5",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+13,"externalPins_gpio_seg_6",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+14,"externalPins_gpio_seg_7",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+1368,"externalPins_ps2_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"externalPins_ps2_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+677,"externalPins_vga_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+678,"externalPins_vga_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+679,"externalPins_vga_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+435,"externalPins_vga_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+16,"externalPins_vga_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1328,"externalPins_vga_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1320,"externalPins_uart_rx",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+434,"externalPins_uart_tx",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__psram__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__psram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1184,"sck",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1185,"ce_n",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"dio",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1185,"reset",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1185,"ss",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1180,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1181,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1182,"cmd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1330,"addr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 23,0);
    tracep->declBus(c+429,"wdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+1331,"data",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+1183,"ren",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1332,"wstrb",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1333,"write_counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+430,"rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+431,"raddr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+1334,"qpi",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+432,"is_write",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1335,"wen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1336,"data_bswap",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__sdram__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__sdram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1337,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+436,"cke",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+961,"cs",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+962,"ras",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+963,"cas",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+964,"we",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+965,"a",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+966,"ba",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+967,"dqm",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1338,"dq",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+968,"cmd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+665,"burst",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+666,"modecas",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+667,"block",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+668,"row_addr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 12,0);
    tracep->declBus(c+669,"line",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 12,0);
    tracep->declBus(c+670,"rdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+671,"wdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+672,"wstrb",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    {
        const char* __VenumItemNames[]
        = {"idle", "row_active", "write", "read"};
        const char* __VenumItemValues[]
        = {"0", "1", "10", "11"};
        tracep->declDTypeEnum(1, "sdram.state_t", 4, 3, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+673,"state",1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+674,"line0_addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+675,"line1_addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+676,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__flash__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__flash__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+437,"sck",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+438,"ss",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1339,"mosi",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1340,"miso",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+438,"reset",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1171,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1172,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1173,"cmd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1174,"addr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 23,0);
    tracep->declBus(c+1341,"data",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+1175,"ren",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1342,"rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1343,"raddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1344,"data_bswap",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__bitrev__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__bitrev__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+437,"sck",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1345,"ss",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1339,"mosi",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1346,"miso",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1176,"shift_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1177,"bit_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBit(c+1178,"ready",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1179,"reversed",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+437,"spi_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+439,"spi_ss",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+1339,"spi_mosi",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1347,"spi_miso",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1320,"uart_rx",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+434,"uart_tx",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1184,"psram_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1185,"psram_ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"psram_dio",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1337,"sdram_clk",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+436,"sdram_cke",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+961,"sdram_cs",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+962,"sdram_ras",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+963,"sdram_cas",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+964,"sdram_we",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+965,"sdram_a",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+966,"sdram_ba",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+967,"sdram_dqm",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1338,"sdram_dq",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+15,"gpio_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1318,"gpio_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+7,"gpio_seg_0",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+8,"gpio_seg_1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+9,"gpio_seg_2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+10,"gpio_seg_3",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+11,"gpio_seg_4",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+12,"gpio_seg_5",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+13,"gpio_seg_6",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+14,"gpio_seg_7",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+1368,"ps2_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"ps2_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+677,"vga_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+678,"vga_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+679,"vga_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+435,"vga_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+16,"vga_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1328,"vga_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__psram__psram_cmd_i__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__psram__psram_cmd_i__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1184,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1183,"ren",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1335,"wen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+431,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+433,"wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1332,"wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+430,"data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__apbdelay_delayer__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__apbdelay_delayer__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+976,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+977,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+17,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1369,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+978,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+979,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1186,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1187,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+981,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+976,"out_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+977,"out_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+17,"out_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1369,"out_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+978,"out_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+979,"out_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"out_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1186,"out_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1187,"out_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+981,"out_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__flash__flash_cmd_i__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__flash__flash_cmd_i__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+437,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1175,"valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1173,"cmd",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1343,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1342,"data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1348,"true_addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+18,"auto_anon_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+982,"auto_anon_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+983,"auto_anon_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+984,"auto_anon_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+985,"auto_anon_in_awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+986,"auto_anon_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+987,"auto_anon_in_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+19,"auto_anon_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+988,"auto_anon_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+989,"auto_anon_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+990,"auto_anon_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+991,"auto_anon_in_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+410,"auto_anon_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1188,"auto_anon_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1189,"auto_anon_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+423,"auto_anon_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+20,"auto_anon_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+992,"auto_anon_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+993,"auto_anon_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+994,"auto_anon_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+995,"auto_anon_in_arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+996,"auto_anon_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+997,"auto_anon_in_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+998,"auto_anon_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1190,"auto_anon_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1191,"auto_anon_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+424,"auto_anon_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1349,"auto_anon_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+425,"auto_anon_in_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+18,"auto_anon_out_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+982,"auto_anon_out_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+983,"auto_anon_out_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+984,"auto_anon_out_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+985,"auto_anon_out_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+986,"auto_anon_out_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+987,"auto_anon_out_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+19,"auto_anon_out_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+988,"auto_anon_out_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+989,"auto_anon_out_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+990,"auto_anon_out_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+991,"auto_anon_out_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+410,"auto_anon_out_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1188,"auto_anon_out_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1189,"auto_anon_out_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+423,"auto_anon_out_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+20,"auto_anon_out_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+992,"auto_anon_out_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+993,"auto_anon_out_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+994,"auto_anon_out_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+995,"auto_anon_out_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+996,"auto_anon_out_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+997,"auto_anon_out_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+998,"auto_anon_out_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1190,"auto_anon_out_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1191,"auto_anon_out_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+424,"auto_anon_out_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1349,"auto_anon_out_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+425,"auto_anon_out_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1192,"auto_anon_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+999,"auto_anon_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1000,"auto_anon_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1001,"auto_anon_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1002,"auto_anon_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1193,"auto_anon_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1003,"auto_anon_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1004,"auto_anon_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1005,"auto_anon_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1006,"auto_anon_in_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1194,"auto_anon_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1195,"auto_anon_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1189,"auto_anon_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1196,"auto_anon_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1197,"auto_anon_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1007,"auto_anon_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1008,"auto_anon_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1009,"auto_anon_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1010,"auto_anon_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+998,"auto_anon_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1190,"auto_anon_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1191,"auto_anon_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+424,"auto_anon_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1349,"auto_anon_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1198,"auto_anon_in_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1199,"auto_anon_out_2_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1011,"auto_anon_out_2_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1000,"auto_anon_out_2_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1012,"auto_anon_out_2_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 27,0);
    tracep->declBit(c+1136,"auto_anon_out_2_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1013,"auto_anon_out_2_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1004,"auto_anon_out_2_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1005,"auto_anon_out_2_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1200,"auto_anon_out_2_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+21,"auto_anon_out_2_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+22,"auto_anon_out_2_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+23,"auto_anon_out_2_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1201,"auto_anon_out_2_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1014,"auto_anon_out_2_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1008,"auto_anon_out_2_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1015,"auto_anon_out_2_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 27,0);
    tracep->declBit(c+1202,"auto_anon_out_2_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+24,"auto_anon_out_2_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+25,"auto_anon_out_2_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+26,"auto_anon_out_2_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+27,"auto_anon_out_2_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1016,"auto_anon_out_1_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1017,"auto_anon_out_1_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+28,"auto_anon_out_1_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"auto_anon_out_1_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1008,"auto_anon_out_1_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1019,"auto_anon_out_1_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBit(c+1350,"auto_anon_out_1_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+29,"auto_anon_out_1_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+30,"auto_anon_out_1_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+31,"auto_anon_out_1_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1020,"auto_anon_out_0_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1021,"auto_anon_out_0_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1000,"auto_anon_out_0_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1001,"auto_anon_out_0_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1002,"auto_anon_out_0_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1020,"auto_anon_out_0_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1022,"auto_anon_out_0_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1004,"auto_anon_out_0_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1005,"auto_anon_out_0_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+426,"auto_anon_out_0_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1203,"auto_anon_out_0_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+32,"auto_anon_out_0_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1023,"auto_anon_out_0_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1024,"auto_anon_out_0_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1025,"auto_anon_out_0_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1008,"auto_anon_out_0_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1009,"auto_anon_out_0_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1010,"auto_anon_out_0_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1351,"auto_anon_out_0_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1204,"auto_anon_out_0_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+33,"auto_anon_out_0_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+427,"auto_anon_out_0_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1023,"auto_anon_out_0_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1195,"in_0_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1190,"in_0_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1192,"anonIn_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1026,"requestARIO_0_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1027,"requestARIO_0_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1028,"requestARIO_0_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1029,"requestAWIO_0_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1030,"requestAWIO_0_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1031,"requestAWIO_0_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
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
    tracep->declBit(c+1032,"in_0_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1033,"awIn_0_io_enq_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1034,"in_0_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+67,"idle_3",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1205,"anyValid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1206,"readys_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+68,"readys_mask",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1207,"readys_readys",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1208,"prefixOR_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1209,"winner_3_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1210,"winner_3_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+69,"state_3_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+70,"state_3_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+71,"state_3_2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1211,"muxState_3_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1212,"muxState_3_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1213,"muxState_3_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+72,"idle_4",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1214,"anyValid_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1215,"readys_valid_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+73,"readys_mask_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1216,"readys_readys_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1217,"winner_4_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1218,"winner_4_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+74,"state_4_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+75,"state_4_2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1219,"muxState_4_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1220,"muxState_4_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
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
    tracep->declBit(c+977,"auto_anon_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+17,"auto_anon_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_anon_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+976,"auto_anon_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1369,"auto_anon_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+979,"auto_anon_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_anon_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1186,"auto_anon_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+981,"auto_anon_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1187,"auto_anon_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1035,"auto_anon_out_6_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+411,"auto_anon_out_6_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_anon_out_6_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+976,"auto_anon_out_6_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1369,"auto_anon_out_6_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+979,"auto_anon_out_6_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_anon_out_6_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+440,"auto_anon_out_6_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"auto_anon_out_6_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+441,"auto_anon_out_6_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1036,"auto_anon_out_5_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+412,"auto_anon_out_5_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_anon_out_5_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1037,"auto_anon_out_5_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBus(c+1369,"auto_anon_out_5_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+979,"auto_anon_out_5_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_anon_out_5_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+76,"auto_anon_out_5_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+77,"auto_anon_out_5_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+78,"auto_anon_out_5_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1038,"auto_anon_out_4_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+413,"auto_anon_out_4_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_anon_out_4_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1039,"auto_anon_out_4_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+1369,"auto_anon_out_4_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+979,"auto_anon_out_4_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_anon_out_4_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+79,"auto_anon_out_4_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+80,"auto_anon_out_4_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+81,"auto_anon_out_4_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1040,"auto_anon_out_3_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+414,"auto_anon_out_3_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_anon_out_3_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1039,"auto_anon_out_3_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+1369,"auto_anon_out_3_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+979,"auto_anon_out_3_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_anon_out_3_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+82,"auto_anon_out_3_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+83,"auto_anon_out_3_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+84,"auto_anon_out_3_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1041,"auto_anon_out_2_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+415,"auto_anon_out_2_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_anon_out_2_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+976,"auto_anon_out_2_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1369,"auto_anon_out_2_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+979,"auto_anon_out_2_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_anon_out_2_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1352,"auto_anon_out_2_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"auto_anon_out_2_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+85,"auto_anon_out_2_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1042,"auto_anon_out_1_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1043,"auto_anon_out_1_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_anon_out_1_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1039,"auto_anon_out_1_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+1369,"auto_anon_out_1_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+979,"auto_anon_out_1_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_anon_out_1_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1044,"auto_anon_out_1_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"auto_anon_out_1_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1137,"auto_anon_out_1_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1045,"auto_anon_out_0_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1046,"auto_anon_out_0_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_anon_out_0_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1037,"auto_anon_out_0_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBus(c+1369,"auto_anon_out_0_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+979,"auto_anon_out_0_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_anon_out_0_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1353,"auto_anon_out_0_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+416,"auto_anon_out_0_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1354,"auto_anon_out_0_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1047,"sel_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1048,"sel_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1049,"sel_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1050,"sel_3",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1051,"sel_4",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1052,"sel_5",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1053,"sel_6",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1355,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+18,"auto_master_out_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+982,"auto_master_out_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+983,"auto_master_out_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+984,"auto_master_out_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+985,"auto_master_out_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+986,"auto_master_out_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+987,"auto_master_out_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+19,"auto_master_out_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+988,"auto_master_out_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+989,"auto_master_out_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+990,"auto_master_out_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+991,"auto_master_out_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+410,"auto_master_out_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1188,"auto_master_out_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1189,"auto_master_out_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+423,"auto_master_out_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+20,"auto_master_out_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+992,"auto_master_out_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+993,"auto_master_out_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+994,"auto_master_out_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+995,"auto_master_out_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+996,"auto_master_out_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+997,"auto_master_out_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+998,"auto_master_out_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1190,"auto_master_out_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1191,"auto_master_out_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+424,"auto_master_out_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1349,"auto_master_out_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+425,"auto_master_out_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1042,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1043,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1039,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+1369,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+979,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1044,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1137,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1320,"uart_rx",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+434,"uart_tx",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1040,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+414,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1039,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+1369,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+979,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+82,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+83,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+84,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+15,"gpio_bundle_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1318,"gpio_bundle_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1038,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+413,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1039,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+1369,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+979,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+79,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+80,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+81,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1368,"ps2_bundle_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"ps2_bundle_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lvga__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lvga__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1036,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+412,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1037,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBus(c+1369,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+979,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+76,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+77,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+78,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+677,"vga_bundle_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+678,"vga_bundle_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+679,"vga_bundle_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+435,"vga_bundle_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+16,"vga_bundle_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1328,"vga_bundle_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1045,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1046,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1037,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBus(c+1369,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+979,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1353,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+416,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1354,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+437,"spi_bundle_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+439,"spi_bundle_ss",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+1339,"spi_bundle_mosi",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1347,"spi_bundle_miso",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1041,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+415,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+976,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1369,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+979,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1352,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+85,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1184,"qspi_bundle_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1185,"qspi_bundle_ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"qspi_bundle_dio",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lmrom__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lmrom__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1016,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1017,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+28,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1018,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1008,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1019,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBit(c+1350,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1199,"auto_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1011,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1000,"auto_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1012,"auto_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 27,0);
    tracep->declBit(c+1136,"auto_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1013,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1004,"auto_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1005,"auto_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1200,"auto_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+21,"auto_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+22,"auto_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+23,"auto_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1201,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1014,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1008,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1015,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 27,0);
    tracep->declBit(c+1202,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+24,"auto_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+25,"auto_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+26,"auto_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+27,"auto_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1201,"nodeIn_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1199,"nodeIn_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1054,"w_sel0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+21,"w_full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+22,"w_id",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+86,"r_sel1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+87,"w_sel1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+24,"r_full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+25,"r_id",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+1221,"ren",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1035,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+411,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+976,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1369,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+979,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+440,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+441,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1337,"sdram_bundle_clk",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+436,"sdram_bundle_cke",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+961,"sdram_bundle_cs",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+962,"sdram_bundle_ras",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+963,"sdram_bundle_cas",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+964,"sdram_bundle_we",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+965,"sdram_bundle_a",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+966,"sdram_bundle_ba",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+967,"sdram_bundle_dqm",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1338,"sdram_bundle_dq",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi42apb__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi42apb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1020,"auto_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1021,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1000,"auto_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1001,"auto_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1002,"auto_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1020,"auto_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1022,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1004,"auto_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1005,"auto_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+426,"auto_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1203,"auto_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+32,"auto_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1023,"auto_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1024,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1025,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1008,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1009,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1010,"auto_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1351,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1204,"auto_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+33,"auto_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+427,"auto_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1023,"auto_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+977,"auto_out_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+17,"auto_out_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"auto_out_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+976,"auto_out_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+979,"auto_out_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"auto_out_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1186,"auto_out_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+981,"auto_out_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1187,"auto_out_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+17,"nodeOut_penable",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+93,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+1024,"accept_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1020,"accept_write",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+94,"is_write_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+978,"is_write",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+33,"rid_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+32,"bid_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+95,"araddr_reg_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+96,"awaddr_reg_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+97,"wdata_reg_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+98,"wstrb_reg_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1055,"resp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+99,"resp_hold_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+1023,"resp_hold",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1204,"nodeIn_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+100,"nodeIn_rdata_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+1203,"nodeIn_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1222,"auto_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1056,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1000,"auto_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1001,"auto_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1002,"auto_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1057,"auto_in_awecho_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1193,"auto_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1003,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1004,"auto_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1005,"auto_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1006,"auto_in_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1194,"auto_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1195,"auto_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1189,"auto_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1196,"auto_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1223,"auto_in_becho_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1224,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1058,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1008,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1009,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1010,"auto_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1059,"auto_in_arecho_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+998,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1190,"auto_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1191,"auto_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+424,"auto_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1349,"auto_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+428,"auto_in_recho_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1198,"auto_in_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1192,"auto_out_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+999,"auto_out_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1000,"auto_out_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1001,"auto_out_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1002,"auto_out_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1193,"auto_out_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1003,"auto_out_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1004,"auto_out_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1005,"auto_out_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1006,"auto_out_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1194,"auto_out_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1195,"auto_out_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1189,"auto_out_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1196,"auto_out_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1197,"auto_out_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1007,"auto_out_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1008,"auto_out_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1009,"auto_out_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1010,"auto_out_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+998,"auto_out_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1190,"auto_out_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1191,"auto_out_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+424,"auto_out_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1349,"auto_out_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1198,"auto_out_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+18,"auto_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+982,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+983,"auto_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+984,"auto_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+985,"auto_in_awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+986,"auto_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+987,"auto_in_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+19,"auto_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+988,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+989,"auto_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+990,"auto_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+991,"auto_in_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+410,"auto_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1188,"auto_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1189,"auto_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+423,"auto_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+20,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+992,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+993,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+994,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+995,"auto_in_arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+996,"auto_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+997,"auto_in_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+998,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1190,"auto_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1191,"auto_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+424,"auto_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1349,"auto_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+425,"auto_in_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1222,"auto_out_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1056,"auto_out_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1000,"auto_out_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1001,"auto_out_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1002,"auto_out_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1057,"auto_out_awecho_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1193,"auto_out_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1003,"auto_out_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1004,"auto_out_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1005,"auto_out_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1006,"auto_out_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1194,"auto_out_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1195,"auto_out_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1189,"auto_out_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1196,"auto_out_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1223,"auto_out_becho_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1224,"auto_out_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1058,"auto_out_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1008,"auto_out_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1009,"auto_out_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1010,"auto_out_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1059,"auto_out_arecho_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+998,"auto_out_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1190,"auto_out_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1191,"auto_out_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+424,"auto_out_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1349,"auto_out_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+428,"auto_out_recho_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1198,"auto_out_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1003,"nodeOut_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+101,"w_idle",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1225,"in_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+102,"busy",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+103,"r_addr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+104,"r_len",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1060,"len",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1061,"addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+105,"busy_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+106,"r_addr_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+107,"r_len_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1062,"len_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1063,"addr_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+108,"wbeats_latched",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1056,"nodeOut_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1064,"wbeats_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+109,"w_counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 8,0);
    tracep->declBus(c+1065,"w_todo",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 8,0);
    tracep->declBit(c+1006,"w_last",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1194,"nodeOut_bready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"io_d",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+126,"io_q",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1370,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1371,"REG_ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1372,"INSTTYPE_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1370,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1355,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"io_interrupt",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+984,"io_master_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+982,"io_master_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+18,"io_master_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+983,"io_master_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+985,"io_master_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+986,"io_master_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+987,"io_master_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+988,"io_master_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+19,"io_master_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+989,"io_master_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+990,"io_master_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+991,"io_master_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+410,"io_master_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1188,"io_master_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+423,"io_master_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1189,"io_master_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+994,"io_master_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+992,"io_master_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+20,"io_master_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+993,"io_master_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+995,"io_master_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+996,"io_master_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+997,"io_master_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+998,"io_master_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1190,"io_master_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1349,"io_master_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+424,"io_master_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+425,"io_master_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1191,"io_master_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1373,"io_slave_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1368,"io_slave_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"io_slave_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1374,"io_slave_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1375,"io_slave_awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1376,"io_slave_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1377,"io_slave_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1368,"io_slave_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"io_slave_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1373,"io_slave_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1374,"io_slave_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1368,"io_slave_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"io_slave_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"io_slave_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1377,"io_slave_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1374,"io_slave_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1373,"io_slave_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1368,"io_slave_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"io_slave_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1374,"io_slave_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1375,"io_slave_arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1376,"io_slave_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1377,"io_slave_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1368,"io_slave_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"io_slave_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1377,"io_slave_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1378,"io_slave_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1368,"io_slave_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1374,"io_slave_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1379,"pc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+686,"rd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+687,"rd_output",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+688,"rs1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+689,"rs2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+690,"rdata1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+691,"rdata2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1380,"wdataddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+1381,"wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1382,"regwen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declArray(c+692,"idu_to_exu_ctrl",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 135,0);
    tracep->declArray(c+697,"exu_to_lsu_ctrl",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 142,0);
    tracep->declArray(c+702,"lsu_to_wb_ctrl",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 104,0);
    tracep->declBus(c+706,"ifu_to_idu_pc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1383,"MemRW",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1384,"WBSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1385,"mem_mask",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1386,"Memload_Extend",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1387,"load_signextern",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+707,"wb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1388,"pc_jmp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1389,"alu_result",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1390,"memrdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1391,"exu_current_state",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1356,"csr_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+708,"csr_wen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+709,"csr_addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBit(c+710,"csr_wdata_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+711,"ecall",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1392,"mret",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+127,"mepc_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+128,"mtvec_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+712,"wb_out_pc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1393,"pc_need_update",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+713,"update_pcdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+714,"inst_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+1394,"sram_get_inst_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+714,"inst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1395,"ifu_out_pc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+715,"idu_to_ifu_ready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+716,"ifu_to_idu_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+717,"exu_to_idu_ready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1396,"idu_to_exu_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1397,"ifu_to_exu_vaild",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1398,"exu_to_ifu_ready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+718,"idu_to_exu_vaild",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+719,"wb_to_lsu_ready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+720,"lsu_to_wb_vaild",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+721,"lsu_to_exu_ready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+722,"exu_to_lsu_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+723,"lsu_awaddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+724,"lsu_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1066,"lsu_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+725,"lsu_awid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+726,"lsu_awlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+727,"lsu_awsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+728,"lsu_awburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+729,"lsu_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1067,"lsu_wready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+730,"lsu_wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+731,"lsu_wstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+732,"lsu_wlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1357,"lsu_bready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1226,"lsu_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1227,"lsu_bresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1228,"lsu_bid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1358,"lsu_araddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+733,"lsu_arvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1068,"lsu_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+129,"lsu_arid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+130,"lsu_arlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+131,"lsu_arsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+132,"lsu_arburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+734,"lsu_rready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1229,"lsu_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1230,"lsu_rresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1231,"lsu_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1232,"lsu_rlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1233,"lsu_rid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1399,"ifu_awaddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1400,"ifu_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1069,"ifu_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1401,"ifu_awid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1402,"ifu_awlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1403,"ifu_awsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1404,"ifu_awburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1405,"ifu_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1070,"ifu_wready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1406,"ifu_wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1407,"ifu_wstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1408,"ifu_wlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1409,"ifu_bready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1234,"ifu_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1235,"ifu_bresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1236,"ifu_bid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+735,"ifu_araddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+736,"ifu_arvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1071,"ifu_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+133,"ifu_arid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+134,"ifu_arlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+135,"ifu_arsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+136,"ifu_arburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+137,"ifu_rready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1237,"ifu_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1238,"ifu_rresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1239,"ifu_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1240,"ifu_rlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1241,"ifu_rid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1072,"clint_awaddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1073,"clint_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+138,"clint_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+983,"clint_awid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+985,"clint_awlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+986,"clint_awsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+987,"clint_awburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+417,"clint_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+139,"clint_wready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+989,"clint_wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+990,"clint_wstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+991,"clint_wlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+418,"clint_bready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+140,"clint_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+141,"clint_bresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1374,"clint_bid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1074,"clint_araddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1075,"clint_arvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+142,"clint_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+993,"clint_arid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+995,"clint_arlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+996,"clint_arsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+997,"clint_arburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+419,"clint_rready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+143,"clint_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1377,"clint_rresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+144,"clint_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1410,"clint_rlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1374,"clint_rid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1076,"arb_out_awaddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1077,"arb_out_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+145,"arb_out_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+983,"arb_out_awid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+985,"arb_out_awlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+986,"arb_out_awsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+987,"arb_out_awburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1078,"arb_out_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+146,"arb_out_wready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+989,"arb_out_wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+990,"arb_out_wstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+991,"arb_out_wlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1079,"arb_out_bready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1242,"arb_out_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1243,"arb_out_bresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1244,"arb_out_bid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1080,"arb_out_araddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1081,"arb_out_arvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+147,"arb_out_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+993,"arb_out_arid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+995,"arb_out_arlen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+996,"arb_out_arsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+997,"arb_out_arburst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1082,"arb_out_rready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1245,"arb_out_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1246,"arb_out_rresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1247,"arb_out_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1248,"arb_out_rlast",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1249,"arb_out_rid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1411,"out_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+737,"idu_jump_comtrol_risk",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+738,"exu_jump_control_risk",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1042,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1043,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1369,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1044,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1083,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+978,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1137,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+979,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1320,"uart_rx",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+434,"uart_tx",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+442,"rtsn",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"ctsn",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+443,"dtr_pad_o",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"dsr_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"ri_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"dcd_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+444,"interrupt",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1359,"reg_we",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1360,"reg_re",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1084,"reg_adr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1085,"reg_dat8_w",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+148,"reg_dat8_w_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1250,"reg_dat8_r",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+445,"rts_internal",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+976,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1041,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+415,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1369,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+978,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+979,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1352,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+85,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1368,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1184,"qspi_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1185,"qspi_ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"qspi_dio",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1329,"din",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1251,"dout",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1252,"douten",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1361,"ack",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1083,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1038,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+413,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1369,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+978,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+979,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+79,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+81,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+80,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"ps2_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"ps2_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    {
        const char* __VenumItemNames[]
        = {"idle", "setup", "write", "read"};
        const char* __VenumItemValues[]
        = {"0", "1", "10", "11"};
        tracep->declDTypeEnum(2, "ps2_top_apb.transfer_state_t", 4, 2, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+149,"state",2, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+1086,"next",2, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+150,"keyready",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+151,"buffer",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 9,0);
    tracep->declBus(c+152,"count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+153,"ps2_clk_sync",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBit(c+154,"sampling",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+976,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1035,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+411,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1369,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+978,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+979,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+440,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+441,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1368,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1337,"sdram_clk",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+436,"sdram_cke",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+961,"sdram_cs",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+962,"sdram_ras",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+963,"sdram_cas",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+964,"sdram_we",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+965,"sdram_a",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+966,"sdram_ba",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+967,"sdram_dqm",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1338,"sdram_dq",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+446,"sdram_dout_en",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+447,"sdram_dout",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+155,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+969,"req_accept",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1087,"is_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1088,"is_write",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1089,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1036,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+412,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1369,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+978,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+979,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+76,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+78,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+77,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+677,"vga_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+678,"vga_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+679,"vga_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+435,"vga_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+16,"vga_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1328,"vga_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    {
        const char* __VenumItemNames[]
        = {"idle", "setup", "write", "read"};
        const char* __VenumItemValues[]
        = {"0", "1", "10", "11"};
        tracep->declDTypeEnum(3, "vga_top_apb.transfer_state_t", 4, 2, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+156,"state",3, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+1090,"next",3, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+1412,"h_frontporch",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1413,"h_active",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1414,"h_backporch",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1415,"h_total",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1416,"v_frontporch",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1417,"v_active",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1418,"v_backporch",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1419,"v_total",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+448,"x_cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 9,0);
    tracep->declBus(c+157,"y_cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 9,0);
    tracep->declBit(c+449,"h_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+158,"v_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+450,"h_addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 9,0);
    tracep->declBus(c+159,"v_addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 9,0);
    tracep->declBus(c+680,"vga_data",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1420,"flash_addr_start",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1421,"flash_addr_end",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1422,"spi_ss_num",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1089,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1045,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1046,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1369,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+978,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+979,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1353,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1354,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+416,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+437,"spi_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+439,"spi_ss",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+1339,"spi_mosi",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1347,"spi_miso",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1423,"spi_irq_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+160,"flash_paddr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+161,"flash_psel",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+162,"flash_penable",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+163,"flash_pprot",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBit(c+164,"flash_pwrite",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+165,"flash_pwdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+166,"flash_pstrb",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+167,"flash_pready",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+168,"flash_prdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+169,"flash_pslverr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1091,"spi_paddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1092,"spi_psel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1093,"spi_penable",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1424,"spi_pprot",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1094,"spi_pwrite",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1095,"spi_pwdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1096,"spi_pstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+451,"spi_pready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+452,"spi_prdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1368,"spi_pslverr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    {
        const char* __VenumItemNames[]
        = {"idle", "sel_slave", "send_data", "data_go_busy", 
                                "check_busy", "ready_data", 
                                "change_slave"};
        const char* __VenumItemValues[]
        = {"0", "1", "10", "11", "100", "101", "110"};
        tracep->declDTypeEnum(4, "spi_top_apb.state_t", 7, 3, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+170,"current_state",4, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1362,"next_state",4, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    {
        const char* __VenumItemNames[]
        = {"transfer_idle", "transfer_setup", "transfer_access"};
        const char* __VenumItemValues[]
        = {"0", "1", "10"};
        tracep->declDTypeEnum(5, "spi_top_apb.transfer_state_t", 3, 2, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+171,"transfer_state",5, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+453,"xuankong",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1083,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1040,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+414,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1369,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+978,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+979,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+82,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+84,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+83,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+15,"gpio_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1318,"gpio_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+7,"gpio_seg_0",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+8,"gpio_seg_1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+9,"gpio_seg_2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+10,"gpio_seg_3",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+11,"gpio_seg_4",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+12,"gpio_seg_5",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+13,"gpio_seg_6",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+14,"gpio_seg_7",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+172,"gpio_seg_0_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+173,"gpio_seg_1_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+174,"gpio_seg_2_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+175,"gpio_seg_3_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+176,"gpio_seg_4_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+177,"gpio_seg_5_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+178,"gpio_seg_6_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+179,"gpio_seg_7_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    {
        const char* __VenumItemNames[]
        = {"idle", "setup", "write", "read"};
        const char* __VenumItemValues[]
        = {"0", "1", "10", "11"};
        tracep->declDTypeEnum(6, "gpio_top_apb.transfer_state_t", 4, 2, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+180,"state",6, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+1097,"next",6, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+181,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1033,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1098,"io_enq_bits",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1253,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1099,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1100,"io_deq_bits",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+182,"wrap",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+183,"wrap_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+184,"maybe_full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+185,"ptr_match",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+186,"empty",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+187,"full",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1099,"io_deq_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1254,"do_deq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1255,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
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
    tracep->declBus(c+1101,"R0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+1221,"R0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1308,"R0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+188,"R0_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1102,"W0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+1138,"W0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1308,"W0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1004,"W0_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1005,"W0_mask",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+189,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1139,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1256,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+190,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+191,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+191,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+190,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+192,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+193,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1140,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1257,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+194,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+195,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+195,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+194,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+196,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+197,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1141,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1258,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+198,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+199,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+199,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+198,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+200,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+201,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1142,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1259,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+202,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+203,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+203,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+202,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+204,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+205,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1143,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1260,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+206,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+207,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+207,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+206,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+208,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+209,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1144,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1261,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+210,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+211,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+211,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+210,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+212,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+213,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1145,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1262,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+214,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+215,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+215,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+214,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+216,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+217,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1146,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1263,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+218,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+219,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+219,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+218,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+220,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+221,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1147,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1264,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+222,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+223,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+223,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+222,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+224,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+225,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1148,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1265,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+226,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+227,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+227,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+226,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+228,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+229,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1149,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1266,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+230,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+231,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+231,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+230,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+232,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+233,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1150,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1267,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+234,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+235,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+235,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+234,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+236,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+237,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1151,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1268,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+238,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+239,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+239,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+238,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+240,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+241,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1152,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1269,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+242,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+243,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+243,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+242,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+244,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+245,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1153,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1270,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+246,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+247,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+247,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+246,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+248,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+249,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1154,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1271,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+250,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+251,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+251,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+250,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+252,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+253,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1155,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1272,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+254,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+255,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+255,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+254,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+256,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+257,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1156,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1273,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+258,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+259,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+259,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+258,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+260,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+261,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1157,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1274,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+262,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+263,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+263,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+262,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+264,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+265,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1158,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1275,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+266,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+267,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+267,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+266,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+268,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+269,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1159,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1276,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+270,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+271,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+271,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+270,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+272,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+273,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1160,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1277,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+274,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+275,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+275,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+274,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+276,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+277,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1161,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1278,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+278,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+279,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+279,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+278,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+280,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+281,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1162,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1279,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+282,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+283,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+283,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+282,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+284,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+285,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1163,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1280,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+286,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+287,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+287,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+286,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+288,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+289,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1164,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1281,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+290,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+291,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+291,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+290,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+292,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+293,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1165,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1282,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+294,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+295,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+295,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+294,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+296,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+297,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1166,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1283,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+298,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+299,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+299,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+298,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+300,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+301,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1167,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1284,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+302,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+303,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+303,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+302,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+304,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+305,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1168,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1285,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+306,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+307,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+307,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+306,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+308,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+309,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1169,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1286,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+310,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+311,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+311,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+310,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+312,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+313,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1170,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1287,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+314,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+315,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+315,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+314,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+316,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+20,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+992,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+993,"io_enq_bits_id",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+994,"io_enq_bits_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+995,"io_enq_bits_len",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+996,"io_enq_bits_size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+997,"io_enq_bits_burst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1288,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1058,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1008,"io_deq_bits_id",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1103,"io_deq_bits_addr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1104,"io_deq_bits_len",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1010,"io_deq_bits_size",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+420,"io_deq_bits_burst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declQuad(c+317,"ram",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 48,0);
    tracep->declBit(c+319,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1058,"io_deq_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1289,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+18,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+982,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+983,"io_enq_bits_id",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+984,"io_enq_bits_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+985,"io_enq_bits_len",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+986,"io_enq_bits_size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+987,"io_enq_bits_burst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1290,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1105,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1000,"io_deq_bits_id",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1106,"io_deq_bits_addr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1107,"io_deq_bits_len",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1002,"io_deq_bits_size",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+421,"io_deq_bits_burst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declQuad(c+320,"ram",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 48,0);
    tracep->declBit(c+322,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1105,"io_deq_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1291,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+19,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+988,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+989,"io_enq_bits_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+990,"io_enq_bits_strb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+991,"io_enq_bits_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1292,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1108,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1004,"io_deq_bits_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1005,"io_deq_bits_strb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+422,"io_deq_bits_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declQuad(c+323,"ram",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 36,0);
    tracep->declBit(c+325,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1108,"io_deq_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1293,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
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
    tracep->declBit(c+1308,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"io_d",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+126,"io_q",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+126,"sync_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+326,"sync_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+327,"sync_2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+328,"sync_3",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+329,"sync_4",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+330,"sync_5",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+331,"sync_6",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+332,"sync_7",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+333,"sync_8",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+334,"sync_9",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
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
    tracep->declBus(c+1109,"raddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1110,"ren",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1111,"rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1355,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1076,"awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1077,"awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+145,"awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+983,"awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+985,"awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+986,"awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+987,"awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1078,"wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+146,"wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+989,"wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+990,"wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+991,"wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1079,"bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1242,"bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1243,"bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1244,"bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1080,"araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1081,"arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+147,"arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+993,"arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+995,"arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+996,"arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+997,"arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1082,"rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1245,"rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1246,"rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1247,"rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1248,"rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1249,"rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+984,"slave0_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+982,"slave0_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+18,"slave0_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+983,"slave0_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+985,"slave0_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+986,"slave0_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+987,"slave0_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+988,"slave0_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+19,"slave0_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+989,"slave0_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+990,"slave0_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+991,"slave0_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1188,"slave0_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+410,"slave0_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+423,"slave0_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1189,"slave0_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+994,"slave0_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+992,"slave0_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+20,"slave0_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+993,"slave0_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+995,"slave0_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+996,"slave0_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+997,"slave0_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1190,"slave0_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+998,"slave0_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1349,"slave0_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+424,"slave0_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+425,"slave0_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1191,"slave0_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1072,"slave1_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1073,"slave1_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+138,"slave1_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+983,"slave1_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+985,"slave1_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+986,"slave1_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+987,"slave1_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+417,"slave1_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+139,"slave1_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+989,"slave1_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+990,"slave1_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+991,"slave1_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+140,"slave1_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+418,"slave1_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+141,"slave1_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1374,"slave1_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1074,"slave1_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1075,"slave1_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+142,"slave1_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+993,"slave1_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+995,"slave1_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+996,"slave1_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+997,"slave1_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+143,"slave1_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+419,"slave1_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1377,"slave1_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+144,"slave1_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1410,"slave1_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1374,"slave1_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+335,"select_slave1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    {
        const char* __VenumItemNames[]
        = {"IDLE", "REQUEST", "RESPONSE", "DONE"};
        const char* __VenumItemValues[]
        = {"0", "1", "10", "11"};
        tracep->declDTypeEnum(7, "ysyx_23060196_XBAR.state_t", 4, 2, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+336,"aw_state",7, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+337,"w_state",7, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+338,"b_state",7, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+339,"ar_state",7, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+340,"r_state",7, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+1112,"wire_select_slave1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1371,"REG_ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1370,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1370,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1355,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+714,"out_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+706,"ifu_to_idu_pc",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+713,"update_pcdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+719,"wb_done",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+737,"idu_jump_comtrol_risk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+738,"exu_jump_control_risk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+715,"idu_to_ifu_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+716,"ifu_to_idu_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+735,"io_master_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+133,"io_master_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+134,"io_master_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+135,"io_master_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+136,"io_master_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+736,"io_master_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1071,"io_master_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1237,"io_master_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1239,"io_master_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1238,"io_master_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1240,"io_master_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1241,"io_master_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+137,"io_master_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+739,"pc",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+740,"control_risk",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+741,"current_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1294,"next_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+341,"burst_counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1425,"addr_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1371,"REG_ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1370,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1370,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1355,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declArray(c+697,"exu_to_lsu_ctrl",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 142,0);
    tracep->declArray(c+702,"lsu_to_wb_ctrl",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 104,0);
    tracep->declBit(c+722,"exu_to_lsu_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+721,"lsu_to_exu_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+719,"wb_to_lsu_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+720,"lsu_to_wb_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+723,"io_master_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+724,"io_master_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1066,"io_master_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+725,"io_master_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+726,"io_master_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+727,"io_master_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+728,"io_master_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+729,"io_master_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1067,"io_master_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+730,"io_master_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+731,"io_master_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+732,"io_master_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1357,"io_master_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1226,"io_master_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1227,"io_master_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1228,"io_master_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1358,"io_master_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+733,"io_master_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1068,"io_master_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+129,"io_master_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+130,"io_master_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+131,"io_master_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+132,"io_master_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+734,"io_master_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1229,"io_master_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1230,"io_master_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1231,"io_master_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1232,"io_master_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1233,"io_master_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declArray(c+742,"ctrl_for_handshark",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 142,0);
    tracep->declBit(c+342,"lsu_failed_control_risk",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+343,"awid",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+747,"arid",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    {
        const char* __VenumItemNames[]
        = {"ar_idle", "ar_active"};
        const char* __VenumItemValues[]
        = {"0", "1"};
        tracep->declDTypeEnum(8, "ysyx_23060196_LSU.ar_state_t", 2, 2, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+748,"ar_state",8, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    {
        const char* __VenumItemNames[]
        = {"r_idle", "r_active"};
        const char* __VenumItemValues[]
        = {"0", "1"};
        tracep->declDTypeEnum(9, "ysyx_23060196_LSU.r_state_t", 2, 3, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+749,"r_state",9, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    {
        const char* __VenumItemNames[]
        = {"aw_idle", "aw_active"};
        const char* __VenumItemValues[]
        = {"0", "1"};
        tracep->declDTypeEnum(10, "ysyx_23060196_LSU.aw_state_t", 2, 3, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+750,"aw_state",10, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBit(c+751,"need_write_data",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    {
        const char* __VenumItemNames[]
        = {"w_idle", "w_active"};
        const char* __VenumItemValues[]
        = {"0", "1"};
        tracep->declDTypeEnum(11, "ysyx_23060196_LSU.w_state_t", 2, 3, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+752,"w_state",11, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    {
        const char* __VenumItemNames[]
        = {"b_idle", "b_active"};
        const char* __VenumItemValues[]
        = {"0", "1"};
        tracep->declDTypeEnum(12, "ysyx_23060196_LSU.b_state_t", 2, 3, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+344,"b_state",12, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    {
        const char* __VenumItemNames[]
        = {"idle", "waiting"};
        const char* __VenumItemValues[]
        = {"0", "1"};
        tracep->declDTypeEnum(13, "ysyx_23060196_LSU.skip_state_t", 2, 3, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+753,"skip_state",13, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+754,"MemRW",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+755,"mask",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+756,"Memload_Extend",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+757,"load_signextern",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+758,"addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+759,"data",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+760,"WBSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+761,"pc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+762,"pc_jmp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+763,"rd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+1295,"out_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+764,"load_mask",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+765,"addr_1_0_00",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+766,"addr_1_0_01",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+767,"addr_1_0_10",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+768,"load_mask_true",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+769,"data_shift",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+1296,"read_loaded",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+770,"write_data_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+771,"mask_true",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+772,"out_wstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+773,"arsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+774,"awsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+775,"sram_wen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+776,"sram_ren",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1371,"REG_ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1370,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1370,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1355,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+690,"rdata1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+691,"rdata2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1356,"csr_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declArray(c+692,"ctrl",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 135,0);
    tracep->declBus(c+686,"rd",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+688,"out_rs1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+689,"out_rs2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declArray(c+697,"exu_to_lsu_ctrl",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 142,0);
    tracep->declBit(c+738,"exu_jump_control_risk",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+718,"idu_to_exu_vaild",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+717,"exu_to_idu_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+721,"lsu_to_exu_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+722,"exu_to_lsu_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1426,"IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1427,"WAITING",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBit(c+777,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+778,"imm",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+779,"CMPSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+780,"Asel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+781,"Bsel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+782,"ALUSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+783,"PCSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+784,"ebreak",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+785,"inst_b",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1428,"idu_to_exu_pc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+786,"MemRW",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+787,"MemMask",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+788,"WBSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+789,"Memload_Extend",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+790,"load_signextern",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+791,"regwen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+792,"pc_jmp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+793,"alu_result",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+688,"rs1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+689,"rs2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+794,"ifu_to_idu_pc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declArray(c+795,"ctrl_for_handshark",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 135,0);
    tracep->declBus(c+800,"alu_input1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+801,"alu_input2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+802,"cmp_result",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+803,"b_true",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1370,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1355,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+690,"regdata1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+712,"pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+708,"wen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+709,"csr_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBit(c+710,"wdata_sel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+711,"ecall",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1356,"rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+127,"mepc_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+128,"mtvec_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+345,"mstatus",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+346,"mcause",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+127,"mepc",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+128,"mtvec",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1370,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1371,"REG_ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1355,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1378,"mepc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1378,"mtvec",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declArray(c+702,"lsu_to_wb_ctrl",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 104,0);
    tracep->declBus(c+712,"pc_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+687,"rd_output",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+707,"wb_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1393,"pc_need_update",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+713,"update_pcdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+720,"lsu_to_wb_vaild",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+719,"wb_to_lsu_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+707,"wb_data_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+687,"rd_output_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declArray(c+804,"ctrl_for_handshark",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 104,0);
    tracep->declBus(c+1426,"IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1427,"WAITING",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBit(c+808,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+809,"WBSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+810,"alu_result",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+811,"pc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+812,"memrdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+813,"pc_jmp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+814,"rd_input",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1371,"REG_ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1370,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1370,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1355,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1072,"awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1073,"awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+138,"awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+983,"awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+985,"awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+986,"awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+987,"awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+417,"wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+139,"wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+989,"wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+990,"wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+991,"wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+418,"bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+140,"bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+141,"bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1374,"bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1074,"araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1075,"arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+142,"arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+993,"arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+995,"arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+996,"arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+997,"arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+419,"rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+143,"rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1377,"rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+144,"rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1410,"rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1374,"rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+138,"awready_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+139,"wready_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+140,"bvalid_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+142,"arready_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+143,"rvalid_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+144,"rdata_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+141,"bresp_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+347,"awaddr_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+348,"write_active",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declQuad(c+349,"mtime",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 63,0);
    tracep->declBit(c+351,"is_read",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+352,"test",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1370,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1429,"ID_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1355,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1399,"m0_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1400,"m0_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1069,"m0_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1401,"m0_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1402,"m0_awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1403,"m0_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1404,"m0_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1405,"m0_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1070,"m0_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1406,"m0_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1407,"m0_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1408,"m0_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1234,"m0_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1409,"m0_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1235,"m0_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1236,"m0_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+735,"m0_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+736,"m0_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1071,"m0_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+133,"m0_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+134,"m0_arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+135,"m0_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+136,"m0_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1237,"m0_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+137,"m0_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1239,"m0_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1238,"m0_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1241,"m0_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1240,"m0_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+723,"m1_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+724,"m1_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1066,"m1_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+725,"m1_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+726,"m1_awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+727,"m1_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+728,"m1_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+729,"m1_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1067,"m1_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+730,"m1_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+731,"m1_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+732,"m1_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1226,"m1_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1357,"m1_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1227,"m1_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1228,"m1_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1358,"m1_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+733,"m1_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1068,"m1_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+129,"m1_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+130,"m1_arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+131,"m1_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+132,"m1_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1229,"m1_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+734,"m1_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1231,"m1_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1230,"m1_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1233,"m1_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1232,"m1_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1076,"s_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1077,"s_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+145,"s_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+983,"s_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+985,"s_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+986,"s_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+987,"s_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1078,"s_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+146,"s_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+989,"s_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+990,"s_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+991,"s_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1242,"s_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1079,"s_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1243,"s_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1244,"s_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1080,"s_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1081,"s_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+147,"s_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+993,"s_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+995,"s_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+996,"s_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+997,"s_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1245,"s_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1082,"s_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1247,"s_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1246,"s_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1249,"s_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1248,"s_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    {
        const char* __VenumItemNames[]
        = {"IDLE", "M0_ACTIVE", "M1_ACTIVE"};
        const char* __VenumItemValues[]
        = {"0", "1", "10"};
        tracep->declDTypeEnum(14, "ysyx_23060196_ARB.arb_state_t", 3, 2, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+1363,"aw_state",14, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+1364,"ar_state",14, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1371,"REG_ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1372,"INSTTYPE_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1370,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1370,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1355,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+714,"inst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+719,"wb_done",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+706,"ifu_to_idu_pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declArray(c+692,"exu_ctrl",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 135,0);
    tracep->declBit(c+708,"csr_wen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+709,"csr_addr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBit(c+710,"csr_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+711,"ecall",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+737,"idu_jump_comtrol_risk",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+716,"ifu_to_idu_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+715,"idu_to_ifu_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+717,"exu_to_idu_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+718,"idu_to_exu_vaild",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+815,"inst_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+816,"imm",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+817,"Asel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+818,"Bsel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+819,"PCSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+820,"ALUSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+821,"CMPSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+822,"ebreak",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+823,"inst_b",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+824,"MemRW",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+825,"MemMask",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+826,"WBSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+827,"Memload_Extend",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+828,"load_signextern",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+829,"regwen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+830,"rd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+831,"rs1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+832,"rs2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+833,"data_risk_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declBit(c+834,"is_risk",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+835,"unconditional_jump",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1426,"IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1427,"WAITING",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBit(c+836,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+837,"opcode",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 6,0);
    tracep->declBus(c+838,"funct3",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+839,"raw_rd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+840,"func7",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 6,0);
    tracep->declBit(c+841,"opcode_1_0_00",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+842,"opcode_1_0_01",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+843,"opcode_1_0_10",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+844,"opcode_1_0_11",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+845,"opcode_4_2_000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+846,"opcode_4_2_001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+847,"opcode_4_2_010",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+848,"opcode_4_2_011",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+849,"opcode_4_2_100",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+850,"opcode_4_2_101",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+851,"opcode_4_2_110",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+852,"opcode_4_2_111",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+853,"opcode_6_5_00",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+854,"opcode_6_5_01",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+855,"opcode_6_5_10",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+856,"opcode_6_5_11",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+857,"func3_000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+710,"func3_001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+858,"func3_010",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+859,"func3_011",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+860,"func3_100",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+861,"func3_101",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+862,"func3_110",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+863,"func3_111",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+864,"func7_0000000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+865,"func7_0100000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+866,"func7_0000001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+867,"func7_0000101",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+868,"func7_0001001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+869,"func7_0001101",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+870,"func7_0010101",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+871,"func7_0100001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+872,"func7_0010001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+873,"func7_0101101",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+874,"func7_1111111",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+875,"func7_0000100",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+876,"func7_0001000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+877,"func7_0001100",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+878,"func7_0101100",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+879,"func7_0010000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+880,"func7_0010100",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+881,"func7_1100000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+882,"func7_1110000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+883,"func7_1010000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+884,"func7_1101000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+885,"func7_1111000",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+886,"func7_1010001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+887,"func7_1110001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+888,"func7_1100001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+889,"func7_1101001",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+890,"func7_1110011",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+891,"inst_type_r",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+892,"inst_type_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+893,"inst_type_s",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+823,"inst_type_b",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+894,"inst_type_u",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+895,"inst_type_j",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+896,"load",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+897,"store",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+898,"jalr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+899,"jal",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+900,"op_imm",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+901,"op",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+902,"system",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+903,"auipc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+904,"lui",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+905,"addi",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+906,"slti",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+907,"sltiu",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+908,"xori",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+909,"ori",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+910,"andi",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+911,"slli",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+912,"srli",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+913,"srai",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+914,"add",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+915,"sub",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+916,"sll",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+917,"slt",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+918,"sltu",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+919,"xorr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+920,"srl",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+921,"sra",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+922,"orr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+923,"andd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+924,"mul",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+925,"mulh",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+926,"mulhu",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+927,"div",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+928,"divu",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+929,"beq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+930,"bne",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+931,"blt",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+932,"bge",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+933,"bltu",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+934,"bgeu",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+902,"csr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+708,"csrw",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+935,"mret",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+936,"mstatus",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+937,"mcause",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+938,"mepc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+939,"mtvec",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__register__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__register__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1371,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1370,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+707,"wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+687,"waddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBit(c+1382,"wen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+688,"raddr1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+690,"rdata1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+689,"raddr2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+691,"rdata2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+353+i*1,"rf",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 31,0);
    }
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBus(c+385,"i",-1, FST_VD_IMPLICIT,FST_VT_SV_INT, false,-1, 31,0);
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1084,"wb_addr_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1113,"wb_dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1250,"wb_dat_o",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+1359,"wb_we_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1360,"wb_re_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+434,"stx_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1320,"srx_pad_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1430,"modem_inputs",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+445,"rts_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+443,"dtr_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+444,"int_o",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBit(c+454,"enable",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+455,"srx_pad",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+456,"ier",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+457,"iir",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+458,"fcr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+459,"mcr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declBus(c+460,"lcr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+461,"msr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+462,"dl",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+463,"scratch",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+464,"start_dlc",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+465,"lsr_mask_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+466,"msi_reset",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+467,"dlc",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+468,"trigger_level",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+469,"rx_reset",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+470,"tx_reset",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+471,"dlab",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1410,"cts_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"dsr_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"ri_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"dcd_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+472,"loopback",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"cts",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1410,"dsr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1410,"ri",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1410,"dcd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+473,"cts_c",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+474,"dsr_c",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+475,"ri_c",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+476,"dcd_c",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+477,"lsr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+478,"lsr0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+479,"lsr1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+681,"lsr2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+682,"lsr3",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+683,"lsr4",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+480,"lsr5",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+481,"lsr6",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+482,"lsr7",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+483,"lsr0r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+484,"lsr1r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+485,"lsr2r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+486,"lsr3r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+487,"lsr4r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+488,"lsr5r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+489,"lsr6r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+490,"lsr7r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1,"lsr_mask",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+491,"rls_int",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+492,"rda_int",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+493,"ti_int",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+494,"thre_int",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+495,"ms_int",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+496,"tf_push",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+497,"rf_pop",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+684,"rf_data_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+498,"rf_error_bit",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+479,"rf_overrun",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+499,"rf_push_pulse",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+500,"rf_count",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+501,"tf_count",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+502,"tstate",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+503,"rstate",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+504,"counter_t",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 9,0);
    tracep->declBit(c+505,"thre_set_en",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+506,"block_cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+507,"block_value",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+508,"serial_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+509,"serial_in",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2,"lsr_mask_condition",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+3,"iir_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+4,"msr_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+5,"fifo_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+6,"fifo_write",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+510,"delayed_modem_signals",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+511,"lsr0_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+512,"lsr1_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+513,"lsr2_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+514,"lsr3_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+515,"lsr4_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+516,"lsr5_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+517,"lsr6_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+518,"lsr7_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+519,"rls_int_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+520,"thre_int_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+521,"ms_int_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+522,"ti_int_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+523,"rda_int_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+524,"rls_int_rise",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+525,"thre_int_rise",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+526,"ms_int_rise",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+527,"ti_int_rise",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+528,"rda_int_rise",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+529,"rls_int_pnd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+530,"rda_int_pnd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+531,"thre_int_pnd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+532,"ms_int_pnd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+533,"ti_int_pnd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clk_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+976,"adr_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+979,"dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+85,"dat_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+980,"sel_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1041,"cyc_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1041,"stb_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1361,"ack_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+978,"we_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1184,"sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1185,"ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"din",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1251,"dout",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1252,"douten",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1426,"ST_IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1427,"ST_WAIT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBit(c+534,"mr_sck",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+535,"mr_ce_n",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"mr_din",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+536,"mr_dout",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+537,"mr_doe",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+538,"mw_sck",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+539,"mw_ce_n",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"mw_din",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1297,"mw_dout",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+540,"mw_doe",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+541,"mc_sck",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+542,"mc_ce_n",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1431,"mc_din",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+543,"mc_dout",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+544,"mc_doe",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1298,"mr_rd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+545,"mr_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1299,"mw_wr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1300,"mw_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+546,"mc_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1041,"wb_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1114,"wb_we",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1115,"wb_re",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+547,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1301,"nstate",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1116,"size",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1117,"byte0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1118,"byte1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1119,"byte2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1120,"byte3",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1121,"wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+386,"is_send",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1432,"Tp",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"wb_clk_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1122,"wb_adr_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+1095,"wb_dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+452,"wb_dat_o",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+1096,"wb_sel_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1094,"wb_we_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1092,"wb_stb_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1093,"wb_cyc_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+451,"wb_ack_o",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBit(c+1368,"wb_err_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+453,"wb_int_o",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBus(c+439,"ss_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+437,"sclk_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1339,"mosi_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1347,"miso_pad_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+548,"divider",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+549,"ctrl",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 13,0);
    tracep->declBus(c+550,"ss",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1302,"wb_dat",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declArray(c+551,"rx",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 127,0);
    tracep->declBit(c+555,"rx_negedge",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+556,"tx_negedge",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+557,"char_len",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 6,0);
    tracep->declBit(c+558,"go",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+559,"lsb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+560,"ie",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+561,"ass",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1123,"spi_divider_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1124,"spi_ctrl_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1125,"spi_tx_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1126,"spi_ss_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+562,"tip",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+563,"pos_edge",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+564,"neg_edge",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+565,"last_bit",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg0__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg0__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+172,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+7,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg1__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+173,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+8,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg2__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg2__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+174,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+9,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg3__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg3__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+175,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+10,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg4__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg4__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+176,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+11,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg5__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg5__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+177,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+12,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg6__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg6__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+178,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+13,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg7__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg7__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+179,"seg_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+14,"seg_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+183,"R0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1410,"R0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1308,"R0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+387,"R0_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+182,"W0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1255,"W0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1308,"W0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1098,"W0_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+388+i*1,"Memory",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 2,0);
    }
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clk_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1127,"inport_wr_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1087,"inport_rd_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1375,"inport_len_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+976,"inport_addr_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+979,"inport_write_data_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1338,"sdram_data_input_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+969,"inport_accept_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+440,"inport_ack_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"inport_error_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+441,"inport_read_data_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1337,"sdram_clk_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+436,"sdram_cke_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+961,"sdram_cs_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+962,"sdram_ras_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+963,"sdram_cas_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+964,"sdram_we_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+967,"sdram_dqm_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+965,"sdram_addr_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+966,"sdram_ba_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+447,"sdram_data_output_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+446,"sdram_data_out_en_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1433,"SDRAM_MHZ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1434,"SDRAM_ADDR_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1435,"SDRAM_COL_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1416,"SDRAM_READ_LATENCY",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1416,"SDRAM_BANK_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1416,"SDRAM_DQM_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1429,"SDRAM_BANKS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1436,"SDRAM_ROW_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1437,"SDRAM_REFRESH_CNT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1438,"SDRAM_START_DELAY",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1439,"SDRAM_REFRESH_CYCLES",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1429,"CMD_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1440,"CMD_NOP",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1441,"CMD_ACTIVE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1442,"CMD_READ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1443,"CMD_WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1444,"CMD_TERMINATE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1445,"CMD_PRECHARGE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1446,"CMD_REFRESH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1374,"CMD_LOAD_MODE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1447,"MODE_REG",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 12,0);
    tracep->declBus(c+1429,"STATE_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1374,"STATE_INIT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1446,"STATE_DELAY",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1445,"STATE_IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1441,"STATE_ACTIVATE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1443,"STATE_READ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1442,"STATE_READ_WAIT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1444,"STATE_WRITE0",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1440,"STATE_WRITE1",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1430,"STATE_PRECHARGE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1448,"STATE_REFRESH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1449,"AUTO_PRECHARGE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1449,"ALL_BANKS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1450,"SDRAM_DATA_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1449,"CYCLE_TIME_NS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1416,"SDRAM_TRCD_CYCLES",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1416,"SDRAM_TRP_CYCLES",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1451,"SDRAM_TRFC_CYCLES",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+976,"ram_addr_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1127,"ram_wr_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1087,"ram_rd_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+969,"ram_accept_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+979,"ram_write_data_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+441,"ram_read_data_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+440,"ram_ack_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1128,"ram_req_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+968,"command_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+965,"addr_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 12,0);
    tracep->declBus(c+447,"data_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBit(c+566,"data_rd_en_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+967,"dqm_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+436,"cke_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+966,"bank_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+567,"data_buffer_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+970,"dqm_buffer_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+1338,"sdram_data_in_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+568,"refresh_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+569,"row_open_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+570+i*1,"active_row_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 12,0);
    }
    tracep->declBus(c+971,"state_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1303,"next_state_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1304,"target_state_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+574,"target_state_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+575,"delay_state_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1129,"addr_col_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+1130,"addr_row_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+1131,"addr_bank_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1429,"DELAY_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+576,"delay_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1305,"delay_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1452,"REFRESH_CNT_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+972,"refresh_timer_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 16,0);
    tracep->declBus(c+577,"sample_data0_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+578,"sample_data_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+579,"idx",-1, FST_VD_IMPLICIT,FST_VT_VCD_INTEGER, false,-1, 31,0);
    tracep->declBus(c+580,"rd_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+440,"ack_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declArray(c+973,"dbg_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 79,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1370,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1371,"ALUSEL_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+800,"num1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+801,"num2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+782,"alu_sel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+793,"result",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declQuad(c+940,"mul_high_result_unsigned",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 63,0);
    tracep->declQuad(c+942,"mul_high_result_signed",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 63,0);
    tracep->declBus(c+944,"sra",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__cmp__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__cmp__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1370,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1372,"CMPSEL_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+690,"num1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+691,"num2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+779,"cmp_sel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+802,"result",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+460,"lcr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+497,"rf_pop",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+509,"srx_pad_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+454,"enable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+469,"rx_reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1,"lsr_mask",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+504,"counter_t",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 9,0);
    tracep->declBus(c+500,"rf_count",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+684,"rf_data_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+479,"rf_overrun",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+498,"rf_error_bit",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+503,"rstate",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+499,"rf_push_pulse",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+581,"rcounter16",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+582,"rbit_counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+583,"rshift",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+584,"rparity",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+585,"rparity_error",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+586,"rframing_error",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+587,"rbit_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+588,"rparity_xor",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+589,"counter_b",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+590,"rf_push_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+591,"rf_data_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 10,0);
    tracep->declBit(c+592,"rf_push",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+593,"break_error",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+594,"rcounter16_eq_7",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+595,"rcounter16_eq_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+596,"rcounter16_eq_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+597,"rcounter16_minus_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1374,"sr_idle",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1446,"sr_rec_start",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1445,"sr_rec_bit",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1441,"sr_rec_parity",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1443,"sr_rec_stop",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1442,"sr_check_parity",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1444,"sr_rec_prepare",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1440,"sr_end_bit",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1430,"sr_ca_lc_parity",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1448,"sr_wait1",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+1453,"sr_push",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+598,"toc_value",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 9,0);
    tracep->declBus(c+599,"brc_value",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+460,"lcr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+496,"tf_push",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1113,"wb_dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+454,"enable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+470,"tx_reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1,"lsr_mask",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+508,"stx_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+502,"tstate",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+501,"tf_count",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+600,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declBus(c+601,"bit_counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+602,"shift_out",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 6,0);
    tracep->declBit(c+603,"stx_o_tmp",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+604,"parity_xor",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+605,"tf_pop",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+606,"bit_out",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1113,"tf_data_in",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1365,"tf_data_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+607,"tf_overrun",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1376,"s_idle",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+1369,"s_send_start",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+1454,"s_send_byte",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+1455,"s_send_parity",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+1456,"s_send_stop",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+1457,"s_pop_byte",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1366,"rst_n",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1132,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 23,0);
    tracep->declBit(c+1298,"rd",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1456,"size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+545,"done",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+85,"line",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+534,"sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+535,"ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"din",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+536,"dout",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+537,"douten",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1426,"IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1427,"READ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1458,"FINAL_COUNT",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+608,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1306,"nstate",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+609,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+610,"saddr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 23,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+390+i*1,"data",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 7,0);
    }
    tracep->declBus(c+1459,"CMD_EBH",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+611,"byte_index",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1366,"rst_n",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1133,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 23,0);
    tracep->declBus(c+1121,"line",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1116,"size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1299,"wr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1300,"done",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+538,"sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+539,"ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"din",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1297,"dout",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+540,"douten",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1426,"IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1427,"WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1134,"FINAL_COUNT",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+612,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1307,"nstate",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+613,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+614,"saddr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 23,0);
    tracep->declBus(c+1460,"CMD_38H",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1366,"rst_n",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1133,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 23,0);
    tracep->declBus(c+1121,"line",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1116,"size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+386,"is_send",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+546,"done",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+541,"sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+542,"ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1329,"din",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+543,"dout",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+544,"douten",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1426,"IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1427,"WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+1461,"FINAL_COUNT",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+615,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+685,"nstate",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+616,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1462,"CMD_38H",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1432,"Tp",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clk_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+562,"enable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+558,"go",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+565,"last_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+548,"divider",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+437,"clk_out",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBit(c+563,"pos_edge",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBit(c+564,"neg_edge",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBus(c+617,"cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBit(c+618,"cnt_zero",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+619,"cnt_one",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1432,"Tp",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1135,"latch",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1096,"byte_sel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+557,"len",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 6,0);
    tracep->declBit(c+559,"lsb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+558,"go",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+563,"pos_edge",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+564,"neg_edge",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+555,"rx_negedge",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+556,"tx_negedge",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+562,"tip",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBit(c+565,"last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1095,"p_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declArray(c+551,"p_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 127,0);
    tracep->declBit(c+437,"s_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1347,"s_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1339,"s_out",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBus(c+620,"cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declArray(c+551,"data",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 127,0);
    tracep->declBus(c+621,"tx_bit_pos",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+622,"rx_bit_pos",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+623,"rx_clk",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+624,"tx_clk",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1432,"Tp",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1432,"width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1427,"init_value",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBit(c+1309,"rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1308,"clk_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1368,"stage1_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1410,"stage1_clk_en_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1320,"async_dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 0,0);
    tracep->declBus(c+455,"sync_dat_o",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 0,0);
    tracep->declBus(c+625,"flop_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 0,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1422,"fifo_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1450,"fifo_depth",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1429,"fifo_pointer_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1371,"fifo_counter_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+496,"push",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+605,"pop",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1113,"data_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+470,"fifo_reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1,"reset_status",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1365,"data_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+607,"overrun",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBus(c+501,"count",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declBus(c+626,"top",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+627,"bottom",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+628,"top_plus_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1463,"fifo_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1450,"fifo_depth",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1429,"fifo_pointer_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1371,"fifo_counter_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1309,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+499,"push",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+497,"pop",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+591,"data_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+469,"fifo_reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1,"reset_status",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+684,"data_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+479,"overrun",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBus(c+500,"count",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declBit(c+498,"error_bit",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1367,"data8_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+629+i*1,"fifo",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 2,0);
    }
    tracep->declBus(c+645,"top",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+646,"bottom",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+647,"top_plus_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+648,"word0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+649,"word1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+650,"word2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+651,"word3",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+652,"word4",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+653,"word5",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+654,"word6",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+655,"word7",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+656,"word8",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+657,"word9",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+658,"word10",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+659,"word11",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+660,"word12",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+661,"word13",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+662,"word14",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+663,"word15",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1429,"addr_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1422,"data_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1450,"depth",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+496,"we",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+626,"a",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+627,"dpra",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1113,"di",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1365,"dpo",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+945+i*1,"ram",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 7,0);
    }
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCTop___024root__trace_init_sub__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1429,"addr_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1422,"data_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1450,"depth",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+1308,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+499,"we",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+645,"a",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+646,"dpra",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+664,"di",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1367,"dpo",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+394+i*1,"ram",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 7,0);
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
    bufp->fullIData(oldp+127,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mepc),32);
    bufp->fullIData(oldp+128,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mtvec),32);
    bufp->fullCData(oldp+129,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arid),4);
    bufp->fullCData(oldp+130,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arlen),8);
    bufp->fullCData(oldp+131,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arsize),3);
    bufp->fullCData(oldp+132,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arburst),2);
    bufp->fullCData(oldp+133,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arid),4);
    bufp->fullCData(oldp+134,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arlen),8);
    bufp->fullCData(oldp+135,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arsize),3);
    bufp->fullCData(oldp+136,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arburst),2);
    bufp->fullBit(oldp+137,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_rready));
    bufp->fullBit(oldp+138,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__awready_reg));
    bufp->fullBit(oldp+139,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__wready_reg));
    bufp->fullBit(oldp+140,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__bvalid_reg));
    bufp->fullCData(oldp+141,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__bresp_reg),2);
    bufp->fullBit(oldp+142,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__arready_reg));
    bufp->fullBit(oldp+143,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__rvalid_reg));
    bufp->fullIData(oldp+144,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__rdata_reg),32);
    bufp->fullBit(oldp+145,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__awready));
    bufp->fullBit(oldp+146,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__wready));
    bufp->fullBit(oldp+147,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__arready));
    bufp->fullCData(oldp+148,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_dat8_w_reg),8);
    bufp->fullCData(oldp+149,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__state),2);
    bufp->fullBit(oldp+150,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__keyready));
    bufp->fullSData(oldp+151,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__buffer),10);
    bufp->fullCData(oldp+152,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__count),4);
    bufp->fullCData(oldp+153,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__ps2_clk_sync),3);
    bufp->fullBit(oldp+154,((IData)((4U == (6U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__ps2_clk_sync))))));
    bufp->fullCData(oldp+155,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__state),2);
    bufp->fullCData(oldp+156,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__state),2);
    bufp->fullSData(oldp+157,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__y_cnt),10);
    bufp->fullBit(oldp+158,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__v_valid));
    bufp->fullSData(oldp+159,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__v_valid)
                                ? (0x3ffU & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__y_cnt) 
                                             - (IData)(0x24U)))
                                : 0U)),10);
    bufp->fullIData(oldp+160,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_paddr),32);
    bufp->fullBit(oldp+161,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_psel));
    bufp->fullBit(oldp+162,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_penable));
    bufp->fullCData(oldp+163,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pprot),3);
    bufp->fullBit(oldp+164,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pwrite));
    bufp->fullIData(oldp+165,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pwdata),32);
    bufp->fullCData(oldp+166,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pstrb),4);
    bufp->fullBit(oldp+167,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pready));
    bufp->fullIData(oldp+168,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_prdata),32);
    bufp->fullBit(oldp+169,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pslverr));
    bufp->fullCData(oldp+170,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__current_state),3);
    bufp->fullCData(oldp+171,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__transfer_state),2);
    bufp->fullCData(oldp+172,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_0_in),4);
    bufp->fullCData(oldp+173,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_1_in),4);
    bufp->fullCData(oldp+174,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_2_in),4);
    bufp->fullCData(oldp+175,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_3_in),4);
    bufp->fullCData(oldp+176,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_4_in),4);
    bufp->fullCData(oldp+177,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_5_in),4);
    bufp->fullCData(oldp+178,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_6_in),4);
    bufp->fullCData(oldp+179,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__gpio_seg_7_in),4);
    bufp->fullCData(oldp+180,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__state),2);
    bufp->fullBit(oldp+181,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__full)))));
    bufp->fullBit(oldp+182,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__wrap));
    bufp->fullBit(oldp+183,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__wrap_1));
    bufp->fullBit(oldp+184,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__maybe_full));
    bufp->fullBit(oldp+185,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__ptr_match));
    bufp->fullBit(oldp+186,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__empty));
    bufp->fullBit(oldp+187,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__full));
    bufp->fullIData(oldp+188,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext.__PVT__R0_data),32);
    bufp->fullBit(oldp+189,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap.__PVT__full)))));
    bufp->fullBit(oldp+190,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap.__PVT__full));
    bufp->fullBit(oldp+191,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap.__PVT__ram_real_last));
    bufp->fullBit(oldp+192,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+193,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1.__PVT__full)))));
    bufp->fullBit(oldp+194,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1.__PVT__full));
    bufp->fullBit(oldp+195,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1.__PVT__ram_real_last));
    bufp->fullBit(oldp+196,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+197,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2.__PVT__full)))));
    bufp->fullBit(oldp+198,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2.__PVT__full));
    bufp->fullBit(oldp+199,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2.__PVT__ram_real_last));
    bufp->fullBit(oldp+200,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+201,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3.__PVT__full)))));
    bufp->fullBit(oldp+202,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3.__PVT__full));
    bufp->fullBit(oldp+203,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3.__PVT__ram_real_last));
    bufp->fullBit(oldp+204,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+205,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4.__PVT__full)))));
    bufp->fullBit(oldp+206,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4.__PVT__full));
    bufp->fullBit(oldp+207,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4.__PVT__ram_real_last));
    bufp->fullBit(oldp+208,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+209,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5.__PVT__full)))));
    bufp->fullBit(oldp+210,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5.__PVT__full));
    bufp->fullBit(oldp+211,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5.__PVT__ram_real_last));
    bufp->fullBit(oldp+212,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+213,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6.__PVT__full)))));
    bufp->fullBit(oldp+214,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6.__PVT__full));
    bufp->fullBit(oldp+215,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6.__PVT__ram_real_last));
    bufp->fullBit(oldp+216,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+217,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7.__PVT__full)))));
    bufp->fullBit(oldp+218,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7.__PVT__full));
    bufp->fullBit(oldp+219,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7.__PVT__ram_real_last));
    bufp->fullBit(oldp+220,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+221,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8.__PVT__full)))));
    bufp->fullBit(oldp+222,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8.__PVT__full));
    bufp->fullBit(oldp+223,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8.__PVT__ram_real_last));
    bufp->fullBit(oldp+224,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+225,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9.__PVT__full)))));
    bufp->fullBit(oldp+226,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9.__PVT__full));
    bufp->fullBit(oldp+227,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9.__PVT__ram_real_last));
    bufp->fullBit(oldp+228,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+229,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10.__PVT__full)))));
    bufp->fullBit(oldp+230,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10.__PVT__full));
    bufp->fullBit(oldp+231,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10.__PVT__ram_real_last));
    bufp->fullBit(oldp+232,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+233,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11.__PVT__full)))));
    bufp->fullBit(oldp+234,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11.__PVT__full));
    bufp->fullBit(oldp+235,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11.__PVT__ram_real_last));
    bufp->fullBit(oldp+236,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+237,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12.__PVT__full)))));
    bufp->fullBit(oldp+238,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12.__PVT__full));
    bufp->fullBit(oldp+239,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12.__PVT__ram_real_last));
    bufp->fullBit(oldp+240,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+241,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13.__PVT__full)))));
    bufp->fullBit(oldp+242,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13.__PVT__full));
    bufp->fullBit(oldp+243,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13.__PVT__ram_real_last));
    bufp->fullBit(oldp+244,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+245,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14.__PVT__full)))));
    bufp->fullBit(oldp+246,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14.__PVT__full));
    bufp->fullBit(oldp+247,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14.__PVT__ram_real_last));
    bufp->fullBit(oldp+248,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+249,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15.__PVT__full)))));
    bufp->fullBit(oldp+250,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15.__PVT__full));
    bufp->fullBit(oldp+251,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last));
    bufp->fullBit(oldp+252,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+253,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16.__PVT__full)))));
    bufp->fullBit(oldp+254,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16.__PVT__full));
    bufp->fullBit(oldp+255,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16.__PVT__ram_real_last));
    bufp->fullBit(oldp+256,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+257,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17.__PVT__full)))));
    bufp->fullBit(oldp+258,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17.__PVT__full));
    bufp->fullBit(oldp+259,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17.__PVT__ram_real_last));
    bufp->fullBit(oldp+260,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+261,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18.__PVT__full)))));
    bufp->fullBit(oldp+262,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18.__PVT__full));
    bufp->fullBit(oldp+263,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18.__PVT__ram_real_last));
    bufp->fullBit(oldp+264,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+265,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19.__PVT__full)))));
    bufp->fullBit(oldp+266,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19.__PVT__full));
    bufp->fullBit(oldp+267,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19.__PVT__ram_real_last));
    bufp->fullBit(oldp+268,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+269,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20.__PVT__full)))));
    bufp->fullBit(oldp+270,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20.__PVT__full));
    bufp->fullBit(oldp+271,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20.__PVT__ram_real_last));
    bufp->fullBit(oldp+272,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+273,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21.__PVT__full)))));
    bufp->fullBit(oldp+274,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21.__PVT__full));
    bufp->fullBit(oldp+275,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21.__PVT__ram_real_last));
    bufp->fullBit(oldp+276,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+277,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22.__PVT__full)))));
    bufp->fullBit(oldp+278,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22.__PVT__full));
    bufp->fullBit(oldp+279,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22.__PVT__ram_real_last));
    bufp->fullBit(oldp+280,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+281,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23.__PVT__full)))));
    bufp->fullBit(oldp+282,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23.__PVT__full));
    bufp->fullBit(oldp+283,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23.__PVT__ram_real_last));
    bufp->fullBit(oldp+284,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+285,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24.__PVT__full)))));
    bufp->fullBit(oldp+286,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24.__PVT__full));
    bufp->fullBit(oldp+287,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24.__PVT__ram_real_last));
    bufp->fullBit(oldp+288,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+289,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25.__PVT__full)))));
    bufp->fullBit(oldp+290,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25.__PVT__full));
    bufp->fullBit(oldp+291,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25.__PVT__ram_real_last));
    bufp->fullBit(oldp+292,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+293,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26.__PVT__full)))));
    bufp->fullBit(oldp+294,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26.__PVT__full));
    bufp->fullBit(oldp+295,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26.__PVT__ram_real_last));
    bufp->fullBit(oldp+296,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+297,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27.__PVT__full)))));
    bufp->fullBit(oldp+298,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27.__PVT__full));
    bufp->fullBit(oldp+299,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27.__PVT__ram_real_last));
    bufp->fullBit(oldp+300,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+301,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28.__PVT__full)))));
    bufp->fullBit(oldp+302,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28.__PVT__full));
    bufp->fullBit(oldp+303,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28.__PVT__ram_real_last));
    bufp->fullBit(oldp+304,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+305,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29.__PVT__full)))));
    bufp->fullBit(oldp+306,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29.__PVT__full));
    bufp->fullBit(oldp+307,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29.__PVT__ram_real_last));
    bufp->fullBit(oldp+308,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+309,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30.__PVT__full)))));
    bufp->fullBit(oldp+310,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30.__PVT__full));
    bufp->fullBit(oldp+311,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30.__PVT__ram_real_last));
    bufp->fullBit(oldp+312,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+313,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31.__PVT__full)))));
    bufp->fullBit(oldp+314,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31.__PVT__full));
    bufp->fullBit(oldp+315,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31.__PVT__ram_real_last));
    bufp->fullBit(oldp+316,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullQData(oldp+317,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__ram),49);
    bufp->fullBit(oldp+319,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__full));
    bufp->fullQData(oldp+320,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__ram),49);
    bufp->fullBit(oldp+322,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__full));
    bufp->fullQData(oldp+323,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__ram),37);
    bufp->fullBit(oldp+325,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__full));
    bufp->fullBit(oldp+326,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_1));
    bufp->fullBit(oldp+327,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_2));
    bufp->fullBit(oldp+328,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_3));
    bufp->fullBit(oldp+329,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_4));
    bufp->fullBit(oldp+330,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_5));
    bufp->fullBit(oldp+331,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_6));
    bufp->fullBit(oldp+332,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_7));
    bufp->fullBit(oldp+333,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_8));
    bufp->fullBit(oldp+334,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_9));
    bufp->fullBit(oldp+335,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__select_slave1));
    bufp->fullCData(oldp+336,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__aw_state),2);
    bufp->fullCData(oldp+337,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__w_state),2);
    bufp->fullCData(oldp+338,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__b_state),2);
    bufp->fullCData(oldp+339,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__ar_state),2);
    bufp->fullCData(oldp+340,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__r_state),2);
    bufp->fullCData(oldp+341,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__burst_counter),8);
    bufp->fullBit(oldp+342,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_failed_control_risk));
    bufp->fullCData(oldp+343,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__awid),4);
    bufp->fullCData(oldp+344,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__b_state),3);
    bufp->fullIData(oldp+345,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mstatus),32);
    bufp->fullIData(oldp+346,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mcause),32);
    bufp->fullIData(oldp+347,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__awaddr_reg),32);
    bufp->fullBit(oldp+348,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__write_active));
    bufp->fullQData(oldp+349,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__mtime),64);
    bufp->fullBit(oldp+351,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__is_read));
    bufp->fullBit(oldp+352,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__test));
    bufp->fullIData(oldp+353,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[0]),32);
    bufp->fullIData(oldp+354,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[1]),32);
    bufp->fullIData(oldp+355,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[2]),32);
    bufp->fullIData(oldp+356,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[3]),32);
    bufp->fullIData(oldp+357,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[4]),32);
    bufp->fullIData(oldp+358,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[5]),32);
    bufp->fullIData(oldp+359,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[6]),32);
    bufp->fullIData(oldp+360,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[7]),32);
    bufp->fullIData(oldp+361,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[8]),32);
    bufp->fullIData(oldp+362,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[9]),32);
    bufp->fullIData(oldp+363,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[10]),32);
    bufp->fullIData(oldp+364,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[11]),32);
    bufp->fullIData(oldp+365,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[12]),32);
    bufp->fullIData(oldp+366,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[13]),32);
    bufp->fullIData(oldp+367,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[14]),32);
    bufp->fullIData(oldp+368,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[15]),32);
    bufp->fullIData(oldp+369,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[16]),32);
    bufp->fullIData(oldp+370,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[17]),32);
    bufp->fullIData(oldp+371,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[18]),32);
    bufp->fullIData(oldp+372,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[19]),32);
    bufp->fullIData(oldp+373,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[20]),32);
    bufp->fullIData(oldp+374,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[21]),32);
    bufp->fullIData(oldp+375,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[22]),32);
    bufp->fullIData(oldp+376,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[23]),32);
    bufp->fullIData(oldp+377,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[24]),32);
    bufp->fullIData(oldp+378,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[25]),32);
    bufp->fullIData(oldp+379,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[26]),32);
    bufp->fullIData(oldp+380,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[27]),32);
    bufp->fullIData(oldp+381,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[28]),32);
    bufp->fullIData(oldp+382,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[29]),32);
    bufp->fullIData(oldp+383,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[30]),32);
    bufp->fullIData(oldp+384,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rf[31]),32);
    bufp->fullIData(oldp+385,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__unnamedblk1__DOT__i),32);
    bufp->fullBit(oldp+386,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__is_send));
    bufp->fullCData(oldp+387,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory
                              [vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__wrap_1]),3);
    bufp->fullCData(oldp+388,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[0]),3);
    bufp->fullCData(oldp+389,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[1]),3);
    bufp->fullCData(oldp+390,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data[0]),8);
    bufp->fullCData(oldp+391,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data[1]),8);
    bufp->fullCData(oldp+392,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data[2]),8);
    bufp->fullCData(oldp+393,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data[3]),8);
    bufp->fullCData(oldp+394,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[0]),8);
    bufp->fullCData(oldp+395,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[1]),8);
    bufp->fullCData(oldp+396,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[2]),8);
    bufp->fullCData(oldp+397,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[3]),8);
    bufp->fullCData(oldp+398,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[4]),8);
    bufp->fullCData(oldp+399,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[5]),8);
    bufp->fullCData(oldp+400,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[6]),8);
    bufp->fullCData(oldp+401,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[7]),8);
    bufp->fullCData(oldp+402,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[8]),8);
    bufp->fullCData(oldp+403,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[9]),8);
    bufp->fullCData(oldp+404,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[10]),8);
    bufp->fullCData(oldp+405,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[11]),8);
    bufp->fullCData(oldp+406,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[12]),8);
    bufp->fullCData(oldp+407,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[13]),8);
    bufp->fullCData(oldp+408,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[14]),8);
    bufp->fullCData(oldp+409,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[15]),8);
    bufp->fullBit(oldp+410,(((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__select_slave1)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_bready))));
    bufp->fullBit(oldp+411,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_6) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+412,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_5) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+413,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_4) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+414,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_3) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+415,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_2) 
                             & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state)))));
    bufp->fullBit(oldp+416,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__VdfgTmp_hfe7a4dcd__0) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pslverr))));
    bufp->fullBit(oldp+417,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__select_slave1) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wvalid))));
    bufp->fullBit(oldp+418,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_bready) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__select_slave1))));
    bufp->fullBit(oldp+419,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_rready) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__select_slave1))));
    bufp->fullCData(oldp+420,((3U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__full)
                                      ? (IData)((vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__ram 
                                                 >> 0x2fU))
                                      : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arburst)))),2);
    bufp->fullCData(oldp+421,((3U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__full)
                                      ? (IData)((vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__ram 
                                                 >> 0x2fU))
                                      : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awburst)))),2);
    bufp->fullBit(oldp+422,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__full)
                                    ? (IData)((vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__ram 
                                               >> 0x24U))
                                    : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wlast)))));
    bufp->fullCData(oldp+423,((3U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bresp) 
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
    bufp->fullIData(oldp+424,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_0)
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
    bufp->fullBit(oldp+425,((((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last) 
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
    bufp->fullBit(oldp+426,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_bready) 
                             & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__idle_4)
                                 ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_readys_1)
                                 : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_4_0)))));
    bufp->fullIData(oldp+427,(((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state))
                                ? vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_prdata
                                : vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__nodeIn_rdata_r)),32);
    bufp->fullBit(oldp+428,((1U & ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last) 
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
    bufp->fullIData(oldp+429,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__wdata),32);
    bufp->fullIData(oldp+430,(vlSymsp->TOP__ysyxSoCTop__dut__psram__psram_cmd_i.__PVT__data),32);
    bufp->fullIData(oldp+431,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__raddr),32);
    bufp->fullBit(oldp+432,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__is_write));
    bufp->fullIData(oldp+433,(((vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__wdata 
                                << 0x18U) | ((0xff0000U 
                                              & (vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__wdata 
                                                 << 8U)) 
                                             | ((0xff00U 
                                                 & (vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__wdata 
                                                    >> 8U)) 
                                                | (vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__wdata 
                                                   >> 0x18U))))),32);
    bufp->fullBit(oldp+434,((IData)((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__mcr) 
                                      >> 4U) | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o)))));
    bufp->fullBit(oldp+435,((0x60U < (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__x_cnt))));
    bufp->fullBit(oldp+436,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__cke_q));
    bufp->fullBit(oldp+437,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out));
    bufp->fullBit(oldp+438,(vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__flash__ss));
    bufp->fullCData(oldp+439,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ss_pad_o),8);
    bufp->fullBit(oldp+440,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ack_q));
    bufp->fullIData(oldp+441,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data_q) 
                                << 0x10U) | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_buffer_q))),32);
    bufp->fullBit(oldp+442,((1U & (~ ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__mcr) 
                                      >> 1U)))));
    bufp->fullBit(oldp+443,((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__mcr))));
    bufp->fullBit(oldp+444,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__int_o));
    bufp->fullBit(oldp+445,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__mcr) 
                                   >> 1U))));
    bufp->fullBit(oldp+446,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)))));
    bufp->fullSData(oldp+447,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_q),16);
    bufp->fullSData(oldp+448,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__x_cnt),10);
    bufp->fullBit(oldp+449,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__h_valid));
    bufp->fullSData(oldp+450,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__h_valid)
                                ? (0x3ffU & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__x_cnt) 
                                             - (IData)(0x91U)))
                                : 0U)),10);
    bufp->fullBit(oldp+451,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o));
    bufp->fullIData(oldp+452,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o),32);
    bufp->fullBit(oldp+453,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_int_o));
    bufp->fullBit(oldp+454,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__enable));
    bufp->fullBit(oldp+455,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__sync_dat_o));
    bufp->fullCData(oldp+456,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ier),4);
    bufp->fullCData(oldp+457,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__iir),4);
    bufp->fullCData(oldp+458,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__fcr),2);
    bufp->fullCData(oldp+459,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__mcr),5);
    bufp->fullCData(oldp+460,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr),8);
    bufp->fullCData(oldp+461,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__msr),8);
    bufp->fullSData(oldp+462,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__dl),16);
    bufp->fullCData(oldp+463,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__scratch),8);
    bufp->fullBit(oldp+464,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__start_dlc));
    bufp->fullBit(oldp+465,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr_mask_d));
    bufp->fullBit(oldp+466,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__msi_reset));
    bufp->fullSData(oldp+467,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__dlc),16);
    bufp->fullCData(oldp+468,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__trigger_level),4);
    bufp->fullBit(oldp+469,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rx_reset));
    bufp->fullBit(oldp+470,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__tx_reset));
    bufp->fullBit(oldp+471,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr) 
                                   >> 7U))));
    bufp->fullBit(oldp+472,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__mcr) 
                                   >> 4U))));
    bufp->fullBit(oldp+473,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                   >> 3U))));
    bufp->fullBit(oldp+474,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                   >> 2U))));
    bufp->fullBit(oldp+475,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                   >> 1U))));
    bufp->fullBit(oldp+476,((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0))));
    bufp->fullCData(oldp+477,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr7r) 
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
    bufp->fullBit(oldp+478,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr0));
    bufp->fullBit(oldp+479,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__overrun));
    bufp->fullBit(oldp+480,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr5));
    bufp->fullBit(oldp+481,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr6));
    bufp->fullBit(oldp+482,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr7));
    bufp->fullBit(oldp+483,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr0r));
    bufp->fullBit(oldp+484,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr1r));
    bufp->fullBit(oldp+485,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr2r));
    bufp->fullBit(oldp+486,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr3r));
    bufp->fullBit(oldp+487,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr4r));
    bufp->fullBit(oldp+488,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr5r));
    bufp->fullBit(oldp+489,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr6r));
    bufp->fullBit(oldp+490,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr7r));
    bufp->fullBit(oldp+491,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rls_int));
    bufp->fullBit(oldp+492,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rda_int));
    bufp->fullBit(oldp+493,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ti_int));
    bufp->fullBit(oldp+494,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__thre_int));
    bufp->fullBit(oldp+495,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ms_int));
    bufp->fullBit(oldp+496,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__tf_push));
    bufp->fullBit(oldp+497,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rf_pop));
    bufp->fullBit(oldp+498,((0U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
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
    bufp->fullBit(oldp+499,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse));
    bufp->fullCData(oldp+500,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count),5);
    bufp->fullCData(oldp+501,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__count),5);
    bufp->fullCData(oldp+502,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__tstate),3);
    bufp->fullCData(oldp+503,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rstate),4);
    bufp->fullSData(oldp+504,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__counter_t),10);
    bufp->fullBit(oldp+505,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__block_cnt)))))));
    bufp->fullCData(oldp+506,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__block_cnt),8);
    bufp->fullCData(oldp+507,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__block_value),8);
    bufp->fullBit(oldp+508,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o));
    bufp->fullBit(oldp+509,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__serial_in));
    bufp->fullCData(oldp+510,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__delayed_modem_signals),4);
    bufp->fullBit(oldp+511,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr0_d));
    bufp->fullBit(oldp+512,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr1_d));
    bufp->fullBit(oldp+513,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr2_d));
    bufp->fullBit(oldp+514,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr3_d));
    bufp->fullBit(oldp+515,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr4_d));
    bufp->fullBit(oldp+516,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr5_d));
    bufp->fullBit(oldp+517,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr6_d));
    bufp->fullBit(oldp+518,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr7_d));
    bufp->fullBit(oldp+519,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rls_int_d));
    bufp->fullBit(oldp+520,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__thre_int_d));
    bufp->fullBit(oldp+521,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ms_int_d));
    bufp->fullBit(oldp+522,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ti_int_d));
    bufp->fullBit(oldp+523,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rda_int_d));
    bufp->fullBit(oldp+524,(((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rls_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rls_int))));
    bufp->fullBit(oldp+525,(((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__thre_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__thre_int))));
    bufp->fullBit(oldp+526,(((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ms_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ms_int))));
    bufp->fullBit(oldp+527,(((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ti_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ti_int))));
    bufp->fullBit(oldp+528,(((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rda_int_d)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rda_int))));
    bufp->fullBit(oldp+529,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rls_int_pnd));
    bufp->fullBit(oldp+530,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__rda_int_pnd));
    bufp->fullBit(oldp+531,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__thre_int_pnd));
    bufp->fullBit(oldp+532,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ms_int_pnd));
    bufp->fullBit(oldp+533,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__ti_int_pnd));
    bufp->fullBit(oldp+534,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__sck));
    bufp->fullBit(oldp+535,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__ce_n));
    bufp->fullCData(oldp+536,((0xfU & ((2U > (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))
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
    bufp->fullBit(oldp+537,((0xeU > (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))));
    bufp->fullBit(oldp+538,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__sck));
    bufp->fullBit(oldp+539,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__ce_n));
    bufp->fullBit(oldp+540,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__ce_n)))));
    bufp->fullBit(oldp+541,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__sck));
    bufp->fullBit(oldp+542,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__ce_n));
    bufp->fullCData(oldp+543,((1U & (0x35U >> (7U & 
                                               ((IData)(7U) 
                                                - (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__counter)))))),4);
    bufp->fullBit(oldp+544,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__ce_n)))));
    bufp->fullBit(oldp+545,((0x16U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))));
    bufp->fullBit(oldp+546,((8U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__counter))));
    bufp->fullBit(oldp+547,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__state));
    bufp->fullSData(oldp+548,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__divider),16);
    bufp->fullSData(oldp+549,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl),14);
    bufp->fullCData(oldp+550,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ss),8);
    bufp->fullWData(oldp+551,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__data),128);
    bufp->fullBit(oldp+555,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 9U))));
    bufp->fullBit(oldp+556,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xaU))));
    bufp->fullCData(oldp+557,((0x7fU & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))),7);
    bufp->fullBit(oldp+558,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 8U))));
    bufp->fullBit(oldp+559,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xbU))));
    bufp->fullBit(oldp+560,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xcU))));
    bufp->fullBit(oldp+561,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                   >> 0xdU))));
    bufp->fullBit(oldp+562,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip));
    bufp->fullBit(oldp+563,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge));
    bufp->fullBit(oldp+564,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__neg_edge));
    bufp->fullBit(oldp+565,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt)))))));
    bufp->fullBit(oldp+566,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q));
    bufp->fullSData(oldp+567,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_buffer_q),16);
    bufp->fullBit(oldp+568,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_q));
    bufp->fullCData(oldp+569,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__row_open_q),4);
    bufp->fullSData(oldp+570,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[0]),13);
    bufp->fullSData(oldp+571,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[1]),13);
    bufp->fullSData(oldp+572,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[2]),13);
    bufp->fullSData(oldp+573,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[3]),13);
    bufp->fullCData(oldp+574,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_q),4);
    bufp->fullCData(oldp+575,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_state_q),4);
    bufp->fullCData(oldp+576,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_q),4);
    bufp->fullSData(oldp+577,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data0_q),16);
    bufp->fullSData(oldp+578,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data_q),16);
    bufp->fullIData(oldp+579,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__idx),32);
    bufp->fullCData(oldp+580,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__rd_q),4);
    bufp->fullCData(oldp+581,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rcounter16),4);
    bufp->fullCData(oldp+582,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rbit_counter),3);
    bufp->fullCData(oldp+583,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rshift),8);
    bufp->fullBit(oldp+584,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rparity));
    bufp->fullBit(oldp+585,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rparity_error));
    bufp->fullBit(oldp+586,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rframing_error));
    bufp->fullBit(oldp+587,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rbit_in));
    bufp->fullBit(oldp+588,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rparity_xor));
    bufp->fullCData(oldp+589,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__counter_b),8);
    bufp->fullBit(oldp+590,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_push_q));
    bufp->fullSData(oldp+591,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in),11);
    bufp->fullBit(oldp+592,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_push));
    bufp->fullBit(oldp+593,((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__counter_b))));
    bufp->fullBit(oldp+594,((7U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
    bufp->fullBit(oldp+595,((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
    bufp->fullBit(oldp+596,((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
    bufp->fullCData(oldp+597,((0xfU & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rcounter16) 
                                       - (IData)(1U)))),4);
    bufp->fullSData(oldp+598,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__toc_value),10);
    bufp->fullCData(oldp+599,((0xffU & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__toc_value) 
                                        >> 2U))),8);
    bufp->fullCData(oldp+600,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__counter),5);
    bufp->fullCData(oldp+601,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__bit_counter),3);
    bufp->fullCData(oldp+602,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__shift_out),7);
    bufp->fullBit(oldp+603,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__stx_o_tmp));
    bufp->fullBit(oldp+604,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__parity_xor));
    bufp->fullBit(oldp+605,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__tf_pop));
    bufp->fullBit(oldp+606,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__bit_out));
    bufp->fullBit(oldp+607,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__overrun));
    bufp->fullBit(oldp+608,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__state));
    bufp->fullCData(oldp+609,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter),8);
    bufp->fullIData(oldp+610,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__saddr),24);
    bufp->fullCData(oldp+611,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__byte_index),2);
    bufp->fullBit(oldp+612,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__state));
    bufp->fullCData(oldp+613,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__counter),8);
    bufp->fullIData(oldp+614,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__saddr),24);
    bufp->fullBit(oldp+615,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__state));
    bufp->fullCData(oldp+616,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__counter),8);
    bufp->fullSData(oldp+617,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt),16);
    bufp->fullBit(oldp+618,((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt))));
    bufp->fullBit(oldp+619,((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt))));
    bufp->fullCData(oldp+620,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt),8);
    bufp->fullCData(oldp+621,((0xffU & ((0x800U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__VdfgTmp_h72d11e0c__0) 
                                            - (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt))
                                         : ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt) 
                                            - (IData)(1U))))),8);
    bufp->fullCData(oldp+622,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_bit_pos),8);
    bufp->fullBit(oldp+623,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_clk));
    bufp->fullBit(oldp+624,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tx_clk));
    bufp->fullBit(oldp+625,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__flop_0));
    bufp->fullCData(oldp+626,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top),4);
    bufp->fullCData(oldp+627,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom),4);
    bufp->fullCData(oldp+628,((0xfU & ((IData)(1U) 
                                       + (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top)))),4);
    bufp->fullCData(oldp+629,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[0]),3);
    bufp->fullCData(oldp+630,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[1]),3);
    bufp->fullCData(oldp+631,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[2]),3);
    bufp->fullCData(oldp+632,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[3]),3);
    bufp->fullCData(oldp+633,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[4]),3);
    bufp->fullCData(oldp+634,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[5]),3);
    bufp->fullCData(oldp+635,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[6]),3);
    bufp->fullCData(oldp+636,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[7]),3);
    bufp->fullCData(oldp+637,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[8]),3);
    bufp->fullCData(oldp+638,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[9]),3);
    bufp->fullCData(oldp+639,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[10]),3);
    bufp->fullCData(oldp+640,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[11]),3);
    bufp->fullCData(oldp+641,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[12]),3);
    bufp->fullCData(oldp+642,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[13]),3);
    bufp->fullCData(oldp+643,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[14]),3);
    bufp->fullCData(oldp+644,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[15]),3);
    bufp->fullCData(oldp+645,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top),4);
    bufp->fullCData(oldp+646,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__bottom),4);
    bufp->fullCData(oldp+647,((0xfU & ((IData)(1U) 
                                       + (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top)))),4);
    bufp->fullCData(oldp+648,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0U]),3);
    bufp->fullCData(oldp+649,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [1U]),3);
    bufp->fullCData(oldp+650,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [2U]),3);
    bufp->fullCData(oldp+651,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [3U]),3);
    bufp->fullCData(oldp+652,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [4U]),3);
    bufp->fullCData(oldp+653,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [5U]),3);
    bufp->fullCData(oldp+654,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [6U]),3);
    bufp->fullCData(oldp+655,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [7U]),3);
    bufp->fullCData(oldp+656,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [8U]),3);
    bufp->fullCData(oldp+657,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [9U]),3);
    bufp->fullCData(oldp+658,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xaU]),3);
    bufp->fullCData(oldp+659,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xbU]),3);
    bufp->fullCData(oldp+660,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xcU]),3);
    bufp->fullCData(oldp+661,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xdU]),3);
    bufp->fullCData(oldp+662,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xeU]),3);
    bufp->fullCData(oldp+663,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                              [0xfU]),3);
    bufp->fullCData(oldp+664,((0xffU & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in) 
                                        >> 3U))),8);
    bufp->fullCData(oldp+665,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__burst),3);
    bufp->fullCData(oldp+666,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__modecas),3);
    bufp->fullCData(oldp+667,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__block),2);
    bufp->fullSData(oldp+668,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__row_addr),13);
    bufp->fullSData(oldp+669,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__line),13);
    bufp->fullIData(oldp+670,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__rdata),32);
    bufp->fullSData(oldp+671,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__wdata),16);
    bufp->fullCData(oldp+672,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__wstrb),2);
    bufp->fullCData(oldp+673,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__state),3);
    bufp->fullIData(oldp+674,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__line0_addr),32);
    bufp->fullIData(oldp+675,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__line1_addr),32);
    bufp->fullCData(oldp+676,(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__counter),3);
    bufp->fullCData(oldp+677,((0xffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__vga_data 
                                        >> 0x10U))),8);
    bufp->fullCData(oldp+678,((0xffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__vga_data 
                                        >> 8U))),8);
    bufp->fullCData(oldp+679,((0xffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__vga_data)),8);
    bufp->fullIData(oldp+680,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__vga_data),32);
    bufp->fullBit(oldp+681,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                   >> 1U))));
    bufp->fullBit(oldp+682,((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out))));
    bufp->fullBit(oldp+683,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                   >> 2U))));
    bufp->fullSData(oldp+684,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out),11);
    bufp->fullBit(oldp+685,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__nstate));
    bufp->fullCData(oldp+686,((0x1fU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[0U] 
                                        >> 0xaU))),5);
    bufp->fullCData(oldp+687,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__rd_output_reg),5);
    bufp->fullCData(oldp+688,((0x1fU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[0U] 
                                        >> 5U))),5);
    bufp->fullCData(oldp+689,((0x1fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[0U])),5);
    bufp->fullIData(oldp+690,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1),32);
    bufp->fullIData(oldp+691,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2),32);
    bufp->fullWData(oldp+692,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl),136);
    bufp->fullWData(oldp+697,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl),143);
    bufp->fullWData(oldp+702,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_ctrl),105);
    bufp->fullIData(oldp+706,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__ifu_to_idu_pc),32);
    bufp->fullIData(oldp+707,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__wb_data_reg),32);
    bufp->fullBit(oldp+708,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_wen));
    bufp->fullSData(oldp+709,((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                               >> 0x14U)),12);
    bufp->fullBit(oldp+710,((1U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+711,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__ecall));
    bufp->fullIData(oldp+712,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__pc_out),32);
    bufp->fullIData(oldp+713,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__update_pcdata),32);
    bufp->fullIData(oldp+714,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata),32);
    bufp->fullBit(oldp+715,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready));
    bufp->fullBit(oldp+716,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__ifu_to_idu_valid));
    bufp->fullBit(oldp+717,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_idu_ready));
    bufp->fullBit(oldp+718,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_to_exu_vaild));
    bufp->fullBit(oldp+719,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready));
    bufp->fullBit(oldp+720,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_valid));
    bufp->fullBit(oldp+721,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_exu_ready));
    bufp->fullBit(oldp+722,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid));
    bufp->fullIData(oldp+723,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awaddr),32);
    bufp->fullBit(oldp+724,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awvalid));
    bufp->fullCData(oldp+725,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awid),4);
    bufp->fullCData(oldp+726,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awlen),8);
    bufp->fullCData(oldp+727,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awsize),3);
    bufp->fullCData(oldp+728,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_awburst),2);
    bufp->fullBit(oldp+729,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_wvalid));
    bufp->fullIData(oldp+730,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_wdata),32);
    bufp->fullCData(oldp+731,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_wstrb),4);
    bufp->fullBit(oldp+732,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_wlast));
    bufp->fullBit(oldp+733,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_arvalid));
    bufp->fullBit(oldp+734,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_rready));
    bufp->fullIData(oldp+735,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_araddr),32);
    bufp->fullBit(oldp+736,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__io_master_arvalid));
    bufp->fullBit(oldp+737,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_jump_comtrol_risk));
    bufp->fullBit(oldp+738,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_jump_control_risk));
    bufp->fullIData(oldp+739,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__pc),32);
    bufp->fullBit(oldp+740,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_jump_control_risk) 
                             | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_jump_comtrol_risk))));
    bufp->fullCData(oldp+741,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__current_state),3);
    bufp->fullWData(oldp+742,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark),143);
    bufp->fullCData(oldp+747,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__arid),4);
    bufp->fullCData(oldp+748,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ar_state),2);
    bufp->fullCData(oldp+749,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__r_state),3);
    bufp->fullCData(oldp+750,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__aw_state),3);
    bufp->fullBit(oldp+751,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__need_write_data));
    bufp->fullCData(oldp+752,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__w_state),3);
    bufp->fullCData(oldp+753,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__skip_state),3);
    bufp->fullCData(oldp+754,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[4U] 
                                     >> 0xdU))),2);
    bufp->fullIData(oldp+755,(((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[4U] 
                                << 0x13U) | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[3U] 
                                             >> 0xdU))),32);
    bufp->fullCData(oldp+756,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[3U] 
                                     >> 0xbU))),2);
    bufp->fullCData(oldp+757,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[3U] 
                                     >> 9U))),2);
    bufp->fullIData(oldp+758,(((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[3U] 
                                << 0x17U) | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[2U] 
                                             >> 9U))),32);
    bufp->fullIData(oldp+759,(((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[2U] 
                                << 0x17U) | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[1U] 
                                             >> 9U))),32);
    bufp->fullCData(oldp+760,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[1U] 
                                     >> 7U))),2);
    bufp->fullIData(oldp+761,(((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[1U] 
                                << 0x19U) | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[0U] 
                                             >> 7U))),32);
    bufp->fullCData(oldp+762,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[0U] 
                                     >> 5U))),2);
    bufp->fullCData(oldp+763,((0x1fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[0U])),5);
    bufp->fullIData(oldp+764,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__load_mask),32);
    bufp->fullBit(oldp+765,((0U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[2U] 
                                          >> 9U)))));
    bufp->fullBit(oldp+766,((1U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[2U] 
                                          >> 9U)))));
    bufp->fullBit(oldp+767,((2U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[2U] 
                                          >> 9U)))));
    bufp->fullIData(oldp+768,(((0U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[2U] 
                                             >> 9U)))
                                ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__load_mask
                                : ((1U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[2U] 
                                                 >> 9U)))
                                    ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__load_mask 
                                       << 8U) : ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[2U] 
                                                      >> 9U)))
                                                  ? 
                                                 (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__load_mask 
                                                  << 0x10U)
                                                  : 
                                                 (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__load_mask 
                                                  << 0x18U))))),32);
    bufp->fullCData(oldp+769,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__data_shift),5);
    bufp->fullIData(oldp+770,((((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[2U] 
                                 << 0x17U) | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[1U] 
                                              >> 9U)) 
                               << (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__data_shift))),32);
    bufp->fullIData(oldp+771,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__mask_true),32);
    bufp->fullCData(oldp+772,((((0U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__mask_true 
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
    bufp->fullCData(oldp+773,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__arsize),3);
    bufp->fullCData(oldp+774,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__awsize),3);
    bufp->fullBit(oldp+775,((1U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[4U] 
                                          >> 0xdU)))));
    bufp->fullBit(oldp+776,((0U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__ctrl_for_handshark[4U] 
                                          >> 0xdU)))));
    bufp->fullBit(oldp+777,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__state));
    bufp->fullIData(oldp+778,(((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[4U] 
                                << 0x18U) | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                             >> 8U))),32);
    bufp->fullCData(oldp+779,((7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                     >> 0x1aU))),3);
    bufp->fullCData(oldp+780,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                     >> 6U))),2);
    bufp->fullCData(oldp+781,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                     >> 4U))),2);
    bufp->fullCData(oldp+782,((0x1fU & ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                         << 3U) | (
                                                   vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                   >> 0x1dU)))),5);
    bufp->fullCData(oldp+783,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                     >> 2U))),2);
    bufp->fullBit(oldp+784,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ebreak));
    bufp->fullBit(oldp+785,((1U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                   >> 0x18U))));
    bufp->fullCData(oldp+786,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[1U] 
                                     >> 0x16U))),2);
    bufp->fullIData(oldp+787,(((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[1U] 
                                << 0xaU) | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[0U] 
                                            >> 0x16U))),32);
    bufp->fullCData(oldp+788,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[0U] 
                                     >> 0x14U))),2);
    bufp->fullCData(oldp+789,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[0U] 
                                     >> 0x12U))),2);
    bufp->fullCData(oldp+790,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[0U] 
                                     >> 0x10U))),2);
    bufp->fullBit(oldp+791,((1U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[0U] 
                                   >> 0xfU))));
    bufp->fullCData(oldp+792,(((0U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                             >> 2U)))
                                ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__b_true)
                                : ((1U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                                 >> 2U)))
                                    ? 1U : ((2U == 
                                             (3U & 
                                              (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                               >> 2U)))
                                             ? 2U : 3U)))),2);
    bufp->fullIData(oldp+793,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu.__PVT__result),32);
    bufp->fullIData(oldp+794,(((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                << 8U) | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[1U] 
                                          >> 0x18U))),32);
    bufp->fullWData(oldp+795,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark),136);
    bufp->fullIData(oldp+800,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1),32);
    bufp->fullIData(oldp+801,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2),32);
    bufp->fullBit(oldp+802,((1U & ((0U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                 >> 0x1aU)))
                                    ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                       == vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                    : ((1U == (7U & 
                                               (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                >> 0x1aU)))
                                        ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                           != vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                        : ((2U == (7U 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                      >> 0x1aU)))
                                            ? VL_LTS_III(32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                            : ((3U 
                                                == 
                                                (7U 
                                                 & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                    >> 0x1aU)))
                                                ? VL_GTES_III(32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                : (
                                                   (4U 
                                                    == 
                                                    (7U 
                                                     & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                        >> 0x1aU)))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                    < vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                    : 
                                                   ((5U 
                                                     == 
                                                     (7U 
                                                      & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                         >> 0x1aU)))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                     >= vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                     : 0U)))))))));
    bufp->fullBit(oldp+803,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__b_true));
    bufp->fullWData(oldp+804,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__ctrl_for_handshark),105);
    bufp->fullBit(oldp+808,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__state));
    bufp->fullCData(oldp+809,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__ctrl_for_handshark[3U] 
                                     >> 7U))),2);
    bufp->fullIData(oldp+810,(((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__ctrl_for_handshark[3U] 
                                << 0x19U) | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__ctrl_for_handshark[2U] 
                                             >> 7U))),32);
    bufp->fullIData(oldp+811,(((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__ctrl_for_handshark[2U] 
                                << 0x19U) | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__ctrl_for_handshark[1U] 
                                             >> 7U))),32);
    bufp->fullIData(oldp+812,(((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__ctrl_for_handshark[1U] 
                                << 0x19U) | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__ctrl_for_handshark[0U] 
                                             >> 7U))),32);
    bufp->fullCData(oldp+813,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__ctrl_for_handshark[0U] 
                                     >> 5U))),2);
    bufp->fullCData(oldp+814,((0x1fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__ctrl_for_handshark[0U])),5);
    bufp->fullIData(oldp+815,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg),32);
    bufp->fullIData(oldp+816,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__imm),32);
    bufp->fullCData(oldp+817,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                | ((0x63U == (0x7fU 
                                              & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
                                   | (0x6fU == (0x7fU 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))
                                ? 1U : ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_wen)
                                         ? 2U : 0U))),2);
    bufp->fullCData(oldp+818,((((0x63U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
                                | (((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__system)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_i)) 
                                   | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                      | ((0x6fU == 
                                          (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
                                         | (0x23U == 
                                            (0x7fU 
                                             & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))))
                                ? 1U : ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_wen)
                                         ? 2U : 0U))),2);
    bufp->fullCData(oldp+819,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__jalr) 
                                | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__jal))
                                ? 1U : ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__ecall)
                                         ? 3U : (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h86730210__0) 
                                                  & (0x302U 
                                                     == 
                                                     (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                      >> 0x14U)))
                                                  ? 2U
                                                  : 0U)))),2);
    bufp->fullCData(oldp+820,(((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h013bfefa__0) 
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
    bufp->fullCData(oldp+821,(((IData)((0x63U == (0x707fU 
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
    bufp->fullBit(oldp+822,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h86730210__0) 
                             & (1U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x14U)))));
    bufp->fullBit(oldp+823,((0x63U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullCData(oldp+824,(((0x23U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))
                                ? 1U : ((3U == (0x7fU 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))
                                         ? 0U : 2U))),2);
    bufp->fullIData(oldp+825,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h28710cc8__0)
                                ? 0xffU : ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h2e48ba69__0)
                                            ? 0xffffU
                                            : 0xffffffffU))),32);
    bufp->fullCData(oldp+826,((((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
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
    bufp->fullCData(oldp+827,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__load) 
                                & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h28710cc8__0))
                                ? 1U : (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__load) 
                                         & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h2e48ba69__0))
                                         ? 2U : 0U))),2);
    bufp->fullCData(oldp+828,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__load) 
                                & (0U == (0x7000U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))
                                ? 0U : (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__load) 
                                         & (0x1000U 
                                            == (0x7000U 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))
                                         ? 1U : 2U))),2);
    bufp->fullBit(oldp+829,(((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
                             | (((~ ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_wen)) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__system))) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_i)) 
                                | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                   | (0x6fU == (0x7fU 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))))));
    bufp->fullCData(oldp+830,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__rd),5);
    bufp->fullCData(oldp+831,((0x1fU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                        >> 0xfU))),5);
    bufp->fullCData(oldp+832,((0x1fU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                        >> 0x14U))),5);
    bufp->fullCData(oldp+833,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__data_risk_reg),5);
    bufp->fullBit(oldp+834,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__is_risk));
    bufp->fullBit(oldp+835,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__jal) 
                             | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__jalr))));
    bufp->fullBit(oldp+836,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__state));
    bufp->fullCData(oldp+837,((0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)),7);
    bufp->fullCData(oldp+838,((7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+839,((0x1fU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                        >> 7U))),5);
    bufp->fullCData(oldp+840,((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                               >> 0x19U)),7);
    bufp->fullBit(oldp+841,((0U == (3U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+842,((1U == (3U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+843,((2U == (3U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+844,((3U == (3U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+845,((0U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+846,((1U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+847,((2U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+848,((3U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+849,((4U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+850,((5U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+851,((6U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+852,((7U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+853,((0U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 5U)))));
    bufp->fullBit(oldp+854,((1U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 5U)))));
    bufp->fullBit(oldp+855,((2U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 5U)))));
    bufp->fullBit(oldp+856,((3U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 5U)))));
    bufp->fullBit(oldp+857,((0U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+858,((2U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+859,((3U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+860,((4U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+861,((5U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+862,((6U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+863,((7U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+864,((0U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+865,((0x20U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+866,((1U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+867,((5U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+868,((9U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+869,((0xdU == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+870,((0x15U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+871,((0x21U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+872,((0x11U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+873,((0x2dU == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+874,((0x7fU == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+875,((4U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+876,((8U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+877,((0xcU == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+878,((0x2cU == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+879,((0x10U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+880,((0x14U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+881,((0x60U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+882,((0x70U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+883,((0x50U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+884,((0x68U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+885,((0x78U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+886,((0x51U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+887,((0x71U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+888,((0x61U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+889,((0x69U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+890,((0x73U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+891,((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+892,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_i));
    bufp->fullBit(oldp+893,((0x23U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+894,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_u));
    bufp->fullBit(oldp+895,((0x6fU == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+896,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__load));
    bufp->fullBit(oldp+897,((IData)(((0x20U == (0x60U 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_he6b094c6__0)))));
    bufp->fullBit(oldp+898,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__jalr));
    bufp->fullBit(oldp+899,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__jal));
    bufp->fullBit(oldp+900,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm));
    bufp->fullBit(oldp+901,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op));
    bufp->fullBit(oldp+902,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__system));
    bufp->fullBit(oldp+903,((IData)((0x17U == (0x7fU 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+904,((IData)((0x37U == (0x7fU 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+905,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0U == (0x7000U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+906,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+907,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+908,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+909,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+910,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+911,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__slli));
    bufp->fullBit(oldp+912,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__srli));
    bufp->fullBit(oldp+913,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__srai));
    bufp->fullBit(oldp+914,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h013bfefa__0) 
                             & (0U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+915,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h013bfefa__0) 
                             & (0x20U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+916,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x1000U == (0xfe007000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+917,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))));
    bufp->fullBit(oldp+918,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x3000U == (0xfe007000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+919,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x4000U == (0xfe007000U 
                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+920,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_hda4ca522__0) 
                             & (0U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+921,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_hda4ca522__0) 
                             & (0x20U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+922,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))));
    bufp->fullBit(oldp+923,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg))))));
    bufp->fullBit(oldp+924,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h013bfefa__0) 
                             & (1U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+925,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x2001000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+926,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x2003000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+927,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__op) 
                             & (0x2004000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+928,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_hda4ca522__0) 
                             & (1U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+929,((IData)((0x63U == (0x707fU 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+930,((IData)((0x1063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+931,((IData)((0x4063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+932,((IData)((0x5063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+933,((IData)((0x6063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+934,((IData)((0x7063U == (0x707fU 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+935,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_h86730210__0) 
                             & (0x302U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+936,((0x300U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                        >> 0x14U))));
    bufp->fullBit(oldp+937,((0x342U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                        >> 0x14U))));
    bufp->fullBit(oldp+938,((0x341U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                        >> 0x14U))));
    bufp->fullBit(oldp+939,((0x305U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                        >> 0x14U))));
    bufp->fullQData(oldp+940,(((QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1)) 
                               * (QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)))),64);
    bufp->fullQData(oldp+942,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1), 
                                          VL_EXTENDS_QI(64,32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2))),64);
    bufp->fullIData(oldp+944,(((0x1fU >= vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                : (- (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1 
                                      >> 0x1fU)))),32);
    bufp->fullCData(oldp+945,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[0]),8);
    bufp->fullCData(oldp+946,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[1]),8);
    bufp->fullCData(oldp+947,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[2]),8);
    bufp->fullCData(oldp+948,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[3]),8);
    bufp->fullCData(oldp+949,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[4]),8);
    bufp->fullCData(oldp+950,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[5]),8);
    bufp->fullCData(oldp+951,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[6]),8);
    bufp->fullCData(oldp+952,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[7]),8);
    bufp->fullCData(oldp+953,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[8]),8);
    bufp->fullCData(oldp+954,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[9]),8);
    bufp->fullCData(oldp+955,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[10]),8);
    bufp->fullCData(oldp+956,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[11]),8);
    bufp->fullCData(oldp+957,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[12]),8);
    bufp->fullCData(oldp+958,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[13]),8);
    bufp->fullCData(oldp+959,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[14]),8);
    bufp->fullCData(oldp+960,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[15]),8);
    bufp->fullBit(oldp+961,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                   >> 3U))));
    bufp->fullBit(oldp+962,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                   >> 2U))));
    bufp->fullBit(oldp+963,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                   >> 1U))));
    bufp->fullBit(oldp+964,((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))));
    bufp->fullSData(oldp+965,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q),13);
    bufp->fullCData(oldp+966,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__bank_q),2);
    bufp->fullCData(oldp+967,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_q),2);
    bufp->fullCData(oldp+968,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q),4);
    bufp->fullBit(oldp+969,(((4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q)) 
                             | (6U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q)))));
    bufp->fullCData(oldp+970,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_buffer_q),2);
    bufp->fullCData(oldp+971,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q),4);
    bufp->fullIData(oldp+972,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_timer_q),17);
    bufp->fullWData(oldp+973,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dbg_state),80);
    bufp->fullIData(oldp+976,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr),32);
    bufp->fullBit(oldp+977,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel));
    bufp->fullBit(oldp+978,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwrite));
    bufp->fullIData(oldp+979,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata),32);
    bufp->fullCData(oldp+980,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb),4);
    bufp->fullBit(oldp+981,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_pslverr));
    bufp->fullBit(oldp+982,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_awvalid));
    bufp->fullCData(oldp+983,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awid),4);
    bufp->fullIData(oldp+984,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_awaddr),32);
    bufp->fullCData(oldp+985,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awlen),8);
    bufp->fullCData(oldp+986,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awsize),3);
    bufp->fullCData(oldp+987,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awburst),2);
    bufp->fullBit(oldp+988,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_wvalid));
    bufp->fullIData(oldp+989,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wdata),32);
    bufp->fullCData(oldp+990,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wstrb),4);
    bufp->fullBit(oldp+991,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wlast));
    bufp->fullBit(oldp+992,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_arvalid));
    bufp->fullCData(oldp+993,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arid),4);
    bufp->fullIData(oldp+994,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_araddr),32);
    bufp->fullCData(oldp+995,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arlen),8);
    bufp->fullCData(oldp+996,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arsize),3);
    bufp->fullCData(oldp+997,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arburst),2);
    bufp->fullBit(oldp+998,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_rready));
    bufp->fullBit(oldp+999,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_out_awvalid));
    bufp->fullCData(oldp+1000,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id),4);
    bufp->fullIData(oldp+1001,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr),32);
    bufp->fullCData(oldp+1002,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_size),3);
    bufp->fullBit(oldp+1003,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_wvalid));
    bufp->fullIData(oldp+1004,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data),32);
    bufp->fullCData(oldp+1005,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb),4);
    bufp->fullBit(oldp+1006,((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__w_todo))));
    bufp->fullBit(oldp+1007,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_out_arvalid));
    bufp->fullCData(oldp+1008,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id),4);
    bufp->fullIData(oldp+1009,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr),32);
    bufp->fullCData(oldp+1010,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_size),3);
    bufp->fullBit(oldp+1011,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid));
    bufp->fullIData(oldp+1012,((0xfffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr)),28);
    bufp->fullBit(oldp+1013,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__in_0_wvalid) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                                 >> 2U))));
    bufp->fullBit(oldp+1014,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_out_arvalid) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestARIO_0_2))));
    bufp->fullIData(oldp+1015,((0xfffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr)),28);
    bufp->fullBit(oldp+1016,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__in_0_awvalid) 
                              & (0U == ((0x10U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                  >> 0x1bU)) 
                                        | ((0xcU & 
                                            (8U ^ (0x3cU 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                      >> 0x1aU)))) 
                                           | ((2U & 
                                               (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                >> 0x17U)) 
                                              | (1U 
                                                 & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                    >> 0xcU)))))))));
    bufp->fullBit(oldp+1017,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__in_0_wvalid) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                                 >> 1U))));
    bufp->fullBit(oldp+1018,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_out_arvalid) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestARIO_0_1))));
    bufp->fullIData(oldp+1019,((0x3fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr)),30);
    bufp->fullBit(oldp+1020,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_in_awready));
    bufp->fullBit(oldp+1021,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_0_awvalid));
    bufp->fullBit(oldp+1022,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_0_wvalid));
    bufp->fullCData(oldp+1023,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_in_bresp),2);
    bufp->fullBit(oldp+1024,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_in_arready));
    bufp->fullBit(oldp+1025,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_0_arvalid));
    bufp->fullBit(oldp+1026,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestARIO_0_0));
    bufp->fullBit(oldp+1027,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestARIO_0_1));
    bufp->fullBit(oldp+1028,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestARIO_0_2));
    bufp->fullBit(oldp+1029,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestAWIO_0_0));
    bufp->fullBit(oldp+1030,((0U == ((0x10U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                               >> 0x1bU)) 
                                     | ((0xcU & (8U 
                                                 ^ 
                                                 (0x3cU 
                                                  & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                     >> 0x1aU)))) 
                                        | ((2U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                  >> 0x17U)) 
                                           | (1U & 
                                              (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                               >> 0xcU))))))));
    bufp->fullBit(oldp+1031,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestAWIO_0_2));
    bufp->fullBit(oldp+1032,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__in_0_awvalid));
    bufp->fullBit(oldp+1033,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awIn_0_io_enq_valid));
    bufp->fullBit(oldp+1034,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__in_0_wvalid));
    bufp->fullBit(oldp+1035,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_6) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullBit(oldp+1036,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_5) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullIData(oldp+1037,((0x3fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)),30);
    bufp->fullBit(oldp+1038,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_4) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullIData(oldp+1039,((0x1fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)),29);
    bufp->fullBit(oldp+1040,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_3) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel))));
    bufp->fullBit(oldp+1041,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_2_psel));
    bufp->fullBit(oldp+1042,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_1_psel));
    bufp->fullBit(oldp+1043,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_1_penable));
    bufp->fullBit(oldp+1044,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_1_penable) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_1_psel))));
    bufp->fullBit(oldp+1045,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_0_psel));
    bufp->fullBit(oldp+1046,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_0_penable));
    bufp->fullBit(oldp+1047,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_0));
    bufp->fullBit(oldp+1048,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_1));
    bufp->fullBit(oldp+1049,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_2));
    bufp->fullBit(oldp+1050,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_3));
    bufp->fullBit(oldp+1051,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_4));
    bufp->fullBit(oldp+1052,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_5));
    bufp->fullBit(oldp+1053,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_6));
    bufp->fullBit(oldp+1054,((0x7800U == (0x7fffU & 
                                          (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                           >> 0xdU)))));
    bufp->fullCData(oldp+1055,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_pslverr) 
                                << 1U)),2);
    bufp->fullBit(oldp+1056,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awvalid));
    bufp->fullBit(oldp+1057,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))))));
    bufp->fullBit(oldp+1058,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1059,((1U & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))))));
    bufp->fullCData(oldp+1060,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len),8);
    bufp->fullIData(oldp+1061,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__addr),32);
    bufp->fullCData(oldp+1062,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1),8);
    bufp->fullIData(oldp+1063,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__addr_1),32);
    bufp->fullBit(oldp+1064,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__wbeats_valid));
    bufp->fullSData(oldp+1065,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__w_todo),9);
    bufp->fullBit(oldp+1066,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_awready));
    bufp->fullBit(oldp+1067,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_wready));
    bufp->fullBit(oldp+1068,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_arready));
    bufp->fullBit(oldp+1069,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_awready));
    bufp->fullBit(oldp+1070,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_wready));
    bufp->fullBit(oldp+1071,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_arready));
    bufp->fullIData(oldp+1072,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__wire_select_slave1)
                                 ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awaddr
                                 : 0U)),32);
    bufp->fullBit(oldp+1073,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__wire_select_slave1) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awvalid))));
    bufp->fullIData(oldp+1074,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__wire_select_slave1)
                                 ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_araddr
                                 : 0U)),32);
    bufp->fullBit(oldp+1075,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave1_arvalid));
    bufp->fullIData(oldp+1076,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awaddr),32);
    bufp->fullBit(oldp+1077,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awvalid));
    bufp->fullBit(oldp+1078,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wvalid));
    bufp->fullBit(oldp+1079,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_bready));
    bufp->fullIData(oldp+1080,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_araddr),32);
    bufp->fullBit(oldp+1081,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arvalid));
    bufp->fullBit(oldp+1082,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_rready));
    bufp->fullIData(oldp+1083,((0x1fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)),32);
    bufp->fullCData(oldp+1084,((7U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)),3);
    bufp->fullCData(oldp+1085,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_dat8_w),8);
    bufp->fullCData(oldp+1086,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__next),2);
    bufp->fullBit(oldp+1087,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__is_read));
    bufp->fullBit(oldp+1088,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__is_write));
    bufp->fullIData(oldp+1089,((0x3fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)),32);
    bufp->fullCData(oldp+1090,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__next),2);
    bufp->fullIData(oldp+1091,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr),32);
    bufp->fullBit(oldp+1092,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_psel));
    bufp->fullBit(oldp+1093,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_penable));
    bufp->fullBit(oldp+1094,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pwrite));
    bufp->fullIData(oldp+1095,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pwdata),32);
    bufp->fullCData(oldp+1096,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pstrb),4);
    bufp->fullCData(oldp+1097,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__next),2);
    bufp->fullCData(oldp+1098,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__Vcellinp__awIn_0__io_enq_bits),3);
    bufp->fullBit(oldp+1099,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__io_deq_valid));
    bufp->fullCData(oldp+1100,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits),3);
    bufp->fullSData(oldp+1101,((0x7ffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                          >> 2U))),11);
    bufp->fullSData(oldp+1102,((0x7ffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                          >> 2U))),11);
    bufp->fullIData(oldp+1103,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_addr),32);
    bufp->fullCData(oldp+1104,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_len),8);
    bufp->fullBit(oldp+1105,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_valid));
    bufp->fullIData(oldp+1106,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_addr),32);
    bufp->fullCData(oldp+1107,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_len),8);
    bufp->fullBit(oldp+1108,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_valid));
    bufp->fullIData(oldp+1109,((0x3fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr)),32);
    bufp->fullBit(oldp+1110,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom.__PVT___nodeIn_rid_T));
    bufp->fullIData(oldp+1111,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom__mrom.__PVT__rdata),32);
    bufp->fullBit(oldp+1112,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__wire_select_slave1));
    bufp->fullCData(oldp+1113,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i),8);
    bufp->fullBit(oldp+1114,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__wb_we));
    bufp->fullBit(oldp+1115,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__wb_re));
    bufp->fullCData(oldp+1116,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size),3);
    bufp->fullCData(oldp+1117,((0xffU & ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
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
    bufp->fullCData(oldp+1118,((0xffU & ((2U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
                                          ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                             >> 8U)
                                          : (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                             >> 0x18U)))),8);
    bufp->fullCData(oldp+1119,((0xffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                         >> 0x10U))),8);
    bufp->fullCData(oldp+1120,((vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                >> 0x18U)),8);
    bufp->fullIData(oldp+1121,(((0xffff0000U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata) 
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
    bufp->fullCData(oldp+1122,((0x1fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr)),5);
    bufp->fullBit(oldp+1123,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                              & (0x14U == (0x1cU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr)))));
    bufp->fullBit(oldp+1124,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                              & (0x10U == (0x1cU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr)))));
    bufp->fullCData(oldp+1125,(((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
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
    bufp->fullBit(oldp+1126,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                              & (0x18U == (0x1cU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr)))));
    bufp->fullCData(oldp+1127,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__Vcellinp__u_sdram_ctrl__inport_wr_i),4);
    bufp->fullBit(oldp+1128,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_req_w));
    bufp->fullSData(oldp+1129,((0x1feU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                          >> 1U))),13);
    bufp->fullSData(oldp+1130,((0x1fffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                           >> 0xcU))),13);
    bufp->fullCData(oldp+1131,((3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                      >> 0xaU))),2);
    bufp->fullIData(oldp+1132,((0xfffffcU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)),24);
    bufp->fullIData(oldp+1133,((0xffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)),24);
    bufp->fullCData(oldp+1134,((0xffU & ((IData)(7U) 
                                         + ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size) 
                                            << 1U)))),8);
    bufp->fullCData(oldp+1135,((((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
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
    bufp->fullBit(oldp+1136,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__VdfgTmp_h8d807e6f__0))));
    bufp->fullIData(oldp+1137,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_1_psel)
                                 ? (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                     << 0x18U) | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                                   << 0x10U) 
                                                  | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                                      << 8U) 
                                                     | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__wb_dat_o))))
                                 : 0U)),32);
    bufp->fullBit(oldp+1138,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT___GEN) 
                              & (0xf000000U == (0xfffe000U 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr)))));
    bufp->fullBit(oldp+1139,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1140,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1141,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1142,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1143,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1144,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (5U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1145,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (6U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1146,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (7U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1147,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (8U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1148,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (9U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1149,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1150,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1151,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1152,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1153,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1154,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                              & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1155,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1156,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1157,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1158,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1159,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1160,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (5U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1161,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (6U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1162,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (7U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1163,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (8U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1164,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (9U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1165,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1166,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1167,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1168,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1169,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullBit(oldp+1170,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                              & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    bufp->fullCData(oldp+1171,(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__state),3);
    bufp->fullCData(oldp+1172,(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__counter),8);
    bufp->fullCData(oldp+1173,(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__cmd),8);
    bufp->fullIData(oldp+1174,(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__addr),24);
    bufp->fullBit(oldp+1175,(((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__state)) 
                              & (0x17U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__counter)))));
    bufp->fullCData(oldp+1176,(vlSymsp->TOP__ysyxSoCTop__dut__bitrev.__PVT__shift_reg),8);
    bufp->fullCData(oldp+1177,(vlSymsp->TOP__ysyxSoCTop__dut__bitrev.__PVT__bit_count),3);
    bufp->fullBit(oldp+1178,(vlSymsp->TOP__ysyxSoCTop__dut__bitrev.__PVT__ready));
    bufp->fullCData(oldp+1179,(vlSymsp->TOP__ysyxSoCTop__dut__bitrev.__PVT__reversed),8);
    bufp->fullCData(oldp+1180,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__state),3);
    bufp->fullCData(oldp+1181,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__counter),8);
    bufp->fullCData(oldp+1182,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__cmd),8);
    bufp->fullBit(oldp+1183,(((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__state)) 
                              & ((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__counter)) 
                                 & (0xebU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__cmd))))));
    bufp->fullBit(oldp+1184,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__sck));
    bufp->fullBit(oldp+1185,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__ce_n));
    bufp->fullBit(oldp+1186,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_pready));
    bufp->fullIData(oldp+1187,(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_prdata),32);
    bufp->fullBit(oldp+1188,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_in_becho_real_last) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bvalid))));
    bufp->fullCData(oldp+1189,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid),4);
    bufp->fullBit(oldp+1190,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rvalid));
    bufp->fullCData(oldp+1191,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid),4);
    bufp->fullBit(oldp+1192,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_awready));
    bufp->fullBit(oldp+1193,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_wready));
    bufp->fullBit(oldp+1194,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_bready));
    bufp->fullBit(oldp+1195,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bvalid));
    bufp->fullCData(oldp+1196,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bresp),2);
    bufp->fullBit(oldp+1197,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_arready));
    bufp->fullBit(oldp+1198,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast));
    bufp->fullBit(oldp+1199,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__auto_in_awready));
    bufp->fullBit(oldp+1200,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_2_bready));
    bufp->fullBit(oldp+1201,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__auto_in_arready));
    bufp->fullBit(oldp+1202,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_2_rready));
    bufp->fullBit(oldp+1203,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_in_bvalid));
    bufp->fullBit(oldp+1204,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_in_rvalid));
    bufp->fullBit(oldp+1205,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__anyValid));
    bufp->fullCData(oldp+1206,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_valid),3);
    bufp->fullCData(oldp+1207,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_readys),3);
    bufp->fullBit(oldp+1208,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__prefixOR_1));
    bufp->fullBit(oldp+1209,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__winner_3_1));
    bufp->fullBit(oldp+1210,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__winner_3_2));
    bufp->fullBit(oldp+1211,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_0));
    bufp->fullBit(oldp+1212,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_1));
    bufp->fullBit(oldp+1213,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_2));
    bufp->fullBit(oldp+1214,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__anyValid_1));
    bufp->fullCData(oldp+1215,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_valid_1),3);
    bufp->fullCData(oldp+1216,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_readys_1),3);
    bufp->fullBit(oldp+1217,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__winner_4_0));
    bufp->fullBit(oldp+1218,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__winner_4_2));
    bufp->fullBit(oldp+1219,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_4_0));
    bufp->fullBit(oldp+1220,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_4_2));
    bufp->fullBit(oldp+1221,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__ren));
    bufp->fullBit(oldp+1222,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_in_awready));
    bufp->fullBit(oldp+1223,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_in_becho_real_last));
    bufp->fullBit(oldp+1224,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_in_arready));
    bufp->fullBit(oldp+1225,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__in_awready));
    bufp->fullBit(oldp+1226,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_bvalid));
    bufp->fullCData(oldp+1227,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_bresp),2);
    bufp->fullCData(oldp+1228,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_bid),4);
    bufp->fullBit(oldp+1229,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rvalid));
    bufp->fullCData(oldp+1230,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rresp),2);
    bufp->fullIData(oldp+1231,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rdata),32);
    bufp->fullBit(oldp+1232,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rlast));
    bufp->fullCData(oldp+1233,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rid),4);
    bufp->fullBit(oldp+1234,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_bvalid));
    bufp->fullCData(oldp+1235,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_bresp),2);
    bufp->fullCData(oldp+1236,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_bid),4);
    bufp->fullBit(oldp+1237,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rvalid));
    bufp->fullCData(oldp+1238,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rresp),2);
    bufp->fullIData(oldp+1239,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rdata),32);
    bufp->fullBit(oldp+1240,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rlast));
    bufp->fullCData(oldp+1241,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rid),4);
    bufp->fullBit(oldp+1242,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__bvalid));
    bufp->fullCData(oldp+1243,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__bresp),2);
    bufp->fullCData(oldp+1244,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__bid),4);
    bufp->fullBit(oldp+1245,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__rvalid));
    bufp->fullCData(oldp+1246,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__rresp),2);
    bufp->fullIData(oldp+1247,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__rdata),32);
    bufp->fullBit(oldp+1248,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__rlast));
    bufp->fullCData(oldp+1249,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__rid),4);
    bufp->fullCData(oldp+1250,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__wb_dat_o),8);
    bufp->fullCData(oldp+1251,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__dout),4);
    bufp->fullCData(oldp+1252,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__douten),4);
    bufp->fullBit(oldp+1253,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__Vcellinp__awIn_0__io_deq_ready));
    bufp->fullBit(oldp+1254,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__do_deq));
    bufp->fullBit(oldp+1255,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__do_enq));
    bufp->fullBit(oldp+1256,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1257,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1258,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1259,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1260,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1261,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((5U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1262,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((6U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1263,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((7U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1264,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((8U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1265,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((9U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1266,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xaU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1267,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xbU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1268,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xcU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1269,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xdU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1270,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xeU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1271,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                              & ((0xfU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
    bufp->fullBit(oldp+1272,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1273,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1274,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1275,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1276,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1277,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (5U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1278,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (6U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1279,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (7U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1280,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (8U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1281,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (9U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1282,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1283,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1284,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1285,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1286,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1287,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                              & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
    bufp->fullBit(oldp+1288,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__Vcellinp__deq_q__io_deq_ready));
    bufp->fullBit(oldp+1289,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__do_enq));
    bufp->fullBit(oldp+1290,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__Vcellinp__deq_q_1__io_deq_ready));
    bufp->fullBit(oldp+1291,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__do_enq));
    bufp->fullBit(oldp+1292,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__Vcellinp__in_wdeq_q__io_deq_ready));
    bufp->fullBit(oldp+1293,(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__do_enq));
    bufp->fullCData(oldp+1294,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__next_state),3);
    bufp->fullIData(oldp+1295,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__out_rdata),32);
    bufp->fullIData(oldp+1296,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__read_loaded),32);
    bufp->fullCData(oldp+1297,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__dout),4);
    bufp->fullBit(oldp+1298,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__mr_rd));
    bufp->fullBit(oldp+1299,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__mw_wr));
    bufp->fullBit(oldp+1300,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__done));
    bufp->fullBit(oldp+1301,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__nstate));
    bufp->fullIData(oldp+1302,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat),32);
    bufp->fullCData(oldp+1303,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__next_state_r),4);
    bufp->fullCData(oldp+1304,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_r),4);
    bufp->fullCData(oldp+1305,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_r),4);
    bufp->fullBit(oldp+1306,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__nstate));
    bufp->fullBit(oldp+1307,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__nstate));
    bufp->fullBit(oldp+1308,(vlSelf->clock));
    bufp->fullBit(oldp+1309,(vlSelf->reset));
    bufp->fullCData(oldp+1310,(vlSelf->externalPins_gpio_seg0_out),8);
    bufp->fullCData(oldp+1311,(vlSelf->externalPins_gpio_seg1_out),8);
    bufp->fullCData(oldp+1312,(vlSelf->externalPins_gpio_seg2_out),8);
    bufp->fullCData(oldp+1313,(vlSelf->externalPins_gpio_seg3_out),8);
    bufp->fullCData(oldp+1314,(vlSelf->externalPins_gpio_seg4_out),8);
    bufp->fullCData(oldp+1315,(vlSelf->externalPins_gpio_seg5_out),8);
    bufp->fullCData(oldp+1316,(vlSelf->externalPins_gpio_seg6_out),8);
    bufp->fullCData(oldp+1317,(vlSelf->externalPins_gpio_seg7_out),8);
    bufp->fullSData(oldp+1318,(vlSelf->externalPins_gpio_button),16);
    bufp->fullSData(oldp+1319,(vlSelf->externalPins_gpio_led),16);
    bufp->fullBit(oldp+1320,(vlSelf->externalPins_uart_rx_in));
    bufp->fullBit(oldp+1321,(vlSelf->externalPins_uart_tx_out));
    bufp->fullCData(oldp+1322,(vlSelf->vga_r),8);
    bufp->fullCData(oldp+1323,(vlSelf->vga_g),8);
    bufp->fullCData(oldp+1324,(vlSelf->vga_b),8);
    bufp->fullBit(oldp+1325,(vlSelf->vga_hsync));
    bufp->fullBit(oldp+1326,(vlSelf->vga_vsync));
    bufp->fullBit(oldp+1327,(vlSelf->vga_valid));
    bufp->fullBit(oldp+1328,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__h_valid) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__v_valid))));
    bufp->fullCData(oldp+1329,(vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dio_wire),4);
    bufp->fullIData(oldp+1330,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__addr),24);
    bufp->fullIData(oldp+1331,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__data),32);
    bufp->fullCData(oldp+1332,(((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__write_counter))
                                 ? 8U : ((4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__write_counter))
                                          ? 0xcU : 
                                         ((7U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__write_counter))
                                           ? 0xfU : 0U)))),4);
    bufp->fullCData(oldp+1333,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__write_counter),8);
    bufp->fullBit(oldp+1334,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__qpi));
    bufp->fullBit(oldp+1335,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__ce_n) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__is_write))));
    bufp->fullIData(oldp+1336,(vlSymsp->TOP__ysyxSoCTop__dut__psram.__PVT__data_bswap),32);
    bufp->fullBit(oldp+1337,((1U & (~ (IData)(vlSelf->clock)))));
    bufp->fullSData(oldp+1338,(vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dq_wire),16);
    bufp->fullBit(oldp+1339,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out));
    bufp->fullBit(oldp+1340,((1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__flash__ss) 
                                    | ((((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__state)) 
                                         & (0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__counter)))
                                         ? vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__data_bswap
                                         : vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__data) 
                                       >> 0x1fU)))));
    bufp->fullIData(oldp+1341,(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__data),32);
    bufp->fullIData(oldp+1342,(vlSymsp->TOP__ysyxSoCTop__dut__flash__flash_cmd_i.__PVT__data),32);
    bufp->fullIData(oldp+1343,(((0xfffffeU & (vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__addr 
                                              << 1U)) 
                                | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out))),32);
    bufp->fullIData(oldp+1344,(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__data_bswap),32);
    bufp->fullBit(oldp+1345,(vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__bitrev__ss));
    bufp->fullBit(oldp+1346,(vlSymsp->TOP__ysyxSoCTop__dut__bitrev.__PVT__miso));
    bufp->fullBit(oldp+1347,(vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__asic__spi_miso));
    bufp->fullIData(oldp+1348,((0xfffffffcU & ((0xfffffcU 
                                                & (vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__addr 
                                                   << 1U)) 
                                               | (0xfffffffcU 
                                                  & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out))))),32);
    bufp->fullCData(oldp+1349,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_0)
                                  ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_in_bresp)
                                  : 0U) | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__muxState_3_2)
                                            ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__r_sel1)
                                                ? 0U
                                                : 3U)
                                            : 0U))),2);
    bufp->fullBit(oldp+1350,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_rready) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__idle_3)
                                  ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_readys) 
                                     >> 1U) : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_3_1)))));
    bufp->fullBit(oldp+1351,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_rready) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__idle_3)
                                  ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_readys)
                                  : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_3_0)))));
    bufp->fullBit(oldp+1352,((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__wb_we)
                                ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__done)
                                : (0x16U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))) 
                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_2_psel))));
    bufp->fullBit(oldp+1353,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__VdfgTmp_hfe7a4dcd__0)
                               ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pready)
                               : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o))));
    bufp->fullIData(oldp+1354,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__VdfgTmp_hfe7a4dcd__0)
                                 ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_prdata
                                 : vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o)),32);
    bufp->fullBit(oldp+1355,(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset));
    bufp->fullIData(oldp+1356,(((0x300U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                            >> 0x14U))
                                 ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mstatus
                                 : ((0x342U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                >> 0x14U))
                                     ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mcause
                                     : ((0x341U == 
                                         (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                          >> 0x14U))
                                         ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mepc
                                         : ((0x305U 
                                             == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                 >> 0x14U))
                                             ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mtvec
                                             : 0U))))),32);
    bufp->fullBit(oldp+1357,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_bready));
    bufp->fullIData(oldp+1358,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__io_master_araddr),32);
    bufp->fullBit(oldp+1359,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_we));
    bufp->fullBit(oldp+1360,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_re));
    bufp->fullBit(oldp+1361,(((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__wb_we)
                               ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__done)
                               : (0x16U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter)))));
    bufp->fullCData(oldp+1362,(((4U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__current_state))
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
    bufp->fullCData(oldp+1363,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__aw_state),2);
    bufp->fullCData(oldp+1364,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__ar_state),2);
    bufp->fullCData(oldp+1365,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram
                               [vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom]),8);
    bufp->fullBit(oldp+1366,((1U & (~ (IData)(vlSelf->reset)))));
    bufp->fullCData(oldp+1367,(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram
                               [vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__bottom]),8);
    bufp->fullBit(oldp+1368,(0U));
    bufp->fullCData(oldp+1369,(1U),3);
    bufp->fullIData(oldp+1370,(0x20U),32);
    bufp->fullIData(oldp+1371,(5U),32);
    bufp->fullIData(oldp+1372,(3U),32);
    bufp->fullIData(oldp+1373,(0U),32);
    bufp->fullCData(oldp+1374,(0U),4);
    bufp->fullCData(oldp+1375,(0U),8);
    bufp->fullCData(oldp+1376,(0U),3);
    bufp->fullCData(oldp+1377,(0U),2);
    bufp->fullIData(oldp+1378,(0U),32);
    bufp->fullIData(oldp+1379,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__pc),32);
    bufp->fullCData(oldp+1380,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__wdataddr),5);
    bufp->fullIData(oldp+1381,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__wdata),32);
    bufp->fullBit(oldp+1382,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__regwen));
    bufp->fullCData(oldp+1383,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__MemRW),2);
    bufp->fullCData(oldp+1384,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__WBSel),2);
    bufp->fullIData(oldp+1385,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__mem_mask),32);
    bufp->fullCData(oldp+1386,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__Memload_Extend),2);
    bufp->fullCData(oldp+1387,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__load_signextern),2);
    bufp->fullCData(oldp+1388,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__pc_jmp),2);
    bufp->fullIData(oldp+1389,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__alu_result),32);
    bufp->fullIData(oldp+1390,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__memrdata),32);
    bufp->fullBit(oldp+1391,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__exu_current_state));
    bufp->fullBit(oldp+1392,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__mret));
    bufp->fullBit(oldp+1393,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__pc_need_update));
    bufp->fullIData(oldp+1394,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__sram_get_inst_reg),32);
    bufp->fullIData(oldp+1395,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ifu_out_pc),32);
    bufp->fullBit(oldp+1396,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__idu_to_exu_valid));
    bufp->fullBit(oldp+1397,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ifu_to_exu_vaild));
    bufp->fullBit(oldp+1398,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__exu_to_ifu_ready));
    bufp->fullIData(oldp+1399,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ifu_awaddr),32);
    bufp->fullBit(oldp+1400,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ifu_awvalid));
    bufp->fullCData(oldp+1401,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ifu_awid),4);
    bufp->fullCData(oldp+1402,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ifu_awlen),8);
    bufp->fullCData(oldp+1403,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ifu_awsize),3);
    bufp->fullCData(oldp+1404,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ifu_awburst),2);
    bufp->fullBit(oldp+1405,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ifu_wvalid));
    bufp->fullIData(oldp+1406,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ifu_wdata),32);
    bufp->fullCData(oldp+1407,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ifu_wstrb),4);
    bufp->fullBit(oldp+1408,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ifu_wlast));
    bufp->fullBit(oldp+1409,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__ifu_bready));
    bufp->fullBit(oldp+1410,(1U));
    bufp->fullIData(oldp+1411,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu.__PVT__out_rdata),32);
    bufp->fullIData(oldp+1412,(0x60U),32);
    bufp->fullIData(oldp+1413,(0x90U),32);
    bufp->fullIData(oldp+1414,(0x310U),32);
    bufp->fullIData(oldp+1415,(0x320U),32);
    bufp->fullIData(oldp+1416,(2U),32);
    bufp->fullIData(oldp+1417,(0x23U),32);
    bufp->fullIData(oldp+1418,(0x203U),32);
    bufp->fullIData(oldp+1419,(0x20dU),32);
    bufp->fullIData(oldp+1420,(0x30000000U),32);
    bufp->fullIData(oldp+1421,(0x3fffffffU),32);
    bufp->fullIData(oldp+1422,(8U),32);
    bufp->fullBit(oldp+1423,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_irq_out));
    bufp->fullCData(oldp+1424,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pprot),3);
    bufp->fullIData(oldp+1425,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__addr_reg),32);
    bufp->fullBit(oldp+1426,(0U));
    bufp->fullBit(oldp+1427,(1U));
    bufp->fullIData(oldp+1428,(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__idu_to_exu_pc),32);
    bufp->fullIData(oldp+1429,(4U),32);
    bufp->fullCData(oldp+1430,(8U),4);
    bufp->fullCData(oldp+1431,(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__mc_din),4);
    bufp->fullIData(oldp+1432,(1U),32);
    bufp->fullIData(oldp+1433,(0x64U),32);
    bufp->fullIData(oldp+1434,(0x18U),32);
    bufp->fullIData(oldp+1435,(9U),32);
    bufp->fullIData(oldp+1436,(0xdU),32);
    bufp->fullIData(oldp+1437,(0x2000U),32);
    bufp->fullIData(oldp+1438,(0x2710U),32);
    bufp->fullIData(oldp+1439,(0x30cU),32);
    bufp->fullCData(oldp+1440,(7U),4);
    bufp->fullCData(oldp+1441,(3U),4);
    bufp->fullCData(oldp+1442,(5U),4);
    bufp->fullCData(oldp+1443,(4U),4);
    bufp->fullCData(oldp+1444,(6U),4);
    bufp->fullCData(oldp+1445,(2U),4);
    bufp->fullCData(oldp+1446,(1U),4);
    bufp->fullSData(oldp+1447,(0x21U),13);
    bufp->fullCData(oldp+1448,(9U),4);
    bufp->fullIData(oldp+1449,(0xaU),32);
    bufp->fullIData(oldp+1450,(0x10U),32);
    bufp->fullIData(oldp+1451,(6U),32);
    bufp->fullIData(oldp+1452,(0x11U),32);
    bufp->fullCData(oldp+1453,(0xaU),4);
    bufp->fullCData(oldp+1454,(2U),3);
    bufp->fullCData(oldp+1455,(3U),3);
    bufp->fullCData(oldp+1456,(4U),3);
    bufp->fullCData(oldp+1457,(5U),3);
    bufp->fullCData(oldp+1458,(0x15U),8);
    bufp->fullCData(oldp+1459,(0xebU),8);
    bufp->fullCData(oldp+1460,(0x38U),8);
    bufp->fullCData(oldp+1461,(7U),8);
    bufp->fullCData(oldp+1462,(0x35U),8);
    bufp->fullIData(oldp+1463,(0xbU),32);
}
