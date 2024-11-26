// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+355,"clk", false,-1);
    tracep->declBit(c+356,"rst", false,-1);
    tracep->declBus(c+357,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+358+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->declBus(c+390,"mstatus", false,-1, 31,0);
    tracep->declBus(c+391,"mcause", false,-1, 31,0);
    tracep->declBus(c+392,"mepc", false,-1, 31,0);
    tracep->declBus(c+393,"mtvec", false,-1, 31,0);
    tracep->declBit(c+394,"is_pcupdate_time", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+402,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+403,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+404,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+402,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+355,"clk", false,-1);
    tracep->declBit(c+356,"rst", false,-1);
    tracep->declBus(c+1,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+2+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->declBus(c+34,"mstatus", false,-1, 31,0);
    tracep->declBus(c+35,"mcause", false,-1, 31,0);
    tracep->declBus(c+36,"mepc", false,-1, 31,0);
    tracep->declBus(c+37,"mtvec", false,-1, 31,0);
    tracep->declBit(c+38,"is_pcupdate_time", false,-1);
    tracep->declBus(c+39,"rd", false,-1, 4,0);
    tracep->declBus(c+40,"rd_output", false,-1, 4,0);
    tracep->declBus(c+41,"rs1", false,-1, 4,0);
    tracep->declBus(c+42,"rs2", false,-1, 4,0);
    tracep->declBus(c+43,"rdata1", false,-1, 31,0);
    tracep->declBus(c+44,"rdata2", false,-1, 31,0);
    tracep->declBus(c+405,"wdataddr", false,-1, 4,0);
    tracep->declBus(c+406,"wdata", false,-1, 31,0);
    tracep->declBit(c+45,"regwen", false,-1);
    tracep->declQuad(c+46,"idu_to_exu_ctrl", false,-1, 48,0);
    tracep->declBus(c+48,"MemRW", false,-1, 1,0);
    tracep->declBus(c+49,"WBSel", false,-1, 1,0);
    tracep->declBus(c+50,"mem_mask", false,-1, 31,0);
    tracep->declBus(c+51,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+52,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+53,"wb", false,-1, 31,0);
    tracep->declBus(c+54,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+55,"alu_result", false,-1, 31,0);
    tracep->declBus(c+407,"memrdata", false,-1, 31,0);
    tracep->declBit(c+408,"exu_current_state", false,-1);
    tracep->declBit(c+56,"mstatus_wen", false,-1);
    tracep->declBit(c+57,"mcause_wen", false,-1);
    tracep->declBit(c+58,"mepc_wen", false,-1);
    tracep->declBit(c+59,"mtvec_wen", false,-1);
    tracep->declBus(c+60,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+61,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+62,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+60,"mtvec_data_sel", false,-1, 1,0);
    tracep->declArray(c+63,"csr_rdata", false,-1, 127,0);
    tracep->declBus(c+67,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+68,"mtvec_rdata", false,-1, 31,0);
    tracep->declQuad(c+69,"csr_need_data", false,-1, 63,0);
    tracep->declBit(c+71,"pc_need_update", false,-1);
    tracep->declBus(c+72,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+409,"sram_get_inst_reg", false,-1, 31,0);
    tracep->declBus(c+72,"inst", false,-1, 31,0);
    tracep->declBus(c+410,"ifu_out_pc", false,-1, 31,0);
    tracep->declBit(c+73,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+74,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+411,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+412,"idu_to_exu_valid", false,-1);
    tracep->declBit(c+75,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+76,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+77,"idu_to_csr_vaild", false,-1);
    tracep->declBit(c+78,"csr_to_idu_ready", false,-1);
    tracep->declBit(c+79,"wb_to_lsu_ready", false,-1);
    tracep->declBit(c+80,"lsu_to_wb_vaild", false,-1);
    tracep->declBit(c+81,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+82,"exu_to_lsu_vaild", false,-1);
    tracep->declBus(c+83,"lsu_araddr", false,-1, 31,0);
    tracep->declBit(c+295,"lsu_arvalid", false,-1);
    tracep->declBit(c+304,"lsu_arready", false,-1);
    tracep->declBus(c+305,"lsu_rdata", false,-1, 31,0);
    tracep->declBus(c+306,"lsu_rresp", false,-1, 1,0);
    tracep->declBit(c+307,"lsu_rvalid", false,-1);
    tracep->declBit(c+296,"lsu_rready", false,-1);
    tracep->declBus(c+84,"lsu_awaddr", false,-1, 31,0);
    tracep->declBit(c+297,"lsu_awvalid", false,-1);
    tracep->declBit(c+308,"lsu_awready", false,-1);
    tracep->declBus(c+85,"lsu_wdata", false,-1, 31,0);
    tracep->declBus(c+86,"lsu_wstrb", false,-1, 3,0);
    tracep->declBit(c+87,"lsu_wvalid", false,-1);
    tracep->declBit(c+309,"lsu_wready", false,-1);
    tracep->declBus(c+310,"lsu_bresp", false,-1, 1,0);
    tracep->declBit(c+311,"lsu_bvalid", false,-1);
    tracep->declBit(c+298,"lsu_bready", false,-1);
    tracep->declBus(c+88,"ifu_araddr", false,-1, 31,0);
    tracep->declBit(c+299,"ifu_arvalid", false,-1);
    tracep->declBit(c+312,"ifu_arready", false,-1);
    tracep->declBus(c+313,"ifu_rdata", false,-1, 31,0);
    tracep->declBus(c+314,"ifu_rresp", false,-1, 1,0);
    tracep->declBit(c+315,"ifu_rvalid", false,-1);
    tracep->declBit(c+300,"ifu_rready", false,-1);
    tracep->declBus(c+89,"ifu_awaddr", false,-1, 31,0);
    tracep->declBit(c+301,"ifu_awvalid", false,-1);
    tracep->declBit(c+316,"ifu_awready", false,-1);
    tracep->declBus(c+90,"ifu_wdata", false,-1, 31,0);
    tracep->declBus(c+91,"ifu_wstrb", false,-1, 3,0);
    tracep->declBit(c+92,"ifu_wvalid", false,-1);
    tracep->declBit(c+317,"ifu_wready", false,-1);
    tracep->declBus(c+318,"ifu_bresp", false,-1, 1,0);
    tracep->declBit(c+319,"ifu_bvalid", false,-1);
    tracep->declBit(c+302,"ifu_bready", false,-1);
    tracep->declBus(c+320,"sram_araddr", false,-1, 31,0);
    tracep->declBit(c+321,"sram_arvalid", false,-1);
    tracep->declBit(c+93,"sram_arready", false,-1);
    tracep->declBus(c+94,"sram_rdata", false,-1, 31,0);
    tracep->declBus(c+413,"sram_rresp", false,-1, 1,0);
    tracep->declBit(c+95,"sram_rvalid", false,-1);
    tracep->declBit(c+322,"sram_rready", false,-1);
    tracep->declBus(c+323,"sram_awaddr", false,-1, 31,0);
    tracep->declBit(c+324,"sram_awvalid", false,-1);
    tracep->declBit(c+96,"sram_awready", false,-1);
    tracep->declBus(c+325,"sram_wdata", false,-1, 31,0);
    tracep->declBus(c+326,"sram_wstrb", false,-1, 3,0);
    tracep->declBit(c+327,"sram_wvalid", false,-1);
    tracep->declBit(c+97,"sram_wready", false,-1);
    tracep->declBus(c+98,"sram_bresp", false,-1, 1,0);
    tracep->declBit(c+99,"sram_bvalid", false,-1);
    tracep->declBit(c+328,"sram_bready", false,-1);
    tracep->declBus(c+329,"uart_araddr", false,-1, 31,0);
    tracep->declBit(c+330,"uart_arvalid", false,-1);
    tracep->declBit(c+100,"uart_arready", false,-1);
    tracep->declBus(c+101,"uart_rdata", false,-1, 31,0);
    tracep->declBus(c+413,"uart_rresp", false,-1, 1,0);
    tracep->declBit(c+102,"uart_rvalid", false,-1);
    tracep->declBit(c+331,"uart_rready", false,-1);
    tracep->declBus(c+332,"uart_awaddr", false,-1, 31,0);
    tracep->declBit(c+333,"uart_awvalid", false,-1);
    tracep->declBit(c+103,"uart_awready", false,-1);
    tracep->declBus(c+334,"uart_wdata", false,-1, 31,0);
    tracep->declBus(c+335,"uart_wstrb", false,-1, 3,0);
    tracep->declBit(c+336,"uart_wvalid", false,-1);
    tracep->declBit(c+104,"uart_wready", false,-1);
    tracep->declBus(c+105,"uart_bresp", false,-1, 1,0);
    tracep->declBit(c+106,"uart_bvalid", false,-1);
    tracep->declBit(c+337,"uart_bready", false,-1);
    tracep->declBus(c+338,"arb_to_xbar_araddr", false,-1, 31,0);
    tracep->declBit(c+339,"arb_to_xbar_arvalid", false,-1);
    tracep->declBit(c+340,"arb_to_xbar_arready", false,-1);
    tracep->declBus(c+341,"arb_to_xbar_rdata", false,-1, 31,0);
    tracep->declBus(c+413,"arb_to_xbar_rresp", false,-1, 1,0);
    tracep->declBit(c+342,"arb_to_xbar_rvalid", false,-1);
    tracep->declBit(c+343,"arb_to_xbar_rready", false,-1);
    tracep->declBus(c+344,"arb_to_xbar_awaddr", false,-1, 31,0);
    tracep->declBit(c+345,"arb_to_xbar_awvalid", false,-1);
    tracep->declBit(c+346,"arb_to_xbar_awready", false,-1);
    tracep->declBus(c+347,"arb_to_xbar_wdata", false,-1, 31,0);
    tracep->declBus(c+348,"arb_to_xbar_wstrb", false,-1, 3,0);
    tracep->declBit(c+349,"arb_to_xbar_wvalid", false,-1);
    tracep->declBit(c+350,"arb_to_xbar_wready", false,-1);
    tracep->declBus(c+351,"arb_to_xbar_bresp", false,-1, 1,0);
    tracep->declBit(c+352,"arb_to_xbar_bvalid", false,-1);
    tracep->declBit(c+353,"arb_to_xbar_bready", false,-1);
    tracep->declBus(c+107,"out_rdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__xbar__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__xbar__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+402,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+355,"clk", false,-1);
    tracep->declBit(c+356,"rst", false,-1);
    tracep->declBus(c+332,"s0_awaddr", false,-1, 31,0);
    tracep->declBit(c+333,"s0_awvalid", false,-1);
    tracep->declBit(c+103,"s0_awready", false,-1);
    tracep->declBus(c+334,"s0_wdata", false,-1, 31,0);
    tracep->declBit(c+336,"s0_wvalid", false,-1);
    tracep->declBit(c+104,"s0_wready", false,-1);
    tracep->declBus(c+335,"s0_wstrb", false,-1, 3,0);
    tracep->declBus(c+105,"s0_bresp", false,-1, 1,0);
    tracep->declBit(c+106,"s0_bvalid", false,-1);
    tracep->declBit(c+337,"s0_bready", false,-1);
    tracep->declBus(c+329,"s0_araddr", false,-1, 31,0);
    tracep->declBit(c+330,"s0_arvalid", false,-1);
    tracep->declBit(c+100,"s0_arready", false,-1);
    tracep->declBus(c+101,"s0_rdata", false,-1, 31,0);
    tracep->declBus(c+413,"s0_rresp", false,-1, 1,0);
    tracep->declBit(c+102,"s0_rvalid", false,-1);
    tracep->declBit(c+331,"s0_rready", false,-1);
    tracep->declBus(c+323,"s1_awaddr", false,-1, 31,0);
    tracep->declBit(c+324,"s1_awvalid", false,-1);
    tracep->declBit(c+96,"s1_awready", false,-1);
    tracep->declBus(c+325,"s1_wdata", false,-1, 31,0);
    tracep->declBit(c+327,"s1_wvalid", false,-1);
    tracep->declBit(c+97,"s1_wready", false,-1);
    tracep->declBus(c+326,"s1_wstrb", false,-1, 3,0);
    tracep->declBus(c+98,"s1_bresp", false,-1, 1,0);
    tracep->declBit(c+99,"s1_bvalid", false,-1);
    tracep->declBit(c+328,"s1_bready", false,-1);
    tracep->declBus(c+320,"s1_araddr", false,-1, 31,0);
    tracep->declBit(c+321,"s1_arvalid", false,-1);
    tracep->declBit(c+93,"s1_arready", false,-1);
    tracep->declBus(c+94,"s1_rdata", false,-1, 31,0);
    tracep->declBus(c+413,"s1_rresp", false,-1, 1,0);
    tracep->declBit(c+95,"s1_rvalid", false,-1);
    tracep->declBit(c+322,"s1_rready", false,-1);
    tracep->declBus(c+344,"arb_awaddr", false,-1, 31,0);
    tracep->declBit(c+345,"arb_awvalid", false,-1);
    tracep->declBit(c+346,"arb_awready", false,-1);
    tracep->declBus(c+347,"arb_wdata", false,-1, 31,0);
    tracep->declBit(c+349,"arb_wvalid", false,-1);
    tracep->declBit(c+350,"arb_wready", false,-1);
    tracep->declBus(c+348,"arb_wstrb", false,-1, 3,0);
    tracep->declBus(c+351,"arb_bresp", false,-1, 1,0);
    tracep->declBit(c+352,"arb_bvalid", false,-1);
    tracep->declBit(c+353,"arb_bready", false,-1);
    tracep->declBus(c+338,"arb_araddr", false,-1, 31,0);
    tracep->declBit(c+339,"arb_arvalid", false,-1);
    tracep->declBit(c+340,"arb_arready", false,-1);
    tracep->declBus(c+341,"arb_rdata", false,-1, 31,0);
    tracep->declBus(c+413,"arb_rresp", false,-1, 1,0);
    tracep->declBit(c+342,"arb_rvalid", false,-1);
    tracep->declBit(c+343,"arb_rready", false,-1);
    tracep->declBus(c+414,"UART_BASE_ADDR", false,-1, 31,0);
    tracep->declBus(c+415,"UART_END_ADDR", false,-1, 31,0);
    tracep->declBus(c+416,"SRAM_BASE_ADDR", false,-1, 31,0);
    tracep->declBus(c+417,"SRAM_END_ADDR", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__ifu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__ifu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+403,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+402,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+402,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+355,"clk", false,-1);
    tracep->declBit(c+356,"rst", false,-1);
    tracep->declBus(c+1,"addr", false,-1, 31,0);
    tracep->declBus(c+72,"out_rdata", false,-1, 31,0);
    tracep->declBit(c+73,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+74,"ifu_to_idu_valid", false,-1);
    tracep->declBus(c+88,"araddr", false,-1, 31,0);
    tracep->declBit(c+299,"arvalid", false,-1);
    tracep->declBit(c+312,"arready", false,-1);
    tracep->declBus(c+313,"rdata", false,-1, 31,0);
    tracep->declBus(c+314,"rresp", false,-1, 1,0);
    tracep->declBit(c+315,"rvalid", false,-1);
    tracep->declBit(c+300,"rready", false,-1);
    tracep->declBus(c+89,"awaddr", false,-1, 31,0);
    tracep->declBit(c+301,"awvalid", false,-1);
    tracep->declBit(c+316,"awready", false,-1);
    tracep->declBus(c+90,"wdata", false,-1, 31,0);
    tracep->declBus(c+91,"wstrb", false,-1, 3,0);
    tracep->declBit(c+92,"wvalid", false,-1);
    tracep->declBit(c+317,"wready", false,-1);
    tracep->declBus(c+318,"bresp", false,-1, 1,0);
    tracep->declBit(c+319,"bvalid", false,-1);
    tracep->declBit(c+302,"bready", false,-1);
    tracep->declBus(c+395,"current_state", false,-1, 2,0);
    tracep->declBus(c+396,"next_state", false,-1, 2,0);
    tracep->declBus(c+397,"addr_reg", false,-1, 31,0);
    tracep->declBus(c+418,"out_wstrb", false,-1, 3,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__lsu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__lsu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+403,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+402,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+402,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+355,"clk", false,-1);
    tracep->declBit(c+356,"rst", false,-1);
    tracep->declBus(c+48,"MemRW", false,-1, 1,0);
    tracep->declBus(c+50,"mask", false,-1, 31,0);
    tracep->declBus(c+51,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+55,"addr", false,-1, 31,0);
    tracep->declBus(c+44,"data", false,-1, 31,0);
    tracep->declBus(c+52,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+107,"out_rdata", false,-1, 31,0);
    tracep->declBit(c+82,"exu_to_lsu_vaild", false,-1);
    tracep->declBit(c+81,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+79,"wb_to_lsu_ready", false,-1);
    tracep->declBit(c+80,"lsu_to_wb_vaild", false,-1);
    tracep->declBus(c+83,"araddr", false,-1, 31,0);
    tracep->declBit(c+295,"arvalid", false,-1);
    tracep->declBit(c+304,"arready", false,-1);
    tracep->declBus(c+305,"rdata", false,-1, 31,0);
    tracep->declBus(c+306,"rresp", false,-1, 1,0);
    tracep->declBit(c+307,"rvalid", false,-1);
    tracep->declBit(c+296,"rready", false,-1);
    tracep->declBus(c+84,"awaddr", false,-1, 31,0);
    tracep->declBit(c+297,"awvalid", false,-1);
    tracep->declBit(c+308,"awready", false,-1);
    tracep->declBus(c+85,"wdata", false,-1, 31,0);
    tracep->declBus(c+86,"wstrb", false,-1, 3,0);
    tracep->declBit(c+87,"wvalid", false,-1);
    tracep->declBit(c+309,"wready", false,-1);
    tracep->declBus(c+310,"bresp", false,-1, 1,0);
    tracep->declBit(c+311,"bvalid", false,-1);
    tracep->declBit(c+298,"bready", false,-1);
    tracep->declBus(c+303,"current_state", false,-1, 2,0);
    tracep->declBus(c+398,"next_state", false,-1, 2,0);
    tracep->declBus(c+108,"out_wstrb", false,-1, 3,0);
    tracep->declBus(c+109,"load_mask", false,-1, 31,0);
    tracep->declBus(c+354,"read_loaded", false,-1, 31,0);
    tracep->declBit(c+110,"sram_wen", false,-1);
    tracep->declBit(c+111,"sram_ren", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+403,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+402,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+402,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+355,"clk", false,-1);
    tracep->declBit(c+356,"rst", false,-1);
    tracep->declBus(c+43,"rdata1", false,-1, 31,0);
    tracep->declBus(c+44,"rdata2", false,-1, 31,0);
    tracep->declBus(c+1,"pc", false,-1, 31,0);
    tracep->declArray(c+63,"csr_rdata", false,-1, 127,0);
    tracep->declQuad(c+46,"ctrl", false,-1, 48,0);
    tracep->declBus(c+54,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+55,"alu_result", false,-1, 31,0);
    tracep->declBus(c+67,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+68,"mtvec_rdata", false,-1, 31,0);
    tracep->declBit(c+75,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+76,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+81,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+82,"exu_to_lsu_vaild", false,-1);
    tracep->declBus(c+419,"IDLE", false,-1, 0,0);
    tracep->declBus(c+420,"WAITING", false,-1, 0,0);
    tracep->declBit(c+112,"current_state", false,-1);
    tracep->declBit(c+113,"next_state", false,-1);
    tracep->declBus(c+114,"imm", false,-1, 31,0);
    tracep->declBus(c+115,"CMPSel", false,-1, 2,0);
    tracep->declBus(c+116,"Asel", false,-1, 1,0);
    tracep->declBus(c+117,"Bsel", false,-1, 2,0);
    tracep->declBus(c+118,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+119,"PCSel", false,-1, 1,0);
    tracep->declBit(c+120,"ebreak", false,-1);
    tracep->declBit(c+121,"inst_b", false,-1);
    tracep->declBus(c+421,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+122,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+123,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+124,"alu_input1", false,-1, 31,0);
    tracep->declBus(c+125,"alu_input2", false,-1, 31,0);
    tracep->declBit(c+126,"cmp_result", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__modcsr__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__modcsr__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+402,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+355,"clk", false,-1);
    tracep->declBit(c+356,"rst", false,-1);
    tracep->declQuad(c+69,"csr_need_data", false,-1, 63,0);
    tracep->declBit(c+56,"mstatus_wen", false,-1);
    tracep->declBit(c+57,"mcause_wen", false,-1);
    tracep->declBit(c+58,"mepc_wen", false,-1);
    tracep->declBit(c+59,"mtvec_wen", false,-1);
    tracep->declBus(c+60,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+61,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+62,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+60,"mtvec_data_sel", false,-1, 1,0);
    tracep->declArray(c+63,"csr_rdata", false,-1, 127,0);
    tracep->declBus(c+34,"mstatus", false,-1, 31,0);
    tracep->declBus(c+35,"mcause", false,-1, 31,0);
    tracep->declBus(c+36,"mepc", false,-1, 31,0);
    tracep->declBus(c+37,"mtvec", false,-1, 31,0);
    tracep->declBit(c+76,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+75,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+77,"idu_to_csr_vaild", false,-1);
    tracep->declBit(c+78,"csr_to_idu_ready", false,-1);
    tracep->declBus(c+419,"IDLE", false,-1, 0,0);
    tracep->declBus(c+420,"WAITING", false,-1, 0,0);
    tracep->declBit(c+127,"current_state", false,-1);
    tracep->declBit(c+128,"next_state", false,-1);
    tracep->declBus(c+129,"regdata1", false,-1, 31,0);
    tracep->declBus(c+130,"pc", false,-1, 31,0);
    tracep->declBus(c+34,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+35,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+36,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+37,"mtvec_rdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__mpc__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__mpc__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+402,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+355,"clk", false,-1);
    tracep->declBit(c+356,"rst", false,-1);
    tracep->declBus(c+54,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+55,"alu_result", false,-1, 31,0);
    tracep->declBus(c+67,"mepc", false,-1, 31,0);
    tracep->declBus(c+68,"mtvec", false,-1, 31,0);
    tracep->declBit(c+71,"pc_need_update", false,-1);
    tracep->declBus(c+1,"new_pc", false,-1, 31,0);
    tracep->declBit(c+38,"is_pcupdate_time", false,-1);
    tracep->declBus(c+1,"curr_pc", false,-1, 31,0);
    tracep->declBus(c+131,"update_reg", false,-1, 1,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__wb_module__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__wb_module__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+402,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+403,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+355,"clk", false,-1);
    tracep->declBit(c+356,"rst", false,-1);
    tracep->declBus(c+49,"WBSel", false,-1, 1,0);
    tracep->declBus(c+55,"alu_result", false,-1, 31,0);
    tracep->declBus(c+1,"pc", false,-1, 31,0);
    tracep->declBus(c+107,"memrdata", false,-1, 31,0);
    tracep->declBus(c+39,"rd_input", false,-1, 4,0);
    tracep->declBus(c+40,"rd_output", false,-1, 4,0);
    tracep->declBus(c+53,"wb_data", false,-1, 31,0);
    tracep->declBit(c+71,"pc_need_update", false,-1);
    tracep->declBit(c+80,"lsu_to_wb_vaild", false,-1);
    tracep->declBit(c+79,"wb_to_lsu_ready", false,-1);
    tracep->declBus(c+53,"wb_data_reg", false,-1, 31,0);
    tracep->declBus(c+40,"rd_output_reg", false,-1, 4,0);
    tracep->declBus(c+419,"IDLE", false,-1, 0,0);
    tracep->declBus(c+420,"WAITING", false,-1, 0,0);
    tracep->declBit(c+132,"current_state", false,-1);
    tracep->declBit(c+133,"next_state", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__sram__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__sram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+403,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+402,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+402,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+355,"clk", false,-1);
    tracep->declBit(c+356,"rst", false,-1);
    tracep->declBit(c+324,"awvalid", false,-1);
    tracep->declBit(c+96,"awready", false,-1);
    tracep->declBus(c+323,"awaddr", false,-1, 31,0);
    tracep->declBit(c+327,"wvalid", false,-1);
    tracep->declBit(c+97,"wready", false,-1);
    tracep->declBus(c+325,"wdata", false,-1, 31,0);
    tracep->declBus(c+326,"wstrb", false,-1, 3,0);
    tracep->declBit(c+99,"bvalid", false,-1);
    tracep->declBit(c+328,"bready", false,-1);
    tracep->declBus(c+98,"bresp", false,-1, 1,0);
    tracep->declBit(c+321,"arvalid", false,-1);
    tracep->declBit(c+93,"arready", false,-1);
    tracep->declBus(c+320,"araddr", false,-1, 31,0);
    tracep->declBit(c+95,"rvalid", false,-1);
    tracep->declBit(c+322,"rready", false,-1);
    tracep->declBus(c+94,"rdata", false,-1, 31,0);
    tracep->declBus(c+413,"rresp", false,-1, 1,0);
    tracep->declBit(c+96,"awready_reg", false,-1);
    tracep->declBit(c+97,"wready_reg", false,-1);
    tracep->declBit(c+99,"bvalid_reg", false,-1);
    tracep->declBit(c+93,"arready_reg", false,-1);
    tracep->declBit(c+95,"rvalid_reg", false,-1);
    tracep->declBus(c+94,"rdata_reg", false,-1, 31,0);
    tracep->declBus(c+98,"bresp_reg", false,-1, 1,0);
    tracep->declBus(c+399,"lfsr_delay", false,-1, 3,0);
    tracep->declBus(c+134,"delay_counter", false,-1, 3,0);
    tracep->declBit(c+135,"delay_active", false,-1);
    tracep->declBit(c+136,"write_watting", false,-1);
    tracep->declBit(c+137,"read_watting", false,-1);
    tracep->declBus(c+138,"awaddr_reg", false,-1, 31,0);
    tracep->declBit(c+139,"write_active", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__uart__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__uart__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+403,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+402,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+402,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+355,"clk", false,-1);
    tracep->declBit(c+356,"rst", false,-1);
    tracep->declBit(c+333,"awvalid", false,-1);
    tracep->declBit(c+103,"awready", false,-1);
    tracep->declBus(c+332,"awaddr", false,-1, 31,0);
    tracep->declBit(c+336,"wvalid", false,-1);
    tracep->declBit(c+104,"wready", false,-1);
    tracep->declBus(c+334,"wdata", false,-1, 31,0);
    tracep->declBus(c+335,"wstrb", false,-1, 3,0);
    tracep->declBit(c+106,"bvalid", false,-1);
    tracep->declBit(c+337,"bready", false,-1);
    tracep->declBus(c+105,"bresp", false,-1, 1,0);
    tracep->declBit(c+330,"arvalid", false,-1);
    tracep->declBit(c+100,"arready", false,-1);
    tracep->declBus(c+329,"araddr", false,-1, 31,0);
    tracep->declBit(c+102,"rvalid", false,-1);
    tracep->declBit(c+331,"rready", false,-1);
    tracep->declBus(c+101,"rdata", false,-1, 31,0);
    tracep->declBus(c+413,"rresp", false,-1, 1,0);
    tracep->declBit(c+103,"awready_reg", false,-1);
    tracep->declBit(c+104,"wready_reg", false,-1);
    tracep->declBit(c+106,"bvalid_reg", false,-1);
    tracep->declBit(c+100,"arready_reg", false,-1);
    tracep->declBit(c+102,"rvalid_reg", false,-1);
    tracep->declBus(c+101,"rdata_reg", false,-1, 31,0);
    tracep->declBus(c+105,"bresp_reg", false,-1, 1,0);
    tracep->declBus(c+140,"awaddr_reg", false,-1, 31,0);
    tracep->declBit(c+141,"write_active", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__arb__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__arb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+402,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+355,"clk", false,-1);
    tracep->declBit(c+356,"rst", false,-1);
    tracep->declBus(c+89,"m0_awaddr", false,-1, 31,0);
    tracep->declBit(c+301,"m0_awvalid", false,-1);
    tracep->declBit(c+316,"m0_awready", false,-1);
    tracep->declBus(c+90,"m0_wdata", false,-1, 31,0);
    tracep->declBit(c+92,"m0_wvalid", false,-1);
    tracep->declBit(c+317,"m0_wready", false,-1);
    tracep->declBus(c+91,"m0_wstrb", false,-1, 3,0);
    tracep->declBus(c+318,"m0_bresp", false,-1, 1,0);
    tracep->declBit(c+319,"m0_bvalid", false,-1);
    tracep->declBit(c+302,"m0_bready", false,-1);
    tracep->declBus(c+88,"m0_araddr", false,-1, 31,0);
    tracep->declBit(c+299,"m0_arvalid", false,-1);
    tracep->declBit(c+312,"m0_arready", false,-1);
    tracep->declBus(c+313,"m0_rdata", false,-1, 31,0);
    tracep->declBus(c+314,"m0_rresp", false,-1, 1,0);
    tracep->declBit(c+315,"m0_rvalid", false,-1);
    tracep->declBit(c+300,"m0_rready", false,-1);
    tracep->declBus(c+84,"m1_awaddr", false,-1, 31,0);
    tracep->declBit(c+297,"m1_awvalid", false,-1);
    tracep->declBit(c+308,"m1_awready", false,-1);
    tracep->declBus(c+85,"m1_wdata", false,-1, 31,0);
    tracep->declBit(c+87,"m1_wvalid", false,-1);
    tracep->declBit(c+309,"m1_wready", false,-1);
    tracep->declBus(c+86,"m1_wstrb", false,-1, 3,0);
    tracep->declBus(c+310,"m1_bresp", false,-1, 1,0);
    tracep->declBit(c+311,"m1_bvalid", false,-1);
    tracep->declBit(c+298,"m1_bready", false,-1);
    tracep->declBus(c+83,"m1_araddr", false,-1, 31,0);
    tracep->declBit(c+295,"m1_arvalid", false,-1);
    tracep->declBit(c+304,"m1_arready", false,-1);
    tracep->declBus(c+305,"m1_rdata", false,-1, 31,0);
    tracep->declBus(c+306,"m1_rresp", false,-1, 1,0);
    tracep->declBit(c+307,"m1_rvalid", false,-1);
    tracep->declBit(c+296,"m1_rready", false,-1);
    tracep->declBus(c+344,"s_awaddr", false,-1, 31,0);
    tracep->declBit(c+345,"s_awvalid", false,-1);
    tracep->declBit(c+346,"s_awready", false,-1);
    tracep->declBus(c+347,"s_wdata", false,-1, 31,0);
    tracep->declBit(c+349,"s_wvalid", false,-1);
    tracep->declBit(c+350,"s_wready", false,-1);
    tracep->declBus(c+348,"s_wstrb", false,-1, 3,0);
    tracep->declBus(c+351,"s_bresp", false,-1, 1,0);
    tracep->declBit(c+352,"s_bvalid", false,-1);
    tracep->declBit(c+353,"s_bready", false,-1);
    tracep->declBus(c+338,"s_araddr", false,-1, 31,0);
    tracep->declBit(c+339,"s_arvalid", false,-1);
    tracep->declBit(c+340,"s_arready", false,-1);
    tracep->declBus(c+341,"s_rdata", false,-1, 31,0);
    tracep->declBus(c+413,"s_rresp", false,-1, 1,0);
    tracep->declBit(c+342,"s_rvalid", false,-1);
    tracep->declBit(c+343,"s_rready", false,-1);
    tracep->declBus(c+400,"aw_state", false,-1, 1,0);
    tracep->declBus(c+401,"ar_state", false,-1, 1,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__idu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+403,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+404,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+402,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+402,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+355,"clk", false,-1);
    tracep->declBit(c+356,"rst", false,-1);
    tracep->declBus(c+72,"inst", false,-1, 31,0);
    tracep->declBus(c+1,"pc", false,-1, 31,0);
    tracep->declBus(c+43,"rdata1", false,-1, 31,0);
    tracep->declQuad(c+69,"csr_need_data", false,-1, 63,0);
    tracep->declBus(c+39,"rd", false,-1, 4,0);
    tracep->declBus(c+41,"rs1", false,-1, 4,0);
    tracep->declBus(c+42,"rs2", false,-1, 4,0);
    tracep->declQuad(c+46,"exu_ctrl", false,-1, 48,0);
    tracep->declBus(c+48,"MemRW", false,-1, 1,0);
    tracep->declBus(c+49,"WBSel", false,-1, 1,0);
    tracep->declBus(c+51,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+50,"MemMask", false,-1, 31,0);
    tracep->declBus(c+52,"load_signextern", false,-1, 1,0);
    tracep->declBit(c+56,"mstatus_wen", false,-1);
    tracep->declBit(c+57,"mcause_wen", false,-1);
    tracep->declBit(c+58,"mepc_wen", false,-1);
    tracep->declBit(c+59,"mtvec_wen", false,-1);
    tracep->declBus(c+60,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+61,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+62,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+60,"mtvec_data_sel", false,-1, 1,0);
    tracep->declBit(c+45,"regwen", false,-1);
    tracep->declBit(c+74,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+73,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+78,"csr_to_idu_ready", false,-1);
    tracep->declBit(c+77,"idu_to_csr_vaild", false,-1);
    tracep->declBus(c+419,"IDLE", false,-1, 0,0);
    tracep->declBus(c+420,"WAITING", false,-1, 0,0);
    tracep->declBit(c+142,"current_state", false,-1);
    tracep->declBit(c+143,"next_state", false,-1);
    tracep->declBus(c+72,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+144,"imm", false,-1, 31,0);
    tracep->declBus(c+145,"Asel", false,-1, 1,0);
    tracep->declBus(c+146,"Bsel", false,-1, 2,0);
    tracep->declBus(c+147,"PCSel", false,-1, 1,0);
    tracep->declBus(c+148,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+149,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+150,"ebreak", false,-1);
    tracep->declBit(c+151,"inst_b", false,-1);
    tracep->declBus(c+152,"opcode", false,-1, 6,0);
    tracep->declBus(c+153,"funct3", false,-1, 2,0);
    tracep->declBus(c+154,"raw_rd", false,-1, 4,0);
    tracep->declBus(c+155,"func7", false,-1, 6,0);
    tracep->declBit(c+156,"opcode_1_0_00", false,-1);
    tracep->declBit(c+157,"opcode_1_0_01", false,-1);
    tracep->declBit(c+158,"opcode_1_0_10", false,-1);
    tracep->declBit(c+159,"opcode_1_0_11", false,-1);
    tracep->declBit(c+160,"opcode_4_2_000", false,-1);
    tracep->declBit(c+161,"opcode_4_2_001", false,-1);
    tracep->declBit(c+162,"opcode_4_2_010", false,-1);
    tracep->declBit(c+163,"opcode_4_2_011", false,-1);
    tracep->declBit(c+164,"opcode_4_2_100", false,-1);
    tracep->declBit(c+165,"opcode_4_2_101", false,-1);
    tracep->declBit(c+166,"opcode_4_2_110", false,-1);
    tracep->declBit(c+167,"opcode_4_2_111", false,-1);
    tracep->declBit(c+168,"opcode_6_5_00", false,-1);
    tracep->declBit(c+169,"opcode_6_5_01", false,-1);
    tracep->declBit(c+170,"opcode_6_5_10", false,-1);
    tracep->declBit(c+171,"opcode_6_5_11", false,-1);
    tracep->declBit(c+172,"func3_000", false,-1);
    tracep->declBit(c+173,"func3_001", false,-1);
    tracep->declBit(c+174,"func3_010", false,-1);
    tracep->declBit(c+175,"func3_011", false,-1);
    tracep->declBit(c+176,"func3_100", false,-1);
    tracep->declBit(c+177,"func3_101", false,-1);
    tracep->declBit(c+178,"func3_110", false,-1);
    tracep->declBit(c+179,"func3_111", false,-1);
    tracep->declBit(c+180,"func7_0000000", false,-1);
    tracep->declBit(c+181,"func7_0100000", false,-1);
    tracep->declBit(c+182,"func7_0000001", false,-1);
    tracep->declBit(c+183,"func7_0000101", false,-1);
    tracep->declBit(c+184,"func7_0001001", false,-1);
    tracep->declBit(c+185,"func7_0001101", false,-1);
    tracep->declBit(c+186,"func7_0010101", false,-1);
    tracep->declBit(c+187,"func7_0100001", false,-1);
    tracep->declBit(c+188,"func7_0010001", false,-1);
    tracep->declBit(c+189,"func7_0101101", false,-1);
    tracep->declBit(c+190,"func7_1111111", false,-1);
    tracep->declBit(c+191,"func7_0000100", false,-1);
    tracep->declBit(c+192,"func7_0001000", false,-1);
    tracep->declBit(c+193,"func7_0001100", false,-1);
    tracep->declBit(c+194,"func7_0101100", false,-1);
    tracep->declBit(c+195,"func7_0010000", false,-1);
    tracep->declBit(c+196,"func7_0010100", false,-1);
    tracep->declBit(c+197,"func7_1100000", false,-1);
    tracep->declBit(c+198,"func7_1110000", false,-1);
    tracep->declBit(c+199,"func7_1010000", false,-1);
    tracep->declBit(c+200,"func7_1101000", false,-1);
    tracep->declBit(c+201,"func7_1111000", false,-1);
    tracep->declBit(c+202,"func7_1010001", false,-1);
    tracep->declBit(c+203,"func7_1110001", false,-1);
    tracep->declBit(c+204,"func7_1100001", false,-1);
    tracep->declBit(c+205,"func7_1101001", false,-1);
    tracep->declBit(c+206,"func7_1110011", false,-1);
    tracep->declBit(c+207,"inst_type_r", false,-1);
    tracep->declBit(c+208,"inst_type_i", false,-1);
    tracep->declBit(c+209,"inst_type_s", false,-1);
    tracep->declBit(c+151,"inst_type_b", false,-1);
    tracep->declBit(c+210,"inst_type_u", false,-1);
    tracep->declBit(c+211,"inst_type_j", false,-1);
    tracep->declBit(c+212,"load", false,-1);
    tracep->declBit(c+213,"store", false,-1);
    tracep->declBit(c+214,"jalr", false,-1);
    tracep->declBit(c+215,"jal", false,-1);
    tracep->declBit(c+216,"op_imm", false,-1);
    tracep->declBit(c+217,"op", false,-1);
    tracep->declBit(c+218,"system", false,-1);
    tracep->declBit(c+219,"auipc", false,-1);
    tracep->declBit(c+220,"lui", false,-1);
    tracep->declBit(c+221,"addi", false,-1);
    tracep->declBit(c+222,"slti", false,-1);
    tracep->declBit(c+223,"sltiu", false,-1);
    tracep->declBit(c+224,"xori", false,-1);
    tracep->declBit(c+225,"ori", false,-1);
    tracep->declBit(c+226,"andi", false,-1);
    tracep->declBit(c+227,"slli", false,-1);
    tracep->declBit(c+228,"srli", false,-1);
    tracep->declBit(c+229,"srai", false,-1);
    tracep->declBit(c+230,"add", false,-1);
    tracep->declBit(c+231,"sub", false,-1);
    tracep->declBit(c+232,"sll", false,-1);
    tracep->declBit(c+233,"slt", false,-1);
    tracep->declBit(c+234,"sltu", false,-1);
    tracep->declBit(c+235,"xorr", false,-1);
    tracep->declBit(c+236,"srl", false,-1);
    tracep->declBit(c+237,"sra", false,-1);
    tracep->declBit(c+238,"orr", false,-1);
    tracep->declBit(c+239,"andd", false,-1);
    tracep->declBit(c+240,"mul", false,-1);
    tracep->declBit(c+241,"mulh", false,-1);
    tracep->declBit(c+242,"mulhu", false,-1);
    tracep->declBit(c+243,"div", false,-1);
    tracep->declBit(c+244,"divu", false,-1);
    tracep->declBit(c+245,"beq", false,-1);
    tracep->declBit(c+246,"bne", false,-1);
    tracep->declBit(c+247,"blt", false,-1);
    tracep->declBit(c+248,"bge", false,-1);
    tracep->declBit(c+249,"bltu", false,-1);
    tracep->declBit(c+250,"bgeu", false,-1);
    tracep->declBit(c+218,"csr", false,-1);
    tracep->declBit(c+251,"csrw", false,-1);
    tracep->declBit(c+252,"ecall", false,-1);
    tracep->declBit(c+253,"mret", false,-1);
    tracep->declBit(c+254,"mstatus", false,-1);
    tracep->declBit(c+255,"mcause", false,-1);
    tracep->declBit(c+256,"mepc", false,-1);
    tracep->declBit(c+257,"mtvec", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__register__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__register__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+403,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+402,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+355,"clk", false,-1);
    tracep->declBus(c+53,"wdata", false,-1, 31,0);
    tracep->declBus(c+40,"waddr", false,-1, 4,0);
    tracep->declBit(c+45,"wen", false,-1);
    tracep->declBus(c+41,"raddr1", false,-1, 4,0);
    tracep->declBus(c+43,"rdata1", false,-1, 31,0);
    tracep->declBus(c+42,"raddr2", false,-1, 4,0);
    tracep->declBus(c+44,"rdata2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+258+i*1,"rf", true,(i+0), 31,0);
    }
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__sram__delay_generator__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__sram__delay_generator__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+422,"WIDTH", false,-1, 31,0);
    tracep->declBit(c+355,"clk", false,-1);
    tracep->declBit(c+356,"rst", false,-1);
    tracep->declBus(c+399,"out", false,-1, 3,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__alu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+402,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+403,"ALUSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+124,"num1", false,-1, 31,0);
    tracep->declBus(c+125,"num2", false,-1, 31,0);
    tracep->declBus(c+118,"alu_sel", false,-1, 4,0);
    tracep->declBus(c+55,"result", false,-1, 31,0);
    tracep->declQuad(c+290,"mul_high_result_unsigned", false,-1, 63,0);
    tracep->declQuad(c+292,"mul_high_result_signed", false,-1, 63,0);
    tracep->declBus(c+294,"sra", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+402,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+404,"CMPSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+43,"num1", false,-1, 31,0);
    tracep->declBus(c+44,"num2", false,-1, 31,0);
    tracep->declBus(c+115,"cmp_sel", false,-1, 2,0);
    tracep->declBit(c+126,"result", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_top(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_top\n"); );
    // Body
    Vtop___024root__trace_init_sub__TOP__0(vlSelf, tracep);
    tracep->pushNamePrefix("top ");
    Vtop___024root__trace_init_sub__TOP__top__0(vlSelf, tracep);
    tracep->pushNamePrefix("arb ");
    Vtop___024root__trace_init_sub__TOP__top__arb__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("exu ");
    Vtop___024root__trace_init_sub__TOP__top__exu__0(vlSelf, tracep);
    tracep->pushNamePrefix("alu ");
    Vtop___024root__trace_init_sub__TOP__top__exu__alu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("cmp ");
    Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("idu ");
    Vtop___024root__trace_init_sub__TOP__top__idu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("ifu ");
    Vtop___024root__trace_init_sub__TOP__top__ifu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("lsu ");
    Vtop___024root__trace_init_sub__TOP__top__lsu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("modcsr ");
    Vtop___024root__trace_init_sub__TOP__top__modcsr__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("mpc ");
    Vtop___024root__trace_init_sub__TOP__top__mpc__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("register ");
    Vtop___024root__trace_init_sub__TOP__top__register__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("sram ");
    Vtop___024root__trace_init_sub__TOP__top__sram__0(vlSelf, tracep);
    tracep->pushNamePrefix("delay_generator ");
    Vtop___024root__trace_init_sub__TOP__top__sram__delay_generator__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("uart ");
    Vtop___024root__trace_init_sub__TOP__top__uart__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("wb_module ");
    Vtop___024root__trace_init_sub__TOP__top__wb_module__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("xbar ");
    Vtop___024root__trace_init_sub__TOP__top__xbar__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
}

VL_ATTR_COLD void Vtop___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtop___024root__trace_register(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&Vtop___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&Vtop___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&Vtop___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtop___024root__trace_full_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtop___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_top_0\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtop___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtop___024root__trace_full_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSymsp->TOP__top__mpc.__PVT__curr_pc),32);
    bufp->fullIData(oldp+2,(vlSymsp->TOP__top.rf[0]),32);
    bufp->fullIData(oldp+3,(vlSymsp->TOP__top.rf[1]),32);
    bufp->fullIData(oldp+4,(vlSymsp->TOP__top.rf[2]),32);
    bufp->fullIData(oldp+5,(vlSymsp->TOP__top.rf[3]),32);
    bufp->fullIData(oldp+6,(vlSymsp->TOP__top.rf[4]),32);
    bufp->fullIData(oldp+7,(vlSymsp->TOP__top.rf[5]),32);
    bufp->fullIData(oldp+8,(vlSymsp->TOP__top.rf[6]),32);
    bufp->fullIData(oldp+9,(vlSymsp->TOP__top.rf[7]),32);
    bufp->fullIData(oldp+10,(vlSymsp->TOP__top.rf[8]),32);
    bufp->fullIData(oldp+11,(vlSymsp->TOP__top.rf[9]),32);
    bufp->fullIData(oldp+12,(vlSymsp->TOP__top.rf[10]),32);
    bufp->fullIData(oldp+13,(vlSymsp->TOP__top.rf[11]),32);
    bufp->fullIData(oldp+14,(vlSymsp->TOP__top.rf[12]),32);
    bufp->fullIData(oldp+15,(vlSymsp->TOP__top.rf[13]),32);
    bufp->fullIData(oldp+16,(vlSymsp->TOP__top.rf[14]),32);
    bufp->fullIData(oldp+17,(vlSymsp->TOP__top.rf[15]),32);
    bufp->fullIData(oldp+18,(vlSymsp->TOP__top.rf[16]),32);
    bufp->fullIData(oldp+19,(vlSymsp->TOP__top.rf[17]),32);
    bufp->fullIData(oldp+20,(vlSymsp->TOP__top.rf[18]),32);
    bufp->fullIData(oldp+21,(vlSymsp->TOP__top.rf[19]),32);
    bufp->fullIData(oldp+22,(vlSymsp->TOP__top.rf[20]),32);
    bufp->fullIData(oldp+23,(vlSymsp->TOP__top.rf[21]),32);
    bufp->fullIData(oldp+24,(vlSymsp->TOP__top.rf[22]),32);
    bufp->fullIData(oldp+25,(vlSymsp->TOP__top.rf[23]),32);
    bufp->fullIData(oldp+26,(vlSymsp->TOP__top.rf[24]),32);
    bufp->fullIData(oldp+27,(vlSymsp->TOP__top.rf[25]),32);
    bufp->fullIData(oldp+28,(vlSymsp->TOP__top.rf[26]),32);
    bufp->fullIData(oldp+29,(vlSymsp->TOP__top.rf[27]),32);
    bufp->fullIData(oldp+30,(vlSymsp->TOP__top.rf[28]),32);
    bufp->fullIData(oldp+31,(vlSymsp->TOP__top.rf[29]),32);
    bufp->fullIData(oldp+32,(vlSymsp->TOP__top.rf[30]),32);
    bufp->fullIData(oldp+33,(vlSymsp->TOP__top.rf[31]),32);
    bufp->fullIData(oldp+34,(vlSymsp->TOP__top__modcsr.__PVT__mstatus),32);
    bufp->fullIData(oldp+35,(vlSymsp->TOP__top__modcsr.__PVT__mcause),32);
    bufp->fullIData(oldp+36,(vlSymsp->TOP__top__modcsr.__PVT__mepc),32);
    bufp->fullIData(oldp+37,(vlSymsp->TOP__top__modcsr.__PVT__mtvec),32);
    bufp->fullBit(oldp+38,(vlSymsp->TOP__top__mpc.__PVT__is_pcupdate_time));
    bufp->fullCData(oldp+39,((((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                               | (0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                               ? 0U : (0x1fU & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                >> 7U)))),5);
    bufp->fullCData(oldp+40,(vlSymsp->TOP__top__wb_module.__PVT__rd_output_reg),5);
    bufp->fullCData(oldp+41,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+42,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x14U))),5);
    bufp->fullIData(oldp+43,(vlSymsp->TOP__top__register.__PVT__rdata1),32);
    bufp->fullIData(oldp+44,(vlSymsp->TOP__top__register.__PVT__rdata2),32);
    bufp->fullBit(oldp+45,(((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                            | (((~ ((~ (IData)(vlSymsp->TOP__top__idu.__PVT__csrw)) 
                                    & (IData)(vlSymsp->TOP__top__idu.__PVT__system))) 
                                & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                               | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                  | (0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))))));
    bufp->fullQData(oldp+46,(vlSymsp->TOP__top__idu.__PVT__exu_ctrl),49);
    bufp->fullCData(oldp+48,(vlSymsp->TOP__top__idu.__PVT__MemRW),2);
    bufp->fullCData(oldp+49,((((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                               | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                  | (0x63U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                               ? 0U : (((0x6fU == (0x7fU 
                                                   & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                        | (IData)(vlSymsp->TOP__top__idu.__PVT__jalr))
                                        ? 1U : (((0x23U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                                 | (IData)(vlSymsp->TOP__top__idu.__PVT__load))
                                                 ? 2U
                                                 : 0U)))),2);
    bufp->fullIData(oldp+50,(vlSymsp->TOP__top__idu.__PVT__MemMask),32);
    bufp->fullCData(oldp+51,(vlSymsp->TOP__top__idu.__PVT__Memload_Extend),2);
    bufp->fullCData(oldp+52,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                               & (0U == (0x7000U & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                               ? 0U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                        & (0x1000U 
                                           == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                        ? 1U : 2U))),2);
    bufp->fullIData(oldp+53,(vlSymsp->TOP__top__wb_module.__PVT__wb_data_reg),32);
    bufp->fullCData(oldp+54,(((0U == (3U & (IData)(
                                                   (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                    >> 0xaU))))
                               ? (1U & ((IData)(vlSymsp->TOP__top__idu.__PVT__exu_ctrl) 
                                        & ((0U == (7U 
                                                   & (IData)(
                                                             (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                              >> 2U))))
                                            ? (vlSymsp->TOP__top__register.__PVT__rdata1 
                                               == vlSymsp->TOP__top__register.__PVT__rdata2)
                                            : ((1U 
                                                == 
                                                (7U 
                                                 & (IData)(
                                                           (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                            >> 2U))))
                                                ? (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                   != vlSymsp->TOP__top__register.__PVT__rdata2)
                                                : (
                                                   (2U 
                                                    == 
                                                    (7U 
                                                     & (IData)(
                                                               (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                >> 2U))))
                                                    ? 
                                                   VL_LTS_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                    : 
                                                   ((3U 
                                                     == 
                                                     (7U 
                                                      & (IData)(
                                                                (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                 >> 2U))))
                                                     ? 
                                                    VL_GTES_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                     : 
                                                    ((4U 
                                                      == 
                                                      (7U 
                                                       & (IData)(
                                                                 (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                  >> 2U))))
                                                      ? 
                                                     (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                      < vlSymsp->TOP__top__register.__PVT__rdata2)
                                                      : 
                                                     ((5U 
                                                       == 
                                                       (7U 
                                                        & (IData)(
                                                                  (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                   >> 2U))))
                                                       ? 
                                                      (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                       >= vlSymsp->TOP__top__register.__PVT__rdata2)
                                                       : 0U))))))))
                               : ((1U == (3U & (IData)(
                                                       (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                        >> 0xaU))))
                                   ? 1U : ((2U == (3U 
                                                   & (IData)(
                                                             (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                              >> 0xaU))))
                                            ? 2U : 3U)))),2);
    bufp->fullIData(oldp+55,(vlSymsp->TOP__top__exu__alu.__PVT__result),32);
    bufp->fullBit(oldp+56,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                            & (0x300U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x14U)))));
    bufp->fullBit(oldp+57,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                             & (0x342U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 0x14U))) 
                            | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
    bufp->fullBit(oldp+58,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                             & (0x341U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 0x14U))) 
                            | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
    bufp->fullBit(oldp+59,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                            & (0x305U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x14U)))));
    bufp->fullCData(oldp+60,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                               ? 0U : 1U)),2);
    bufp->fullCData(oldp+61,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                               ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                        ? 1U : 2U))),2);
    bufp->fullCData(oldp+62,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                               ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                        ? 1U : 3U))),2);
    bufp->fullWData(oldp+63,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata),128);
    bufp->fullIData(oldp+67,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[1U]),32);
    bufp->fullIData(oldp+68,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[0U]),32);
    bufp->fullQData(oldp+69,(vlSymsp->TOP__top__idu.__PVT__csr_need_data),64);
    bufp->fullBit(oldp+71,(vlSymsp->TOP__top__wb_module.__PVT__pc_need_update));
    bufp->fullIData(oldp+72,(vlSymsp->TOP__top__ifu.__PVT__out_rdata),32);
    bufp->fullBit(oldp+73,(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready));
    bufp->fullBit(oldp+74,(vlSymsp->TOP__top__ifu.__PVT__ifu_to_idu_valid));
    bufp->fullBit(oldp+75,(vlSymsp->TOP__top__modcsr.__PVT__csr_to_exu_vaild));
    bufp->fullBit(oldp+76,(vlSymsp->TOP__top__exu.__PVT__exu_to_csr_ready));
    bufp->fullBit(oldp+77,(vlSymsp->TOP__top__idu.__PVT__idu_to_csr_vaild));
    bufp->fullBit(oldp+78,(vlSymsp->TOP__top__modcsr.__PVT__csr_to_idu_ready));
    bufp->fullBit(oldp+79,(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready));
    bufp->fullBit(oldp+80,(vlSymsp->TOP__top__lsu.__PVT__lsu_to_wb_vaild));
    bufp->fullBit(oldp+81,(vlSymsp->TOP__top__lsu.__PVT__lsu_to_exu_ready));
    bufp->fullBit(oldp+82,(vlSymsp->TOP__top__exu.__PVT__exu_to_lsu_vaild));
    bufp->fullIData(oldp+83,(vlSymsp->TOP__top__lsu.__PVT__araddr),32);
    bufp->fullIData(oldp+84,(vlSymsp->TOP__top__lsu.__PVT__awaddr),32);
    bufp->fullIData(oldp+85,(vlSymsp->TOP__top__lsu.__PVT__wdata),32);
    bufp->fullCData(oldp+86,(vlSymsp->TOP__top__lsu.__PVT__wstrb),4);
    bufp->fullBit(oldp+87,(vlSymsp->TOP__top__lsu.__PVT__wvalid));
    bufp->fullIData(oldp+88,(vlSymsp->TOP__top__ifu.__PVT__araddr),32);
    bufp->fullIData(oldp+89,(vlSymsp->TOP__top__ifu.__PVT__awaddr),32);
    bufp->fullIData(oldp+90,(vlSymsp->TOP__top__ifu.__PVT__wdata),32);
    bufp->fullCData(oldp+91,(vlSymsp->TOP__top__ifu.__PVT__wstrb),4);
    bufp->fullBit(oldp+92,(vlSymsp->TOP__top__ifu.__PVT__wvalid));
    bufp->fullBit(oldp+93,(vlSymsp->TOP__top__sram.__PVT__arready_reg));
    bufp->fullIData(oldp+94,(vlSymsp->TOP__top__sram.__PVT__rdata_reg),32);
    bufp->fullBit(oldp+95,(vlSymsp->TOP__top__sram.__PVT__rvalid_reg));
    bufp->fullBit(oldp+96,(vlSymsp->TOP__top__sram.__PVT__awready_reg));
    bufp->fullBit(oldp+97,(vlSymsp->TOP__top__sram.__PVT__wready_reg));
    bufp->fullCData(oldp+98,(vlSymsp->TOP__top__sram.__PVT__bresp_reg),2);
    bufp->fullBit(oldp+99,(vlSymsp->TOP__top__sram.__PVT__bvalid_reg));
    bufp->fullBit(oldp+100,(vlSymsp->TOP__top__uart.__PVT__arready_reg));
    bufp->fullIData(oldp+101,(vlSymsp->TOP__top__uart.__PVT__rdata_reg),32);
    bufp->fullBit(oldp+102,(vlSymsp->TOP__top__uart.__PVT__rvalid_reg));
    bufp->fullBit(oldp+103,(vlSymsp->TOP__top__uart.__PVT__awready_reg));
    bufp->fullBit(oldp+104,(vlSymsp->TOP__top__uart.__PVT__wready_reg));
    bufp->fullCData(oldp+105,(vlSymsp->TOP__top__uart.__PVT__bresp_reg),2);
    bufp->fullBit(oldp+106,(vlSymsp->TOP__top__uart.__PVT__bvalid_reg));
    bufp->fullIData(oldp+107,(vlSymsp->TOP__top__lsu.__PVT__out_rdata),32);
    bufp->fullCData(oldp+108,((((0U != (vlSymsp->TOP__top__idu.__PVT__MemMask 
                                        >> 0x18U)) 
                                << 3U) | (((0U != (0xffU 
                                                   & (vlSymsp->TOP__top__idu.__PVT__MemMask 
                                                      >> 0x10U))) 
                                           << 2U) | 
                                          (((0U != 
                                             (0xffU 
                                              & (vlSymsp->TOP__top__idu.__PVT__MemMask 
                                                 >> 8U))) 
                                            << 1U) 
                                           | (0U != 
                                              (0xffU 
                                               & vlSymsp->TOP__top__idu.__PVT__MemMask)))))),4);
    bufp->fullIData(oldp+109,(((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                ? 0xffU : ((2U == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                            ? 0xffffU
                                            : 0xffffffffU))),32);
    bufp->fullBit(oldp+110,((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+111,((0U == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+112,(vlSymsp->TOP__top__exu.__PVT__current_state));
    bufp->fullBit(oldp+113,(vlSymsp->TOP__top__exu.__PVT__next_state));
    bufp->fullIData(oldp+114,((IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                       >> 0x11U))),32);
    bufp->fullCData(oldp+115,((7U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 2U)))),3);
    bufp->fullCData(oldp+116,((3U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 0xfU)))),2);
    bufp->fullCData(oldp+117,((7U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 0xcU)))),3);
    bufp->fullCData(oldp+118,((0x1fU & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                >> 5U)))),5);
    bufp->fullCData(oldp+119,((3U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 0xaU)))),2);
    bufp->fullBit(oldp+120,(vlSymsp->TOP__top__exu.__PVT__ebreak));
    bufp->fullBit(oldp+121,((1U & (IData)(vlSymsp->TOP__top__idu.__PVT__exu_ctrl))));
    bufp->fullIData(oldp+122,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[3U]),32);
    bufp->fullIData(oldp+123,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[2U]),32);
    bufp->fullIData(oldp+124,(vlSymsp->TOP__top__exu.__PVT__alu_input1),32);
    bufp->fullIData(oldp+125,(vlSymsp->TOP__top__exu.__PVT__alu_input2),32);
    bufp->fullBit(oldp+126,((1U & ((0U == (7U & (IData)(
                                                        (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                         >> 2U))))
                                    ? (vlSymsp->TOP__top__register.__PVT__rdata1 
                                       == vlSymsp->TOP__top__register.__PVT__rdata2)
                                    : ((1U == (7U & (IData)(
                                                            (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                             >> 2U))))
                                        ? (vlSymsp->TOP__top__register.__PVT__rdata1 
                                           != vlSymsp->TOP__top__register.__PVT__rdata2)
                                        : ((2U == (7U 
                                                   & (IData)(
                                                             (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                              >> 2U))))
                                            ? VL_LTS_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                            : ((3U 
                                                == 
                                                (7U 
                                                 & (IData)(
                                                           (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                            >> 2U))))
                                                ? VL_GTES_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                : (
                                                   (4U 
                                                    == 
                                                    (7U 
                                                     & (IData)(
                                                               (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                >> 2U))))
                                                    ? 
                                                   (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                    < vlSymsp->TOP__top__register.__PVT__rdata2)
                                                    : 
                                                   ((5U 
                                                     == 
                                                     (7U 
                                                      & (IData)(
                                                                (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                 >> 2U))))
                                                     ? 
                                                    (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                     >= vlSymsp->TOP__top__register.__PVT__rdata2)
                                                     : 0U)))))))));
    bufp->fullBit(oldp+127,(vlSymsp->TOP__top__modcsr.__PVT__current_state));
    bufp->fullBit(oldp+128,(vlSymsp->TOP__top__modcsr.__PVT__next_state));
    bufp->fullIData(oldp+129,((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)),32);
    bufp->fullIData(oldp+130,((IData)((vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                       >> 0x20U))),32);
    bufp->fullCData(oldp+131,(vlSymsp->TOP__top__mpc.__PVT__update_reg),2);
    bufp->fullBit(oldp+132,(vlSymsp->TOP__top__wb_module.__PVT__current_state));
    bufp->fullBit(oldp+133,(((~ (IData)(vlSymsp->TOP__top__wb_module.__PVT__current_state)) 
                             & (IData)(vlSymsp->TOP__top__lsu.__PVT__lsu_to_wb_vaild))));
    bufp->fullCData(oldp+134,(vlSymsp->TOP__top__sram.__PVT__delay_counter),4);
    bufp->fullBit(oldp+135,(vlSymsp->TOP__top__sram.__PVT__delay_active));
    bufp->fullBit(oldp+136,(vlSymsp->TOP__top__sram.__PVT__write_watting));
    bufp->fullBit(oldp+137,(vlSymsp->TOP__top__sram.__PVT__read_watting));
    bufp->fullIData(oldp+138,(vlSymsp->TOP__top__sram.__PVT__awaddr_reg),32);
    bufp->fullBit(oldp+139,(vlSymsp->TOP__top__sram.__PVT__write_active));
    bufp->fullIData(oldp+140,(vlSymsp->TOP__top__uart.__PVT__awaddr_reg),32);
    bufp->fullBit(oldp+141,(vlSymsp->TOP__top__uart.__PVT__write_active));
    bufp->fullBit(oldp+142,(vlSymsp->TOP__top__idu.__PVT__current_state));
    bufp->fullBit(oldp+143,(((IData)(vlSymsp->TOP__top__idu.__PVT__current_state)
                              ? ((IData)(vlSymsp->TOP__top__idu.__PVT__current_state) 
                                 & (~ (IData)(vlSymsp->TOP__top__modcsr.__PVT__csr_to_idu_ready)))
                              : (IData)(vlSymsp->TOP__top__ifu.__PVT__ifu_to_idu_valid))));
    bufp->fullIData(oldp+144,(vlSymsp->TOP__top__idu.__PVT__imm),32);
    bufp->fullCData(oldp+145,((((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                | ((0x63U == (0x7fU 
                                              & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                   | (0x6fU == (0x7fU 
                                                & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                         ? 2U : 0U))),2);
    bufp->fullCData(oldp+146,((((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                    & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                   | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                      | ((0x6fU == 
                                          (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                         | (0x23U == 
                                            (0x7fU 
                                             & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))))
                                ? 1U : ((0x300U == 
                                         (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x14U))
                                         ? 2U : ((0x342U 
                                                  == 
                                                  (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                   >> 0x14U))
                                                  ? 3U
                                                  : 
                                                 ((0x341U 
                                                   == 
                                                   (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                    >> 0x14U))
                                                   ? 4U
                                                   : 
                                                  ((0x305U 
                                                    == 
                                                    (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                     >> 0x14U))
                                                    ? 5U
                                                    : 0U)))))),3);
    bufp->fullCData(oldp+147,((((IData)(vlSymsp->TOP__top__idu.__PVT__jalr) 
                                | (IData)((0x6fU == 
                                           (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__ecall)
                                         ? 3U : (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                                                  & (0x302U 
                                                     == 
                                                     (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                      >> 0x14U)))
                                                  ? 2U
                                                  : 0U)))),2);
    bufp->fullCData(oldp+148,(((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                 & (0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 0x19U))) 
                                | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                    & (0U == (0x7000U 
                                              & vlSymsp->TOP__top__ifu.__PVT__out_rdata))) 
                                   | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                      | (IData)(((0x20U 
                                                  == 
                                                  (0x60U 
                                                   & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                                 & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                ? 0U : (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                         & (0x20U == 
                                            (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0x19U)))
                                         ? 1U : ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                   & (IData)(
                                                             (0x7000U 
                                                              == 
                                                              (0xfe007000U 
                                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))) 
                                                  | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                     & (0x7000U 
                                                        == 
                                                        (0x7000U 
                                                         & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                                  ? 8U
                                                  : 
                                                 ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                    & (IData)(
                                                              (0x6000U 
                                                               == 
                                                               (0xfe007000U 
                                                                & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))) 
                                                   | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                      & (0x6000U 
                                                         == 
                                                         (0x7000U 
                                                          & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                                   ? 9U
                                                   : 
                                                  ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                     & (0x4000U 
                                                        == 
                                                        (0xfe007000U 
                                                         & vlSymsp->TOP__top__ifu.__PVT__out_rdata))) 
                                                    | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                       & (0x4000U 
                                                          == 
                                                          (0x7000U 
                                                           & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                                    ? 0xaU
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                      & (0x1000U 
                                                         == 
                                                         (0xfe007000U 
                                                          & vlSymsp->TOP__top__ifu.__PVT__out_rdata))) 
                                                     | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                     ? 0xbU
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                       & (0U 
                                                          == 
                                                          (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                           >> 0x19U))) 
                                                      | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                      ? 0xcU
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                        & (0x20U 
                                                           == 
                                                           (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                            >> 0x19U))) 
                                                       | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                       ? 0xdU
                                                       : 
                                                      ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                         & (IData)(
                                                                   (0x2000U 
                                                                    == 
                                                                    (0xfe007000U 
                                                                     & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))) 
                                                        | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                           & (0x2000U 
                                                              == 
                                                              (0x7000U 
                                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                                        ? 0xfU
                                                        : 
                                                       ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                          & (0x3000U 
                                                             == 
                                                             (0xfe007000U 
                                                              & vlSymsp->TOP__top__ifu.__PVT__out_rdata))) 
                                                         | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                            & (0x3000U 
                                                               == 
                                                               (0x7000U 
                                                                & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                                         ? 0x10U
                                                         : 
                                                        ((IData)(
                                                                 (0x37U 
                                                                  == 
                                                                  (0x7fU 
                                                                   & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                                          ? 0x15U
                                                          : 0U)))))))))))),5);
    bufp->fullCData(oldp+149,(((IData)((0x63U == (0x707fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                ? 0U : ((IData)((0x1063U 
                                                 == 
                                                 (0x707fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                         ? 1U : ((IData)(
                                                         (0x4063U 
                                                          == 
                                                          (0x707fU 
                                                           & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(
                                                          (0x5063U 
                                                           == 
                                                           (0x707fU 
                                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                                   ? 3U
                                                   : 
                                                  ((IData)(
                                                           (0x6063U 
                                                            == 
                                                            (0x707fU 
                                                             & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                                    ? 4U
                                                    : 
                                                   ((IData)(
                                                            (0x7063U 
                                                             == 
                                                             (0x707fU 
                                                              & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                                     ? 5U
                                                     : 0U))))))),3);
    bufp->fullBit(oldp+150,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x14U)))));
    bufp->fullBit(oldp+151,((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullCData(oldp+152,((0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)),7);
    bufp->fullCData(oldp+153,((7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+154,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 7U))),5);
    bufp->fullCData(oldp+155,((vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                               >> 0x19U)),7);
    bufp->fullBit(oldp+156,((0U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+157,((1U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+158,((2U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+159,((3U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+160,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+161,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+162,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+163,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+164,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+165,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+166,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+167,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+168,((0U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+169,((1U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+170,((2U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+171,((3U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+172,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+173,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+174,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+175,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+176,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+177,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+178,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+179,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+180,((0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+181,((0x20U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+182,((1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+183,((5U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+184,((9U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+185,((0xdU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                      >> 0x19U))));
    bufp->fullBit(oldp+186,((0x15U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+187,((0x21U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+188,((0x11U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+189,((0x2dU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+190,((0x7fU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+191,((4U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+192,((8U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+193,((0xcU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                      >> 0x19U))));
    bufp->fullBit(oldp+194,((0x2cU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+195,((0x10U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+196,((0x14U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+197,((0x60U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+198,((0x70U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+199,((0x50U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+200,((0x68U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+201,((0x78U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+202,((0x51U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+203,((0x71U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+204,((0x61U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+205,((0x69U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+206,((0x73U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+207,((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+208,(vlSymsp->TOP__top__idu.__PVT__inst_type_i));
    bufp->fullBit(oldp+209,((0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+210,(vlSymsp->TOP__top__idu.__PVT__inst_type_u));
    bufp->fullBit(oldp+211,((0x6fU == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+212,(vlSymsp->TOP__top__idu.__PVT__load));
    bufp->fullBit(oldp+213,((IData)(((0x20U == (0x60U 
                                                & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                     & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+214,(vlSymsp->TOP__top__idu.__PVT__jalr));
    bufp->fullBit(oldp+215,((IData)((0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+216,(vlSymsp->TOP__top__idu.__PVT__op_imm));
    bufp->fullBit(oldp+217,(vlSymsp->TOP__top__idu.__PVT__op));
    bufp->fullBit(oldp+218,(vlSymsp->TOP__top__idu.__PVT__system));
    bufp->fullBit(oldp+219,((IData)((0x17U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+220,((IData)((0x37U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+221,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0U == (0x7000U & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+222,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+223,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+224,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+225,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+226,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+227,(vlSymsp->TOP__top__idu.__PVT__slli));
    bufp->fullBit(oldp+228,(vlSymsp->TOP__top__idu.__PVT__srli));
    bufp->fullBit(oldp+229,(vlSymsp->TOP__top__idu.__PVT__srai));
    bufp->fullBit(oldp+230,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+231,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+232,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x1000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+233,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+234,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x3000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+235,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x4000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+236,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+237,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+238,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+239,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+240,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+241,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2001000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+242,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2003000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+243,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2004000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+244,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+245,((IData)((0x63U == (0x707fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+246,((IData)((0x1063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+247,((IData)((0x4063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+248,((IData)((0x5063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+249,((IData)((0x6063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+250,((IData)((0x7063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+251,(vlSymsp->TOP__top__idu.__PVT__csrw));
    bufp->fullBit(oldp+252,(vlSymsp->TOP__top__idu.__PVT__ecall));
    bufp->fullBit(oldp+253,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                             & (0x302U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+254,((0x300U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+255,((0x342U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+256,((0x341U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+257,((0x305U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullIData(oldp+258,(vlSymsp->TOP__top__register.__PVT__rf[0]),32);
    bufp->fullIData(oldp+259,(vlSymsp->TOP__top__register.__PVT__rf[1]),32);
    bufp->fullIData(oldp+260,(vlSymsp->TOP__top__register.__PVT__rf[2]),32);
    bufp->fullIData(oldp+261,(vlSymsp->TOP__top__register.__PVT__rf[3]),32);
    bufp->fullIData(oldp+262,(vlSymsp->TOP__top__register.__PVT__rf[4]),32);
    bufp->fullIData(oldp+263,(vlSymsp->TOP__top__register.__PVT__rf[5]),32);
    bufp->fullIData(oldp+264,(vlSymsp->TOP__top__register.__PVT__rf[6]),32);
    bufp->fullIData(oldp+265,(vlSymsp->TOP__top__register.__PVT__rf[7]),32);
    bufp->fullIData(oldp+266,(vlSymsp->TOP__top__register.__PVT__rf[8]),32);
    bufp->fullIData(oldp+267,(vlSymsp->TOP__top__register.__PVT__rf[9]),32);
    bufp->fullIData(oldp+268,(vlSymsp->TOP__top__register.__PVT__rf[10]),32);
    bufp->fullIData(oldp+269,(vlSymsp->TOP__top__register.__PVT__rf[11]),32);
    bufp->fullIData(oldp+270,(vlSymsp->TOP__top__register.__PVT__rf[12]),32);
    bufp->fullIData(oldp+271,(vlSymsp->TOP__top__register.__PVT__rf[13]),32);
    bufp->fullIData(oldp+272,(vlSymsp->TOP__top__register.__PVT__rf[14]),32);
    bufp->fullIData(oldp+273,(vlSymsp->TOP__top__register.__PVT__rf[15]),32);
    bufp->fullIData(oldp+274,(vlSymsp->TOP__top__register.__PVT__rf[16]),32);
    bufp->fullIData(oldp+275,(vlSymsp->TOP__top__register.__PVT__rf[17]),32);
    bufp->fullIData(oldp+276,(vlSymsp->TOP__top__register.__PVT__rf[18]),32);
    bufp->fullIData(oldp+277,(vlSymsp->TOP__top__register.__PVT__rf[19]),32);
    bufp->fullIData(oldp+278,(vlSymsp->TOP__top__register.__PVT__rf[20]),32);
    bufp->fullIData(oldp+279,(vlSymsp->TOP__top__register.__PVT__rf[21]),32);
    bufp->fullIData(oldp+280,(vlSymsp->TOP__top__register.__PVT__rf[22]),32);
    bufp->fullIData(oldp+281,(vlSymsp->TOP__top__register.__PVT__rf[23]),32);
    bufp->fullIData(oldp+282,(vlSymsp->TOP__top__register.__PVT__rf[24]),32);
    bufp->fullIData(oldp+283,(vlSymsp->TOP__top__register.__PVT__rf[25]),32);
    bufp->fullIData(oldp+284,(vlSymsp->TOP__top__register.__PVT__rf[26]),32);
    bufp->fullIData(oldp+285,(vlSymsp->TOP__top__register.__PVT__rf[27]),32);
    bufp->fullIData(oldp+286,(vlSymsp->TOP__top__register.__PVT__rf[28]),32);
    bufp->fullIData(oldp+287,(vlSymsp->TOP__top__register.__PVT__rf[29]),32);
    bufp->fullIData(oldp+288,(vlSymsp->TOP__top__register.__PVT__rf[30]),32);
    bufp->fullIData(oldp+289,(vlSymsp->TOP__top__register.__PVT__rf[31]),32);
    bufp->fullQData(oldp+290,(((QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input1)) 
                               * (QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input2)))),64);
    bufp->fullQData(oldp+292,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input1), 
                                          VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input2))),64);
    bufp->fullIData(oldp+294,(((0x1fU >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                : (- (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                      >> 0x1fU)))),32);
    bufp->fullBit(oldp+295,(vlSymsp->TOP__top__lsu.__PVT__arvalid));
    bufp->fullBit(oldp+296,(vlSymsp->TOP__top__lsu.__PVT__rready));
    bufp->fullBit(oldp+297,(vlSymsp->TOP__top__lsu.__PVT__awvalid));
    bufp->fullBit(oldp+298,(vlSymsp->TOP__top__lsu.__PVT__bready));
    bufp->fullBit(oldp+299,(vlSymsp->TOP__top__ifu.__PVT__arvalid));
    bufp->fullBit(oldp+300,(vlSymsp->TOP__top__ifu.__PVT__rready));
    bufp->fullBit(oldp+301,(vlSymsp->TOP__top__ifu.__PVT__awvalid));
    bufp->fullBit(oldp+302,(vlSymsp->TOP__top__ifu.__PVT__bready));
    bufp->fullCData(oldp+303,(vlSymsp->TOP__top__lsu.__PVT__current_state),3);
    bufp->fullBit(oldp+304,(vlSymsp->TOP__top__arb.__PVT__m1_arready));
    bufp->fullIData(oldp+305,(vlSymsp->TOP__top__arb.__PVT__m1_rdata),32);
    bufp->fullCData(oldp+306,(vlSymsp->TOP__top__arb.__PVT__m1_rresp),2);
    bufp->fullBit(oldp+307,(vlSymsp->TOP__top__arb.__PVT__m1_rvalid));
    bufp->fullBit(oldp+308,(vlSymsp->TOP__top__arb.__PVT__m1_awready));
    bufp->fullBit(oldp+309,(vlSymsp->TOP__top__arb.__PVT__m1_wready));
    bufp->fullCData(oldp+310,(vlSymsp->TOP__top__arb.__PVT__m1_bresp),2);
    bufp->fullBit(oldp+311,(vlSymsp->TOP__top__arb.__PVT__m1_bvalid));
    bufp->fullBit(oldp+312,(vlSymsp->TOP__top__arb.__PVT__m0_arready));
    bufp->fullIData(oldp+313,(vlSymsp->TOP__top__arb.__PVT__m0_rdata),32);
    bufp->fullCData(oldp+314,(vlSymsp->TOP__top__arb.__PVT__m0_rresp),2);
    bufp->fullBit(oldp+315,(vlSymsp->TOP__top__arb.__PVT__m0_rvalid));
    bufp->fullBit(oldp+316,(vlSymsp->TOP__top__arb.__PVT__m0_awready));
    bufp->fullBit(oldp+317,(vlSymsp->TOP__top__arb.__PVT__m0_wready));
    bufp->fullCData(oldp+318,(vlSymsp->TOP__top__arb.__PVT__m0_bresp),2);
    bufp->fullBit(oldp+319,(vlSymsp->TOP__top__arb.__PVT__m0_bvalid));
    bufp->fullIData(oldp+320,(vlSymsp->TOP__top__xbar.__PVT__s1_araddr),32);
    bufp->fullBit(oldp+321,(vlSymsp->TOP__top__xbar.__PVT__s1_arvalid));
    bufp->fullBit(oldp+322,(vlSymsp->TOP__top__xbar.__PVT__s1_rready));
    bufp->fullIData(oldp+323,(vlSymsp->TOP__top__xbar.__PVT__s1_awaddr),32);
    bufp->fullBit(oldp+324,(vlSymsp->TOP__top__xbar.__PVT__s1_awvalid));
    bufp->fullIData(oldp+325,(vlSymsp->TOP__top__xbar.__PVT__s1_wdata),32);
    bufp->fullCData(oldp+326,(vlSymsp->TOP__top__xbar.__PVT__s1_wstrb),4);
    bufp->fullBit(oldp+327,(vlSymsp->TOP__top__xbar.__PVT__s1_wvalid));
    bufp->fullBit(oldp+328,(vlSymsp->TOP__top__xbar.__PVT__s1_bready));
    bufp->fullIData(oldp+329,(vlSymsp->TOP__top__xbar.__PVT__s0_araddr),32);
    bufp->fullBit(oldp+330,(vlSymsp->TOP__top__xbar.__PVT__s0_arvalid));
    bufp->fullBit(oldp+331,(vlSymsp->TOP__top__xbar.__PVT__s0_rready));
    bufp->fullIData(oldp+332,(vlSymsp->TOP__top__xbar.__PVT__s0_awaddr),32);
    bufp->fullBit(oldp+333,(vlSymsp->TOP__top__xbar.__PVT__s0_awvalid));
    bufp->fullIData(oldp+334,(vlSymsp->TOP__top__xbar.__PVT__s0_wdata),32);
    bufp->fullCData(oldp+335,(vlSymsp->TOP__top__xbar.__PVT__s0_wstrb),4);
    bufp->fullBit(oldp+336,(vlSymsp->TOP__top__xbar.__PVT__s0_wvalid));
    bufp->fullBit(oldp+337,(vlSymsp->TOP__top__xbar.__PVT__s0_bready));
    bufp->fullIData(oldp+338,(vlSymsp->TOP__top__arb.__PVT__s_araddr),32);
    bufp->fullBit(oldp+339,(vlSymsp->TOP__top__arb.__PVT__s_arvalid));
    bufp->fullBit(oldp+340,(vlSymsp->TOP__top__xbar.__PVT__arb_arready));
    bufp->fullIData(oldp+341,(vlSymsp->TOP__top__xbar.__PVT__arb_rdata),32);
    bufp->fullBit(oldp+342,(vlSymsp->TOP__top__xbar.__PVT__arb_rvalid));
    bufp->fullBit(oldp+343,(vlSymsp->TOP__top__arb.__PVT__s_rready));
    bufp->fullIData(oldp+344,(vlSymsp->TOP__top__arb.__PVT__s_awaddr),32);
    bufp->fullBit(oldp+345,(vlSymsp->TOP__top__arb.__PVT__s_awvalid));
    bufp->fullBit(oldp+346,(vlSymsp->TOP__top__xbar.__PVT__arb_awready));
    bufp->fullIData(oldp+347,(vlSymsp->TOP__top__arb.__PVT__s_wdata),32);
    bufp->fullCData(oldp+348,(vlSymsp->TOP__top__arb.__PVT__s_wstrb),4);
    bufp->fullBit(oldp+349,(vlSymsp->TOP__top__arb.__PVT__s_wvalid));
    bufp->fullBit(oldp+350,(vlSymsp->TOP__top__xbar.__PVT__arb_wready));
    bufp->fullCData(oldp+351,(vlSymsp->TOP__top__xbar.__PVT__arb_bresp),2);
    bufp->fullBit(oldp+352,(vlSymsp->TOP__top__xbar.__PVT__arb_bvalid));
    bufp->fullBit(oldp+353,(vlSymsp->TOP__top__arb.__PVT__s_bready));
    bufp->fullIData(oldp+354,(vlSymsp->TOP__top__lsu.__PVT__read_loaded),32);
    bufp->fullBit(oldp+355,(vlSelf->clk));
    bufp->fullBit(oldp+356,(vlSelf->rst));
    bufp->fullIData(oldp+357,(vlSelf->pc),32);
    bufp->fullIData(oldp+358,(vlSelf->rf[0]),32);
    bufp->fullIData(oldp+359,(vlSelf->rf[1]),32);
    bufp->fullIData(oldp+360,(vlSelf->rf[2]),32);
    bufp->fullIData(oldp+361,(vlSelf->rf[3]),32);
    bufp->fullIData(oldp+362,(vlSelf->rf[4]),32);
    bufp->fullIData(oldp+363,(vlSelf->rf[5]),32);
    bufp->fullIData(oldp+364,(vlSelf->rf[6]),32);
    bufp->fullIData(oldp+365,(vlSelf->rf[7]),32);
    bufp->fullIData(oldp+366,(vlSelf->rf[8]),32);
    bufp->fullIData(oldp+367,(vlSelf->rf[9]),32);
    bufp->fullIData(oldp+368,(vlSelf->rf[10]),32);
    bufp->fullIData(oldp+369,(vlSelf->rf[11]),32);
    bufp->fullIData(oldp+370,(vlSelf->rf[12]),32);
    bufp->fullIData(oldp+371,(vlSelf->rf[13]),32);
    bufp->fullIData(oldp+372,(vlSelf->rf[14]),32);
    bufp->fullIData(oldp+373,(vlSelf->rf[15]),32);
    bufp->fullIData(oldp+374,(vlSelf->rf[16]),32);
    bufp->fullIData(oldp+375,(vlSelf->rf[17]),32);
    bufp->fullIData(oldp+376,(vlSelf->rf[18]),32);
    bufp->fullIData(oldp+377,(vlSelf->rf[19]),32);
    bufp->fullIData(oldp+378,(vlSelf->rf[20]),32);
    bufp->fullIData(oldp+379,(vlSelf->rf[21]),32);
    bufp->fullIData(oldp+380,(vlSelf->rf[22]),32);
    bufp->fullIData(oldp+381,(vlSelf->rf[23]),32);
    bufp->fullIData(oldp+382,(vlSelf->rf[24]),32);
    bufp->fullIData(oldp+383,(vlSelf->rf[25]),32);
    bufp->fullIData(oldp+384,(vlSelf->rf[26]),32);
    bufp->fullIData(oldp+385,(vlSelf->rf[27]),32);
    bufp->fullIData(oldp+386,(vlSelf->rf[28]),32);
    bufp->fullIData(oldp+387,(vlSelf->rf[29]),32);
    bufp->fullIData(oldp+388,(vlSelf->rf[30]),32);
    bufp->fullIData(oldp+389,(vlSelf->rf[31]),32);
    bufp->fullIData(oldp+390,(vlSelf->mstatus),32);
    bufp->fullIData(oldp+391,(vlSelf->mcause),32);
    bufp->fullIData(oldp+392,(vlSelf->mepc),32);
    bufp->fullIData(oldp+393,(vlSelf->mtvec),32);
    bufp->fullBit(oldp+394,(vlSelf->is_pcupdate_time));
    bufp->fullCData(oldp+395,(vlSymsp->TOP__top__ifu.__PVT__current_state),3);
    bufp->fullCData(oldp+396,(((4U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                ? ((2U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                    ? ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                        ? 0U : ((IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready)
                                                 ? 0U
                                                 : 6U))
                                    : ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                        ? (((IData)(vlSymsp->TOP__top__arb.__PVT__m0_bvalid) 
                                            & (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready))
                                            ? 0U : 5U)
                                        : ((IData)(vlSymsp->TOP__top__arb.__PVT__m0_wready)
                                            ? 5U : 4U)))
                                : ((2U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                    ? ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                        ? ((IData)(vlSymsp->TOP__top__arb.__PVT__m0_awready)
                                            ? 4U : 3U)
                                        : (((IData)(vlSymsp->TOP__top__arb.__PVT__m0_rvalid) 
                                            & (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready))
                                            ? 0U : 2U))
                                    : ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                        ? ((IData)(vlSymsp->TOP__top__arb.__PVT__m0_arready)
                                            ? 2U : 1U)
                                        : ((vlSymsp->TOP__top__ifu.__PVT__addr_reg 
                                            != vlSymsp->TOP__top__mpc.__PVT__curr_pc)
                                            ? 1U : 0U))))),3);
    bufp->fullIData(oldp+397,(vlSymsp->TOP__top__ifu.__PVT__addr_reg),32);
    bufp->fullCData(oldp+398,(((4U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                ? ((2U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                    ? ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                        ? 0U : ((IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready)
                                                 ? 0U
                                                 : 6U))
                                    : ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                        ? (((IData)(vlSymsp->TOP__top__arb.__PVT__m1_bvalid) 
                                            & (IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready))
                                            ? 0U : 5U)
                                        : ((IData)(vlSymsp->TOP__top__arb.__PVT__m1_wready)
                                            ? 5U : 4U)))
                                : ((2U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                    ? ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                        ? ((IData)(vlSymsp->TOP__top__arb.__PVT__m1_awready)
                                            ? 4U : 3U)
                                        : (((IData)(vlSymsp->TOP__top__arb.__PVT__m1_rvalid) 
                                            & (IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready))
                                            ? 0U : 2U))
                                    : ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                        ? ((IData)(vlSymsp->TOP__top__arb.__PVT__m1_arready)
                                            ? 2U : 1U)
                                        : ((IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_lsu_vaild)
                                            ? ((0U 
                                                == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))
                                                ? 1U
                                                : (
                                                   (1U 
                                                    == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))
                                                    ? 3U
                                                    : 6U))
                                            : 0U))))),3);
    bufp->fullCData(oldp+399,(vlSymsp->TOP__top__sram__delay_generator.__PVT__out),4);
    bufp->fullCData(oldp+400,(vlSymsp->TOP__top__arb.__PVT__aw_state),2);
    bufp->fullCData(oldp+401,(vlSymsp->TOP__top__arb.__PVT__ar_state),2);
    bufp->fullIData(oldp+402,(0x20U),32);
    bufp->fullIData(oldp+403,(5U),32);
    bufp->fullIData(oldp+404,(3U),32);
    bufp->fullCData(oldp+405,(vlSymsp->TOP__top.__PVT__wdataddr),5);
    bufp->fullIData(oldp+406,(vlSymsp->TOP__top.__PVT__wdata),32);
    bufp->fullIData(oldp+407,(vlSymsp->TOP__top.__PVT__memrdata),32);
    bufp->fullBit(oldp+408,(vlSymsp->TOP__top.__PVT__exu_current_state));
    bufp->fullIData(oldp+409,(vlSymsp->TOP__top.__PVT__sram_get_inst_reg),32);
    bufp->fullIData(oldp+410,(vlSymsp->TOP__top.__PVT__ifu_out_pc),32);
    bufp->fullBit(oldp+411,(vlSymsp->TOP__top.__PVT__exu_to_idu_ready));
    bufp->fullBit(oldp+412,(vlSymsp->TOP__top.__PVT__idu_to_exu_valid));
    bufp->fullCData(oldp+413,(0U),2);
    bufp->fullIData(oldp+414,(0xa0000000U),32);
    bufp->fullIData(oldp+415,(0xa0000fffU),32);
    bufp->fullIData(oldp+416,(0x80000000U),32);
    bufp->fullIData(oldp+417,(0x88000000U),32);
    bufp->fullCData(oldp+418,(0xfU),4);
    bufp->fullBit(oldp+419,(0U));
    bufp->fullBit(oldp+420,(1U));
    bufp->fullCData(oldp+421,(vlSymsp->TOP__top__exu.__PVT__load_signextern),2);
    bufp->fullIData(oldp+422,(4U),32);
}
