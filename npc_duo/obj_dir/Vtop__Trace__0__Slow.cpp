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
    tracep->declBit(c+251,"clk", false,-1);
    tracep->declBit(c+252,"rst", false,-1);
    tracep->declBus(c+253,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+254+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->declBus(c+286,"mstatus", false,-1, 31,0);
    tracep->declBus(c+287,"mcause", false,-1, 31,0);
    tracep->declBus(c+288,"mepc", false,-1, 31,0);
    tracep->declBus(c+289,"mtvec", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+297,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+298,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+299,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBit(c+251,"clk", false,-1);
    tracep->declBit(c+252,"rst", false,-1);
    tracep->declBus(c+247,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+1+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->declBus(c+33,"mstatus", false,-1, 31,0);
    tracep->declBus(c+34,"mcause", false,-1, 31,0);
    tracep->declBus(c+35,"mepc", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec", false,-1, 31,0);
    tracep->declBus(c+37,"rd", false,-1, 4,0);
    tracep->declBus(c+38,"rs1", false,-1, 4,0);
    tracep->declBus(c+39,"rs2", false,-1, 4,0);
    tracep->declBus(c+40,"rdata1", false,-1, 31,0);
    tracep->declBus(c+41,"rdata2", false,-1, 31,0);
    tracep->declBus(c+300,"wdataddr", false,-1, 4,0);
    tracep->declBus(c+301,"wdata", false,-1, 31,0);
    tracep->declBit(c+42,"regwen", false,-1);
    tracep->declArray(c+43,"idu_to_exu_ctrl", false,-1, 88,0);
    tracep->declBus(c+248,"wb", false,-1, 31,0);
    tracep->declBus(c+46,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+249,"alu_result", false,-1, 31,0);
    tracep->declBit(c+47,"mstatus_wen", false,-1);
    tracep->declBit(c+48,"mcause_wen", false,-1);
    tracep->declBit(c+49,"mepc_wen", false,-1);
    tracep->declBit(c+50,"mtvec_wen", false,-1);
    tracep->declBus(c+51,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+52,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+53,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+51,"mtvec_data_sel", false,-1, 1,0);
    tracep->declBus(c+33,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+34,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+35,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec_rdata", false,-1, 31,0);
    tracep->declBus(c+54,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+55,"sram_get_inst_reg", false,-1, 31,0);
    tracep->declBus(c+54,"inst", false,-1, 31,0);
    tracep->declBus(c+247,"ifu_out_pc", false,-1, 31,0);
    tracep->declBit(c+56,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+57,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+58,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+59,"idu_to_exu_valid", false,-1);
    tracep->declBit(c+60,"exu_to_pc_valid", false,-1);
    tracep->declBit(c+61,"pc_to_exu_ready", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__ifu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__ifu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+297,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+297,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+251,"clk", false,-1);
    tracep->declBit(c+252,"rst", false,-1);
    tracep->declBus(c+247,"addr", false,-1, 31,0);
    tracep->declBus(c+55,"sram_inst", false,-1, 31,0);
    tracep->declBit(c+302,"idu_ready", false,-1);
    tracep->declBit(c+57,"vaild", false,-1);
    tracep->declBus(c+54,"inst", false,-1, 31,0);
    tracep->declBus(c+247,"sram_addr", false,-1, 31,0);
    tracep->declBus(c+303,"IDLE", false,-1, 0,0);
    tracep->declBus(c+304,"WAITING", false,-1, 0,0);
    tracep->declBit(c+290,"current_state", false,-1);
    tracep->declBit(c+291,"next_state", false,-1);
    tracep->declBus(c+292,"addr_reg", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+298,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+297,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+297,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+251,"clk", false,-1);
    tracep->declBit(c+252,"rst", false,-1);
    tracep->declBus(c+40,"rdata1", false,-1, 31,0);
    tracep->declBus(c+41,"rdata2", false,-1, 31,0);
    tracep->declBus(c+247,"pc", false,-1, 31,0);
    tracep->declBus(c+33,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+34,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+35,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec_rdata", false,-1, 31,0);
    tracep->declArray(c+43,"ctrl", false,-1, 88,0);
    tracep->declBus(c+248,"wb", false,-1, 31,0);
    tracep->declBus(c+46,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+249,"alu_result", false,-1, 31,0);
    tracep->declBit(c+59,"idu_to_exu_valid", false,-1);
    tracep->declBit(c+58,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+61,"pc_to_exu_ready", false,-1);
    tracep->declBit(c+60,"exu_to_pc_valid", false,-1);
    tracep->declBus(c+303,"IDLE", false,-1, 0,0);
    tracep->declBus(c+304,"WAITING", false,-1, 0,0);
    tracep->declBit(c+244,"current_state", false,-1);
    tracep->declBit(c+293,"next_state", false,-1);
    tracep->declBus(c+62,"imm", false,-1, 31,0);
    tracep->declBus(c+63,"CMPSel", false,-1, 2,0);
    tracep->declBus(c+64,"Asel", false,-1, 1,0);
    tracep->declBus(c+65,"Bsel", false,-1, 2,0);
    tracep->declBus(c+66,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+67,"MemRW", false,-1, 1,0);
    tracep->declBus(c+68,"MemMask", false,-1, 31,0);
    tracep->declBus(c+69,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+70,"WBSel", false,-1, 1,0);
    tracep->declBus(c+71,"PCSel", false,-1, 1,0);
    tracep->declBit(c+72,"ebreak", false,-1);
    tracep->declBit(c+73,"inst_b", false,-1);
    tracep->declBus(c+74,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+250,"alu_input1", false,-1, 31,0);
    tracep->declBus(c+75,"alu_input2", false,-1, 31,0);
    tracep->declBit(c+76,"cmp_result", false,-1);
    tracep->declBus(c+77,"memrdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__modcsr__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__modcsr__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+297,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+251,"clk", false,-1);
    tracep->declBit(c+252,"rst", false,-1);
    tracep->declBus(c+40,"regdata1", false,-1, 31,0);
    tracep->declBus(c+247,"pc", false,-1, 31,0);
    tracep->declBit(c+47,"mstatus_wen", false,-1);
    tracep->declBit(c+48,"mcause_wen", false,-1);
    tracep->declBit(c+49,"mepc_wen", false,-1);
    tracep->declBit(c+50,"mtvec_wen", false,-1);
    tracep->declBus(c+51,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+52,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+53,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+51,"mtvec_data_sel", false,-1, 1,0);
    tracep->declBus(c+33,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+34,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+35,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec_rdata", false,-1, 31,0);
    tracep->declBus(c+33,"mstatus", false,-1, 31,0);
    tracep->declBus(c+34,"mcause", false,-1, 31,0);
    tracep->declBus(c+35,"mepc", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec", false,-1, 31,0);
    tracep->declBus(c+235,"mstatus_wdata", false,-1, 31,0);
    tracep->declBus(c+236,"mcause_wdata", false,-1, 31,0);
    tracep->declBus(c+237,"mepc_wdata", false,-1, 31,0);
    tracep->declBus(c+238,"mtvec_wdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__mpc__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__mpc__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+297,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+251,"clk", false,-1);
    tracep->declBit(c+252,"rst", false,-1);
    tracep->declBus(c+46,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+249,"alu_result", false,-1, 31,0);
    tracep->declBus(c+35,"mepc", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec", false,-1, 31,0);
    tracep->declBus(c+247,"new_pc", false,-1, 31,0);
    tracep->declBit(c+60,"exu_to_pc_valid", false,-1);
    tracep->declBit(c+61,"pc_to_exu_ready", false,-1);
    tracep->declBus(c+247,"curr_pc", false,-1, 31,0);
    tracep->declBus(c+303,"IDLE", false,-1, 0,0);
    tracep->declBus(c+304,"WAITING", false,-1, 0,0);
    tracep->declBit(c+245,"current_state", false,-1);
    tracep->declBit(c+294,"next_state", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__lsu_sram__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__lsu_sram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+297,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+297,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+251,"clk", false,-1);
    tracep->declBit(c+252,"rst", false,-1);
    tracep->declBus(c+247,"addr", false,-1, 31,0);
    tracep->declBus(c+55,"inst", false,-1, 31,0);
    tracep->declBus(c+55,"rdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__idu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+298,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+299,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+297,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+297,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+251,"clk", false,-1);
    tracep->declBit(c+252,"rst", false,-1);
    tracep->declBus(c+54,"inst", false,-1, 31,0);
    tracep->declBus(c+37,"rd", false,-1, 4,0);
    tracep->declBus(c+38,"rs1", false,-1, 4,0);
    tracep->declBus(c+39,"rs2", false,-1, 4,0);
    tracep->declArray(c+43,"exu_ctrl", false,-1, 88,0);
    tracep->declBit(c+47,"mstatus_wen", false,-1);
    tracep->declBit(c+48,"mcause_wen", false,-1);
    tracep->declBit(c+49,"mepc_wen", false,-1);
    tracep->declBit(c+50,"mtvec_wen", false,-1);
    tracep->declBus(c+51,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+52,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+53,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+51,"mtvec_data_sel", false,-1, 1,0);
    tracep->declBit(c+42,"regwen", false,-1);
    tracep->declBit(c+57,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+56,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+58,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+59,"idu_to_exu_valid", false,-1);
    tracep->declBus(c+303,"IDLE", false,-1, 0,0);
    tracep->declBus(c+304,"WAITING", false,-1, 0,0);
    tracep->declBit(c+246,"current_state", false,-1);
    tracep->declBit(c+295,"next_state", false,-1);
    tracep->declBus(c+78,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+79,"imm", false,-1, 31,0);
    tracep->declBus(c+80,"Asel", false,-1, 1,0);
    tracep->declBus(c+81,"Bsel", false,-1, 2,0);
    tracep->declBus(c+82,"MemRW", false,-1, 1,0);
    tracep->declBus(c+83,"WBSel", false,-1, 1,0);
    tracep->declBus(c+84,"PCSel", false,-1, 1,0);
    tracep->declBus(c+85,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+86,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+87,"MemMask", false,-1, 31,0);
    tracep->declBus(c+88,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+89,"ebreak", false,-1);
    tracep->declBit(c+90,"inst_b", false,-1);
    tracep->declBus(c+91,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+92,"opcode", false,-1, 6,0);
    tracep->declBus(c+93,"funct3", false,-1, 2,0);
    tracep->declBus(c+94,"raw_rd", false,-1, 4,0);
    tracep->declBus(c+95,"func7", false,-1, 6,0);
    tracep->declBit(c+96,"opcode_1_0_00", false,-1);
    tracep->declBit(c+97,"opcode_1_0_01", false,-1);
    tracep->declBit(c+98,"opcode_1_0_10", false,-1);
    tracep->declBit(c+99,"opcode_1_0_11", false,-1);
    tracep->declBit(c+100,"opcode_4_2_000", false,-1);
    tracep->declBit(c+101,"opcode_4_2_001", false,-1);
    tracep->declBit(c+102,"opcode_4_2_010", false,-1);
    tracep->declBit(c+103,"opcode_4_2_011", false,-1);
    tracep->declBit(c+104,"opcode_4_2_100", false,-1);
    tracep->declBit(c+105,"opcode_4_2_101", false,-1);
    tracep->declBit(c+106,"opcode_4_2_110", false,-1);
    tracep->declBit(c+107,"opcode_4_2_111", false,-1);
    tracep->declBit(c+108,"opcode_6_5_00", false,-1);
    tracep->declBit(c+109,"opcode_6_5_01", false,-1);
    tracep->declBit(c+110,"opcode_6_5_10", false,-1);
    tracep->declBit(c+111,"opcode_6_5_11", false,-1);
    tracep->declBit(c+112,"func3_000", false,-1);
    tracep->declBit(c+113,"func3_001", false,-1);
    tracep->declBit(c+114,"func3_010", false,-1);
    tracep->declBit(c+115,"func3_011", false,-1);
    tracep->declBit(c+116,"func3_100", false,-1);
    tracep->declBit(c+117,"func3_101", false,-1);
    tracep->declBit(c+118,"func3_110", false,-1);
    tracep->declBit(c+119,"func3_111", false,-1);
    tracep->declBit(c+120,"func7_0000000", false,-1);
    tracep->declBit(c+121,"func7_0100000", false,-1);
    tracep->declBit(c+122,"func7_0000001", false,-1);
    tracep->declBit(c+123,"func7_0000101", false,-1);
    tracep->declBit(c+124,"func7_0001001", false,-1);
    tracep->declBit(c+125,"func7_0001101", false,-1);
    tracep->declBit(c+126,"func7_0010101", false,-1);
    tracep->declBit(c+127,"func7_0100001", false,-1);
    tracep->declBit(c+128,"func7_0010001", false,-1);
    tracep->declBit(c+129,"func7_0101101", false,-1);
    tracep->declBit(c+130,"func7_1111111", false,-1);
    tracep->declBit(c+131,"func7_0000100", false,-1);
    tracep->declBit(c+132,"func7_0001000", false,-1);
    tracep->declBit(c+133,"func7_0001100", false,-1);
    tracep->declBit(c+134,"func7_0101100", false,-1);
    tracep->declBit(c+135,"func7_0010000", false,-1);
    tracep->declBit(c+136,"func7_0010100", false,-1);
    tracep->declBit(c+137,"func7_1100000", false,-1);
    tracep->declBit(c+138,"func7_1110000", false,-1);
    tracep->declBit(c+139,"func7_1010000", false,-1);
    tracep->declBit(c+140,"func7_1101000", false,-1);
    tracep->declBit(c+141,"func7_1111000", false,-1);
    tracep->declBit(c+142,"func7_1010001", false,-1);
    tracep->declBit(c+143,"func7_1110001", false,-1);
    tracep->declBit(c+144,"func7_1100001", false,-1);
    tracep->declBit(c+145,"func7_1101001", false,-1);
    tracep->declBit(c+146,"func7_1110011", false,-1);
    tracep->declBit(c+147,"inst_type_r", false,-1);
    tracep->declBit(c+148,"inst_type_i", false,-1);
    tracep->declBit(c+149,"inst_type_s", false,-1);
    tracep->declBit(c+90,"inst_type_b", false,-1);
    tracep->declBit(c+150,"inst_type_u", false,-1);
    tracep->declBit(c+151,"inst_type_j", false,-1);
    tracep->declBit(c+152,"load", false,-1);
    tracep->declBit(c+153,"store", false,-1);
    tracep->declBit(c+154,"jalr", false,-1);
    tracep->declBit(c+155,"jal", false,-1);
    tracep->declBit(c+156,"op_imm", false,-1);
    tracep->declBit(c+157,"op", false,-1);
    tracep->declBit(c+158,"system", false,-1);
    tracep->declBit(c+159,"auipc", false,-1);
    tracep->declBit(c+160,"lui", false,-1);
    tracep->declBit(c+161,"addi", false,-1);
    tracep->declBit(c+162,"slti", false,-1);
    tracep->declBit(c+163,"sltiu", false,-1);
    tracep->declBit(c+164,"xori", false,-1);
    tracep->declBit(c+165,"ori", false,-1);
    tracep->declBit(c+166,"andi", false,-1);
    tracep->declBit(c+167,"slli", false,-1);
    tracep->declBit(c+168,"srli", false,-1);
    tracep->declBit(c+169,"srai", false,-1);
    tracep->declBit(c+170,"add", false,-1);
    tracep->declBit(c+171,"sub", false,-1);
    tracep->declBit(c+172,"sll", false,-1);
    tracep->declBit(c+173,"slt", false,-1);
    tracep->declBit(c+174,"sltu", false,-1);
    tracep->declBit(c+175,"xorr", false,-1);
    tracep->declBit(c+176,"srl", false,-1);
    tracep->declBit(c+177,"sra", false,-1);
    tracep->declBit(c+178,"orr", false,-1);
    tracep->declBit(c+179,"andd", false,-1);
    tracep->declBit(c+180,"mul", false,-1);
    tracep->declBit(c+181,"mulh", false,-1);
    tracep->declBit(c+182,"mulhu", false,-1);
    tracep->declBit(c+183,"div", false,-1);
    tracep->declBit(c+184,"divu", false,-1);
    tracep->declBit(c+185,"beq", false,-1);
    tracep->declBit(c+186,"bne", false,-1);
    tracep->declBit(c+187,"blt", false,-1);
    tracep->declBit(c+188,"bge", false,-1);
    tracep->declBit(c+189,"bltu", false,-1);
    tracep->declBit(c+190,"bgeu", false,-1);
    tracep->declBit(c+158,"csr", false,-1);
    tracep->declBit(c+191,"csrw", false,-1);
    tracep->declBit(c+192,"ecall", false,-1);
    tracep->declBit(c+193,"mret", false,-1);
    tracep->declBit(c+194,"mstatus", false,-1);
    tracep->declBit(c+195,"mcause", false,-1);
    tracep->declBit(c+196,"mepc", false,-1);
    tracep->declBit(c+197,"mtvec", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__register__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__register__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+298,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+297,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+251,"clk", false,-1);
    tracep->declBus(c+248,"wdata", false,-1, 31,0);
    tracep->declBus(c+37,"waddr", false,-1, 4,0);
    tracep->declBit(c+42,"wen", false,-1);
    tracep->declBus(c+38,"raddr1", false,-1, 4,0);
    tracep->declBus(c+40,"rdata1", false,-1, 31,0);
    tracep->declBus(c+39,"raddr2", false,-1, 4,0);
    tracep->declBus(c+41,"rdata2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+198+i*1,"rf", true,(i+0), 31,0);
    }
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__mem__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__mem__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+298,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+297,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+297,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+251,"clk", false,-1);
    tracep->declBit(c+252,"rst", false,-1);
    tracep->declBus(c+67,"MemRW", false,-1, 1,0);
    tracep->declBus(c+68,"mask", false,-1, 31,0);
    tracep->declBus(c+69,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+249,"addr", false,-1, 31,0);
    tracep->declBus(c+41,"data", false,-1, 31,0);
    tracep->declBus(c+74,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+77,"rdata", false,-1, 31,0);
    tracep->declBus(c+230,"load_mask", false,-1, 31,0);
    tracep->declBus(c+231,"rdata_reg", false,-1, 31,0);
    tracep->declBus(c+232,"read_loaded", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__alu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+297,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+298,"ALUSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+250,"num1", false,-1, 31,0);
    tracep->declBus(c+75,"num2", false,-1, 31,0);
    tracep->declBus(c+66,"alu_sel", false,-1, 4,0);
    tracep->declBus(c+249,"result", false,-1, 31,0);
    tracep->declQuad(c+239,"mul_high_result_unsigned", false,-1, 63,0);
    tracep->declQuad(c+241,"mul_high_result_signed", false,-1, 63,0);
    tracep->declBus(c+243,"sra", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+297,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+299,"CMPSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+40,"num1", false,-1, 31,0);
    tracep->declBus(c+41,"num2", false,-1, 31,0);
    tracep->declBus(c+63,"cmp_sel", false,-1, 2,0);
    tracep->declBit(c+76,"result", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__mem__sram__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__mem__sram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+298,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+297,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+297,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+251,"clk", false,-1);
    tracep->declBit(c+252,"rst", false,-1);
    tracep->declBit(c+233,"wen", false,-1);
    tracep->declBus(c+234,"wmask", false,-1, 31,0);
    tracep->declBus(c+249,"waddr", false,-1, 31,0);
    tracep->declBus(c+41,"wdata", false,-1, 31,0);
    tracep->declBus(c+249,"raddr", false,-1, 31,0);
    tracep->declBus(c+231,"rdata", false,-1, 31,0);
    tracep->declBus(c+231,"rdata_reg", false,-1, 31,0);
    tracep->declBus(c+296,"tmp_data", false,-1, 31,0);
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
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("mem ");
    Vtop___024root__trace_init_sub__TOP__top__exu__mem__0(vlSelf, tracep);
    tracep->pushNamePrefix("sram ");
    Vtop___024root__trace_init_sub__TOP__top__exu__mem__sram__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("idu ");
    Vtop___024root__trace_init_sub__TOP__top__idu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("ifu ");
    Vtop___024root__trace_init_sub__TOP__top__ifu__0(vlSelf, tracep);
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
    bufp->fullCData(oldp+37,((((0x63U == (0x7fU & vlSymsp->TOP__top__idu.__PVT__inst_reg)) 
                               | (0x23U == (0x7fU & vlSymsp->TOP__top__idu.__PVT__inst_reg)))
                               ? 0U : (0x1fU & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                                >> 7U)))),5);
    bufp->fullCData(oldp+38,((0x1fU & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+39,((0x1fU & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x14U))),5);
    bufp->fullIData(oldp+40,(vlSymsp->TOP__top__register.__PVT__rdata1),32);
    bufp->fullIData(oldp+41,(vlSymsp->TOP__top__register.__PVT__rdata2),32);
    bufp->fullBit(oldp+42,(((0x33U == (0x7fU & vlSymsp->TOP__top__idu.__PVT__inst_reg)) 
                            | (((~ ((~ (IData)(vlSymsp->TOP__top__idu.__PVT__csrw)) 
                                    & (IData)(vlSymsp->TOP__top__idu.__PVT__system))) 
                                & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                               | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                  | (0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__idu.__PVT__inst_reg)))))));
    bufp->fullWData(oldp+43,(vlSymsp->TOP__top__idu.__PVT__exu_ctrl),89);
    bufp->fullCData(oldp+46,(((0U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                            >> 0xeU)))
                               ? ((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                   >> 2U) & (IData)(vlSymsp->TOP__top__exu__cmp.__PVT__result))
                               : ((1U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                >> 0xeU)))
                                   ? 1U : ((2U == (3U 
                                                   & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                      >> 0xeU)))
                                            ? 2U : 3U)))),2);
    bufp->fullBit(oldp+47,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                            & (0x300U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 0x14U)))));
    bufp->fullBit(oldp+48,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                             & (0x342U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                           >> 0x14U))) 
                            | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
    bufp->fullBit(oldp+49,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                             & (0x341U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                           >> 0x14U))) 
                            | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
    bufp->fullBit(oldp+50,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                            & (0x305U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 0x14U)))));
    bufp->fullCData(oldp+51,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f43f4a__0)
                               ? 0U : 1U)),2);
    bufp->fullCData(oldp+52,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f43f4a__0)
                               ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f81199__0)
                                        ? 1U : 2U))),2);
    bufp->fullCData(oldp+53,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f43f4a__0)
                               ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f81199__0)
                                        ? 1U : 3U))),2);
    bufp->fullIData(oldp+54,(vlSymsp->TOP__top__ifu.__PVT__inst),32);
    bufp->fullIData(oldp+55,(vlSymsp->TOP__top__lsu_sram.__PVT__rdata),32);
    bufp->fullBit(oldp+56,(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready));
    bufp->fullBit(oldp+57,(vlSymsp->TOP__top__ifu.__PVT__vaild));
    bufp->fullBit(oldp+58,(vlSymsp->TOP__top__exu.__PVT__exu_to_idu_ready));
    bufp->fullBit(oldp+59,(vlSymsp->TOP__top__idu.__PVT__idu_to_exu_valid));
    bufp->fullBit(oldp+60,(vlSymsp->TOP__top__exu.__PVT__exu_to_pc_valid));
    bufp->fullBit(oldp+61,(vlSymsp->TOP__top__mpc.__PVT__pc_to_exu_ready));
    bufp->fullIData(oldp+62,(((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                               << 7U) | (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                         >> 0x19U))),32);
    bufp->fullCData(oldp+63,((7U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                    >> 4U))),3);
    bufp->fullCData(oldp+64,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                    >> 0x17U))),2);
    bufp->fullCData(oldp+65,((7U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                    >> 0x14U))),3);
    bufp->fullCData(oldp+66,((0x1fU & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                       >> 9U))),5);
    bufp->fullCData(oldp+67,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                    >> 0x12U))),2);
    bufp->fullIData(oldp+68,(((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                               << 0x19U) | (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                            >> 7U))),32);
    bufp->fullCData(oldp+69,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                    >> 7U))),2);
    bufp->fullCData(oldp+70,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                    >> 0x10U))),2);
    bufp->fullCData(oldp+71,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                    >> 0xeU))),2);
    bufp->fullBit(oldp+72,(vlSymsp->TOP__top__exu.__PVT__ebreak));
    bufp->fullBit(oldp+73,((1U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                  >> 2U))));
    bufp->fullCData(oldp+74,((3U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U])),2);
    bufp->fullIData(oldp+75,(vlSymsp->TOP__top__exu.__PVT__alu_input2),32);
    bufp->fullBit(oldp+76,(vlSymsp->TOP__top__exu__cmp.__PVT__result));
    bufp->fullIData(oldp+77,(((0U == (3U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U]))
                               ? (((- (IData)((1U & 
                                               (vlSymsp->TOP__top__exu__mem__sram.__PVT__rdata_reg 
                                                >> 7U)))) 
                                   << 8U) | (0xffU 
                                             & vlSymsp->TOP__top__exu__mem.__PVT__read_loaded))
                               : ((1U == (3U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U]))
                                   ? (((- (IData)((1U 
                                                   & (vlSymsp->TOP__top__exu__mem__sram.__PVT__rdata_reg 
                                                      >> 0xfU)))) 
                                       << 0x10U) | 
                                      (0xffffU & vlSymsp->TOP__top__exu__mem.__PVT__read_loaded))
                                   : ((2U == (3U & 
                                              vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U]))
                                       ? vlSymsp->TOP__top__exu__mem.__PVT__read_loaded
                                       : 0U)))),32);
    bufp->fullIData(oldp+78,(vlSymsp->TOP__top__idu.__PVT__inst_reg),32);
    bufp->fullIData(oldp+79,(vlSymsp->TOP__top__idu.__PVT__imm),32);
    bufp->fullCData(oldp+80,((((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                               | ((0x63U == (0x7fU 
                                             & vlSymsp->TOP__top__idu.__PVT__inst_reg)) 
                                  | (0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__idu.__PVT__inst_reg))))
                               ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                        ? 2U : 0U))),2);
    bufp->fullCData(oldp+81,((((0x63U == (0x7fU & vlSymsp->TOP__top__idu.__PVT__inst_reg)) 
                               | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                   & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                  | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                     | ((0x6fU == (0x7fU 
                                                   & vlSymsp->TOP__top__idu.__PVT__inst_reg)) 
                                        | (0x23U == 
                                           (0x7fU & vlSymsp->TOP__top__idu.__PVT__inst_reg))))))
                               ? 1U : ((0x300U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                                   >> 0x14U))
                                        ? 2U : ((0x342U 
                                                 == 
                                                 (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                                  >> 0x14U))
                                                 ? 3U
                                                 : 
                                                ((0x341U 
                                                  == 
                                                  (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                                   >> 0x14U))
                                                  ? 4U
                                                  : 
                                                 ((0x305U 
                                                   == 
                                                   (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                                    >> 0x14U))
                                                   ? 5U
                                                   : 0U)))))),3);
    bufp->fullCData(oldp+82,(((0x23U == (0x7fU & vlSymsp->TOP__top__idu.__PVT__inst_reg))
                               ? 1U : ((3U == (0x7fU 
                                               & vlSymsp->TOP__top__idu.__PVT__inst_reg))
                                        ? 0U : 2U))),2);
    bufp->fullCData(oldp+83,((((0x33U == (0x7fU & vlSymsp->TOP__top__idu.__PVT__inst_reg)) 
                               | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                  | (0x63U == (0x7fU 
                                               & vlSymsp->TOP__top__idu.__PVT__inst_reg))))
                               ? 0U : (((0x6fU == (0x7fU 
                                                   & vlSymsp->TOP__top__idu.__PVT__inst_reg)) 
                                        | (IData)(vlSymsp->TOP__top__idu.__PVT__jalr))
                                        ? 1U : (((0x23U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSymsp->TOP__top__idu.__PVT__inst_reg)) 
                                                 | (IData)(vlSymsp->TOP__top__idu.__PVT__load))
                                                 ? 2U
                                                 : 0U)))),2);
    bufp->fullCData(oldp+84,((((IData)(vlSymsp->TOP__top__idu.__PVT__jalr) 
                               | (IData)((0x6fU == 
                                          (0x7fU & vlSymsp->TOP__top__idu.__PVT__inst_reg))))
                               ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__ecall)
                                        ? 3U : (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h86730210__0) 
                                                 & (0x302U 
                                                    == 
                                                    (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                                     >> 0x14U)))
                                                 ? 2U
                                                 : 0U)))),2);
    bufp->fullCData(oldp+85,(((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h013bfefa__0) 
                                & (0U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 0x19U))) 
                               | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                   & (0U == (0x7000U 
                                             & vlSymsp->TOP__top__idu.__PVT__inst_reg))) 
                                  | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                     | (IData)(((0x20U 
                                                 == 
                                                 (0x60U 
                                                  & vlSymsp->TOP__top__idu.__PVT__inst_reg)) 
                                                & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he6b094c6__0))))))
                               ? 0U : (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h013bfefa__0) 
                                        & (0x20U == 
                                           (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                            >> 0x19U)))
                                        ? 1U : ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                  & (IData)(
                                                            (0x7000U 
                                                             == 
                                                             (0xfe007000U 
                                                              & vlSymsp->TOP__top__idu.__PVT__inst_reg)))) 
                                                 | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                    & (0x7000U 
                                                       == 
                                                       (0x7000U 
                                                        & vlSymsp->TOP__top__idu.__PVT__inst_reg))))
                                                 ? 8U
                                                 : 
                                                ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                   & (IData)(
                                                             (0x6000U 
                                                              == 
                                                              (0xfe007000U 
                                                               & vlSymsp->TOP__top__idu.__PVT__inst_reg)))) 
                                                  | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                     & (0x6000U 
                                                        == 
                                                        (0x7000U 
                                                         & vlSymsp->TOP__top__idu.__PVT__inst_reg))))
                                                  ? 9U
                                                  : 
                                                 ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                    & (0x4000U 
                                                       == 
                                                       (0xfe007000U 
                                                        & vlSymsp->TOP__top__idu.__PVT__inst_reg))) 
                                                   | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                      & (0x4000U 
                                                         == 
                                                         (0x7000U 
                                                          & vlSymsp->TOP__top__idu.__PVT__inst_reg))))
                                                   ? 0xaU
                                                   : 
                                                  ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                     & (0x1000U 
                                                        == 
                                                        (0xfe007000U 
                                                         & vlSymsp->TOP__top__idu.__PVT__inst_reg))) 
                                                    | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                    ? 0xbU
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hda4ca522__0) 
                                                      & (0U 
                                                         == 
                                                         (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                                          >> 0x19U))) 
                                                     | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                     ? 0xcU
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hda4ca522__0) 
                                                       & (0x20U 
                                                          == 
                                                          (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                                           >> 0x19U))) 
                                                      | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                      ? 0xdU
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                        & (IData)(
                                                                  (0x2000U 
                                                                   == 
                                                                   (0xfe007000U 
                                                                    & vlSymsp->TOP__top__idu.__PVT__inst_reg)))) 
                                                       | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                          & (0x2000U 
                                                             == 
                                                             (0x7000U 
                                                              & vlSymsp->TOP__top__idu.__PVT__inst_reg))))
                                                       ? 0xfU
                                                       : 
                                                      ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                         & (0x3000U 
                                                            == 
                                                            (0xfe007000U 
                                                             & vlSymsp->TOP__top__idu.__PVT__inst_reg))) 
                                                        | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                           & (0x3000U 
                                                              == 
                                                              (0x7000U 
                                                               & vlSymsp->TOP__top__idu.__PVT__inst_reg))))
                                                        ? 0x10U
                                                        : 
                                                       ((IData)(
                                                                (0x37U 
                                                                 == 
                                                                 (0x7fU 
                                                                  & vlSymsp->TOP__top__idu.__PVT__inst_reg)))
                                                         ? 0x15U
                                                         : 0U)))))))))))),5);
    bufp->fullCData(oldp+86,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                               & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h28710cc8__0))
                               ? 1U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                        & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h2e48ba69__0))
                                        ? 2U : 0U))),2);
    bufp->fullIData(oldp+87,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h28710cc8__0)
                               ? 0xffU : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h2e48ba69__0)
                                           ? 0xffffU
                                           : 0xffffffffU))),32);
    bufp->fullCData(oldp+88,(((IData)((0x63U == (0x707fU 
                                                 & vlSymsp->TOP__top__idu.__PVT__inst_reg)))
                               ? 0U : ((IData)((0x1063U 
                                                == 
                                                (0x707fU 
                                                 & vlSymsp->TOP__top__idu.__PVT__inst_reg)))
                                        ? 1U : ((IData)(
                                                        (0x4063U 
                                                         == 
                                                         (0x707fU 
                                                          & vlSymsp->TOP__top__idu.__PVT__inst_reg)))
                                                 ? 2U
                                                 : 
                                                ((IData)(
                                                         (0x5063U 
                                                          == 
                                                          (0x707fU 
                                                           & vlSymsp->TOP__top__idu.__PVT__inst_reg)))
                                                  ? 3U
                                                  : 
                                                 ((IData)(
                                                          (0x6063U 
                                                           == 
                                                           (0x707fU 
                                                            & vlSymsp->TOP__top__idu.__PVT__inst_reg)))
                                                   ? 4U
                                                   : 
                                                  ((IData)(
                                                           (0x7063U 
                                                            == 
                                                            (0x707fU 
                                                             & vlSymsp->TOP__top__idu.__PVT__inst_reg)))
                                                    ? 5U
                                                    : 0U))))))),3);
    bufp->fullBit(oldp+89,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h86730210__0) 
                            & (1U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                      >> 0x14U)))));
    bufp->fullBit(oldp+90,((0x63U == (0x7fU & vlSymsp->TOP__top__idu.__PVT__inst_reg))));
    bufp->fullCData(oldp+91,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                               & (0U == (0x7000U & vlSymsp->TOP__top__idu.__PVT__inst_reg)))
                               ? 0U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                        & (0x1000U 
                                           == (0x7000U 
                                               & vlSymsp->TOP__top__idu.__PVT__inst_reg)))
                                        ? 1U : 2U))),2);
    bufp->fullCData(oldp+92,((0x7fU & vlSymsp->TOP__top__idu.__PVT__inst_reg)),7);
    bufp->fullCData(oldp+93,((7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                    >> 0xcU))),3);
    bufp->fullCData(oldp+94,((0x1fU & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 7U))),5);
    bufp->fullCData(oldp+95,((vlSymsp->TOP__top__idu.__PVT__inst_reg 
                              >> 0x19U)),7);
    bufp->fullBit(oldp+96,((0U == (3U & vlSymsp->TOP__top__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+97,((1U == (3U & vlSymsp->TOP__top__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+98,((2U == (3U & vlSymsp->TOP__top__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+99,((3U == (3U & vlSymsp->TOP__top__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+100,((0U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+101,((1U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+102,((2U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+103,((3U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+104,((4U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+105,((5U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+106,((6U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+107,((7U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 2U)))));
    bufp->fullBit(oldp+108,((0U == (3U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 5U)))));
    bufp->fullBit(oldp+109,((1U == (3U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 5U)))));
    bufp->fullBit(oldp+110,((2U == (3U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 5U)))));
    bufp->fullBit(oldp+111,((3U == (3U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 5U)))));
    bufp->fullBit(oldp+112,((0U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+113,((1U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+114,((2U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+115,((3U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+116,((4U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+117,((5U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+118,((6U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+119,((7U == (7U & (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+120,((0U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+121,((0x20U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+122,((1U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+123,((5U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+124,((9U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+125,((0xdU == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+126,((0x15U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+127,((0x21U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+128,((0x11U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+129,((0x2dU == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+130,((0x7fU == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+131,((4U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+132,((8U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                    >> 0x19U))));
    bufp->fullBit(oldp+133,((0xcU == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+134,((0x2cU == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+135,((0x10U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+136,((0x14U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+137,((0x60U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+138,((0x70U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+139,((0x50U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+140,((0x68U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+141,((0x78U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+142,((0x51U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+143,((0x71U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+144,((0x61U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+145,((0x69U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+146,((0x73U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U))));
    bufp->fullBit(oldp+147,((0x33U == (0x7fU & vlSymsp->TOP__top__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+148,(vlSymsp->TOP__top__idu.__PVT__inst_type_i));
    bufp->fullBit(oldp+149,((0x23U == (0x7fU & vlSymsp->TOP__top__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+150,(vlSymsp->TOP__top__idu.__PVT__inst_type_u));
    bufp->fullBit(oldp+151,((0x6fU == (0x7fU & vlSymsp->TOP__top__idu.__PVT__inst_reg))));
    bufp->fullBit(oldp+152,(vlSymsp->TOP__top__idu.__PVT__load));
    bufp->fullBit(oldp+153,((IData)(((0x20U == (0x60U 
                                                & vlSymsp->TOP__top__idu.__PVT__inst_reg)) 
                                     & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he6b094c6__0)))));
    bufp->fullBit(oldp+154,(vlSymsp->TOP__top__idu.__PVT__jalr));
    bufp->fullBit(oldp+155,((IData)((0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+156,(vlSymsp->TOP__top__idu.__PVT__op_imm));
    bufp->fullBit(oldp+157,(vlSymsp->TOP__top__idu.__PVT__op));
    bufp->fullBit(oldp+158,(vlSymsp->TOP__top__idu.__PVT__system));
    bufp->fullBit(oldp+159,((IData)((0x17U == (0x7fU 
                                               & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+160,((IData)((0x37U == (0x7fU 
                                               & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+161,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0U == (0x7000U & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+162,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+163,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+164,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+165,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+166,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+167,(vlSymsp->TOP__top__idu.__PVT__slli));
    bufp->fullBit(oldp+168,(vlSymsp->TOP__top__idu.__PVT__srli));
    bufp->fullBit(oldp+169,(vlSymsp->TOP__top__idu.__PVT__srai));
    bufp->fullBit(oldp+170,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h013bfefa__0) 
                             & (0U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+171,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h013bfefa__0) 
                             & (0x20U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+172,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x1000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+173,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__idu.__PVT__inst_reg))))));
    bufp->fullBit(oldp+174,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x3000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+175,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x4000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+176,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hda4ca522__0) 
                             & (0U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+177,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hda4ca522__0) 
                             & (0x20U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+178,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__idu.__PVT__inst_reg))))));
    bufp->fullBit(oldp+179,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__idu.__PVT__inst_reg))))));
    bufp->fullBit(oldp+180,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h013bfefa__0) 
                             & (1U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+181,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2001000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+182,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2003000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+183,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2004000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+184,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hda4ca522__0) 
                             & (1U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+185,((IData)((0x63U == (0x707fU 
                                               & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+186,((IData)((0x1063U == (0x707fU 
                                                 & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+187,((IData)((0x4063U == (0x707fU 
                                                 & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+188,((IData)((0x5063U == (0x707fU 
                                                 & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+189,((IData)((0x6063U == (0x707fU 
                                                 & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+190,((IData)((0x7063U == (0x707fU 
                                                 & vlSymsp->TOP__top__idu.__PVT__inst_reg)))));
    bufp->fullBit(oldp+191,(vlSymsp->TOP__top__idu.__PVT__csrw));
    bufp->fullBit(oldp+192,(vlSymsp->TOP__top__idu.__PVT__ecall));
    bufp->fullBit(oldp+193,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h86730210__0) 
                             & (0x302U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+194,((0x300U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                        >> 0x14U))));
    bufp->fullBit(oldp+195,((0x342U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                        >> 0x14U))));
    bufp->fullBit(oldp+196,((0x341U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                        >> 0x14U))));
    bufp->fullBit(oldp+197,((0x305U == (vlSymsp->TOP__top__idu.__PVT__inst_reg 
                                        >> 0x14U))));
    bufp->fullIData(oldp+198,(vlSymsp->TOP__top__register.__PVT__rf[0]),32);
    bufp->fullIData(oldp+199,(vlSymsp->TOP__top__register.__PVT__rf[1]),32);
    bufp->fullIData(oldp+200,(vlSymsp->TOP__top__register.__PVT__rf[2]),32);
    bufp->fullIData(oldp+201,(vlSymsp->TOP__top__register.__PVT__rf[3]),32);
    bufp->fullIData(oldp+202,(vlSymsp->TOP__top__register.__PVT__rf[4]),32);
    bufp->fullIData(oldp+203,(vlSymsp->TOP__top__register.__PVT__rf[5]),32);
    bufp->fullIData(oldp+204,(vlSymsp->TOP__top__register.__PVT__rf[6]),32);
    bufp->fullIData(oldp+205,(vlSymsp->TOP__top__register.__PVT__rf[7]),32);
    bufp->fullIData(oldp+206,(vlSymsp->TOP__top__register.__PVT__rf[8]),32);
    bufp->fullIData(oldp+207,(vlSymsp->TOP__top__register.__PVT__rf[9]),32);
    bufp->fullIData(oldp+208,(vlSymsp->TOP__top__register.__PVT__rf[10]),32);
    bufp->fullIData(oldp+209,(vlSymsp->TOP__top__register.__PVT__rf[11]),32);
    bufp->fullIData(oldp+210,(vlSymsp->TOP__top__register.__PVT__rf[12]),32);
    bufp->fullIData(oldp+211,(vlSymsp->TOP__top__register.__PVT__rf[13]),32);
    bufp->fullIData(oldp+212,(vlSymsp->TOP__top__register.__PVT__rf[14]),32);
    bufp->fullIData(oldp+213,(vlSymsp->TOP__top__register.__PVT__rf[15]),32);
    bufp->fullIData(oldp+214,(vlSymsp->TOP__top__register.__PVT__rf[16]),32);
    bufp->fullIData(oldp+215,(vlSymsp->TOP__top__register.__PVT__rf[17]),32);
    bufp->fullIData(oldp+216,(vlSymsp->TOP__top__register.__PVT__rf[18]),32);
    bufp->fullIData(oldp+217,(vlSymsp->TOP__top__register.__PVT__rf[19]),32);
    bufp->fullIData(oldp+218,(vlSymsp->TOP__top__register.__PVT__rf[20]),32);
    bufp->fullIData(oldp+219,(vlSymsp->TOP__top__register.__PVT__rf[21]),32);
    bufp->fullIData(oldp+220,(vlSymsp->TOP__top__register.__PVT__rf[22]),32);
    bufp->fullIData(oldp+221,(vlSymsp->TOP__top__register.__PVT__rf[23]),32);
    bufp->fullIData(oldp+222,(vlSymsp->TOP__top__register.__PVT__rf[24]),32);
    bufp->fullIData(oldp+223,(vlSymsp->TOP__top__register.__PVT__rf[25]),32);
    bufp->fullIData(oldp+224,(vlSymsp->TOP__top__register.__PVT__rf[26]),32);
    bufp->fullIData(oldp+225,(vlSymsp->TOP__top__register.__PVT__rf[27]),32);
    bufp->fullIData(oldp+226,(vlSymsp->TOP__top__register.__PVT__rf[28]),32);
    bufp->fullIData(oldp+227,(vlSymsp->TOP__top__register.__PVT__rf[29]),32);
    bufp->fullIData(oldp+228,(vlSymsp->TOP__top__register.__PVT__rf[30]),32);
    bufp->fullIData(oldp+229,(vlSymsp->TOP__top__register.__PVT__rf[31]),32);
    bufp->fullIData(oldp+230,(((1U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                             >> 7U)))
                                ? 0xffU : ((2U == (3U 
                                                   & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                      >> 7U)))
                                            ? 0xffffU
                                            : 0xffffffffU))),32);
    bufp->fullIData(oldp+231,(vlSymsp->TOP__top__exu__mem__sram.__PVT__rdata_reg),32);
    bufp->fullIData(oldp+232,(vlSymsp->TOP__top__exu__mem.__PVT__read_loaded),32);
    bufp->fullBit(oldp+233,((1U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                   >> 0x12U))));
    bufp->fullIData(oldp+234,(vlSymsp->TOP__top__exu__mem__sram.__PVT__wmask),32);
    bufp->fullIData(oldp+235,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f43f4a__0)
                                        ? 0U : 1U))
                                ? (vlSymsp->TOP__top__modcsr.__PVT__mstatus 
                                   | vlSymsp->TOP__top__register.__PVT__rdata1)
                                : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f43f4a__0)
                                            ? 0U : 1U))
                                    ? vlSymsp->TOP__top__register.__PVT__rdata1
                                    : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f43f4a__0)
                                                ? 0U
                                                : 1U))
                                        ? 0x11U : vlSymsp->TOP__top__mpc.__PVT__curr_pc)))),32);
    bufp->fullIData(oldp+236,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f43f4a__0)
                                        ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f81199__0)
                                                 ? 1U
                                                 : 2U)))
                                ? (vlSymsp->TOP__top__modcsr.__PVT__mcause 
                                   | vlSymsp->TOP__top__register.__PVT__rdata1)
                                : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f43f4a__0)
                                            ? 0U : 
                                           ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f81199__0)
                                             ? 1U : 2U)))
                                    ? vlSymsp->TOP__top__register.__PVT__rdata1
                                    : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f43f4a__0)
                                                ? 0U
                                                : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f81199__0)
                                                    ? 1U
                                                    : 2U)))
                                        ? 0x11U : vlSymsp->TOP__top__mpc.__PVT__curr_pc)))),32);
    bufp->fullIData(oldp+237,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f43f4a__0)
                                        ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f81199__0)
                                                 ? 1U
                                                 : 3U)))
                                ? (vlSymsp->TOP__top__modcsr.__PVT__mepc 
                                   | vlSymsp->TOP__top__register.__PVT__rdata1)
                                : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f43f4a__0)
                                            ? 0U : 
                                           ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f81199__0)
                                             ? 1U : 3U)))
                                    ? vlSymsp->TOP__top__register.__PVT__rdata1
                                    : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f43f4a__0)
                                                ? 0U
                                                : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f81199__0)
                                                    ? 1U
                                                    : 3U)))
                                        ? 0x11U : vlSymsp->TOP__top__mpc.__PVT__curr_pc)))),32);
    bufp->fullIData(oldp+238,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f43f4a__0)
                                        ? 0U : 1U))
                                ? (vlSymsp->TOP__top__modcsr.__PVT__mtvec 
                                   | vlSymsp->TOP__top__register.__PVT__rdata1)
                                : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f43f4a__0)
                                            ? 0U : 1U))
                                    ? vlSymsp->TOP__top__register.__PVT__rdata1
                                    : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h68f43f4a__0)
                                                ? 0U
                                                : 1U))
                                        ? 0x11U : vlSymsp->TOP__top__mpc.__PVT__curr_pc)))),32);
    bufp->fullQData(oldp+239,(((QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input1)) 
                               * (QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input2)))),64);
    bufp->fullQData(oldp+241,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input1), 
                                          VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input2))),64);
    bufp->fullIData(oldp+243,(((0x1fU >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                : (- (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                      >> 0x1fU)))),32);
    bufp->fullBit(oldp+244,(vlSymsp->TOP__top__exu.__PVT__current_state));
    bufp->fullBit(oldp+245,(vlSymsp->TOP__top__mpc.__PVT__current_state));
    bufp->fullBit(oldp+246,(vlSymsp->TOP__top__idu.__PVT__current_state));
    bufp->fullIData(oldp+247,(vlSymsp->TOP__top__mpc.__PVT__curr_pc),32);
    bufp->fullIData(oldp+248,(vlSymsp->TOP__top__exu.__PVT__wb),32);
    bufp->fullIData(oldp+249,(vlSymsp->TOP__top__exu__alu.__PVT__result),32);
    bufp->fullIData(oldp+250,(vlSymsp->TOP__top__exu.__PVT__alu_input1),32);
    bufp->fullBit(oldp+251,(vlSelf->clk));
    bufp->fullBit(oldp+252,(vlSelf->rst));
    bufp->fullIData(oldp+253,(vlSelf->pc),32);
    bufp->fullIData(oldp+254,(vlSelf->rf[0]),32);
    bufp->fullIData(oldp+255,(vlSelf->rf[1]),32);
    bufp->fullIData(oldp+256,(vlSelf->rf[2]),32);
    bufp->fullIData(oldp+257,(vlSelf->rf[3]),32);
    bufp->fullIData(oldp+258,(vlSelf->rf[4]),32);
    bufp->fullIData(oldp+259,(vlSelf->rf[5]),32);
    bufp->fullIData(oldp+260,(vlSelf->rf[6]),32);
    bufp->fullIData(oldp+261,(vlSelf->rf[7]),32);
    bufp->fullIData(oldp+262,(vlSelf->rf[8]),32);
    bufp->fullIData(oldp+263,(vlSelf->rf[9]),32);
    bufp->fullIData(oldp+264,(vlSelf->rf[10]),32);
    bufp->fullIData(oldp+265,(vlSelf->rf[11]),32);
    bufp->fullIData(oldp+266,(vlSelf->rf[12]),32);
    bufp->fullIData(oldp+267,(vlSelf->rf[13]),32);
    bufp->fullIData(oldp+268,(vlSelf->rf[14]),32);
    bufp->fullIData(oldp+269,(vlSelf->rf[15]),32);
    bufp->fullIData(oldp+270,(vlSelf->rf[16]),32);
    bufp->fullIData(oldp+271,(vlSelf->rf[17]),32);
    bufp->fullIData(oldp+272,(vlSelf->rf[18]),32);
    bufp->fullIData(oldp+273,(vlSelf->rf[19]),32);
    bufp->fullIData(oldp+274,(vlSelf->rf[20]),32);
    bufp->fullIData(oldp+275,(vlSelf->rf[21]),32);
    bufp->fullIData(oldp+276,(vlSelf->rf[22]),32);
    bufp->fullIData(oldp+277,(vlSelf->rf[23]),32);
    bufp->fullIData(oldp+278,(vlSelf->rf[24]),32);
    bufp->fullIData(oldp+279,(vlSelf->rf[25]),32);
    bufp->fullIData(oldp+280,(vlSelf->rf[26]),32);
    bufp->fullIData(oldp+281,(vlSelf->rf[27]),32);
    bufp->fullIData(oldp+282,(vlSelf->rf[28]),32);
    bufp->fullIData(oldp+283,(vlSelf->rf[29]),32);
    bufp->fullIData(oldp+284,(vlSelf->rf[30]),32);
    bufp->fullIData(oldp+285,(vlSelf->rf[31]),32);
    bufp->fullIData(oldp+286,(vlSelf->mstatus),32);
    bufp->fullIData(oldp+287,(vlSelf->mcause),32);
    bufp->fullIData(oldp+288,(vlSelf->mepc),32);
    bufp->fullIData(oldp+289,(vlSelf->mtvec),32);
    bufp->fullBit(oldp+290,(vlSymsp->TOP__top__ifu.__PVT__current_state));
    bufp->fullBit(oldp+291,(((~ (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state)) 
                             & (vlSymsp->TOP__top__ifu.__PVT__addr_reg 
                                != vlSymsp->TOP__top__mpc.__PVT__curr_pc))));
    bufp->fullIData(oldp+292,(vlSymsp->TOP__top__ifu.__PVT__addr_reg),32);
    bufp->fullBit(oldp+293,(((IData)(vlSymsp->TOP__top__exu.__PVT__current_state)
                              ? ((IData)(vlSymsp->TOP__top__exu.__PVT__current_state) 
                                 & (~ (IData)(vlSymsp->TOP__top__mpc.__PVT__pc_to_exu_ready)))
                              : (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_exu_valid))));
    bufp->fullBit(oldp+294,(((~ (IData)(vlSymsp->TOP__top__mpc.__PVT__current_state)) 
                             & (IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_pc_valid))));
    bufp->fullBit(oldp+295,(((IData)(vlSymsp->TOP__top__idu.__PVT__current_state)
                              ? ((IData)(vlSymsp->TOP__top__idu.__PVT__current_state) 
                                 & (~ (IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_idu_ready)))
                              : (IData)(vlSymsp->TOP__top__ifu.__PVT__vaild))));
    bufp->fullIData(oldp+296,(vlSymsp->TOP__top__exu__mem__sram.__PVT__tmp_data),32);
    bufp->fullIData(oldp+297,(0x20U),32);
    bufp->fullIData(oldp+298,(5U),32);
    bufp->fullIData(oldp+299,(3U),32);
    bufp->fullCData(oldp+300,(vlSymsp->TOP__top.__PVT__wdataddr),5);
    bufp->fullIData(oldp+301,(vlSymsp->TOP__top.__PVT__wdata),32);
    bufp->fullBit(oldp+302,(1U));
    bufp->fullBit(oldp+303,(0U));
    bufp->fullBit(oldp+304,(1U));
}
