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
    tracep->declBit(c+313,"clk", false,-1);
    tracep->declBit(c+314,"rst", false,-1);
    tracep->declBus(c+315,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+316+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->declBus(c+348,"mstatus", false,-1, 31,0);
    tracep->declBus(c+349,"mcause", false,-1, 31,0);
    tracep->declBus(c+350,"mepc", false,-1, 31,0);
    tracep->declBus(c+351,"mtvec", false,-1, 31,0);
    tracep->declBit(c+352,"is_pcupdate_time", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+355,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+356,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+357,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+355,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+313,"clk", false,-1);
    tracep->declBit(c+314,"rst", false,-1);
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
    tracep->declBus(c+358,"wdataddr", false,-1, 4,0);
    tracep->declBus(c+359,"wdata", false,-1, 31,0);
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
    tracep->declBus(c+360,"memrdata", false,-1, 31,0);
    tracep->declBit(c+361,"exu_current_state", false,-1);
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
    tracep->declBus(c+362,"sram_get_inst_reg", false,-1, 31,0);
    tracep->declBus(c+72,"inst", false,-1, 31,0);
    tracep->declBus(c+363,"ifu_out_pc", false,-1, 31,0);
    tracep->declBit(c+73,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+74,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+364,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+365,"idu_to_exu_valid", false,-1);
    tracep->declBit(c+75,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+76,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+77,"idu_to_csr_vaild", false,-1);
    tracep->declBit(c+78,"csr_to_idu_ready", false,-1);
    tracep->declBit(c+79,"wb_to_lsu_ready", false,-1);
    tracep->declBit(c+80,"lsu_to_wb_vaild", false,-1);
    tracep->declBit(c+81,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+82,"exu_to_lsu_vaild", false,-1);
    tracep->declBus(c+83,"lsu_araddr", false,-1, 31,0);
    tracep->declBit(c+84,"lsu_arvalid", false,-1);
    tracep->declBit(c+85,"lsu_arready", false,-1);
    tracep->declBus(c+86,"lsu_rdata", false,-1, 31,0);
    tracep->declBus(c+366,"lsu_rresp", false,-1, 1,0);
    tracep->declBit(c+87,"lsu_rvalid", false,-1);
    tracep->declBit(c+88,"lsu_rready", false,-1);
    tracep->declBus(c+89,"lsu_awaddr", false,-1, 31,0);
    tracep->declBit(c+90,"lsu_awvalid", false,-1);
    tracep->declBit(c+91,"lsu_awready", false,-1);
    tracep->declBus(c+92,"lsu_wdata", false,-1, 31,0);
    tracep->declBus(c+93,"lsu_wstrb", false,-1, 3,0);
    tracep->declBit(c+94,"lsu_wvalid", false,-1);
    tracep->declBit(c+95,"lsu_wready", false,-1);
    tracep->declBus(c+96,"lsu_bresp", false,-1, 1,0);
    tracep->declBit(c+97,"lsu_bvalid", false,-1);
    tracep->declBit(c+98,"lsu_bready", false,-1);
    tracep->declBus(c+99,"ifu_araddr", false,-1, 31,0);
    tracep->declBit(c+100,"ifu_arvalid", false,-1);
    tracep->declBit(c+101,"ifu_arready", false,-1);
    tracep->declBus(c+102,"ifu_rdata", false,-1, 31,0);
    tracep->declBus(c+366,"ifu_rresp", false,-1, 1,0);
    tracep->declBit(c+103,"ifu_rvalid", false,-1);
    tracep->declBit(c+104,"ifu_rready", false,-1);
    tracep->declBus(c+105,"ifu_awaddr", false,-1, 31,0);
    tracep->declBit(c+106,"ifu_awvalid", false,-1);
    tracep->declBit(c+107,"ifu_awready", false,-1);
    tracep->declBus(c+108,"ifu_wdata", false,-1, 31,0);
    tracep->declBus(c+109,"ifu_wstrb", false,-1, 3,0);
    tracep->declBit(c+110,"ifu_wvalid", false,-1);
    tracep->declBit(c+111,"ifu_wready", false,-1);
    tracep->declBus(c+112,"ifu_bresp", false,-1, 1,0);
    tracep->declBit(c+113,"ifu_bvalid", false,-1);
    tracep->declBit(c+114,"ifu_bready", false,-1);
    tracep->declBus(c+115,"out_rdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__ifu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__ifu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+356,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+355,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+355,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+313,"clk", false,-1);
    tracep->declBit(c+314,"rst", false,-1);
    tracep->declBus(c+1,"addr", false,-1, 31,0);
    tracep->declBus(c+72,"out_rdata", false,-1, 31,0);
    tracep->declBit(c+73,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+74,"ifu_to_idu_valid", false,-1);
    tracep->declBus(c+99,"araddr", false,-1, 31,0);
    tracep->declBit(c+100,"arvalid", false,-1);
    tracep->declBit(c+101,"arready", false,-1);
    tracep->declBus(c+102,"rdata", false,-1, 31,0);
    tracep->declBus(c+366,"rresp", false,-1, 1,0);
    tracep->declBit(c+103,"rvalid", false,-1);
    tracep->declBit(c+104,"rready", false,-1);
    tracep->declBus(c+105,"awaddr", false,-1, 31,0);
    tracep->declBit(c+106,"awvalid", false,-1);
    tracep->declBit(c+107,"awready", false,-1);
    tracep->declBus(c+108,"wdata", false,-1, 31,0);
    tracep->declBus(c+109,"wstrb", false,-1, 3,0);
    tracep->declBit(c+110,"wvalid", false,-1);
    tracep->declBit(c+111,"wready", false,-1);
    tracep->declBus(c+112,"bresp", false,-1, 1,0);
    tracep->declBit(c+113,"bvalid", false,-1);
    tracep->declBit(c+114,"bready", false,-1);
    tracep->declBus(c+310,"current_state", false,-1, 2,0);
    tracep->declBus(c+353,"next_state", false,-1, 2,0);
    tracep->declBus(c+354,"addr_reg", false,-1, 31,0);
    tracep->declBus(c+367,"out_wstrb", false,-1, 3,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__lsu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__lsu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+356,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+355,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+355,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+313,"clk", false,-1);
    tracep->declBit(c+314,"rst", false,-1);
    tracep->declBus(c+48,"MemRW", false,-1, 1,0);
    tracep->declBus(c+50,"mask", false,-1, 31,0);
    tracep->declBus(c+51,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+55,"addr", false,-1, 31,0);
    tracep->declBus(c+44,"data", false,-1, 31,0);
    tracep->declBus(c+52,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+115,"out_rdata", false,-1, 31,0);
    tracep->declBit(c+82,"exu_to_lsu_vaild", false,-1);
    tracep->declBit(c+81,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+79,"wb_to_lsu_ready", false,-1);
    tracep->declBit(c+80,"lsu_to_wb_vaild", false,-1);
    tracep->declBus(c+83,"araddr", false,-1, 31,0);
    tracep->declBit(c+84,"arvalid", false,-1);
    tracep->declBit(c+85,"arready", false,-1);
    tracep->declBus(c+86,"rdata", false,-1, 31,0);
    tracep->declBus(c+366,"rresp", false,-1, 1,0);
    tracep->declBit(c+87,"rvalid", false,-1);
    tracep->declBit(c+88,"rready", false,-1);
    tracep->declBus(c+89,"awaddr", false,-1, 31,0);
    tracep->declBit(c+90,"awvalid", false,-1);
    tracep->declBit(c+91,"awready", false,-1);
    tracep->declBus(c+92,"wdata", false,-1, 31,0);
    tracep->declBus(c+93,"wstrb", false,-1, 3,0);
    tracep->declBit(c+94,"wvalid", false,-1);
    tracep->declBit(c+95,"wready", false,-1);
    tracep->declBus(c+96,"bresp", false,-1, 1,0);
    tracep->declBit(c+97,"bvalid", false,-1);
    tracep->declBit(c+98,"bready", false,-1);
    tracep->declBus(c+116,"current_state", false,-1, 2,0);
    tracep->declBus(c+117,"next_state", false,-1, 2,0);
    tracep->declBus(c+118,"out_wstrb", false,-1, 3,0);
    tracep->declBus(c+119,"load_mask", false,-1, 31,0);
    tracep->declBus(c+120,"read_loaded", false,-1, 31,0);
    tracep->declBit(c+121,"sram_wen", false,-1);
    tracep->declBit(c+122,"sram_ren", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+356,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+355,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+355,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+313,"clk", false,-1);
    tracep->declBit(c+314,"rst", false,-1);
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
    tracep->declBus(c+368,"IDLE", false,-1, 0,0);
    tracep->declBus(c+369,"WAITING", false,-1, 0,0);
    tracep->declBit(c+123,"current_state", false,-1);
    tracep->declBit(c+124,"next_state", false,-1);
    tracep->declBus(c+125,"imm", false,-1, 31,0);
    tracep->declBus(c+126,"CMPSel", false,-1, 2,0);
    tracep->declBus(c+127,"Asel", false,-1, 1,0);
    tracep->declBus(c+128,"Bsel", false,-1, 2,0);
    tracep->declBus(c+129,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+130,"PCSel", false,-1, 1,0);
    tracep->declBit(c+131,"ebreak", false,-1);
    tracep->declBit(c+132,"inst_b", false,-1);
    tracep->declBus(c+370,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+133,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+134,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+135,"alu_input1", false,-1, 31,0);
    tracep->declBus(c+136,"alu_input2", false,-1, 31,0);
    tracep->declBit(c+137,"cmp_result", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__modcsr__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__modcsr__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+355,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+313,"clk", false,-1);
    tracep->declBit(c+314,"rst", false,-1);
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
    tracep->declBus(c+368,"IDLE", false,-1, 0,0);
    tracep->declBus(c+369,"WAITING", false,-1, 0,0);
    tracep->declBit(c+138,"current_state", false,-1);
    tracep->declBit(c+139,"next_state", false,-1);
    tracep->declBus(c+140,"regdata1", false,-1, 31,0);
    tracep->declBus(c+141,"pc", false,-1, 31,0);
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
    tracep->declBus(c+355,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+313,"clk", false,-1);
    tracep->declBit(c+314,"rst", false,-1);
    tracep->declBus(c+54,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+55,"alu_result", false,-1, 31,0);
    tracep->declBus(c+67,"mepc", false,-1, 31,0);
    tracep->declBus(c+68,"mtvec", false,-1, 31,0);
    tracep->declBit(c+71,"pc_need_update", false,-1);
    tracep->declBus(c+1,"new_pc", false,-1, 31,0);
    tracep->declBit(c+38,"is_pcupdate_time", false,-1);
    tracep->declBus(c+1,"curr_pc", false,-1, 31,0);
    tracep->declBus(c+142,"update_reg", false,-1, 1,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__wb_module__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__wb_module__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+355,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+356,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+313,"clk", false,-1);
    tracep->declBit(c+314,"rst", false,-1);
    tracep->declBus(c+49,"WBSel", false,-1, 1,0);
    tracep->declBus(c+55,"alu_result", false,-1, 31,0);
    tracep->declBus(c+1,"pc", false,-1, 31,0);
    tracep->declBus(c+115,"memrdata", false,-1, 31,0);
    tracep->declBus(c+39,"rd_input", false,-1, 4,0);
    tracep->declBus(c+40,"rd_output", false,-1, 4,0);
    tracep->declBus(c+53,"wb_data", false,-1, 31,0);
    tracep->declBit(c+71,"pc_need_update", false,-1);
    tracep->declBit(c+80,"lsu_to_wb_vaild", false,-1);
    tracep->declBit(c+79,"wb_to_lsu_ready", false,-1);
    tracep->declBus(c+53,"wb_data_reg", false,-1, 31,0);
    tracep->declBus(c+40,"rd_output_reg", false,-1, 4,0);
    tracep->declBus(c+368,"IDLE", false,-1, 0,0);
    tracep->declBus(c+369,"WAITING", false,-1, 0,0);
    tracep->declBit(c+143,"current_state", false,-1);
    tracep->declBit(c+144,"next_state", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__inst_sram__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__inst_sram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+356,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+355,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+355,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+313,"clk", false,-1);
    tracep->declBit(c+314,"rst", false,-1);
    tracep->declBit(c+106,"awvalid", false,-1);
    tracep->declBit(c+107,"awready", false,-1);
    tracep->declBus(c+105,"awaddr", false,-1, 31,0);
    tracep->declBit(c+110,"wvalid", false,-1);
    tracep->declBit(c+111,"wready", false,-1);
    tracep->declBus(c+108,"wdata", false,-1, 31,0);
    tracep->declBus(c+109,"wstrb", false,-1, 3,0);
    tracep->declBit(c+113,"bvalid", false,-1);
    tracep->declBit(c+114,"bready", false,-1);
    tracep->declBus(c+112,"bresp", false,-1, 1,0);
    tracep->declBit(c+100,"arvalid", false,-1);
    tracep->declBit(c+101,"arready", false,-1);
    tracep->declBus(c+99,"araddr", false,-1, 31,0);
    tracep->declBit(c+103,"rvalid", false,-1);
    tracep->declBit(c+104,"rready", false,-1);
    tracep->declBus(c+102,"rdata", false,-1, 31,0);
    tracep->declBus(c+366,"rresp", false,-1, 1,0);
    tracep->declBit(c+107,"awready_reg", false,-1);
    tracep->declBit(c+111,"wready_reg", false,-1);
    tracep->declBit(c+113,"bvalid_reg", false,-1);
    tracep->declBit(c+101,"arready_reg", false,-1);
    tracep->declBit(c+103,"rvalid_reg", false,-1);
    tracep->declBus(c+102,"rdata_reg", false,-1, 31,0);
    tracep->declBus(c+112,"bresp_reg", false,-1, 1,0);
    tracep->declBus(c+311,"lfsr_delay", false,-1, 3,0);
    tracep->declBus(c+145,"delay_counter", false,-1, 3,0);
    tracep->declBit(c+146,"delay_active", false,-1);
    tracep->declBit(c+147,"write_watting", false,-1);
    tracep->declBit(c+148,"read_watting", false,-1);
    tracep->declBus(c+149,"awaddr_reg", false,-1, 31,0);
    tracep->declBit(c+150,"write_active", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__lsu_sram__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__lsu_sram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+356,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+355,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+355,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+313,"clk", false,-1);
    tracep->declBit(c+314,"rst", false,-1);
    tracep->declBit(c+90,"awvalid", false,-1);
    tracep->declBit(c+91,"awready", false,-1);
    tracep->declBus(c+89,"awaddr", false,-1, 31,0);
    tracep->declBit(c+94,"wvalid", false,-1);
    tracep->declBit(c+95,"wready", false,-1);
    tracep->declBus(c+92,"wdata", false,-1, 31,0);
    tracep->declBus(c+93,"wstrb", false,-1, 3,0);
    tracep->declBit(c+97,"bvalid", false,-1);
    tracep->declBit(c+98,"bready", false,-1);
    tracep->declBus(c+96,"bresp", false,-1, 1,0);
    tracep->declBit(c+84,"arvalid", false,-1);
    tracep->declBit(c+85,"arready", false,-1);
    tracep->declBus(c+83,"araddr", false,-1, 31,0);
    tracep->declBit(c+87,"rvalid", false,-1);
    tracep->declBit(c+88,"rready", false,-1);
    tracep->declBus(c+86,"rdata", false,-1, 31,0);
    tracep->declBus(c+366,"rresp", false,-1, 1,0);
    tracep->declBit(c+91,"awready_reg", false,-1);
    tracep->declBit(c+95,"wready_reg", false,-1);
    tracep->declBit(c+97,"bvalid_reg", false,-1);
    tracep->declBit(c+85,"arready_reg", false,-1);
    tracep->declBit(c+87,"rvalid_reg", false,-1);
    tracep->declBus(c+86,"rdata_reg", false,-1, 31,0);
    tracep->declBus(c+96,"bresp_reg", false,-1, 1,0);
    tracep->declBus(c+312,"lfsr_delay", false,-1, 3,0);
    tracep->declBus(c+151,"delay_counter", false,-1, 3,0);
    tracep->declBit(c+152,"delay_active", false,-1);
    tracep->declBit(c+153,"write_watting", false,-1);
    tracep->declBit(c+154,"read_watting", false,-1);
    tracep->declBus(c+155,"awaddr_reg", false,-1, 31,0);
    tracep->declBit(c+156,"write_active", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__idu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+356,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+357,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+355,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+355,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+313,"clk", false,-1);
    tracep->declBit(c+314,"rst", false,-1);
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
    tracep->declBus(c+368,"IDLE", false,-1, 0,0);
    tracep->declBus(c+369,"WAITING", false,-1, 0,0);
    tracep->declBit(c+157,"current_state", false,-1);
    tracep->declBit(c+158,"next_state", false,-1);
    tracep->declBus(c+72,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+159,"imm", false,-1, 31,0);
    tracep->declBus(c+160,"Asel", false,-1, 1,0);
    tracep->declBus(c+161,"Bsel", false,-1, 2,0);
    tracep->declBus(c+162,"PCSel", false,-1, 1,0);
    tracep->declBus(c+163,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+164,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+165,"ebreak", false,-1);
    tracep->declBit(c+166,"inst_b", false,-1);
    tracep->declBus(c+167,"opcode", false,-1, 6,0);
    tracep->declBus(c+168,"funct3", false,-1, 2,0);
    tracep->declBus(c+169,"raw_rd", false,-1, 4,0);
    tracep->declBus(c+170,"func7", false,-1, 6,0);
    tracep->declBit(c+171,"opcode_1_0_00", false,-1);
    tracep->declBit(c+172,"opcode_1_0_01", false,-1);
    tracep->declBit(c+173,"opcode_1_0_10", false,-1);
    tracep->declBit(c+174,"opcode_1_0_11", false,-1);
    tracep->declBit(c+175,"opcode_4_2_000", false,-1);
    tracep->declBit(c+176,"opcode_4_2_001", false,-1);
    tracep->declBit(c+177,"opcode_4_2_010", false,-1);
    tracep->declBit(c+178,"opcode_4_2_011", false,-1);
    tracep->declBit(c+179,"opcode_4_2_100", false,-1);
    tracep->declBit(c+180,"opcode_4_2_101", false,-1);
    tracep->declBit(c+181,"opcode_4_2_110", false,-1);
    tracep->declBit(c+182,"opcode_4_2_111", false,-1);
    tracep->declBit(c+183,"opcode_6_5_00", false,-1);
    tracep->declBit(c+184,"opcode_6_5_01", false,-1);
    tracep->declBit(c+185,"opcode_6_5_10", false,-1);
    tracep->declBit(c+186,"opcode_6_5_11", false,-1);
    tracep->declBit(c+187,"func3_000", false,-1);
    tracep->declBit(c+188,"func3_001", false,-1);
    tracep->declBit(c+189,"func3_010", false,-1);
    tracep->declBit(c+190,"func3_011", false,-1);
    tracep->declBit(c+191,"func3_100", false,-1);
    tracep->declBit(c+192,"func3_101", false,-1);
    tracep->declBit(c+193,"func3_110", false,-1);
    tracep->declBit(c+194,"func3_111", false,-1);
    tracep->declBit(c+195,"func7_0000000", false,-1);
    tracep->declBit(c+196,"func7_0100000", false,-1);
    tracep->declBit(c+197,"func7_0000001", false,-1);
    tracep->declBit(c+198,"func7_0000101", false,-1);
    tracep->declBit(c+199,"func7_0001001", false,-1);
    tracep->declBit(c+200,"func7_0001101", false,-1);
    tracep->declBit(c+201,"func7_0010101", false,-1);
    tracep->declBit(c+202,"func7_0100001", false,-1);
    tracep->declBit(c+203,"func7_0010001", false,-1);
    tracep->declBit(c+204,"func7_0101101", false,-1);
    tracep->declBit(c+205,"func7_1111111", false,-1);
    tracep->declBit(c+206,"func7_0000100", false,-1);
    tracep->declBit(c+207,"func7_0001000", false,-1);
    tracep->declBit(c+208,"func7_0001100", false,-1);
    tracep->declBit(c+209,"func7_0101100", false,-1);
    tracep->declBit(c+210,"func7_0010000", false,-1);
    tracep->declBit(c+211,"func7_0010100", false,-1);
    tracep->declBit(c+212,"func7_1100000", false,-1);
    tracep->declBit(c+213,"func7_1110000", false,-1);
    tracep->declBit(c+214,"func7_1010000", false,-1);
    tracep->declBit(c+215,"func7_1101000", false,-1);
    tracep->declBit(c+216,"func7_1111000", false,-1);
    tracep->declBit(c+217,"func7_1010001", false,-1);
    tracep->declBit(c+218,"func7_1110001", false,-1);
    tracep->declBit(c+219,"func7_1100001", false,-1);
    tracep->declBit(c+220,"func7_1101001", false,-1);
    tracep->declBit(c+221,"func7_1110011", false,-1);
    tracep->declBit(c+222,"inst_type_r", false,-1);
    tracep->declBit(c+223,"inst_type_i", false,-1);
    tracep->declBit(c+224,"inst_type_s", false,-1);
    tracep->declBit(c+166,"inst_type_b", false,-1);
    tracep->declBit(c+225,"inst_type_u", false,-1);
    tracep->declBit(c+226,"inst_type_j", false,-1);
    tracep->declBit(c+227,"load", false,-1);
    tracep->declBit(c+228,"store", false,-1);
    tracep->declBit(c+229,"jalr", false,-1);
    tracep->declBit(c+230,"jal", false,-1);
    tracep->declBit(c+231,"op_imm", false,-1);
    tracep->declBit(c+232,"op", false,-1);
    tracep->declBit(c+233,"system", false,-1);
    tracep->declBit(c+234,"auipc", false,-1);
    tracep->declBit(c+235,"lui", false,-1);
    tracep->declBit(c+236,"addi", false,-1);
    tracep->declBit(c+237,"slti", false,-1);
    tracep->declBit(c+238,"sltiu", false,-1);
    tracep->declBit(c+239,"xori", false,-1);
    tracep->declBit(c+240,"ori", false,-1);
    tracep->declBit(c+241,"andi", false,-1);
    tracep->declBit(c+242,"slli", false,-1);
    tracep->declBit(c+243,"srli", false,-1);
    tracep->declBit(c+244,"srai", false,-1);
    tracep->declBit(c+245,"add", false,-1);
    tracep->declBit(c+246,"sub", false,-1);
    tracep->declBit(c+247,"sll", false,-1);
    tracep->declBit(c+248,"slt", false,-1);
    tracep->declBit(c+249,"sltu", false,-1);
    tracep->declBit(c+250,"xorr", false,-1);
    tracep->declBit(c+251,"srl", false,-1);
    tracep->declBit(c+252,"sra", false,-1);
    tracep->declBit(c+253,"orr", false,-1);
    tracep->declBit(c+254,"andd", false,-1);
    tracep->declBit(c+255,"mul", false,-1);
    tracep->declBit(c+256,"mulh", false,-1);
    tracep->declBit(c+257,"mulhu", false,-1);
    tracep->declBit(c+258,"div", false,-1);
    tracep->declBit(c+259,"divu", false,-1);
    tracep->declBit(c+260,"beq", false,-1);
    tracep->declBit(c+261,"bne", false,-1);
    tracep->declBit(c+262,"blt", false,-1);
    tracep->declBit(c+263,"bge", false,-1);
    tracep->declBit(c+264,"bltu", false,-1);
    tracep->declBit(c+265,"bgeu", false,-1);
    tracep->declBit(c+233,"csr", false,-1);
    tracep->declBit(c+266,"csrw", false,-1);
    tracep->declBit(c+267,"ecall", false,-1);
    tracep->declBit(c+268,"mret", false,-1);
    tracep->declBit(c+269,"mstatus", false,-1);
    tracep->declBit(c+270,"mcause", false,-1);
    tracep->declBit(c+271,"mepc", false,-1);
    tracep->declBit(c+272,"mtvec", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__register__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__register__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+356,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+355,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+313,"clk", false,-1);
    tracep->declBus(c+53,"wdata", false,-1, 31,0);
    tracep->declBus(c+40,"waddr", false,-1, 4,0);
    tracep->declBit(c+45,"wen", false,-1);
    tracep->declBus(c+41,"raddr1", false,-1, 4,0);
    tracep->declBus(c+43,"rdata1", false,-1, 31,0);
    tracep->declBus(c+42,"raddr2", false,-1, 4,0);
    tracep->declBus(c+44,"rdata2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+273+i*1,"rf", true,(i+0), 31,0);
    }
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__inst_sram__delay_generator__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__inst_sram__delay_generator__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+371,"WIDTH", false,-1, 31,0);
    tracep->declBit(c+313,"clk", false,-1);
    tracep->declBit(c+314,"rst", false,-1);
    tracep->declBus(c+311,"out", false,-1, 3,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__lsu_sram__delay_generator__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__lsu_sram__delay_generator__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+371,"WIDTH", false,-1, 31,0);
    tracep->declBit(c+313,"clk", false,-1);
    tracep->declBit(c+314,"rst", false,-1);
    tracep->declBus(c+312,"out", false,-1, 3,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__alu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+355,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+356,"ALUSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+135,"num1", false,-1, 31,0);
    tracep->declBus(c+136,"num2", false,-1, 31,0);
    tracep->declBus(c+129,"alu_sel", false,-1, 4,0);
    tracep->declBus(c+55,"result", false,-1, 31,0);
    tracep->declQuad(c+305,"mul_high_result_unsigned", false,-1, 63,0);
    tracep->declQuad(c+307,"mul_high_result_signed", false,-1, 63,0);
    tracep->declBus(c+309,"sra", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+355,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+357,"CMPSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+43,"num1", false,-1, 31,0);
    tracep->declBus(c+44,"num2", false,-1, 31,0);
    tracep->declBus(c+126,"cmp_sel", false,-1, 2,0);
    tracep->declBit(c+137,"result", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_top(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_top\n"); );
    // Body
    Vtop___024root__trace_init_sub__TOP__0(vlSelf, tracep);
    tracep->pushNamePrefix("top ");
    Vtop___024root__trace_init_sub__TOP__top__0(vlSelf, tracep);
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
    tracep->pushNamePrefix("inst_sram ");
    Vtop___024root__trace_init_sub__TOP__top__inst_sram__0(vlSelf, tracep);
    tracep->pushNamePrefix("delay_generator ");
    Vtop___024root__trace_init_sub__TOP__top__inst_sram__delay_generator__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lsu ");
    Vtop___024root__trace_init_sub__TOP__top__lsu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("lsu_sram ");
    Vtop___024root__trace_init_sub__TOP__top__lsu_sram__0(vlSelf, tracep);
    tracep->pushNamePrefix("delay_generator ");
    Vtop___024root__trace_init_sub__TOP__top__lsu_sram__delay_generator__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("modcsr ");
    Vtop___024root__trace_init_sub__TOP__top__modcsr__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("mpc ");
    Vtop___024root__trace_init_sub__TOP__top__mpc__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("register ");
    Vtop___024root__trace_init_sub__TOP__top__register__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("wb_module ");
    Vtop___024root__trace_init_sub__TOP__top__wb_module__0(vlSelf, tracep);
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
    bufp->fullBit(oldp+84,(vlSymsp->TOP__top__lsu.__PVT__arvalid));
    bufp->fullBit(oldp+85,(vlSymsp->TOP__top__lsu_sram.__PVT__arready_reg));
    bufp->fullIData(oldp+86,(vlSymsp->TOP__top__lsu_sram.__PVT__rdata_reg),32);
    bufp->fullBit(oldp+87,(vlSymsp->TOP__top__lsu_sram.__PVT__rvalid_reg));
    bufp->fullBit(oldp+88,(vlSymsp->TOP__top__lsu.__PVT__rready));
    bufp->fullIData(oldp+89,(vlSymsp->TOP__top__lsu.__PVT__awaddr),32);
    bufp->fullBit(oldp+90,(vlSymsp->TOP__top__lsu.__PVT__awvalid));
    bufp->fullBit(oldp+91,(vlSymsp->TOP__top__lsu_sram.__PVT__awready_reg));
    bufp->fullIData(oldp+92,(vlSymsp->TOP__top__lsu.__PVT__wdata),32);
    bufp->fullCData(oldp+93,(vlSymsp->TOP__top__lsu.__PVT__wstrb),4);
    bufp->fullBit(oldp+94,(vlSymsp->TOP__top__lsu.__PVT__wvalid));
    bufp->fullBit(oldp+95,(vlSymsp->TOP__top__lsu_sram.__PVT__wready_reg));
    bufp->fullCData(oldp+96,(vlSymsp->TOP__top__lsu_sram.__PVT__bresp_reg),2);
    bufp->fullBit(oldp+97,(vlSymsp->TOP__top__lsu_sram.__PVT__bvalid_reg));
    bufp->fullBit(oldp+98,(vlSymsp->TOP__top__lsu.__PVT__bready));
    bufp->fullIData(oldp+99,(vlSymsp->TOP__top__ifu.__PVT__araddr),32);
    bufp->fullBit(oldp+100,(vlSymsp->TOP__top__ifu.__PVT__arvalid));
    bufp->fullBit(oldp+101,(vlSymsp->TOP__top__inst_sram.__PVT__arready_reg));
    bufp->fullIData(oldp+102,(vlSymsp->TOP__top__inst_sram.__PVT__rdata_reg),32);
    bufp->fullBit(oldp+103,(vlSymsp->TOP__top__inst_sram.__PVT__rvalid_reg));
    bufp->fullBit(oldp+104,(vlSymsp->TOP__top__ifu.__PVT__rready));
    bufp->fullIData(oldp+105,(vlSymsp->TOP__top__ifu.__PVT__awaddr),32);
    bufp->fullBit(oldp+106,(vlSymsp->TOP__top__ifu.__PVT__awvalid));
    bufp->fullBit(oldp+107,(vlSymsp->TOP__top__inst_sram.__PVT__awready_reg));
    bufp->fullIData(oldp+108,(vlSymsp->TOP__top__ifu.__PVT__wdata),32);
    bufp->fullCData(oldp+109,(vlSymsp->TOP__top__ifu.__PVT__wstrb),4);
    bufp->fullBit(oldp+110,(vlSymsp->TOP__top__ifu.__PVT__wvalid));
    bufp->fullBit(oldp+111,(vlSymsp->TOP__top__inst_sram.__PVT__wready_reg));
    bufp->fullCData(oldp+112,(vlSymsp->TOP__top__inst_sram.__PVT__bresp_reg),2);
    bufp->fullBit(oldp+113,(vlSymsp->TOP__top__inst_sram.__PVT__bvalid_reg));
    bufp->fullBit(oldp+114,(vlSymsp->TOP__top__ifu.__PVT__bready));
    bufp->fullIData(oldp+115,(vlSymsp->TOP__top__lsu.__PVT__out_rdata),32);
    bufp->fullCData(oldp+116,(vlSymsp->TOP__top__lsu.__PVT__current_state),3);
    bufp->fullCData(oldp+117,(((4U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                ? ((2U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                    ? ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                        ? 0U : ((IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready)
                                                 ? 0U
                                                 : 6U))
                                    : ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                        ? (((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__bvalid_reg) 
                                            & (IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready))
                                            ? 0U : 5U)
                                        : ((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__wready_reg)
                                            ? 5U : 4U)))
                                : ((2U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                    ? ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                        ? ((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__awready_reg)
                                            ? 4U : 3U)
                                        : (((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__rvalid_reg) 
                                            & (IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready))
                                            ? 0U : 2U))
                                    : ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                        ? ((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__arready_reg)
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
    bufp->fullCData(oldp+118,((((0U != (vlSymsp->TOP__top__idu.__PVT__MemMask 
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
    bufp->fullIData(oldp+119,(((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                ? 0xffU : ((2U == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                            ? 0xffffU
                                            : 0xffffffffU))),32);
    bufp->fullIData(oldp+120,(vlSymsp->TOP__top__lsu.__PVT__read_loaded),32);
    bufp->fullBit(oldp+121,((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+122,((0U == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+123,(vlSymsp->TOP__top__exu.__PVT__current_state));
    bufp->fullBit(oldp+124,(vlSymsp->TOP__top__exu.__PVT__next_state));
    bufp->fullIData(oldp+125,((IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                       >> 0x11U))),32);
    bufp->fullCData(oldp+126,((7U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 2U)))),3);
    bufp->fullCData(oldp+127,((3U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 0xfU)))),2);
    bufp->fullCData(oldp+128,((7U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 0xcU)))),3);
    bufp->fullCData(oldp+129,((0x1fU & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                >> 5U)))),5);
    bufp->fullCData(oldp+130,((3U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 0xaU)))),2);
    bufp->fullBit(oldp+131,(vlSymsp->TOP__top__exu.__PVT__ebreak));
    bufp->fullBit(oldp+132,((1U & (IData)(vlSymsp->TOP__top__idu.__PVT__exu_ctrl))));
    bufp->fullIData(oldp+133,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[3U]),32);
    bufp->fullIData(oldp+134,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[2U]),32);
    bufp->fullIData(oldp+135,(vlSymsp->TOP__top__exu.__PVT__alu_input1),32);
    bufp->fullIData(oldp+136,(vlSymsp->TOP__top__exu.__PVT__alu_input2),32);
    bufp->fullBit(oldp+137,((1U & ((0U == (7U & (IData)(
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
    bufp->fullBit(oldp+138,(vlSymsp->TOP__top__modcsr.__PVT__current_state));
    bufp->fullBit(oldp+139,(vlSymsp->TOP__top__modcsr.__PVT__next_state));
    bufp->fullIData(oldp+140,((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)),32);
    bufp->fullIData(oldp+141,((IData)((vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                       >> 0x20U))),32);
    bufp->fullCData(oldp+142,(vlSymsp->TOP__top__mpc.__PVT__update_reg),2);
    bufp->fullBit(oldp+143,(vlSymsp->TOP__top__wb_module.__PVT__current_state));
    bufp->fullBit(oldp+144,(((~ (IData)(vlSymsp->TOP__top__wb_module.__PVT__current_state)) 
                             & (IData)(vlSymsp->TOP__top__lsu.__PVT__lsu_to_wb_vaild))));
    bufp->fullCData(oldp+145,(vlSymsp->TOP__top__inst_sram.__PVT__delay_counter),4);
    bufp->fullBit(oldp+146,(vlSymsp->TOP__top__inst_sram.__PVT__delay_active));
    bufp->fullBit(oldp+147,(vlSymsp->TOP__top__inst_sram.__PVT__write_watting));
    bufp->fullBit(oldp+148,(vlSymsp->TOP__top__inst_sram.__PVT__read_watting));
    bufp->fullIData(oldp+149,(vlSymsp->TOP__top__inst_sram.__PVT__awaddr_reg),32);
    bufp->fullBit(oldp+150,(vlSymsp->TOP__top__inst_sram.__PVT__write_active));
    bufp->fullCData(oldp+151,(vlSymsp->TOP__top__lsu_sram.__PVT__delay_counter),4);
    bufp->fullBit(oldp+152,(vlSymsp->TOP__top__lsu_sram.__PVT__delay_active));
    bufp->fullBit(oldp+153,(vlSymsp->TOP__top__lsu_sram.__PVT__write_watting));
    bufp->fullBit(oldp+154,(vlSymsp->TOP__top__lsu_sram.__PVT__read_watting));
    bufp->fullIData(oldp+155,(vlSymsp->TOP__top__lsu_sram.__PVT__awaddr_reg),32);
    bufp->fullBit(oldp+156,(vlSymsp->TOP__top__lsu_sram.__PVT__write_active));
    bufp->fullBit(oldp+157,(vlSymsp->TOP__top__idu.__PVT__current_state));
    bufp->fullBit(oldp+158,(((IData)(vlSymsp->TOP__top__idu.__PVT__current_state)
                              ? ((IData)(vlSymsp->TOP__top__idu.__PVT__current_state) 
                                 & (~ (IData)(vlSymsp->TOP__top__modcsr.__PVT__csr_to_idu_ready)))
                              : (IData)(vlSymsp->TOP__top__ifu.__PVT__ifu_to_idu_valid))));
    bufp->fullIData(oldp+159,(vlSymsp->TOP__top__idu.__PVT__imm),32);
    bufp->fullCData(oldp+160,((((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                | ((0x63U == (0x7fU 
                                              & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                   | (0x6fU == (0x7fU 
                                                & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                         ? 2U : 0U))),2);
    bufp->fullCData(oldp+161,((((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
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
    bufp->fullCData(oldp+162,((((IData)(vlSymsp->TOP__top__idu.__PVT__jalr) 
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
    bufp->fullCData(oldp+163,(((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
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
    bufp->fullCData(oldp+164,(((IData)((0x63U == (0x707fU 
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
    bufp->fullBit(oldp+165,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x14U)))));
    bufp->fullBit(oldp+166,((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullCData(oldp+167,((0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)),7);
    bufp->fullCData(oldp+168,((7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+169,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 7U))),5);
    bufp->fullCData(oldp+170,((vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                               >> 0x19U)),7);
    bufp->fullBit(oldp+171,((0U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+172,((1U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+173,((2U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+174,((3U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+175,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+176,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+177,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+178,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+179,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+180,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+181,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+182,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+183,((0U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+184,((1U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+185,((2U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+186,((3U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+187,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+188,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+189,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+190,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+191,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+192,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+193,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+194,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+195,((0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+196,((0x20U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+197,((1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+198,((5U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+199,((9U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+200,((0xdU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                      >> 0x19U))));
    bufp->fullBit(oldp+201,((0x15U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+202,((0x21U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+203,((0x11U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+204,((0x2dU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+205,((0x7fU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+206,((4U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+207,((8U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+208,((0xcU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                      >> 0x19U))));
    bufp->fullBit(oldp+209,((0x2cU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+210,((0x10U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+211,((0x14U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+212,((0x60U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+213,((0x70U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+214,((0x50U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+215,((0x68U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+216,((0x78U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+217,((0x51U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+218,((0x71U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+219,((0x61U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+220,((0x69U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+221,((0x73U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+222,((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+223,(vlSymsp->TOP__top__idu.__PVT__inst_type_i));
    bufp->fullBit(oldp+224,((0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+225,(vlSymsp->TOP__top__idu.__PVT__inst_type_u));
    bufp->fullBit(oldp+226,((0x6fU == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+227,(vlSymsp->TOP__top__idu.__PVT__load));
    bufp->fullBit(oldp+228,((IData)(((0x20U == (0x60U 
                                                & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                     & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+229,(vlSymsp->TOP__top__idu.__PVT__jalr));
    bufp->fullBit(oldp+230,((IData)((0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+231,(vlSymsp->TOP__top__idu.__PVT__op_imm));
    bufp->fullBit(oldp+232,(vlSymsp->TOP__top__idu.__PVT__op));
    bufp->fullBit(oldp+233,(vlSymsp->TOP__top__idu.__PVT__system));
    bufp->fullBit(oldp+234,((IData)((0x17U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+235,((IData)((0x37U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+236,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0U == (0x7000U & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+237,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+238,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+239,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+240,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+241,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+242,(vlSymsp->TOP__top__idu.__PVT__slli));
    bufp->fullBit(oldp+243,(vlSymsp->TOP__top__idu.__PVT__srli));
    bufp->fullBit(oldp+244,(vlSymsp->TOP__top__idu.__PVT__srai));
    bufp->fullBit(oldp+245,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+246,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+247,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x1000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+248,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+249,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x3000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+250,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x4000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+251,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+252,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+253,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+254,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+255,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+256,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2001000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+257,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2003000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+258,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2004000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+259,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+260,((IData)((0x63U == (0x707fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+261,((IData)((0x1063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+262,((IData)((0x4063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+263,((IData)((0x5063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+264,((IData)((0x6063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+265,((IData)((0x7063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+266,(vlSymsp->TOP__top__idu.__PVT__csrw));
    bufp->fullBit(oldp+267,(vlSymsp->TOP__top__idu.__PVT__ecall));
    bufp->fullBit(oldp+268,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                             & (0x302U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+269,((0x300U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+270,((0x342U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+271,((0x341U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+272,((0x305U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullIData(oldp+273,(vlSymsp->TOP__top__register.__PVT__rf[0]),32);
    bufp->fullIData(oldp+274,(vlSymsp->TOP__top__register.__PVT__rf[1]),32);
    bufp->fullIData(oldp+275,(vlSymsp->TOP__top__register.__PVT__rf[2]),32);
    bufp->fullIData(oldp+276,(vlSymsp->TOP__top__register.__PVT__rf[3]),32);
    bufp->fullIData(oldp+277,(vlSymsp->TOP__top__register.__PVT__rf[4]),32);
    bufp->fullIData(oldp+278,(vlSymsp->TOP__top__register.__PVT__rf[5]),32);
    bufp->fullIData(oldp+279,(vlSymsp->TOP__top__register.__PVT__rf[6]),32);
    bufp->fullIData(oldp+280,(vlSymsp->TOP__top__register.__PVT__rf[7]),32);
    bufp->fullIData(oldp+281,(vlSymsp->TOP__top__register.__PVT__rf[8]),32);
    bufp->fullIData(oldp+282,(vlSymsp->TOP__top__register.__PVT__rf[9]),32);
    bufp->fullIData(oldp+283,(vlSymsp->TOP__top__register.__PVT__rf[10]),32);
    bufp->fullIData(oldp+284,(vlSymsp->TOP__top__register.__PVT__rf[11]),32);
    bufp->fullIData(oldp+285,(vlSymsp->TOP__top__register.__PVT__rf[12]),32);
    bufp->fullIData(oldp+286,(vlSymsp->TOP__top__register.__PVT__rf[13]),32);
    bufp->fullIData(oldp+287,(vlSymsp->TOP__top__register.__PVT__rf[14]),32);
    bufp->fullIData(oldp+288,(vlSymsp->TOP__top__register.__PVT__rf[15]),32);
    bufp->fullIData(oldp+289,(vlSymsp->TOP__top__register.__PVT__rf[16]),32);
    bufp->fullIData(oldp+290,(vlSymsp->TOP__top__register.__PVT__rf[17]),32);
    bufp->fullIData(oldp+291,(vlSymsp->TOP__top__register.__PVT__rf[18]),32);
    bufp->fullIData(oldp+292,(vlSymsp->TOP__top__register.__PVT__rf[19]),32);
    bufp->fullIData(oldp+293,(vlSymsp->TOP__top__register.__PVT__rf[20]),32);
    bufp->fullIData(oldp+294,(vlSymsp->TOP__top__register.__PVT__rf[21]),32);
    bufp->fullIData(oldp+295,(vlSymsp->TOP__top__register.__PVT__rf[22]),32);
    bufp->fullIData(oldp+296,(vlSymsp->TOP__top__register.__PVT__rf[23]),32);
    bufp->fullIData(oldp+297,(vlSymsp->TOP__top__register.__PVT__rf[24]),32);
    bufp->fullIData(oldp+298,(vlSymsp->TOP__top__register.__PVT__rf[25]),32);
    bufp->fullIData(oldp+299,(vlSymsp->TOP__top__register.__PVT__rf[26]),32);
    bufp->fullIData(oldp+300,(vlSymsp->TOP__top__register.__PVT__rf[27]),32);
    bufp->fullIData(oldp+301,(vlSymsp->TOP__top__register.__PVT__rf[28]),32);
    bufp->fullIData(oldp+302,(vlSymsp->TOP__top__register.__PVT__rf[29]),32);
    bufp->fullIData(oldp+303,(vlSymsp->TOP__top__register.__PVT__rf[30]),32);
    bufp->fullIData(oldp+304,(vlSymsp->TOP__top__register.__PVT__rf[31]),32);
    bufp->fullQData(oldp+305,(((QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input1)) 
                               * (QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input2)))),64);
    bufp->fullQData(oldp+307,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input1), 
                                          VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input2))),64);
    bufp->fullIData(oldp+309,(((0x1fU >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                : (- (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                      >> 0x1fU)))),32);
    bufp->fullCData(oldp+310,(vlSymsp->TOP__top__ifu.__PVT__current_state),3);
    bufp->fullCData(oldp+311,(vlSymsp->TOP__top__inst_sram__delay_generator.__PVT__out),4);
    bufp->fullCData(oldp+312,(vlSymsp->TOP__top__lsu_sram__delay_generator.__PVT__out),4);
    bufp->fullBit(oldp+313,(vlSelf->clk));
    bufp->fullBit(oldp+314,(vlSelf->rst));
    bufp->fullIData(oldp+315,(vlSelf->pc),32);
    bufp->fullIData(oldp+316,(vlSelf->rf[0]),32);
    bufp->fullIData(oldp+317,(vlSelf->rf[1]),32);
    bufp->fullIData(oldp+318,(vlSelf->rf[2]),32);
    bufp->fullIData(oldp+319,(vlSelf->rf[3]),32);
    bufp->fullIData(oldp+320,(vlSelf->rf[4]),32);
    bufp->fullIData(oldp+321,(vlSelf->rf[5]),32);
    bufp->fullIData(oldp+322,(vlSelf->rf[6]),32);
    bufp->fullIData(oldp+323,(vlSelf->rf[7]),32);
    bufp->fullIData(oldp+324,(vlSelf->rf[8]),32);
    bufp->fullIData(oldp+325,(vlSelf->rf[9]),32);
    bufp->fullIData(oldp+326,(vlSelf->rf[10]),32);
    bufp->fullIData(oldp+327,(vlSelf->rf[11]),32);
    bufp->fullIData(oldp+328,(vlSelf->rf[12]),32);
    bufp->fullIData(oldp+329,(vlSelf->rf[13]),32);
    bufp->fullIData(oldp+330,(vlSelf->rf[14]),32);
    bufp->fullIData(oldp+331,(vlSelf->rf[15]),32);
    bufp->fullIData(oldp+332,(vlSelf->rf[16]),32);
    bufp->fullIData(oldp+333,(vlSelf->rf[17]),32);
    bufp->fullIData(oldp+334,(vlSelf->rf[18]),32);
    bufp->fullIData(oldp+335,(vlSelf->rf[19]),32);
    bufp->fullIData(oldp+336,(vlSelf->rf[20]),32);
    bufp->fullIData(oldp+337,(vlSelf->rf[21]),32);
    bufp->fullIData(oldp+338,(vlSelf->rf[22]),32);
    bufp->fullIData(oldp+339,(vlSelf->rf[23]),32);
    bufp->fullIData(oldp+340,(vlSelf->rf[24]),32);
    bufp->fullIData(oldp+341,(vlSelf->rf[25]),32);
    bufp->fullIData(oldp+342,(vlSelf->rf[26]),32);
    bufp->fullIData(oldp+343,(vlSelf->rf[27]),32);
    bufp->fullIData(oldp+344,(vlSelf->rf[28]),32);
    bufp->fullIData(oldp+345,(vlSelf->rf[29]),32);
    bufp->fullIData(oldp+346,(vlSelf->rf[30]),32);
    bufp->fullIData(oldp+347,(vlSelf->rf[31]),32);
    bufp->fullIData(oldp+348,(vlSelf->mstatus),32);
    bufp->fullIData(oldp+349,(vlSelf->mcause),32);
    bufp->fullIData(oldp+350,(vlSelf->mepc),32);
    bufp->fullIData(oldp+351,(vlSelf->mtvec),32);
    bufp->fullBit(oldp+352,(vlSelf->is_pcupdate_time));
    bufp->fullCData(oldp+353,(((4U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                ? ((2U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                    ? ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                        ? 0U : ((IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready)
                                                 ? 0U
                                                 : 6U))
                                    : ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                        ? (((IData)(vlSymsp->TOP__top__inst_sram.__PVT__bvalid_reg) 
                                            & (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready))
                                            ? 0U : 5U)
                                        : ((IData)(vlSymsp->TOP__top__inst_sram.__PVT__wready_reg)
                                            ? 5U : 4U)))
                                : ((2U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                    ? ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                        ? ((IData)(vlSymsp->TOP__top__inst_sram.__PVT__awready_reg)
                                            ? 4U : 3U)
                                        : (((IData)(vlSymsp->TOP__top__inst_sram.__PVT__rvalid_reg) 
                                            & (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready))
                                            ? 0U : 2U))
                                    : ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                        ? ((IData)(vlSymsp->TOP__top__inst_sram.__PVT__arready_reg)
                                            ? 2U : 1U)
                                        : ((vlSymsp->TOP__top__ifu.__PVT__addr_reg 
                                            != vlSymsp->TOP__top__mpc.__PVT__curr_pc)
                                            ? 1U : 0U))))),3);
    bufp->fullIData(oldp+354,(vlSymsp->TOP__top__ifu.__PVT__addr_reg),32);
    bufp->fullIData(oldp+355,(0x20U),32);
    bufp->fullIData(oldp+356,(5U),32);
    bufp->fullIData(oldp+357,(3U),32);
    bufp->fullCData(oldp+358,(vlSymsp->TOP__top.__PVT__wdataddr),5);
    bufp->fullIData(oldp+359,(vlSymsp->TOP__top.__PVT__wdata),32);
    bufp->fullIData(oldp+360,(vlSymsp->TOP__top.__PVT__memrdata),32);
    bufp->fullBit(oldp+361,(vlSymsp->TOP__top.__PVT__exu_current_state));
    bufp->fullIData(oldp+362,(vlSymsp->TOP__top.__PVT__sram_get_inst_reg),32);
    bufp->fullIData(oldp+363,(vlSymsp->TOP__top.__PVT__ifu_out_pc),32);
    bufp->fullBit(oldp+364,(vlSymsp->TOP__top.__PVT__exu_to_idu_ready));
    bufp->fullBit(oldp+365,(vlSymsp->TOP__top.__PVT__idu_to_exu_valid));
    bufp->fullCData(oldp+366,(0U),2);
    bufp->fullCData(oldp+367,(0xfU),4);
    bufp->fullBit(oldp+368,(0U));
    bufp->fullBit(oldp+369,(1U));
    bufp->fullCData(oldp+370,(vlSymsp->TOP__top__exu.__PVT__load_signextern),2);
    bufp->fullIData(oldp+371,(4U),32);
}
