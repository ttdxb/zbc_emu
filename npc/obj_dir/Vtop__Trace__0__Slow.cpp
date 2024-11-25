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
    tracep->declBit(c+321,"clk", false,-1);
    tracep->declBit(c+322,"rst", false,-1);
    tracep->declBus(c+323,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+324+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->declBus(c+356,"mstatus", false,-1, 31,0);
    tracep->declBus(c+357,"mcause", false,-1, 31,0);
    tracep->declBus(c+358,"mepc", false,-1, 31,0);
    tracep->declBus(c+359,"mtvec", false,-1, 31,0);
    tracep->declBit(c+360,"is_pcupdate_time", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+368,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+369,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+370,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+368,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+321,"clk", false,-1);
    tracep->declBit(c+322,"rst", false,-1);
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
    tracep->declBus(c+371,"wdataddr", false,-1, 4,0);
    tracep->declBus(c+372,"wdata", false,-1, 31,0);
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
    tracep->declBus(c+373,"memrdata", false,-1, 31,0);
    tracep->declBit(c+374,"exu_current_state", false,-1);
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
    tracep->declBus(c+375,"sram_get_inst_reg", false,-1, 31,0);
    tracep->declBus(c+72,"inst", false,-1, 31,0);
    tracep->declBus(c+376,"ifu_out_pc", false,-1, 31,0);
    tracep->declBit(c+73,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+74,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+377,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+378,"idu_to_exu_valid", false,-1);
    tracep->declBit(c+75,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+76,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+77,"idu_to_csr_vaild", false,-1);
    tracep->declBit(c+78,"csr_to_idu_ready", false,-1);
    tracep->declBit(c+79,"wb_to_lsu_ready", false,-1);
    tracep->declBit(c+80,"lsu_to_wb_vaild", false,-1);
    tracep->declBit(c+81,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+82,"exu_to_lsu_vaild", false,-1);
    tracep->declBus(c+83,"lsu_araddr", false,-1, 31,0);
    tracep->declBit(c+286,"lsu_arvalid", false,-1);
    tracep->declBit(c+295,"lsu_arready", false,-1);
    tracep->declBus(c+296,"lsu_rdata", false,-1, 31,0);
    tracep->declBus(c+297,"lsu_rresp", false,-1, 1,0);
    tracep->declBit(c+298,"lsu_rvalid", false,-1);
    tracep->declBit(c+287,"lsu_rready", false,-1);
    tracep->declBus(c+84,"lsu_awaddr", false,-1, 31,0);
    tracep->declBit(c+288,"lsu_awvalid", false,-1);
    tracep->declBit(c+299,"lsu_awready", false,-1);
    tracep->declBus(c+85,"lsu_wdata", false,-1, 31,0);
    tracep->declBus(c+86,"lsu_wstrb", false,-1, 3,0);
    tracep->declBit(c+87,"lsu_wvalid", false,-1);
    tracep->declBit(c+300,"lsu_wready", false,-1);
    tracep->declBus(c+301,"lsu_bresp", false,-1, 1,0);
    tracep->declBit(c+302,"lsu_bvalid", false,-1);
    tracep->declBit(c+289,"lsu_bready", false,-1);
    tracep->declBus(c+88,"ifu_araddr", false,-1, 31,0);
    tracep->declBit(c+290,"ifu_arvalid", false,-1);
    tracep->declBit(c+303,"ifu_arready", false,-1);
    tracep->declBus(c+304,"ifu_rdata", false,-1, 31,0);
    tracep->declBus(c+305,"ifu_rresp", false,-1, 1,0);
    tracep->declBit(c+306,"ifu_rvalid", false,-1);
    tracep->declBit(c+291,"ifu_rready", false,-1);
    tracep->declBus(c+89,"ifu_awaddr", false,-1, 31,0);
    tracep->declBit(c+292,"ifu_awvalid", false,-1);
    tracep->declBit(c+307,"ifu_awready", false,-1);
    tracep->declBus(c+90,"ifu_wdata", false,-1, 31,0);
    tracep->declBus(c+91,"ifu_wstrb", false,-1, 3,0);
    tracep->declBit(c+92,"ifu_wvalid", false,-1);
    tracep->declBit(c+308,"ifu_wready", false,-1);
    tracep->declBus(c+309,"ifu_bresp", false,-1, 1,0);
    tracep->declBit(c+310,"ifu_bvalid", false,-1);
    tracep->declBit(c+293,"ifu_bready", false,-1);
    tracep->declBus(c+311,"sram_araddr", false,-1, 31,0);
    tracep->declBit(c+312,"sram_arvalid", false,-1);
    tracep->declBit(c+93,"sram_arready", false,-1);
    tracep->declBus(c+94,"sram_rdata", false,-1, 31,0);
    tracep->declBus(c+379,"sram_rresp", false,-1, 1,0);
    tracep->declBit(c+95,"sram_rvalid", false,-1);
    tracep->declBit(c+313,"sram_rready", false,-1);
    tracep->declBus(c+314,"sram_awaddr", false,-1, 31,0);
    tracep->declBit(c+315,"sram_awvalid", false,-1);
    tracep->declBit(c+96,"sram_awready", false,-1);
    tracep->declBus(c+316,"sram_wdata", false,-1, 31,0);
    tracep->declBus(c+317,"sram_wstrb", false,-1, 3,0);
    tracep->declBit(c+318,"sram_wvalid", false,-1);
    tracep->declBit(c+97,"sram_wready", false,-1);
    tracep->declBus(c+98,"sram_bresp", false,-1, 1,0);
    tracep->declBit(c+99,"sram_bvalid", false,-1);
    tracep->declBit(c+319,"sram_bready", false,-1);
    tracep->declBus(c+100,"out_rdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__ifu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__ifu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+369,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+368,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+368,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+321,"clk", false,-1);
    tracep->declBit(c+322,"rst", false,-1);
    tracep->declBus(c+1,"addr", false,-1, 31,0);
    tracep->declBus(c+72,"out_rdata", false,-1, 31,0);
    tracep->declBit(c+73,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+74,"ifu_to_idu_valid", false,-1);
    tracep->declBus(c+88,"araddr", false,-1, 31,0);
    tracep->declBit(c+290,"arvalid", false,-1);
    tracep->declBit(c+303,"arready", false,-1);
    tracep->declBus(c+304,"rdata", false,-1, 31,0);
    tracep->declBus(c+305,"rresp", false,-1, 1,0);
    tracep->declBit(c+306,"rvalid", false,-1);
    tracep->declBit(c+291,"rready", false,-1);
    tracep->declBus(c+89,"awaddr", false,-1, 31,0);
    tracep->declBit(c+292,"awvalid", false,-1);
    tracep->declBit(c+307,"awready", false,-1);
    tracep->declBus(c+90,"wdata", false,-1, 31,0);
    tracep->declBus(c+91,"wstrb", false,-1, 3,0);
    tracep->declBit(c+92,"wvalid", false,-1);
    tracep->declBit(c+308,"wready", false,-1);
    tracep->declBus(c+309,"bresp", false,-1, 1,0);
    tracep->declBit(c+310,"bvalid", false,-1);
    tracep->declBit(c+293,"bready", false,-1);
    tracep->declBus(c+361,"current_state", false,-1, 2,0);
    tracep->declBus(c+362,"next_state", false,-1, 2,0);
    tracep->declBus(c+363,"addr_reg", false,-1, 31,0);
    tracep->declBus(c+380,"out_wstrb", false,-1, 3,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__lsu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__lsu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+369,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+368,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+368,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+321,"clk", false,-1);
    tracep->declBit(c+322,"rst", false,-1);
    tracep->declBus(c+48,"MemRW", false,-1, 1,0);
    tracep->declBus(c+50,"mask", false,-1, 31,0);
    tracep->declBus(c+51,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+55,"addr", false,-1, 31,0);
    tracep->declBus(c+44,"data", false,-1, 31,0);
    tracep->declBus(c+52,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+100,"out_rdata", false,-1, 31,0);
    tracep->declBit(c+82,"exu_to_lsu_vaild", false,-1);
    tracep->declBit(c+81,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+79,"wb_to_lsu_ready", false,-1);
    tracep->declBit(c+80,"lsu_to_wb_vaild", false,-1);
    tracep->declBus(c+83,"araddr", false,-1, 31,0);
    tracep->declBit(c+286,"arvalid", false,-1);
    tracep->declBit(c+295,"arready", false,-1);
    tracep->declBus(c+296,"rdata", false,-1, 31,0);
    tracep->declBus(c+297,"rresp", false,-1, 1,0);
    tracep->declBit(c+298,"rvalid", false,-1);
    tracep->declBit(c+287,"rready", false,-1);
    tracep->declBus(c+84,"awaddr", false,-1, 31,0);
    tracep->declBit(c+288,"awvalid", false,-1);
    tracep->declBit(c+299,"awready", false,-1);
    tracep->declBus(c+85,"wdata", false,-1, 31,0);
    tracep->declBus(c+86,"wstrb", false,-1, 3,0);
    tracep->declBit(c+87,"wvalid", false,-1);
    tracep->declBit(c+300,"wready", false,-1);
    tracep->declBus(c+301,"bresp", false,-1, 1,0);
    tracep->declBit(c+302,"bvalid", false,-1);
    tracep->declBit(c+289,"bready", false,-1);
    tracep->declBus(c+294,"current_state", false,-1, 2,0);
    tracep->declBus(c+364,"next_state", false,-1, 2,0);
    tracep->declBus(c+101,"out_wstrb", false,-1, 3,0);
    tracep->declBus(c+102,"load_mask", false,-1, 31,0);
    tracep->declBus(c+320,"read_loaded", false,-1, 31,0);
    tracep->declBit(c+103,"sram_wen", false,-1);
    tracep->declBit(c+104,"sram_ren", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+369,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+368,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+368,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+321,"clk", false,-1);
    tracep->declBit(c+322,"rst", false,-1);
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
    tracep->declBus(c+381,"IDLE", false,-1, 0,0);
    tracep->declBus(c+382,"WAITING", false,-1, 0,0);
    tracep->declBit(c+105,"current_state", false,-1);
    tracep->declBit(c+106,"next_state", false,-1);
    tracep->declBus(c+107,"imm", false,-1, 31,0);
    tracep->declBus(c+108,"CMPSel", false,-1, 2,0);
    tracep->declBus(c+109,"Asel", false,-1, 1,0);
    tracep->declBus(c+110,"Bsel", false,-1, 2,0);
    tracep->declBus(c+111,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+112,"PCSel", false,-1, 1,0);
    tracep->declBit(c+113,"ebreak", false,-1);
    tracep->declBit(c+114,"inst_b", false,-1);
    tracep->declBus(c+383,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+115,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+116,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+117,"alu_input1", false,-1, 31,0);
    tracep->declBus(c+118,"alu_input2", false,-1, 31,0);
    tracep->declBit(c+119,"cmp_result", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__modcsr__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__modcsr__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+368,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+321,"clk", false,-1);
    tracep->declBit(c+322,"rst", false,-1);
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
    tracep->declBus(c+381,"IDLE", false,-1, 0,0);
    tracep->declBus(c+382,"WAITING", false,-1, 0,0);
    tracep->declBit(c+120,"current_state", false,-1);
    tracep->declBit(c+121,"next_state", false,-1);
    tracep->declBus(c+122,"regdata1", false,-1, 31,0);
    tracep->declBus(c+123,"pc", false,-1, 31,0);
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
    tracep->declBus(c+368,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+321,"clk", false,-1);
    tracep->declBit(c+322,"rst", false,-1);
    tracep->declBus(c+54,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+55,"alu_result", false,-1, 31,0);
    tracep->declBus(c+67,"mepc", false,-1, 31,0);
    tracep->declBus(c+68,"mtvec", false,-1, 31,0);
    tracep->declBit(c+71,"pc_need_update", false,-1);
    tracep->declBus(c+1,"new_pc", false,-1, 31,0);
    tracep->declBit(c+38,"is_pcupdate_time", false,-1);
    tracep->declBus(c+1,"curr_pc", false,-1, 31,0);
    tracep->declBus(c+124,"update_reg", false,-1, 1,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__wb_module__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__wb_module__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+368,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+369,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+321,"clk", false,-1);
    tracep->declBit(c+322,"rst", false,-1);
    tracep->declBus(c+49,"WBSel", false,-1, 1,0);
    tracep->declBus(c+55,"alu_result", false,-1, 31,0);
    tracep->declBus(c+1,"pc", false,-1, 31,0);
    tracep->declBus(c+100,"memrdata", false,-1, 31,0);
    tracep->declBus(c+39,"rd_input", false,-1, 4,0);
    tracep->declBus(c+40,"rd_output", false,-1, 4,0);
    tracep->declBus(c+53,"wb_data", false,-1, 31,0);
    tracep->declBit(c+71,"pc_need_update", false,-1);
    tracep->declBit(c+80,"lsu_to_wb_vaild", false,-1);
    tracep->declBit(c+79,"wb_to_lsu_ready", false,-1);
    tracep->declBus(c+53,"wb_data_reg", false,-1, 31,0);
    tracep->declBus(c+40,"rd_output_reg", false,-1, 4,0);
    tracep->declBus(c+381,"IDLE", false,-1, 0,0);
    tracep->declBus(c+382,"WAITING", false,-1, 0,0);
    tracep->declBit(c+125,"current_state", false,-1);
    tracep->declBit(c+126,"next_state", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__sram__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__sram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+369,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+368,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+368,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+321,"clk", false,-1);
    tracep->declBit(c+322,"rst", false,-1);
    tracep->declBit(c+315,"awvalid", false,-1);
    tracep->declBit(c+96,"awready", false,-1);
    tracep->declBus(c+314,"awaddr", false,-1, 31,0);
    tracep->declBit(c+318,"wvalid", false,-1);
    tracep->declBit(c+97,"wready", false,-1);
    tracep->declBus(c+316,"wdata", false,-1, 31,0);
    tracep->declBus(c+317,"wstrb", false,-1, 3,0);
    tracep->declBit(c+99,"bvalid", false,-1);
    tracep->declBit(c+319,"bready", false,-1);
    tracep->declBus(c+98,"bresp", false,-1, 1,0);
    tracep->declBit(c+312,"arvalid", false,-1);
    tracep->declBit(c+93,"arready", false,-1);
    tracep->declBus(c+311,"araddr", false,-1, 31,0);
    tracep->declBit(c+95,"rvalid", false,-1);
    tracep->declBit(c+313,"rready", false,-1);
    tracep->declBus(c+94,"rdata", false,-1, 31,0);
    tracep->declBus(c+379,"rresp", false,-1, 1,0);
    tracep->declBit(c+96,"awready_reg", false,-1);
    tracep->declBit(c+97,"wready_reg", false,-1);
    tracep->declBit(c+99,"bvalid_reg", false,-1);
    tracep->declBit(c+93,"arready_reg", false,-1);
    tracep->declBit(c+95,"rvalid_reg", false,-1);
    tracep->declBus(c+94,"rdata_reg", false,-1, 31,0);
    tracep->declBus(c+98,"bresp_reg", false,-1, 1,0);
    tracep->declBus(c+365,"lfsr_delay", false,-1, 3,0);
    tracep->declBus(c+127,"delay_counter", false,-1, 3,0);
    tracep->declBit(c+128,"delay_active", false,-1);
    tracep->declBit(c+129,"write_watting", false,-1);
    tracep->declBit(c+130,"read_watting", false,-1);
    tracep->declBus(c+131,"awaddr_reg", false,-1, 31,0);
    tracep->declBit(c+132,"write_active", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__arb__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__arb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+368,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+321,"clk", false,-1);
    tracep->declBit(c+322,"rst", false,-1);
    tracep->declBus(c+89,"m0_awaddr", false,-1, 31,0);
    tracep->declBit(c+292,"m0_awvalid", false,-1);
    tracep->declBit(c+307,"m0_awready", false,-1);
    tracep->declBus(c+90,"m0_wdata", false,-1, 31,0);
    tracep->declBit(c+92,"m0_wvalid", false,-1);
    tracep->declBit(c+308,"m0_wready", false,-1);
    tracep->declBus(c+91,"m0_wstrb", false,-1, 3,0);
    tracep->declBus(c+309,"m0_bresp", false,-1, 1,0);
    tracep->declBit(c+310,"m0_bvalid", false,-1);
    tracep->declBit(c+293,"m0_bready", false,-1);
    tracep->declBus(c+88,"m0_araddr", false,-1, 31,0);
    tracep->declBit(c+290,"m0_arvalid", false,-1);
    tracep->declBit(c+303,"m0_arready", false,-1);
    tracep->declBus(c+304,"m0_rdata", false,-1, 31,0);
    tracep->declBus(c+305,"m0_rresp", false,-1, 1,0);
    tracep->declBit(c+306,"m0_rvalid", false,-1);
    tracep->declBit(c+291,"m0_rready", false,-1);
    tracep->declBus(c+84,"m1_awaddr", false,-1, 31,0);
    tracep->declBit(c+288,"m1_awvalid", false,-1);
    tracep->declBit(c+299,"m1_awready", false,-1);
    tracep->declBus(c+85,"m1_wdata", false,-1, 31,0);
    tracep->declBit(c+87,"m1_wvalid", false,-1);
    tracep->declBit(c+300,"m1_wready", false,-1);
    tracep->declBus(c+86,"m1_wstrb", false,-1, 3,0);
    tracep->declBus(c+301,"m1_bresp", false,-1, 1,0);
    tracep->declBit(c+302,"m1_bvalid", false,-1);
    tracep->declBit(c+289,"m1_bready", false,-1);
    tracep->declBus(c+83,"m1_araddr", false,-1, 31,0);
    tracep->declBit(c+286,"m1_arvalid", false,-1);
    tracep->declBit(c+295,"m1_arready", false,-1);
    tracep->declBus(c+296,"m1_rdata", false,-1, 31,0);
    tracep->declBus(c+297,"m1_rresp", false,-1, 1,0);
    tracep->declBit(c+298,"m1_rvalid", false,-1);
    tracep->declBit(c+287,"m1_rready", false,-1);
    tracep->declBus(c+314,"s_awaddr", false,-1, 31,0);
    tracep->declBit(c+315,"s_awvalid", false,-1);
    tracep->declBit(c+96,"s_awready", false,-1);
    tracep->declBus(c+316,"s_wdata", false,-1, 31,0);
    tracep->declBit(c+318,"s_wvalid", false,-1);
    tracep->declBit(c+97,"s_wready", false,-1);
    tracep->declBus(c+317,"s_wstrb", false,-1, 3,0);
    tracep->declBus(c+98,"s_bresp", false,-1, 1,0);
    tracep->declBit(c+99,"s_bvalid", false,-1);
    tracep->declBit(c+319,"s_bready", false,-1);
    tracep->declBus(c+311,"s_araddr", false,-1, 31,0);
    tracep->declBit(c+312,"s_arvalid", false,-1);
    tracep->declBit(c+93,"s_arready", false,-1);
    tracep->declBus(c+94,"s_rdata", false,-1, 31,0);
    tracep->declBus(c+379,"s_rresp", false,-1, 1,0);
    tracep->declBit(c+95,"s_rvalid", false,-1);
    tracep->declBit(c+313,"s_rready", false,-1);
    tracep->declBus(c+366,"aw_state", false,-1, 1,0);
    tracep->declBus(c+367,"ar_state", false,-1, 1,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__idu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+369,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+370,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+368,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+368,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+321,"clk", false,-1);
    tracep->declBit(c+322,"rst", false,-1);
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
    tracep->declBus(c+381,"IDLE", false,-1, 0,0);
    tracep->declBus(c+382,"WAITING", false,-1, 0,0);
    tracep->declBit(c+133,"current_state", false,-1);
    tracep->declBit(c+134,"next_state", false,-1);
    tracep->declBus(c+72,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+135,"imm", false,-1, 31,0);
    tracep->declBus(c+136,"Asel", false,-1, 1,0);
    tracep->declBus(c+137,"Bsel", false,-1, 2,0);
    tracep->declBus(c+138,"PCSel", false,-1, 1,0);
    tracep->declBus(c+139,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+140,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+141,"ebreak", false,-1);
    tracep->declBit(c+142,"inst_b", false,-1);
    tracep->declBus(c+143,"opcode", false,-1, 6,0);
    tracep->declBus(c+144,"funct3", false,-1, 2,0);
    tracep->declBus(c+145,"raw_rd", false,-1, 4,0);
    tracep->declBus(c+146,"func7", false,-1, 6,0);
    tracep->declBit(c+147,"opcode_1_0_00", false,-1);
    tracep->declBit(c+148,"opcode_1_0_01", false,-1);
    tracep->declBit(c+149,"opcode_1_0_10", false,-1);
    tracep->declBit(c+150,"opcode_1_0_11", false,-1);
    tracep->declBit(c+151,"opcode_4_2_000", false,-1);
    tracep->declBit(c+152,"opcode_4_2_001", false,-1);
    tracep->declBit(c+153,"opcode_4_2_010", false,-1);
    tracep->declBit(c+154,"opcode_4_2_011", false,-1);
    tracep->declBit(c+155,"opcode_4_2_100", false,-1);
    tracep->declBit(c+156,"opcode_4_2_101", false,-1);
    tracep->declBit(c+157,"opcode_4_2_110", false,-1);
    tracep->declBit(c+158,"opcode_4_2_111", false,-1);
    tracep->declBit(c+159,"opcode_6_5_00", false,-1);
    tracep->declBit(c+160,"opcode_6_5_01", false,-1);
    tracep->declBit(c+161,"opcode_6_5_10", false,-1);
    tracep->declBit(c+162,"opcode_6_5_11", false,-1);
    tracep->declBit(c+163,"func3_000", false,-1);
    tracep->declBit(c+164,"func3_001", false,-1);
    tracep->declBit(c+165,"func3_010", false,-1);
    tracep->declBit(c+166,"func3_011", false,-1);
    tracep->declBit(c+167,"func3_100", false,-1);
    tracep->declBit(c+168,"func3_101", false,-1);
    tracep->declBit(c+169,"func3_110", false,-1);
    tracep->declBit(c+170,"func3_111", false,-1);
    tracep->declBit(c+171,"func7_0000000", false,-1);
    tracep->declBit(c+172,"func7_0100000", false,-1);
    tracep->declBit(c+173,"func7_0000001", false,-1);
    tracep->declBit(c+174,"func7_0000101", false,-1);
    tracep->declBit(c+175,"func7_0001001", false,-1);
    tracep->declBit(c+176,"func7_0001101", false,-1);
    tracep->declBit(c+177,"func7_0010101", false,-1);
    tracep->declBit(c+178,"func7_0100001", false,-1);
    tracep->declBit(c+179,"func7_0010001", false,-1);
    tracep->declBit(c+180,"func7_0101101", false,-1);
    tracep->declBit(c+181,"func7_1111111", false,-1);
    tracep->declBit(c+182,"func7_0000100", false,-1);
    tracep->declBit(c+183,"func7_0001000", false,-1);
    tracep->declBit(c+184,"func7_0001100", false,-1);
    tracep->declBit(c+185,"func7_0101100", false,-1);
    tracep->declBit(c+186,"func7_0010000", false,-1);
    tracep->declBit(c+187,"func7_0010100", false,-1);
    tracep->declBit(c+188,"func7_1100000", false,-1);
    tracep->declBit(c+189,"func7_1110000", false,-1);
    tracep->declBit(c+190,"func7_1010000", false,-1);
    tracep->declBit(c+191,"func7_1101000", false,-1);
    tracep->declBit(c+192,"func7_1111000", false,-1);
    tracep->declBit(c+193,"func7_1010001", false,-1);
    tracep->declBit(c+194,"func7_1110001", false,-1);
    tracep->declBit(c+195,"func7_1100001", false,-1);
    tracep->declBit(c+196,"func7_1101001", false,-1);
    tracep->declBit(c+197,"func7_1110011", false,-1);
    tracep->declBit(c+198,"inst_type_r", false,-1);
    tracep->declBit(c+199,"inst_type_i", false,-1);
    tracep->declBit(c+200,"inst_type_s", false,-1);
    tracep->declBit(c+142,"inst_type_b", false,-1);
    tracep->declBit(c+201,"inst_type_u", false,-1);
    tracep->declBit(c+202,"inst_type_j", false,-1);
    tracep->declBit(c+203,"load", false,-1);
    tracep->declBit(c+204,"store", false,-1);
    tracep->declBit(c+205,"jalr", false,-1);
    tracep->declBit(c+206,"jal", false,-1);
    tracep->declBit(c+207,"op_imm", false,-1);
    tracep->declBit(c+208,"op", false,-1);
    tracep->declBit(c+209,"system", false,-1);
    tracep->declBit(c+210,"auipc", false,-1);
    tracep->declBit(c+211,"lui", false,-1);
    tracep->declBit(c+212,"addi", false,-1);
    tracep->declBit(c+213,"slti", false,-1);
    tracep->declBit(c+214,"sltiu", false,-1);
    tracep->declBit(c+215,"xori", false,-1);
    tracep->declBit(c+216,"ori", false,-1);
    tracep->declBit(c+217,"andi", false,-1);
    tracep->declBit(c+218,"slli", false,-1);
    tracep->declBit(c+219,"srli", false,-1);
    tracep->declBit(c+220,"srai", false,-1);
    tracep->declBit(c+221,"add", false,-1);
    tracep->declBit(c+222,"sub", false,-1);
    tracep->declBit(c+223,"sll", false,-1);
    tracep->declBit(c+224,"slt", false,-1);
    tracep->declBit(c+225,"sltu", false,-1);
    tracep->declBit(c+226,"xorr", false,-1);
    tracep->declBit(c+227,"srl", false,-1);
    tracep->declBit(c+228,"sra", false,-1);
    tracep->declBit(c+229,"orr", false,-1);
    tracep->declBit(c+230,"andd", false,-1);
    tracep->declBit(c+231,"mul", false,-1);
    tracep->declBit(c+232,"mulh", false,-1);
    tracep->declBit(c+233,"mulhu", false,-1);
    tracep->declBit(c+234,"div", false,-1);
    tracep->declBit(c+235,"divu", false,-1);
    tracep->declBit(c+236,"beq", false,-1);
    tracep->declBit(c+237,"bne", false,-1);
    tracep->declBit(c+238,"blt", false,-1);
    tracep->declBit(c+239,"bge", false,-1);
    tracep->declBit(c+240,"bltu", false,-1);
    tracep->declBit(c+241,"bgeu", false,-1);
    tracep->declBit(c+209,"csr", false,-1);
    tracep->declBit(c+242,"csrw", false,-1);
    tracep->declBit(c+243,"ecall", false,-1);
    tracep->declBit(c+244,"mret", false,-1);
    tracep->declBit(c+245,"mstatus", false,-1);
    tracep->declBit(c+246,"mcause", false,-1);
    tracep->declBit(c+247,"mepc", false,-1);
    tracep->declBit(c+248,"mtvec", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__register__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__register__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+369,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+368,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+321,"clk", false,-1);
    tracep->declBus(c+53,"wdata", false,-1, 31,0);
    tracep->declBus(c+40,"waddr", false,-1, 4,0);
    tracep->declBit(c+45,"wen", false,-1);
    tracep->declBus(c+41,"raddr1", false,-1, 4,0);
    tracep->declBus(c+43,"rdata1", false,-1, 31,0);
    tracep->declBus(c+42,"raddr2", false,-1, 4,0);
    tracep->declBus(c+44,"rdata2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+249+i*1,"rf", true,(i+0), 31,0);
    }
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__sram__delay_generator__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__sram__delay_generator__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+384,"WIDTH", false,-1, 31,0);
    tracep->declBit(c+321,"clk", false,-1);
    tracep->declBit(c+322,"rst", false,-1);
    tracep->declBus(c+365,"out", false,-1, 3,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__alu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+368,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+369,"ALUSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+117,"num1", false,-1, 31,0);
    tracep->declBus(c+118,"num2", false,-1, 31,0);
    tracep->declBus(c+111,"alu_sel", false,-1, 4,0);
    tracep->declBus(c+55,"result", false,-1, 31,0);
    tracep->declQuad(c+281,"mul_high_result_unsigned", false,-1, 63,0);
    tracep->declQuad(c+283,"mul_high_result_signed", false,-1, 63,0);
    tracep->declBus(c+285,"sra", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+368,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+370,"CMPSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+43,"num1", false,-1, 31,0);
    tracep->declBus(c+44,"num2", false,-1, 31,0);
    tracep->declBus(c+108,"cmp_sel", false,-1, 2,0);
    tracep->declBit(c+119,"result", false,-1);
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
    bufp->fullIData(oldp+100,(vlSymsp->TOP__top__lsu.__PVT__out_rdata),32);
    bufp->fullCData(oldp+101,((((0U != (vlSymsp->TOP__top__idu.__PVT__MemMask 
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
    bufp->fullIData(oldp+102,(((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                ? 0xffU : ((2U == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                            ? 0xffffU
                                            : 0xffffffffU))),32);
    bufp->fullBit(oldp+103,((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+104,((0U == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+105,(vlSymsp->TOP__top__exu.__PVT__current_state));
    bufp->fullBit(oldp+106,(vlSymsp->TOP__top__exu.__PVT__next_state));
    bufp->fullIData(oldp+107,((IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                       >> 0x11U))),32);
    bufp->fullCData(oldp+108,((7U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 2U)))),3);
    bufp->fullCData(oldp+109,((3U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 0xfU)))),2);
    bufp->fullCData(oldp+110,((7U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 0xcU)))),3);
    bufp->fullCData(oldp+111,((0x1fU & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                >> 5U)))),5);
    bufp->fullCData(oldp+112,((3U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 0xaU)))),2);
    bufp->fullBit(oldp+113,(vlSymsp->TOP__top__exu.__PVT__ebreak));
    bufp->fullBit(oldp+114,((1U & (IData)(vlSymsp->TOP__top__idu.__PVT__exu_ctrl))));
    bufp->fullIData(oldp+115,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[3U]),32);
    bufp->fullIData(oldp+116,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[2U]),32);
    bufp->fullIData(oldp+117,(vlSymsp->TOP__top__exu.__PVT__alu_input1),32);
    bufp->fullIData(oldp+118,(vlSymsp->TOP__top__exu.__PVT__alu_input2),32);
    bufp->fullBit(oldp+119,((1U & ((0U == (7U & (IData)(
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
    bufp->fullBit(oldp+120,(vlSymsp->TOP__top__modcsr.__PVT__current_state));
    bufp->fullBit(oldp+121,(vlSymsp->TOP__top__modcsr.__PVT__next_state));
    bufp->fullIData(oldp+122,((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)),32);
    bufp->fullIData(oldp+123,((IData)((vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                       >> 0x20U))),32);
    bufp->fullCData(oldp+124,(vlSymsp->TOP__top__mpc.__PVT__update_reg),2);
    bufp->fullBit(oldp+125,(vlSymsp->TOP__top__wb_module.__PVT__current_state));
    bufp->fullBit(oldp+126,(((~ (IData)(vlSymsp->TOP__top__wb_module.__PVT__current_state)) 
                             & (IData)(vlSymsp->TOP__top__lsu.__PVT__lsu_to_wb_vaild))));
    bufp->fullCData(oldp+127,(vlSymsp->TOP__top__sram.__PVT__delay_counter),4);
    bufp->fullBit(oldp+128,(vlSymsp->TOP__top__sram.__PVT__delay_active));
    bufp->fullBit(oldp+129,(vlSymsp->TOP__top__sram.__PVT__write_watting));
    bufp->fullBit(oldp+130,(vlSymsp->TOP__top__sram.__PVT__read_watting));
    bufp->fullIData(oldp+131,(vlSymsp->TOP__top__sram.__PVT__awaddr_reg),32);
    bufp->fullBit(oldp+132,(vlSymsp->TOP__top__sram.__PVT__write_active));
    bufp->fullBit(oldp+133,(vlSymsp->TOP__top__idu.__PVT__current_state));
    bufp->fullBit(oldp+134,(((IData)(vlSymsp->TOP__top__idu.__PVT__current_state)
                              ? ((IData)(vlSymsp->TOP__top__idu.__PVT__current_state) 
                                 & (~ (IData)(vlSymsp->TOP__top__modcsr.__PVT__csr_to_idu_ready)))
                              : (IData)(vlSymsp->TOP__top__ifu.__PVT__ifu_to_idu_valid))));
    bufp->fullIData(oldp+135,(vlSymsp->TOP__top__idu.__PVT__imm),32);
    bufp->fullCData(oldp+136,((((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                | ((0x63U == (0x7fU 
                                              & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                   | (0x6fU == (0x7fU 
                                                & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                         ? 2U : 0U))),2);
    bufp->fullCData(oldp+137,((((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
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
    bufp->fullCData(oldp+138,((((IData)(vlSymsp->TOP__top__idu.__PVT__jalr) 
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
    bufp->fullCData(oldp+139,(((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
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
    bufp->fullCData(oldp+140,(((IData)((0x63U == (0x707fU 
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
    bufp->fullBit(oldp+141,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x14U)))));
    bufp->fullBit(oldp+142,((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullCData(oldp+143,((0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)),7);
    bufp->fullCData(oldp+144,((7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+145,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 7U))),5);
    bufp->fullCData(oldp+146,((vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                               >> 0x19U)),7);
    bufp->fullBit(oldp+147,((0U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+148,((1U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+149,((2U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+150,((3U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+151,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+152,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+153,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+154,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+155,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+156,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+157,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+158,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 2U)))));
    bufp->fullBit(oldp+159,((0U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+160,((1U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+161,((2U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+162,((3U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 5U)))));
    bufp->fullBit(oldp+163,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+164,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+165,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+166,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+167,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+168,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+169,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+170,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+171,((0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+172,((0x20U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+173,((1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+174,((5U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+175,((9U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+176,((0xdU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                      >> 0x19U))));
    bufp->fullBit(oldp+177,((0x15U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+178,((0x21U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+179,((0x11U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+180,((0x2dU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+181,((0x7fU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+182,((4U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+183,((8U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                    >> 0x19U))));
    bufp->fullBit(oldp+184,((0xcU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                      >> 0x19U))));
    bufp->fullBit(oldp+185,((0x2cU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+186,((0x10U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+187,((0x14U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+188,((0x60U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+189,((0x70U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+190,((0x50U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+191,((0x68U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+192,((0x78U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+193,((0x51U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+194,((0x71U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+195,((0x61U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+196,((0x69U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+197,((0x73U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
    bufp->fullBit(oldp+198,((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+199,(vlSymsp->TOP__top__idu.__PVT__inst_type_i));
    bufp->fullBit(oldp+200,((0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+201,(vlSymsp->TOP__top__idu.__PVT__inst_type_u));
    bufp->fullBit(oldp+202,((0x6fU == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
    bufp->fullBit(oldp+203,(vlSymsp->TOP__top__idu.__PVT__load));
    bufp->fullBit(oldp+204,((IData)(((0x20U == (0x60U 
                                                & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                     & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+205,(vlSymsp->TOP__top__idu.__PVT__jalr));
    bufp->fullBit(oldp+206,((IData)((0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+207,(vlSymsp->TOP__top__idu.__PVT__op_imm));
    bufp->fullBit(oldp+208,(vlSymsp->TOP__top__idu.__PVT__op));
    bufp->fullBit(oldp+209,(vlSymsp->TOP__top__idu.__PVT__system));
    bufp->fullBit(oldp+210,((IData)((0x17U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+211,((IData)((0x37U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+212,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0U == (0x7000U & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+213,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+214,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+215,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+216,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+217,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+218,(vlSymsp->TOP__top__idu.__PVT__slli));
    bufp->fullBit(oldp+219,(vlSymsp->TOP__top__idu.__PVT__srli));
    bufp->fullBit(oldp+220,(vlSymsp->TOP__top__idu.__PVT__srai));
    bufp->fullBit(oldp+221,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+222,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+223,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x1000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+224,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+225,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x3000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+226,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x4000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+227,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+228,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+229,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+230,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))));
    bufp->fullBit(oldp+231,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+232,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2001000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+233,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2003000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+234,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2004000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+235,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+236,((IData)((0x63U == (0x707fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+237,((IData)((0x1063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+238,((IData)((0x4063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+239,((IData)((0x5063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+240,((IData)((0x6063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+241,((IData)((0x7063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
    bufp->fullBit(oldp+242,(vlSymsp->TOP__top__idu.__PVT__csrw));
    bufp->fullBit(oldp+243,(vlSymsp->TOP__top__idu.__PVT__ecall));
    bufp->fullBit(oldp+244,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                             & (0x302U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+245,((0x300U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+246,((0x342U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+247,((0x341U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullBit(oldp+248,((0x305U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 0x14U))));
    bufp->fullIData(oldp+249,(vlSymsp->TOP__top__register.__PVT__rf[0]),32);
    bufp->fullIData(oldp+250,(vlSymsp->TOP__top__register.__PVT__rf[1]),32);
    bufp->fullIData(oldp+251,(vlSymsp->TOP__top__register.__PVT__rf[2]),32);
    bufp->fullIData(oldp+252,(vlSymsp->TOP__top__register.__PVT__rf[3]),32);
    bufp->fullIData(oldp+253,(vlSymsp->TOP__top__register.__PVT__rf[4]),32);
    bufp->fullIData(oldp+254,(vlSymsp->TOP__top__register.__PVT__rf[5]),32);
    bufp->fullIData(oldp+255,(vlSymsp->TOP__top__register.__PVT__rf[6]),32);
    bufp->fullIData(oldp+256,(vlSymsp->TOP__top__register.__PVT__rf[7]),32);
    bufp->fullIData(oldp+257,(vlSymsp->TOP__top__register.__PVT__rf[8]),32);
    bufp->fullIData(oldp+258,(vlSymsp->TOP__top__register.__PVT__rf[9]),32);
    bufp->fullIData(oldp+259,(vlSymsp->TOP__top__register.__PVT__rf[10]),32);
    bufp->fullIData(oldp+260,(vlSymsp->TOP__top__register.__PVT__rf[11]),32);
    bufp->fullIData(oldp+261,(vlSymsp->TOP__top__register.__PVT__rf[12]),32);
    bufp->fullIData(oldp+262,(vlSymsp->TOP__top__register.__PVT__rf[13]),32);
    bufp->fullIData(oldp+263,(vlSymsp->TOP__top__register.__PVT__rf[14]),32);
    bufp->fullIData(oldp+264,(vlSymsp->TOP__top__register.__PVT__rf[15]),32);
    bufp->fullIData(oldp+265,(vlSymsp->TOP__top__register.__PVT__rf[16]),32);
    bufp->fullIData(oldp+266,(vlSymsp->TOP__top__register.__PVT__rf[17]),32);
    bufp->fullIData(oldp+267,(vlSymsp->TOP__top__register.__PVT__rf[18]),32);
    bufp->fullIData(oldp+268,(vlSymsp->TOP__top__register.__PVT__rf[19]),32);
    bufp->fullIData(oldp+269,(vlSymsp->TOP__top__register.__PVT__rf[20]),32);
    bufp->fullIData(oldp+270,(vlSymsp->TOP__top__register.__PVT__rf[21]),32);
    bufp->fullIData(oldp+271,(vlSymsp->TOP__top__register.__PVT__rf[22]),32);
    bufp->fullIData(oldp+272,(vlSymsp->TOP__top__register.__PVT__rf[23]),32);
    bufp->fullIData(oldp+273,(vlSymsp->TOP__top__register.__PVT__rf[24]),32);
    bufp->fullIData(oldp+274,(vlSymsp->TOP__top__register.__PVT__rf[25]),32);
    bufp->fullIData(oldp+275,(vlSymsp->TOP__top__register.__PVT__rf[26]),32);
    bufp->fullIData(oldp+276,(vlSymsp->TOP__top__register.__PVT__rf[27]),32);
    bufp->fullIData(oldp+277,(vlSymsp->TOP__top__register.__PVT__rf[28]),32);
    bufp->fullIData(oldp+278,(vlSymsp->TOP__top__register.__PVT__rf[29]),32);
    bufp->fullIData(oldp+279,(vlSymsp->TOP__top__register.__PVT__rf[30]),32);
    bufp->fullIData(oldp+280,(vlSymsp->TOP__top__register.__PVT__rf[31]),32);
    bufp->fullQData(oldp+281,(((QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input1)) 
                               * (QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input2)))),64);
    bufp->fullQData(oldp+283,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input1), 
                                          VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input2))),64);
    bufp->fullIData(oldp+285,(((0x1fU >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                : (- (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                      >> 0x1fU)))),32);
    bufp->fullBit(oldp+286,(vlSymsp->TOP__top__lsu.__PVT__arvalid));
    bufp->fullBit(oldp+287,(vlSymsp->TOP__top__lsu.__PVT__rready));
    bufp->fullBit(oldp+288,(vlSymsp->TOP__top__lsu.__PVT__awvalid));
    bufp->fullBit(oldp+289,(vlSymsp->TOP__top__lsu.__PVT__bready));
    bufp->fullBit(oldp+290,(vlSymsp->TOP__top__ifu.__PVT__arvalid));
    bufp->fullBit(oldp+291,(vlSymsp->TOP__top__ifu.__PVT__rready));
    bufp->fullBit(oldp+292,(vlSymsp->TOP__top__ifu.__PVT__awvalid));
    bufp->fullBit(oldp+293,(vlSymsp->TOP__top__ifu.__PVT__bready));
    bufp->fullCData(oldp+294,(vlSymsp->TOP__top__lsu.__PVT__current_state),3);
    bufp->fullBit(oldp+295,(vlSymsp->TOP__top__arb.__PVT__m1_arready));
    bufp->fullIData(oldp+296,(vlSymsp->TOP__top__arb.__PVT__m1_rdata),32);
    bufp->fullCData(oldp+297,(vlSymsp->TOP__top__arb.__PVT__m1_rresp),2);
    bufp->fullBit(oldp+298,(vlSymsp->TOP__top__arb.__PVT__m1_rvalid));
    bufp->fullBit(oldp+299,(vlSymsp->TOP__top__arb.__PVT__m1_awready));
    bufp->fullBit(oldp+300,(vlSymsp->TOP__top__arb.__PVT__m1_wready));
    bufp->fullCData(oldp+301,(vlSymsp->TOP__top__arb.__PVT__m1_bresp),2);
    bufp->fullBit(oldp+302,(vlSymsp->TOP__top__arb.__PVT__m1_bvalid));
    bufp->fullBit(oldp+303,(vlSymsp->TOP__top__arb.__PVT__m0_arready));
    bufp->fullIData(oldp+304,(vlSymsp->TOP__top__arb.__PVT__m0_rdata),32);
    bufp->fullCData(oldp+305,(vlSymsp->TOP__top__arb.__PVT__m0_rresp),2);
    bufp->fullBit(oldp+306,(vlSymsp->TOP__top__arb.__PVT__m0_rvalid));
    bufp->fullBit(oldp+307,(vlSymsp->TOP__top__arb.__PVT__m0_awready));
    bufp->fullBit(oldp+308,(vlSymsp->TOP__top__arb.__PVT__m0_wready));
    bufp->fullCData(oldp+309,(vlSymsp->TOP__top__arb.__PVT__m0_bresp),2);
    bufp->fullBit(oldp+310,(vlSymsp->TOP__top__arb.__PVT__m0_bvalid));
    bufp->fullIData(oldp+311,(vlSymsp->TOP__top__arb.__PVT__s_araddr),32);
    bufp->fullBit(oldp+312,(vlSymsp->TOP__top__arb.__PVT__s_arvalid));
    bufp->fullBit(oldp+313,(vlSymsp->TOP__top__arb.__PVT__s_rready));
    bufp->fullIData(oldp+314,(vlSymsp->TOP__top__arb.__PVT__s_awaddr),32);
    bufp->fullBit(oldp+315,(vlSymsp->TOP__top__arb.__PVT__s_awvalid));
    bufp->fullIData(oldp+316,(vlSymsp->TOP__top__arb.__PVT__s_wdata),32);
    bufp->fullCData(oldp+317,(vlSymsp->TOP__top__arb.__PVT__s_wstrb),4);
    bufp->fullBit(oldp+318,(vlSymsp->TOP__top__arb.__PVT__s_wvalid));
    bufp->fullBit(oldp+319,(vlSymsp->TOP__top__arb.__PVT__s_bready));
    bufp->fullIData(oldp+320,(vlSymsp->TOP__top__lsu.__PVT__read_loaded),32);
    bufp->fullBit(oldp+321,(vlSelf->clk));
    bufp->fullBit(oldp+322,(vlSelf->rst));
    bufp->fullIData(oldp+323,(vlSelf->pc),32);
    bufp->fullIData(oldp+324,(vlSelf->rf[0]),32);
    bufp->fullIData(oldp+325,(vlSelf->rf[1]),32);
    bufp->fullIData(oldp+326,(vlSelf->rf[2]),32);
    bufp->fullIData(oldp+327,(vlSelf->rf[3]),32);
    bufp->fullIData(oldp+328,(vlSelf->rf[4]),32);
    bufp->fullIData(oldp+329,(vlSelf->rf[5]),32);
    bufp->fullIData(oldp+330,(vlSelf->rf[6]),32);
    bufp->fullIData(oldp+331,(vlSelf->rf[7]),32);
    bufp->fullIData(oldp+332,(vlSelf->rf[8]),32);
    bufp->fullIData(oldp+333,(vlSelf->rf[9]),32);
    bufp->fullIData(oldp+334,(vlSelf->rf[10]),32);
    bufp->fullIData(oldp+335,(vlSelf->rf[11]),32);
    bufp->fullIData(oldp+336,(vlSelf->rf[12]),32);
    bufp->fullIData(oldp+337,(vlSelf->rf[13]),32);
    bufp->fullIData(oldp+338,(vlSelf->rf[14]),32);
    bufp->fullIData(oldp+339,(vlSelf->rf[15]),32);
    bufp->fullIData(oldp+340,(vlSelf->rf[16]),32);
    bufp->fullIData(oldp+341,(vlSelf->rf[17]),32);
    bufp->fullIData(oldp+342,(vlSelf->rf[18]),32);
    bufp->fullIData(oldp+343,(vlSelf->rf[19]),32);
    bufp->fullIData(oldp+344,(vlSelf->rf[20]),32);
    bufp->fullIData(oldp+345,(vlSelf->rf[21]),32);
    bufp->fullIData(oldp+346,(vlSelf->rf[22]),32);
    bufp->fullIData(oldp+347,(vlSelf->rf[23]),32);
    bufp->fullIData(oldp+348,(vlSelf->rf[24]),32);
    bufp->fullIData(oldp+349,(vlSelf->rf[25]),32);
    bufp->fullIData(oldp+350,(vlSelf->rf[26]),32);
    bufp->fullIData(oldp+351,(vlSelf->rf[27]),32);
    bufp->fullIData(oldp+352,(vlSelf->rf[28]),32);
    bufp->fullIData(oldp+353,(vlSelf->rf[29]),32);
    bufp->fullIData(oldp+354,(vlSelf->rf[30]),32);
    bufp->fullIData(oldp+355,(vlSelf->rf[31]),32);
    bufp->fullIData(oldp+356,(vlSelf->mstatus),32);
    bufp->fullIData(oldp+357,(vlSelf->mcause),32);
    bufp->fullIData(oldp+358,(vlSelf->mepc),32);
    bufp->fullIData(oldp+359,(vlSelf->mtvec),32);
    bufp->fullBit(oldp+360,(vlSelf->is_pcupdate_time));
    bufp->fullCData(oldp+361,(vlSymsp->TOP__top__ifu.__PVT__current_state),3);
    bufp->fullCData(oldp+362,(((4U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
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
    bufp->fullIData(oldp+363,(vlSymsp->TOP__top__ifu.__PVT__addr_reg),32);
    bufp->fullCData(oldp+364,(((4U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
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
    bufp->fullCData(oldp+365,(vlSymsp->TOP__top__sram__delay_generator.__PVT__out),4);
    bufp->fullCData(oldp+366,(vlSymsp->TOP__top__arb.__PVT__aw_state),2);
    bufp->fullCData(oldp+367,(vlSymsp->TOP__top__arb.__PVT__ar_state),2);
    bufp->fullIData(oldp+368,(0x20U),32);
    bufp->fullIData(oldp+369,(5U),32);
    bufp->fullIData(oldp+370,(3U),32);
    bufp->fullCData(oldp+371,(vlSymsp->TOP__top.__PVT__wdataddr),5);
    bufp->fullIData(oldp+372,(vlSymsp->TOP__top.__PVT__wdata),32);
    bufp->fullIData(oldp+373,(vlSymsp->TOP__top.__PVT__memrdata),32);
    bufp->fullBit(oldp+374,(vlSymsp->TOP__top.__PVT__exu_current_state));
    bufp->fullIData(oldp+375,(vlSymsp->TOP__top.__PVT__sram_get_inst_reg),32);
    bufp->fullIData(oldp+376,(vlSymsp->TOP__top.__PVT__ifu_out_pc),32);
    bufp->fullBit(oldp+377,(vlSymsp->TOP__top.__PVT__exu_to_idu_ready));
    bufp->fullBit(oldp+378,(vlSymsp->TOP__top.__PVT__idu_to_exu_valid));
    bufp->fullCData(oldp+379,(0U),2);
    bufp->fullCData(oldp+380,(0xfU),4);
    bufp->fullBit(oldp+381,(0U));
    bufp->fullBit(oldp+382,(1U));
    bufp->fullCData(oldp+383,(vlSymsp->TOP__top__exu.__PVT__load_signextern),2);
    bufp->fullIData(oldp+384,(4U),32);
}
