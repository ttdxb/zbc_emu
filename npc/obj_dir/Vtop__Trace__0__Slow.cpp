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
    tracep->declBit(c+280,"clk", false,-1);
    tracep->declBit(c+281,"rst", false,-1);
    tracep->declBus(c+282,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+283+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->declBus(c+315,"mstatus", false,-1, 31,0);
    tracep->declBus(c+316,"mcause", false,-1, 31,0);
    tracep->declBus(c+317,"mepc", false,-1, 31,0);
    tracep->declBus(c+318,"mtvec", false,-1, 31,0);
    tracep->declBit(c+319,"is_pcupdate_time", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+328,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+329,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+330,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+328,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+280,"clk", false,-1);
    tracep->declBit(c+281,"rst", false,-1);
    tracep->declBus(c+277,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+1+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->declBus(c+33,"mstatus", false,-1, 31,0);
    tracep->declBus(c+34,"mcause", false,-1, 31,0);
    tracep->declBus(c+35,"mepc", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec", false,-1, 31,0);
    tracep->declBit(c+37,"is_pcupdate_time", false,-1);
    tracep->declBus(c+38,"rd", false,-1, 4,0);
    tracep->declBus(c+39,"rd_output", false,-1, 4,0);
    tracep->declBus(c+40,"rs1", false,-1, 4,0);
    tracep->declBus(c+41,"rs2", false,-1, 4,0);
    tracep->declBus(c+42,"rdata1", false,-1, 31,0);
    tracep->declBus(c+43,"rdata2", false,-1, 31,0);
    tracep->declBus(c+331,"wdataddr", false,-1, 4,0);
    tracep->declBus(c+332,"wdata", false,-1, 31,0);
    tracep->declBit(c+44,"regwen", false,-1);
    tracep->declQuad(c+45,"idu_to_exu_ctrl", false,-1, 48,0);
    tracep->declBus(c+47,"MemRW", false,-1, 1,0);
    tracep->declBus(c+48,"WBSel", false,-1, 1,0);
    tracep->declBus(c+49,"mem_mask", false,-1, 31,0);
    tracep->declBus(c+50,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+51,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+52,"wb", false,-1, 31,0);
    tracep->declBus(c+53,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+278,"alu_result", false,-1, 31,0);
    tracep->declBus(c+333,"memrdata", false,-1, 31,0);
    tracep->declBit(c+334,"exu_current_state", false,-1);
    tracep->declBit(c+54,"mstatus_wen", false,-1);
    tracep->declBit(c+55,"mcause_wen", false,-1);
    tracep->declBit(c+56,"mepc_wen", false,-1);
    tracep->declBit(c+57,"mtvec_wen", false,-1);
    tracep->declBus(c+58,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+59,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+60,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+58,"mtvec_data_sel", false,-1, 1,0);
    tracep->declArray(c+61,"csr_rdata", false,-1, 127,0);
    tracep->declBus(c+65,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+66,"mtvec_rdata", false,-1, 31,0);
    tracep->declQuad(c+67,"csr_need_data", false,-1, 63,0);
    tracep->declBit(c+69,"pc_need_update", false,-1);
    tracep->declBus(c+70,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+71,"sram_get_inst_reg", false,-1, 31,0);
    tracep->declBus(c+70,"inst", false,-1, 31,0);
    tracep->declBus(c+277,"ifu_out_pc", false,-1, 31,0);
    tracep->declBit(c+72,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+73,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+335,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+336,"idu_to_exu_valid", false,-1);
    tracep->declBit(c+74,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+75,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+76,"idu_to_csr_vaild", false,-1);
    tracep->declBit(c+77,"csr_to_idu_ready", false,-1);
    tracep->declBit(c+78,"wb_to_lsu_ready", false,-1);
    tracep->declBit(c+79,"lsu_to_wb_vaild", false,-1);
    tracep->declBit(c+80,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+81,"exu_to_lsu_vaild", false,-1);
    tracep->declBus(c+82,"lsu_araddr", false,-1, 31,0);
    tracep->declBit(c+83,"lsu_arvalid", false,-1);
    tracep->declBit(c+84,"lsu_arready", false,-1);
    tracep->declBus(c+85,"lsu_rdata", false,-1, 31,0);
    tracep->declBus(c+337,"lsu_rresp", false,-1, 1,0);
    tracep->declBit(c+86,"lsu_rvalid", false,-1);
    tracep->declBit(c+87,"lsu_rready", false,-1);
    tracep->declBus(c+88,"lsu_awaddr", false,-1, 31,0);
    tracep->declBit(c+89,"lsu_awvalid", false,-1);
    tracep->declBit(c+90,"lsu_awready", false,-1);
    tracep->declBus(c+91,"lsu_wdata", false,-1, 31,0);
    tracep->declBus(c+92,"lsu_wstrb", false,-1, 3,0);
    tracep->declBit(c+93,"lsu_wvalid", false,-1);
    tracep->declBit(c+94,"lsu_wready", false,-1);
    tracep->declBus(c+95,"lsu_bresp", false,-1, 1,0);
    tracep->declBit(c+96,"lsu_bvalid", false,-1);
    tracep->declBit(c+97,"lsu_bready", false,-1);
    tracep->declBus(c+98,"out_rdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__ifu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__ifu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+328,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+328,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+280,"clk", false,-1);
    tracep->declBit(c+281,"rst", false,-1);
    tracep->declBus(c+277,"addr", false,-1, 31,0);
    tracep->declBus(c+71,"sram_inst", false,-1, 31,0);
    tracep->declBit(c+72,"idu_ready", false,-1);
    tracep->declBit(c+73,"vaild", false,-1);
    tracep->declBus(c+70,"inst", false,-1, 31,0);
    tracep->declBus(c+277,"sram_addr", false,-1, 31,0);
    tracep->declBus(c+338,"IDLE", false,-1, 0,0);
    tracep->declBus(c+339,"WAITING", false,-1, 0,0);
    tracep->declBit(c+320,"current_state", false,-1);
    tracep->declBit(c+321,"next_state", false,-1);
    tracep->declBus(c+322,"addr_reg", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__lsu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__lsu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+329,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+328,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+328,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+280,"clk", false,-1);
    tracep->declBit(c+281,"rst", false,-1);
    tracep->declBus(c+47,"MemRW", false,-1, 1,0);
    tracep->declBus(c+49,"mask", false,-1, 31,0);
    tracep->declBus(c+50,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+278,"addr", false,-1, 31,0);
    tracep->declBus(c+43,"data", false,-1, 31,0);
    tracep->declBus(c+51,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+98,"out_rdata", false,-1, 31,0);
    tracep->declBit(c+81,"exu_to_lsu_vaild", false,-1);
    tracep->declBit(c+80,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+78,"wb_to_lsu_ready", false,-1);
    tracep->declBit(c+79,"lsu_to_wb_vaild", false,-1);
    tracep->declBus(c+82,"araddr", false,-1, 31,0);
    tracep->declBit(c+83,"arvalid", false,-1);
    tracep->declBit(c+84,"arready", false,-1);
    tracep->declBus(c+85,"rdata", false,-1, 31,0);
    tracep->declBus(c+337,"rresp", false,-1, 1,0);
    tracep->declBit(c+86,"rvalid", false,-1);
    tracep->declBit(c+87,"rready", false,-1);
    tracep->declBus(c+88,"awaddr", false,-1, 31,0);
    tracep->declBit(c+89,"awvalid", false,-1);
    tracep->declBit(c+90,"awready", false,-1);
    tracep->declBus(c+91,"wdata", false,-1, 31,0);
    tracep->declBus(c+92,"wstrb", false,-1, 3,0);
    tracep->declBit(c+93,"wvalid", false,-1);
    tracep->declBit(c+94,"wready", false,-1);
    tracep->declBus(c+95,"bresp", false,-1, 1,0);
    tracep->declBit(c+96,"bvalid", false,-1);
    tracep->declBit(c+97,"bready", false,-1);
    tracep->declBus(c+99,"current_state", false,-1, 2,0);
    tracep->declBus(c+100,"next_state", false,-1, 2,0);
    tracep->declBus(c+101,"out_wstrb", false,-1, 3,0);
    tracep->declBus(c+102,"load_mask", false,-1, 31,0);
    tracep->declBus(c+103,"read_loaded", false,-1, 31,0);
    tracep->declBit(c+104,"sram_wen", false,-1);
    tracep->declBit(c+105,"sram_ren", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+329,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+328,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+328,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+280,"clk", false,-1);
    tracep->declBit(c+281,"rst", false,-1);
    tracep->declBus(c+42,"rdata1", false,-1, 31,0);
    tracep->declBus(c+43,"rdata2", false,-1, 31,0);
    tracep->declBus(c+277,"pc", false,-1, 31,0);
    tracep->declArray(c+61,"csr_rdata", false,-1, 127,0);
    tracep->declQuad(c+45,"ctrl", false,-1, 48,0);
    tracep->declBus(c+53,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+278,"alu_result", false,-1, 31,0);
    tracep->declBus(c+65,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+66,"mtvec_rdata", false,-1, 31,0);
    tracep->declBit(c+74,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+75,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+80,"lsu_to_exu_ready", false,-1);
    tracep->declBit(c+81,"exu_to_lsu_vaild", false,-1);
    tracep->declBus(c+338,"IDLE", false,-1, 0,0);
    tracep->declBus(c+339,"WAITING", false,-1, 0,0);
    tracep->declBit(c+106,"current_state", false,-1);
    tracep->declBit(c+107,"next_state", false,-1);
    tracep->declBus(c+108,"imm", false,-1, 31,0);
    tracep->declBus(c+109,"CMPSel", false,-1, 2,0);
    tracep->declBus(c+110,"Asel", false,-1, 1,0);
    tracep->declBus(c+111,"Bsel", false,-1, 2,0);
    tracep->declBus(c+112,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+113,"PCSel", false,-1, 1,0);
    tracep->declBit(c+114,"ebreak", false,-1);
    tracep->declBit(c+115,"inst_b", false,-1);
    tracep->declBus(c+340,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+116,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+117,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+279,"alu_input1", false,-1, 31,0);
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
    tracep->declBus(c+328,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+280,"clk", false,-1);
    tracep->declBit(c+281,"rst", false,-1);
    tracep->declQuad(c+67,"csr_need_data", false,-1, 63,0);
    tracep->declBit(c+54,"mstatus_wen", false,-1);
    tracep->declBit(c+55,"mcause_wen", false,-1);
    tracep->declBit(c+56,"mepc_wen", false,-1);
    tracep->declBit(c+57,"mtvec_wen", false,-1);
    tracep->declBus(c+58,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+59,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+60,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+58,"mtvec_data_sel", false,-1, 1,0);
    tracep->declArray(c+61,"csr_rdata", false,-1, 127,0);
    tracep->declBus(c+33,"mstatus", false,-1, 31,0);
    tracep->declBus(c+34,"mcause", false,-1, 31,0);
    tracep->declBus(c+35,"mepc", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec", false,-1, 31,0);
    tracep->declBit(c+75,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+74,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+76,"idu_to_csr_vaild", false,-1);
    tracep->declBit(c+77,"csr_to_idu_ready", false,-1);
    tracep->declBus(c+338,"IDLE", false,-1, 0,0);
    tracep->declBus(c+339,"WAITING", false,-1, 0,0);
    tracep->declBit(c+120,"current_state", false,-1);
    tracep->declBit(c+121,"next_state", false,-1);
    tracep->declBus(c+122,"regdata1", false,-1, 31,0);
    tracep->declBus(c+123,"pc", false,-1, 31,0);
    tracep->declBus(c+33,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+34,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+35,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec_rdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__mpc__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__mpc__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+328,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+280,"clk", false,-1);
    tracep->declBit(c+281,"rst", false,-1);
    tracep->declBus(c+53,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+278,"alu_result", false,-1, 31,0);
    tracep->declBus(c+65,"mepc", false,-1, 31,0);
    tracep->declBus(c+66,"mtvec", false,-1, 31,0);
    tracep->declBit(c+69,"pc_need_update", false,-1);
    tracep->declBus(c+277,"new_pc", false,-1, 31,0);
    tracep->declBit(c+37,"is_pcupdate_time", false,-1);
    tracep->declBus(c+277,"curr_pc", false,-1, 31,0);
    tracep->declBus(c+124,"update_reg", false,-1, 1,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__inst_sram__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__inst_sram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+328,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+328,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+280,"clk", false,-1);
    tracep->declBit(c+281,"rst", false,-1);
    tracep->declBus(c+277,"addr", false,-1, 31,0);
    tracep->declBus(c+71,"inst", false,-1, 31,0);
    tracep->declBus(c+71,"rdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__wb_module__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__wb_module__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+328,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+329,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+280,"clk", false,-1);
    tracep->declBit(c+281,"rst", false,-1);
    tracep->declBus(c+48,"WBSel", false,-1, 1,0);
    tracep->declBus(c+278,"alu_result", false,-1, 31,0);
    tracep->declBus(c+277,"pc", false,-1, 31,0);
    tracep->declBus(c+98,"memrdata", false,-1, 31,0);
    tracep->declBus(c+38,"rd_input", false,-1, 4,0);
    tracep->declBus(c+39,"rd_output", false,-1, 4,0);
    tracep->declBus(c+52,"wb_data", false,-1, 31,0);
    tracep->declBit(c+69,"pc_need_update", false,-1);
    tracep->declBit(c+79,"lsu_to_wb_vaild", false,-1);
    tracep->declBit(c+78,"wb_to_lsu_ready", false,-1);
    tracep->declBus(c+52,"wb_data_reg", false,-1, 31,0);
    tracep->declBus(c+39,"rd_output_reg", false,-1, 4,0);
    tracep->declBus(c+338,"IDLE", false,-1, 0,0);
    tracep->declBus(c+339,"WAITING", false,-1, 0,0);
    tracep->declBit(c+125,"current_state", false,-1);
    tracep->declBit(c+126,"next_state", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__lsu_sram__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__lsu_sram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+329,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+328,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+328,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+280,"clk", false,-1);
    tracep->declBit(c+281,"rst", false,-1);
    tracep->declBit(c+89,"awvalid", false,-1);
    tracep->declBit(c+90,"awready", false,-1);
    tracep->declBus(c+88,"awaddr", false,-1, 31,0);
    tracep->declBit(c+93,"wvalid", false,-1);
    tracep->declBit(c+94,"wready", false,-1);
    tracep->declBus(c+91,"wdata", false,-1, 31,0);
    tracep->declBus(c+92,"wstrb", false,-1, 3,0);
    tracep->declBit(c+96,"bvalid", false,-1);
    tracep->declBit(c+97,"bready", false,-1);
    tracep->declBus(c+95,"bresp", false,-1, 1,0);
    tracep->declBit(c+83,"arvalid", false,-1);
    tracep->declBit(c+84,"arready", false,-1);
    tracep->declBus(c+82,"araddr", false,-1, 31,0);
    tracep->declBit(c+86,"rvalid", false,-1);
    tracep->declBit(c+87,"rready", false,-1);
    tracep->declBus(c+85,"rdata", false,-1, 31,0);
    tracep->declBus(c+337,"rresp", false,-1, 1,0);
    tracep->declBit(c+90,"awready_reg", false,-1);
    tracep->declBit(c+94,"wready_reg", false,-1);
    tracep->declBit(c+96,"bvalid_reg", false,-1);
    tracep->declBit(c+84,"arready_reg", false,-1);
    tracep->declBit(c+86,"rvalid_reg", false,-1);
    tracep->declBus(c+85,"rdata_reg", false,-1, 31,0);
    tracep->declBus(c+95,"bresp_reg", false,-1, 1,0);
    tracep->declBus(c+127,"awaddr_reg", false,-1, 31,0);
    tracep->declBit(c+128,"write_active", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__idu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+329,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+330,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+328,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+328,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+280,"clk", false,-1);
    tracep->declBit(c+281,"rst", false,-1);
    tracep->declBus(c+70,"inst", false,-1, 31,0);
    tracep->declBus(c+277,"pc", false,-1, 31,0);
    tracep->declBus(c+42,"rdata1", false,-1, 31,0);
    tracep->declQuad(c+67,"csr_need_data", false,-1, 63,0);
    tracep->declBus(c+38,"rd", false,-1, 4,0);
    tracep->declBus(c+40,"rs1", false,-1, 4,0);
    tracep->declBus(c+41,"rs2", false,-1, 4,0);
    tracep->declQuad(c+45,"exu_ctrl", false,-1, 48,0);
    tracep->declBus(c+47,"MemRW", false,-1, 1,0);
    tracep->declBus(c+48,"WBSel", false,-1, 1,0);
    tracep->declBus(c+50,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+49,"MemMask", false,-1, 31,0);
    tracep->declBus(c+51,"load_signextern", false,-1, 1,0);
    tracep->declBit(c+54,"mstatus_wen", false,-1);
    tracep->declBit(c+55,"mcause_wen", false,-1);
    tracep->declBit(c+56,"mepc_wen", false,-1);
    tracep->declBit(c+57,"mtvec_wen", false,-1);
    tracep->declBus(c+58,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+59,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+60,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+58,"mtvec_data_sel", false,-1, 1,0);
    tracep->declBit(c+44,"regwen", false,-1);
    tracep->declBit(c+73,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+72,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+77,"csr_to_idu_ready", false,-1);
    tracep->declBit(c+76,"idu_to_csr_vaild", false,-1);
    tracep->declBus(c+338,"IDLE", false,-1, 0,0);
    tracep->declBus(c+339,"WAITING", false,-1, 0,0);
    tracep->declBit(c+129,"current_state", false,-1);
    tracep->declBit(c+130,"next_state", false,-1);
    tracep->declBus(c+70,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+131,"imm", false,-1, 31,0);
    tracep->declBus(c+132,"Asel", false,-1, 1,0);
    tracep->declBus(c+133,"Bsel", false,-1, 2,0);
    tracep->declBus(c+134,"PCSel", false,-1, 1,0);
    tracep->declBus(c+135,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+136,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+137,"ebreak", false,-1);
    tracep->declBit(c+138,"inst_b", false,-1);
    tracep->declBus(c+139,"opcode", false,-1, 6,0);
    tracep->declBus(c+140,"funct3", false,-1, 2,0);
    tracep->declBus(c+141,"raw_rd", false,-1, 4,0);
    tracep->declBus(c+142,"func7", false,-1, 6,0);
    tracep->declBit(c+143,"opcode_1_0_00", false,-1);
    tracep->declBit(c+144,"opcode_1_0_01", false,-1);
    tracep->declBit(c+145,"opcode_1_0_10", false,-1);
    tracep->declBit(c+146,"opcode_1_0_11", false,-1);
    tracep->declBit(c+147,"opcode_4_2_000", false,-1);
    tracep->declBit(c+148,"opcode_4_2_001", false,-1);
    tracep->declBit(c+149,"opcode_4_2_010", false,-1);
    tracep->declBit(c+150,"opcode_4_2_011", false,-1);
    tracep->declBit(c+151,"opcode_4_2_100", false,-1);
    tracep->declBit(c+152,"opcode_4_2_101", false,-1);
    tracep->declBit(c+153,"opcode_4_2_110", false,-1);
    tracep->declBit(c+154,"opcode_4_2_111", false,-1);
    tracep->declBit(c+155,"opcode_6_5_00", false,-1);
    tracep->declBit(c+156,"opcode_6_5_01", false,-1);
    tracep->declBit(c+157,"opcode_6_5_10", false,-1);
    tracep->declBit(c+158,"opcode_6_5_11", false,-1);
    tracep->declBit(c+159,"func3_000", false,-1);
    tracep->declBit(c+160,"func3_001", false,-1);
    tracep->declBit(c+161,"func3_010", false,-1);
    tracep->declBit(c+162,"func3_011", false,-1);
    tracep->declBit(c+163,"func3_100", false,-1);
    tracep->declBit(c+164,"func3_101", false,-1);
    tracep->declBit(c+165,"func3_110", false,-1);
    tracep->declBit(c+166,"func3_111", false,-1);
    tracep->declBit(c+167,"func7_0000000", false,-1);
    tracep->declBit(c+168,"func7_0100000", false,-1);
    tracep->declBit(c+169,"func7_0000001", false,-1);
    tracep->declBit(c+170,"func7_0000101", false,-1);
    tracep->declBit(c+171,"func7_0001001", false,-1);
    tracep->declBit(c+172,"func7_0001101", false,-1);
    tracep->declBit(c+173,"func7_0010101", false,-1);
    tracep->declBit(c+174,"func7_0100001", false,-1);
    tracep->declBit(c+175,"func7_0010001", false,-1);
    tracep->declBit(c+176,"func7_0101101", false,-1);
    tracep->declBit(c+177,"func7_1111111", false,-1);
    tracep->declBit(c+178,"func7_0000100", false,-1);
    tracep->declBit(c+179,"func7_0001000", false,-1);
    tracep->declBit(c+180,"func7_0001100", false,-1);
    tracep->declBit(c+181,"func7_0101100", false,-1);
    tracep->declBit(c+182,"func7_0010000", false,-1);
    tracep->declBit(c+183,"func7_0010100", false,-1);
    tracep->declBit(c+184,"func7_1100000", false,-1);
    tracep->declBit(c+185,"func7_1110000", false,-1);
    tracep->declBit(c+186,"func7_1010000", false,-1);
    tracep->declBit(c+187,"func7_1101000", false,-1);
    tracep->declBit(c+188,"func7_1111000", false,-1);
    tracep->declBit(c+189,"func7_1010001", false,-1);
    tracep->declBit(c+190,"func7_1110001", false,-1);
    tracep->declBit(c+191,"func7_1100001", false,-1);
    tracep->declBit(c+192,"func7_1101001", false,-1);
    tracep->declBit(c+193,"func7_1110011", false,-1);
    tracep->declBit(c+194,"inst_type_r", false,-1);
    tracep->declBit(c+195,"inst_type_i", false,-1);
    tracep->declBit(c+196,"inst_type_s", false,-1);
    tracep->declBit(c+138,"inst_type_b", false,-1);
    tracep->declBit(c+197,"inst_type_u", false,-1);
    tracep->declBit(c+198,"inst_type_j", false,-1);
    tracep->declBit(c+199,"load", false,-1);
    tracep->declBit(c+200,"store", false,-1);
    tracep->declBit(c+201,"jalr", false,-1);
    tracep->declBit(c+202,"jal", false,-1);
    tracep->declBit(c+203,"op_imm", false,-1);
    tracep->declBit(c+204,"op", false,-1);
    tracep->declBit(c+205,"system", false,-1);
    tracep->declBit(c+206,"auipc", false,-1);
    tracep->declBit(c+207,"lui", false,-1);
    tracep->declBit(c+208,"addi", false,-1);
    tracep->declBit(c+209,"slti", false,-1);
    tracep->declBit(c+210,"sltiu", false,-1);
    tracep->declBit(c+211,"xori", false,-1);
    tracep->declBit(c+212,"ori", false,-1);
    tracep->declBit(c+213,"andi", false,-1);
    tracep->declBit(c+214,"slli", false,-1);
    tracep->declBit(c+215,"srli", false,-1);
    tracep->declBit(c+216,"srai", false,-1);
    tracep->declBit(c+217,"add", false,-1);
    tracep->declBit(c+218,"sub", false,-1);
    tracep->declBit(c+219,"sll", false,-1);
    tracep->declBit(c+220,"slt", false,-1);
    tracep->declBit(c+221,"sltu", false,-1);
    tracep->declBit(c+222,"xorr", false,-1);
    tracep->declBit(c+223,"srl", false,-1);
    tracep->declBit(c+224,"sra", false,-1);
    tracep->declBit(c+225,"orr", false,-1);
    tracep->declBit(c+226,"andd", false,-1);
    tracep->declBit(c+227,"mul", false,-1);
    tracep->declBit(c+228,"mulh", false,-1);
    tracep->declBit(c+229,"mulhu", false,-1);
    tracep->declBit(c+230,"div", false,-1);
    tracep->declBit(c+231,"divu", false,-1);
    tracep->declBit(c+232,"beq", false,-1);
    tracep->declBit(c+233,"bne", false,-1);
    tracep->declBit(c+234,"blt", false,-1);
    tracep->declBit(c+235,"bge", false,-1);
    tracep->declBit(c+236,"bltu", false,-1);
    tracep->declBit(c+237,"bgeu", false,-1);
    tracep->declBit(c+205,"csr", false,-1);
    tracep->declBit(c+238,"csrw", false,-1);
    tracep->declBit(c+239,"ecall", false,-1);
    tracep->declBit(c+240,"mret", false,-1);
    tracep->declBit(c+241,"mstatus", false,-1);
    tracep->declBit(c+242,"mcause", false,-1);
    tracep->declBit(c+243,"mepc", false,-1);
    tracep->declBit(c+244,"mtvec", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__register__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__register__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+329,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+328,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+280,"clk", false,-1);
    tracep->declBus(c+52,"wdata", false,-1, 31,0);
    tracep->declBus(c+39,"waddr", false,-1, 4,0);
    tracep->declBit(c+44,"wen", false,-1);
    tracep->declBus(c+40,"raddr1", false,-1, 4,0);
    tracep->declBus(c+42,"rdata1", false,-1, 31,0);
    tracep->declBus(c+41,"raddr2", false,-1, 4,0);
    tracep->declBus(c+43,"rdata2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+245+i*1,"rf", true,(i+0), 31,0);
    }
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__alu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+328,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+329,"ALUSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+279,"num1", false,-1, 31,0);
    tracep->declBus(c+118,"num2", false,-1, 31,0);
    tracep->declBus(c+112,"alu_sel", false,-1, 4,0);
    tracep->declBus(c+278,"result", false,-1, 31,0);
    tracep->declQuad(c+323,"mul_high_result_unsigned", false,-1, 63,0);
    tracep->declQuad(c+325,"mul_high_result_signed", false,-1, 63,0);
    tracep->declBus(c+327,"sra", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+328,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+330,"CMPSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+42,"num1", false,-1, 31,0);
    tracep->declBus(c+43,"num2", false,-1, 31,0);
    tracep->declBus(c+109,"cmp_sel", false,-1, 2,0);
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
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("lsu ");
    Vtop___024root__trace_init_sub__TOP__top__lsu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("lsu_sram ");
    Vtop___024root__trace_init_sub__TOP__top__lsu_sram__0(vlSelf, tracep);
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
    bufp->fullIData(oldp+1,(vlSymsp->TOP__top.rf[0]),32);
    bufp->fullIData(oldp+2,(vlSymsp->TOP__top.rf[1]),32);
    bufp->fullIData(oldp+3,(vlSymsp->TOP__top.rf[2]),32);
    bufp->fullIData(oldp+4,(vlSymsp->TOP__top.rf[3]),32);
    bufp->fullIData(oldp+5,(vlSymsp->TOP__top.rf[4]),32);
    bufp->fullIData(oldp+6,(vlSymsp->TOP__top.rf[5]),32);
    bufp->fullIData(oldp+7,(vlSymsp->TOP__top.rf[6]),32);
    bufp->fullIData(oldp+8,(vlSymsp->TOP__top.rf[7]),32);
    bufp->fullIData(oldp+9,(vlSymsp->TOP__top.rf[8]),32);
    bufp->fullIData(oldp+10,(vlSymsp->TOP__top.rf[9]),32);
    bufp->fullIData(oldp+11,(vlSymsp->TOP__top.rf[10]),32);
    bufp->fullIData(oldp+12,(vlSymsp->TOP__top.rf[11]),32);
    bufp->fullIData(oldp+13,(vlSymsp->TOP__top.rf[12]),32);
    bufp->fullIData(oldp+14,(vlSymsp->TOP__top.rf[13]),32);
    bufp->fullIData(oldp+15,(vlSymsp->TOP__top.rf[14]),32);
    bufp->fullIData(oldp+16,(vlSymsp->TOP__top.rf[15]),32);
    bufp->fullIData(oldp+17,(vlSymsp->TOP__top.rf[16]),32);
    bufp->fullIData(oldp+18,(vlSymsp->TOP__top.rf[17]),32);
    bufp->fullIData(oldp+19,(vlSymsp->TOP__top.rf[18]),32);
    bufp->fullIData(oldp+20,(vlSymsp->TOP__top.rf[19]),32);
    bufp->fullIData(oldp+21,(vlSymsp->TOP__top.rf[20]),32);
    bufp->fullIData(oldp+22,(vlSymsp->TOP__top.rf[21]),32);
    bufp->fullIData(oldp+23,(vlSymsp->TOP__top.rf[22]),32);
    bufp->fullIData(oldp+24,(vlSymsp->TOP__top.rf[23]),32);
    bufp->fullIData(oldp+25,(vlSymsp->TOP__top.rf[24]),32);
    bufp->fullIData(oldp+26,(vlSymsp->TOP__top.rf[25]),32);
    bufp->fullIData(oldp+27,(vlSymsp->TOP__top.rf[26]),32);
    bufp->fullIData(oldp+28,(vlSymsp->TOP__top.rf[27]),32);
    bufp->fullIData(oldp+29,(vlSymsp->TOP__top.rf[28]),32);
    bufp->fullIData(oldp+30,(vlSymsp->TOP__top.rf[29]),32);
    bufp->fullIData(oldp+31,(vlSymsp->TOP__top.rf[30]),32);
    bufp->fullIData(oldp+32,(vlSymsp->TOP__top.rf[31]),32);
    bufp->fullIData(oldp+33,(vlSymsp->TOP__top__modcsr.__PVT__mstatus),32);
    bufp->fullIData(oldp+34,(vlSymsp->TOP__top__modcsr.__PVT__mcause),32);
    bufp->fullIData(oldp+35,(vlSymsp->TOP__top__modcsr.__PVT__mepc),32);
    bufp->fullIData(oldp+36,(vlSymsp->TOP__top__modcsr.__PVT__mtvec),32);
    bufp->fullBit(oldp+37,(vlSymsp->TOP__top__mpc.__PVT__is_pcupdate_time));
    bufp->fullCData(oldp+38,((((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                               | (0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)))
                               ? 0U : (0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                >> 7U)))),5);
    bufp->fullCData(oldp+39,(vlSymsp->TOP__top__wb_module.__PVT__rd_output_reg),5);
    bufp->fullCData(oldp+40,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+41,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x14U))),5);
    bufp->fullIData(oldp+42,(vlSymsp->TOP__top__register.__PVT__rdata1),32);
    bufp->fullIData(oldp+43,(vlSymsp->TOP__top__register.__PVT__rdata2),32);
    bufp->fullBit(oldp+44,(((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                            | (((~ ((~ (IData)(vlSymsp->TOP__top__idu.__PVT__csrw)) 
                                    & (IData)(vlSymsp->TOP__top__idu.__PVT__system))) 
                                & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                               | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                  | (0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))))));
    bufp->fullQData(oldp+45,(vlSymsp->TOP__top__idu.__PVT__exu_ctrl),49);
    bufp->fullCData(oldp+47,(vlSymsp->TOP__top__idu.__PVT__MemRW),2);
    bufp->fullCData(oldp+48,((((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                               | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                  | (0x63U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst))))
                               ? 0U : (((0x6fU == (0x7fU 
                                                   & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                        | (IData)(vlSymsp->TOP__top__idu.__PVT__jalr))
                                        ? 1U : (((0x23U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                                 | (IData)(vlSymsp->TOP__top__idu.__PVT__load))
                                                 ? 2U
                                                 : 0U)))),2);
    bufp->fullIData(oldp+49,(vlSymsp->TOP__top__idu.__PVT__MemMask),32);
    bufp->fullCData(oldp+50,(vlSymsp->TOP__top__idu.__PVT__Memload_Extend),2);
    bufp->fullCData(oldp+51,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                               & (0U == (0x7000U & vlSymsp->TOP__top__ifu.__PVT__inst)))
                               ? 0U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                        & (0x1000U 
                                           == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                        ? 1U : 2U))),2);
    bufp->fullIData(oldp+52,(vlSymsp->TOP__top__wb_module.__PVT__wb_data_reg),32);
    bufp->fullCData(oldp+53,(((0U == (3U & (IData)(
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
    bufp->fullBit(oldp+54,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                            & (0x300U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x14U)))));
    bufp->fullBit(oldp+55,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                             & (0x342U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 0x14U))) 
                            | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
    bufp->fullBit(oldp+56,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                             & (0x341U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 0x14U))) 
                            | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
    bufp->fullBit(oldp+57,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                            & (0x305U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x14U)))));
    bufp->fullCData(oldp+58,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                               ? 0U : 1U)),2);
    bufp->fullCData(oldp+59,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                               ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                        ? 1U : 2U))),2);
    bufp->fullCData(oldp+60,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                               ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                        ? 1U : 3U))),2);
    bufp->fullWData(oldp+61,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata),128);
    bufp->fullIData(oldp+65,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[1U]),32);
    bufp->fullIData(oldp+66,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[0U]),32);
    bufp->fullQData(oldp+67,(vlSymsp->TOP__top__idu.__PVT__csr_need_data),64);
    bufp->fullBit(oldp+69,(vlSymsp->TOP__top__wb_module.__PVT__pc_need_update));
    bufp->fullIData(oldp+70,(vlSymsp->TOP__top__ifu.__PVT__inst),32);
    bufp->fullIData(oldp+71,(vlSymsp->TOP__top__inst_sram.__PVT__rdata),32);
    bufp->fullBit(oldp+72,(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready));
    bufp->fullBit(oldp+73,(vlSymsp->TOP__top__ifu.__PVT__vaild));
    bufp->fullBit(oldp+74,(vlSymsp->TOP__top__modcsr.__PVT__csr_to_exu_vaild));
    bufp->fullBit(oldp+75,(vlSymsp->TOP__top__exu.__PVT__exu_to_csr_ready));
    bufp->fullBit(oldp+76,(vlSymsp->TOP__top__idu.__PVT__idu_to_csr_vaild));
    bufp->fullBit(oldp+77,(vlSymsp->TOP__top__modcsr.__PVT__csr_to_idu_ready));
    bufp->fullBit(oldp+78,(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready));
    bufp->fullBit(oldp+79,(vlSymsp->TOP__top__lsu.__PVT__lsu_to_wb_vaild));
    bufp->fullBit(oldp+80,(vlSymsp->TOP__top__lsu.__PVT__lsu_to_exu_ready));
    bufp->fullBit(oldp+81,(vlSymsp->TOP__top__exu.__PVT__exu_to_lsu_vaild));
    bufp->fullIData(oldp+82,(vlSymsp->TOP__top__lsu.__PVT__araddr),32);
    bufp->fullBit(oldp+83,(vlSymsp->TOP__top__lsu.__PVT__arvalid));
    bufp->fullBit(oldp+84,(vlSymsp->TOP__top__lsu_sram.__PVT__arready_reg));
    bufp->fullIData(oldp+85,(vlSymsp->TOP__top__lsu_sram.__PVT__rdata_reg),32);
    bufp->fullBit(oldp+86,(vlSymsp->TOP__top__lsu_sram.__PVT__rvalid_reg));
    bufp->fullBit(oldp+87,(vlSymsp->TOP__top__lsu.__PVT__rready));
    bufp->fullIData(oldp+88,(vlSymsp->TOP__top__lsu.__PVT__awaddr),32);
    bufp->fullBit(oldp+89,(vlSymsp->TOP__top__lsu.__PVT__awvalid));
    bufp->fullBit(oldp+90,(vlSymsp->TOP__top__lsu_sram.__PVT__awready_reg));
    bufp->fullIData(oldp+91,(vlSymsp->TOP__top__lsu.__PVT__wdata),32);
    bufp->fullCData(oldp+92,(vlSymsp->TOP__top__lsu.__PVT__wstrb),4);
    bufp->fullBit(oldp+93,(vlSymsp->TOP__top__lsu.__PVT__wvalid));
    bufp->fullBit(oldp+94,(vlSymsp->TOP__top__lsu_sram.__PVT__wready_reg));
    bufp->fullCData(oldp+95,(vlSymsp->TOP__top__lsu_sram.__PVT__bresp_reg),2);
    bufp->fullBit(oldp+96,(vlSymsp->TOP__top__lsu_sram.__PVT__bvalid_reg));
    bufp->fullBit(oldp+97,(vlSymsp->TOP__top__lsu.__PVT__bready));
    bufp->fullIData(oldp+98,(vlSymsp->TOP__top__lsu.__PVT__out_rdata),32);
    bufp->fullCData(oldp+99,(vlSymsp->TOP__top__lsu.__PVT__current_state),3);
    bufp->fullCData(oldp+100,(((4U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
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
    bufp->fullIData(oldp+103,(vlSymsp->TOP__top__lsu.__PVT__read_loaded),32);
    bufp->fullBit(oldp+104,((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+105,((0U == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))));
    bufp->fullBit(oldp+106,(vlSymsp->TOP__top__exu.__PVT__current_state));
    bufp->fullBit(oldp+107,(vlSymsp->TOP__top__exu.__PVT__next_state));
    bufp->fullIData(oldp+108,((IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                       >> 0x11U))),32);
    bufp->fullCData(oldp+109,((7U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 2U)))),3);
    bufp->fullCData(oldp+110,((3U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 0xfU)))),2);
    bufp->fullCData(oldp+111,((7U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 0xcU)))),3);
    bufp->fullCData(oldp+112,((0x1fU & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                >> 5U)))),5);
    bufp->fullCData(oldp+113,((3U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                             >> 0xaU)))),2);
    bufp->fullBit(oldp+114,(vlSymsp->TOP__top__exu.__PVT__ebreak));
    bufp->fullBit(oldp+115,((1U & (IData)(vlSymsp->TOP__top__idu.__PVT__exu_ctrl))));
    bufp->fullIData(oldp+116,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[3U]),32);
    bufp->fullIData(oldp+117,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[2U]),32);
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
    bufp->fullIData(oldp+127,(vlSymsp->TOP__top__lsu_sram.__PVT__awaddr_reg),32);
    bufp->fullBit(oldp+128,(vlSymsp->TOP__top__lsu_sram.__PVT__write_active));
    bufp->fullBit(oldp+129,(vlSymsp->TOP__top__idu.__PVT__current_state));
    bufp->fullBit(oldp+130,(((IData)(vlSymsp->TOP__top__idu.__PVT__current_state)
                              ? ((IData)(vlSymsp->TOP__top__idu.__PVT__current_state) 
                                 & (~ (IData)(vlSymsp->TOP__top__modcsr.__PVT__csr_to_idu_ready)))
                              : (IData)(vlSymsp->TOP__top__ifu.__PVT__vaild))));
    bufp->fullIData(oldp+131,(vlSymsp->TOP__top__idu.__PVT__imm),32);
    bufp->fullCData(oldp+132,((((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                | ((0x63U == (0x7fU 
                                              & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                   | (0x6fU == (0x7fU 
                                                & vlSymsp->TOP__top__ifu.__PVT__inst))))
                                ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                         ? 2U : 0U))),2);
    bufp->fullCData(oldp+133,((((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                    & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                   | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                      | ((0x6fU == 
                                          (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                         | (0x23U == 
                                            (0x7fU 
                                             & vlSymsp->TOP__top__ifu.__PVT__inst))))))
                                ? 1U : ((0x300U == 
                                         (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x14U))
                                         ? 2U : ((0x342U 
                                                  == 
                                                  (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                   >> 0x14U))
                                                  ? 3U
                                                  : 
                                                 ((0x341U 
                                                   == 
                                                   (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                    >> 0x14U))
                                                   ? 4U
                                                   : 
                                                  ((0x305U 
                                                    == 
                                                    (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                     >> 0x14U))
                                                    ? 5U
                                                    : 0U)))))),3);
    bufp->fullCData(oldp+134,((((IData)(vlSymsp->TOP__top__idu.__PVT__jalr) 
                                | (IData)((0x6fU == 
                                           (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))))
                                ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__ecall)
                                         ? 3U : (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                                                  & (0x302U 
                                                     == 
                                                     (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                      >> 0x14U)))
                                                  ? 2U
                                                  : 0U)))),2);
    bufp->fullCData(oldp+135,(((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                 & (0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 0x19U))) 
                                | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                    & (0U == (0x7000U 
                                              & vlSymsp->TOP__top__ifu.__PVT__inst))) 
                                   | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                      | (IData)(((0x20U 
                                                  == 
                                                  (0x60U 
                                                   & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                                 & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                ? 0U : (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                         & (0x20U == 
                                            (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 0x19U)))
                                         ? 1U : ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                   & (IData)(
                                                             (0x7000U 
                                                              == 
                                                              (0xfe007000U 
                                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))) 
                                                  | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                     & (0x7000U 
                                                        == 
                                                        (0x7000U 
                                                         & vlSymsp->TOP__top__ifu.__PVT__inst))))
                                                  ? 8U
                                                  : 
                                                 ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                    & (IData)(
                                                              (0x6000U 
                                                               == 
                                                               (0xfe007000U 
                                                                & vlSymsp->TOP__top__ifu.__PVT__inst)))) 
                                                   | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                      & (0x6000U 
                                                         == 
                                                         (0x7000U 
                                                          & vlSymsp->TOP__top__ifu.__PVT__inst))))
                                                   ? 9U
                                                   : 
                                                  ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                     & (0x4000U 
                                                        == 
                                                        (0xfe007000U 
                                                         & vlSymsp->TOP__top__ifu.__PVT__inst))) 
                                                    | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                       & (0x4000U 
                                                          == 
                                                          (0x7000U 
                                                           & vlSymsp->TOP__top__ifu.__PVT__inst))))
                                                    ? 0xaU
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                      & (0x1000U 
                                                         == 
                                                         (0xfe007000U 
                                                          & vlSymsp->TOP__top__ifu.__PVT__inst))) 
                                                     | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                     ? 0xbU
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                       & (0U 
                                                          == 
                                                          (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                           >> 0x19U))) 
                                                      | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                      ? 0xcU
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                        & (0x20U 
                                                           == 
                                                           (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                            >> 0x19U))) 
                                                       | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                       ? 0xdU
                                                       : 
                                                      ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                         & (IData)(
                                                                   (0x2000U 
                                                                    == 
                                                                    (0xfe007000U 
                                                                     & vlSymsp->TOP__top__ifu.__PVT__inst)))) 
                                                        | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                           & (0x2000U 
                                                              == 
                                                              (0x7000U 
                                                               & vlSymsp->TOP__top__ifu.__PVT__inst))))
                                                        ? 0xfU
                                                        : 
                                                       ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                          & (0x3000U 
                                                             == 
                                                             (0xfe007000U 
                                                              & vlSymsp->TOP__top__ifu.__PVT__inst))) 
                                                         | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                            & (0x3000U 
                                                               == 
                                                               (0x7000U 
                                                                & vlSymsp->TOP__top__ifu.__PVT__inst))))
                                                         ? 0x10U
                                                         : 
                                                        ((IData)(
                                                                 (0x37U 
                                                                  == 
                                                                  (0x7fU 
                                                                   & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                                          ? 0x15U
                                                          : 0U)))))))))))),5);
    bufp->fullCData(oldp+136,(((IData)((0x63U == (0x707fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                ? 0U : ((IData)((0x1063U 
                                                 == 
                                                 (0x707fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                         ? 1U : ((IData)(
                                                         (0x4063U 
                                                          == 
                                                          (0x707fU 
                                                           & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(
                                                          (0x5063U 
                                                           == 
                                                           (0x707fU 
                                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                                   ? 3U
                                                   : 
                                                  ((IData)(
                                                           (0x6063U 
                                                            == 
                                                            (0x707fU 
                                                             & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                                    ? 4U
                                                    : 
                                                   ((IData)(
                                                            (0x7063U 
                                                             == 
                                                             (0x707fU 
                                                              & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                                     ? 5U
                                                     : 0U))))))),3);
    bufp->fullBit(oldp+137,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x14U)))));
    bufp->fullBit(oldp+138,((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullCData(oldp+139,((0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)),7);
    bufp->fullCData(oldp+140,((7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+141,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 7U))),5);
    bufp->fullCData(oldp+142,((vlSymsp->TOP__top__ifu.__PVT__inst 
                               >> 0x19U)),7);
    bufp->fullBit(oldp+143,((0U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+144,((1U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+145,((2U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+146,((3U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+147,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+148,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+149,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+150,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+151,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+152,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+153,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+154,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+155,((0U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+156,((1U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+157,((2U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+158,((3U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+159,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+160,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+161,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+162,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+163,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+164,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+165,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+166,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+167,((0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+168,((0x20U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+169,((1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+170,((5U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+171,((9U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+172,((0xdU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                      >> 0x19U))));
    bufp->fullBit(oldp+173,((0x15U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+174,((0x21U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+175,((0x11U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+176,((0x2dU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+177,((0x7fU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+178,((4U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+179,((8U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+180,((0xcU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                      >> 0x19U))));
    bufp->fullBit(oldp+181,((0x2cU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+182,((0x10U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+183,((0x14U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+184,((0x60U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+185,((0x70U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+186,((0x50U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+187,((0x68U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+188,((0x78U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+189,((0x51U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+190,((0x71U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+191,((0x61U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+192,((0x69U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+193,((0x73U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+194,((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+195,(vlSymsp->TOP__top__idu.__PVT__inst_type_i));
    bufp->fullBit(oldp+196,((0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+197,(vlSymsp->TOP__top__idu.__PVT__inst_type_u));
    bufp->fullBit(oldp+198,((0x6fU == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+199,(vlSymsp->TOP__top__idu.__PVT__load));
    bufp->fullBit(oldp+200,((IData)(((0x20U == (0x60U 
                                                & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                     & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+201,(vlSymsp->TOP__top__idu.__PVT__jalr));
    bufp->fullBit(oldp+202,((IData)((0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+203,(vlSymsp->TOP__top__idu.__PVT__op_imm));
    bufp->fullBit(oldp+204,(vlSymsp->TOP__top__idu.__PVT__op));
    bufp->fullBit(oldp+205,(vlSymsp->TOP__top__idu.__PVT__system));
    bufp->fullBit(oldp+206,((IData)((0x17U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+207,((IData)((0x37U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+208,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0U == (0x7000U & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+209,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+210,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+211,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+212,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+213,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+214,(vlSymsp->TOP__top__idu.__PVT__slli));
    bufp->fullBit(oldp+215,(vlSymsp->TOP__top__idu.__PVT__srli));
    bufp->fullBit(oldp+216,(vlSymsp->TOP__top__idu.__PVT__srai));
    bufp->fullBit(oldp+217,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+218,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+219,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x1000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+220,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__inst))))));
    bufp->fullBit(oldp+221,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x3000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+222,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x4000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+223,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+224,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+225,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__inst))))));
    bufp->fullBit(oldp+226,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__inst))))));
    bufp->fullBit(oldp+227,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+228,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2001000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+229,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2003000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+230,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2004000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+231,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+232,((IData)((0x63U == (0x707fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+233,((IData)((0x1063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+234,((IData)((0x4063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+235,((IData)((0x5063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+236,((IData)((0x6063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+237,((IData)((0x7063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+238,(vlSymsp->TOP__top__idu.__PVT__csrw));
    bufp->fullBit(oldp+239,(vlSymsp->TOP__top__idu.__PVT__ecall));
    bufp->fullBit(oldp+240,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                             & (0x302U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+241,((0x300U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullBit(oldp+242,((0x342U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullBit(oldp+243,((0x341U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullBit(oldp+244,((0x305U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullIData(oldp+245,(vlSymsp->TOP__top__register.__PVT__rf[0]),32);
    bufp->fullIData(oldp+246,(vlSymsp->TOP__top__register.__PVT__rf[1]),32);
    bufp->fullIData(oldp+247,(vlSymsp->TOP__top__register.__PVT__rf[2]),32);
    bufp->fullIData(oldp+248,(vlSymsp->TOP__top__register.__PVT__rf[3]),32);
    bufp->fullIData(oldp+249,(vlSymsp->TOP__top__register.__PVT__rf[4]),32);
    bufp->fullIData(oldp+250,(vlSymsp->TOP__top__register.__PVT__rf[5]),32);
    bufp->fullIData(oldp+251,(vlSymsp->TOP__top__register.__PVT__rf[6]),32);
    bufp->fullIData(oldp+252,(vlSymsp->TOP__top__register.__PVT__rf[7]),32);
    bufp->fullIData(oldp+253,(vlSymsp->TOP__top__register.__PVT__rf[8]),32);
    bufp->fullIData(oldp+254,(vlSymsp->TOP__top__register.__PVT__rf[9]),32);
    bufp->fullIData(oldp+255,(vlSymsp->TOP__top__register.__PVT__rf[10]),32);
    bufp->fullIData(oldp+256,(vlSymsp->TOP__top__register.__PVT__rf[11]),32);
    bufp->fullIData(oldp+257,(vlSymsp->TOP__top__register.__PVT__rf[12]),32);
    bufp->fullIData(oldp+258,(vlSymsp->TOP__top__register.__PVT__rf[13]),32);
    bufp->fullIData(oldp+259,(vlSymsp->TOP__top__register.__PVT__rf[14]),32);
    bufp->fullIData(oldp+260,(vlSymsp->TOP__top__register.__PVT__rf[15]),32);
    bufp->fullIData(oldp+261,(vlSymsp->TOP__top__register.__PVT__rf[16]),32);
    bufp->fullIData(oldp+262,(vlSymsp->TOP__top__register.__PVT__rf[17]),32);
    bufp->fullIData(oldp+263,(vlSymsp->TOP__top__register.__PVT__rf[18]),32);
    bufp->fullIData(oldp+264,(vlSymsp->TOP__top__register.__PVT__rf[19]),32);
    bufp->fullIData(oldp+265,(vlSymsp->TOP__top__register.__PVT__rf[20]),32);
    bufp->fullIData(oldp+266,(vlSymsp->TOP__top__register.__PVT__rf[21]),32);
    bufp->fullIData(oldp+267,(vlSymsp->TOP__top__register.__PVT__rf[22]),32);
    bufp->fullIData(oldp+268,(vlSymsp->TOP__top__register.__PVT__rf[23]),32);
    bufp->fullIData(oldp+269,(vlSymsp->TOP__top__register.__PVT__rf[24]),32);
    bufp->fullIData(oldp+270,(vlSymsp->TOP__top__register.__PVT__rf[25]),32);
    bufp->fullIData(oldp+271,(vlSymsp->TOP__top__register.__PVT__rf[26]),32);
    bufp->fullIData(oldp+272,(vlSymsp->TOP__top__register.__PVT__rf[27]),32);
    bufp->fullIData(oldp+273,(vlSymsp->TOP__top__register.__PVT__rf[28]),32);
    bufp->fullIData(oldp+274,(vlSymsp->TOP__top__register.__PVT__rf[29]),32);
    bufp->fullIData(oldp+275,(vlSymsp->TOP__top__register.__PVT__rf[30]),32);
    bufp->fullIData(oldp+276,(vlSymsp->TOP__top__register.__PVT__rf[31]),32);
    bufp->fullIData(oldp+277,(vlSymsp->TOP__top__mpc.__PVT__curr_pc),32);
    bufp->fullIData(oldp+278,(vlSymsp->TOP__top__exu__alu.__PVT__result),32);
    bufp->fullIData(oldp+279,(vlSymsp->TOP__top__exu.__PVT__alu_input1),32);
    bufp->fullBit(oldp+280,(vlSelf->clk));
    bufp->fullBit(oldp+281,(vlSelf->rst));
    bufp->fullIData(oldp+282,(vlSelf->pc),32);
    bufp->fullIData(oldp+283,(vlSelf->rf[0]),32);
    bufp->fullIData(oldp+284,(vlSelf->rf[1]),32);
    bufp->fullIData(oldp+285,(vlSelf->rf[2]),32);
    bufp->fullIData(oldp+286,(vlSelf->rf[3]),32);
    bufp->fullIData(oldp+287,(vlSelf->rf[4]),32);
    bufp->fullIData(oldp+288,(vlSelf->rf[5]),32);
    bufp->fullIData(oldp+289,(vlSelf->rf[6]),32);
    bufp->fullIData(oldp+290,(vlSelf->rf[7]),32);
    bufp->fullIData(oldp+291,(vlSelf->rf[8]),32);
    bufp->fullIData(oldp+292,(vlSelf->rf[9]),32);
    bufp->fullIData(oldp+293,(vlSelf->rf[10]),32);
    bufp->fullIData(oldp+294,(vlSelf->rf[11]),32);
    bufp->fullIData(oldp+295,(vlSelf->rf[12]),32);
    bufp->fullIData(oldp+296,(vlSelf->rf[13]),32);
    bufp->fullIData(oldp+297,(vlSelf->rf[14]),32);
    bufp->fullIData(oldp+298,(vlSelf->rf[15]),32);
    bufp->fullIData(oldp+299,(vlSelf->rf[16]),32);
    bufp->fullIData(oldp+300,(vlSelf->rf[17]),32);
    bufp->fullIData(oldp+301,(vlSelf->rf[18]),32);
    bufp->fullIData(oldp+302,(vlSelf->rf[19]),32);
    bufp->fullIData(oldp+303,(vlSelf->rf[20]),32);
    bufp->fullIData(oldp+304,(vlSelf->rf[21]),32);
    bufp->fullIData(oldp+305,(vlSelf->rf[22]),32);
    bufp->fullIData(oldp+306,(vlSelf->rf[23]),32);
    bufp->fullIData(oldp+307,(vlSelf->rf[24]),32);
    bufp->fullIData(oldp+308,(vlSelf->rf[25]),32);
    bufp->fullIData(oldp+309,(vlSelf->rf[26]),32);
    bufp->fullIData(oldp+310,(vlSelf->rf[27]),32);
    bufp->fullIData(oldp+311,(vlSelf->rf[28]),32);
    bufp->fullIData(oldp+312,(vlSelf->rf[29]),32);
    bufp->fullIData(oldp+313,(vlSelf->rf[30]),32);
    bufp->fullIData(oldp+314,(vlSelf->rf[31]),32);
    bufp->fullIData(oldp+315,(vlSelf->mstatus),32);
    bufp->fullIData(oldp+316,(vlSelf->mcause),32);
    bufp->fullIData(oldp+317,(vlSelf->mepc),32);
    bufp->fullIData(oldp+318,(vlSelf->mtvec),32);
    bufp->fullBit(oldp+319,(vlSelf->is_pcupdate_time));
    bufp->fullBit(oldp+320,(vlSymsp->TOP__top__ifu.__PVT__current_state));
    bufp->fullBit(oldp+321,(((IData)(vlSymsp->TOP__top__ifu.__PVT__current_state)
                              ? ((IData)(vlSymsp->TOP__top__ifu.__PVT__current_state) 
                                 & (~ (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready)))
                              : (vlSymsp->TOP__top__ifu.__PVT__addr_reg 
                                 != vlSymsp->TOP__top__mpc.__PVT__curr_pc))));
    bufp->fullIData(oldp+322,(vlSymsp->TOP__top__ifu.__PVT__addr_reg),32);
    bufp->fullQData(oldp+323,(((QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input1)) 
                               * (QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input2)))),64);
    bufp->fullQData(oldp+325,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input1), 
                                          VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input2))),64);
    bufp->fullIData(oldp+327,(((0x1fU >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                : (- (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                      >> 0x1fU)))),32);
    bufp->fullIData(oldp+328,(0x20U),32);
    bufp->fullIData(oldp+329,(5U),32);
    bufp->fullIData(oldp+330,(3U),32);
    bufp->fullCData(oldp+331,(vlSymsp->TOP__top.__PVT__wdataddr),5);
    bufp->fullIData(oldp+332,(vlSymsp->TOP__top.__PVT__wdata),32);
    bufp->fullIData(oldp+333,(vlSymsp->TOP__top.__PVT__memrdata),32);
    bufp->fullBit(oldp+334,(vlSymsp->TOP__top.__PVT__exu_current_state));
    bufp->fullBit(oldp+335,(vlSymsp->TOP__top.__PVT__exu_to_idu_ready));
    bufp->fullBit(oldp+336,(vlSymsp->TOP__top.__PVT__idu_to_exu_valid));
    bufp->fullCData(oldp+337,(0U),2);
    bufp->fullBit(oldp+338,(0U));
    bufp->fullBit(oldp+339,(1U));
    bufp->fullCData(oldp+340,(vlSymsp->TOP__top__exu.__PVT__load_signextern),2);
}
