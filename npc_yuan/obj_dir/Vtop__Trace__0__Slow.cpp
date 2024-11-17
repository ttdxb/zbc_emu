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
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+261,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+262+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->declBus(c+294,"mstatus", false,-1, 31,0);
    tracep->declBus(c+295,"mcause", false,-1, 31,0);
    tracep->declBus(c+296,"mepc", false,-1, 31,0);
    tracep->declBus(c+297,"mtvec", false,-1, 31,0);
    tracep->declBit(c+298,"pc_to_exu_ready", false,-1);
    tracep->declBit(c+299,"pc_current_state", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+304,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+305,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+306,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+254,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+1+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->declBus(c+33,"mstatus", false,-1, 31,0);
    tracep->declBus(c+34,"mcause", false,-1, 31,0);
    tracep->declBus(c+35,"mepc", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec", false,-1, 31,0);
    tracep->declBit(c+37,"pc_to_exu_ready", false,-1);
    tracep->declBit(c+38,"pc_current_state", false,-1);
    tracep->declBus(c+39,"rd", false,-1, 4,0);
    tracep->declBus(c+40,"rs1", false,-1, 4,0);
    tracep->declBus(c+41,"rs2", false,-1, 4,0);
    tracep->declBus(c+42,"rdata1", false,-1, 31,0);
    tracep->declBus(c+43,"rdata2", false,-1, 31,0);
    tracep->declBus(c+307,"wdataddr", false,-1, 4,0);
    tracep->declBus(c+308,"wdata", false,-1, 31,0);
    tracep->declBit(c+44,"regwen", false,-1);
    tracep->declArray(c+45,"idu_to_exu_ctrl", false,-1, 152,0);
    tracep->declBus(c+255,"wb", false,-1, 31,0);
    tracep->declBus(c+50,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+256,"alu_result", false,-1, 31,0);
    tracep->declBit(c+51,"mstatus_wen", false,-1);
    tracep->declBit(c+52,"mcause_wen", false,-1);
    tracep->declBit(c+53,"mepc_wen", false,-1);
    tracep->declBit(c+54,"mtvec_wen", false,-1);
    tracep->declBus(c+55,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+56,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+57,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+55,"mtvec_data_sel", false,-1, 1,0);
    tracep->declBus(c+33,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+34,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+35,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec_rdata", false,-1, 31,0);
    tracep->declBus(c+58,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+59,"sram_get_inst_reg", false,-1, 31,0);
    tracep->declBus(c+58,"inst", false,-1, 31,0);
    tracep->declBus(c+254,"ifu_out_pc", false,-1, 31,0);
    tracep->declBit(c+60,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+61,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+62,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+63,"idu_to_exu_valid", false,-1);
    tracep->declBit(c+64,"exu_to_pc_valid", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__ifu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__ifu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+304,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+304,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+254,"addr", false,-1, 31,0);
    tracep->declBus(c+59,"sram_inst", false,-1, 31,0);
    tracep->declBit(c+309,"idu_ready", false,-1);
    tracep->declBit(c+61,"vaild", false,-1);
    tracep->declBus(c+58,"inst", false,-1, 31,0);
    tracep->declBus(c+254,"sram_addr", false,-1, 31,0);
    tracep->declBus(c+310,"IDLE", false,-1, 0,0);
    tracep->declBus(c+311,"WAITING", false,-1, 0,0);
    tracep->declBit(c+300,"current_state", false,-1);
    tracep->declBit(c+301,"next_state", false,-1);
    tracep->declBus(c+302,"addr_reg", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+305,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+304,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+304,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+254,"pc", false,-1, 31,0);
    tracep->declBus(c+33,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+34,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+35,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec_rdata", false,-1, 31,0);
    tracep->declArray(c+45,"ctrl", false,-1, 152,0);
    tracep->declBus(c+255,"wb", false,-1, 31,0);
    tracep->declBus(c+50,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+256,"alu_result", false,-1, 31,0);
    tracep->declBit(c+63,"idu_to_exu_valid", false,-1);
    tracep->declBit(c+62,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+37,"pc_to_exu_ready", false,-1);
    tracep->declBit(c+64,"exu_to_pc_valid", false,-1);
    tracep->declBus(c+310,"IDLE", false,-1, 0,0);
    tracep->declBus(c+311,"WAITING", false,-1, 0,0);
    tracep->declBit(c+65,"current_state", false,-1);
    tracep->declBit(c+66,"next_state", false,-1);
    tracep->declBus(c+67,"imm", false,-1, 31,0);
    tracep->declBus(c+68,"CMPSel", false,-1, 2,0);
    tracep->declBus(c+69,"Asel", false,-1, 1,0);
    tracep->declBus(c+70,"Bsel", false,-1, 2,0);
    tracep->declBus(c+71,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+72,"MemRW", false,-1, 1,0);
    tracep->declBus(c+73,"MemMask", false,-1, 31,0);
    tracep->declBus(c+74,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+75,"WBSel", false,-1, 1,0);
    tracep->declBus(c+76,"PCSel", false,-1, 1,0);
    tracep->declBit(c+77,"ebreak", false,-1);
    tracep->declBit(c+78,"inst_b", false,-1);
    tracep->declBus(c+79,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+80,"rdata1", false,-1, 31,0);
    tracep->declBus(c+81,"rdata2", false,-1, 31,0);
    tracep->declBus(c+257,"alu_input1", false,-1, 31,0);
    tracep->declBus(c+82,"alu_input2", false,-1, 31,0);
    tracep->declBit(c+83,"cmp_result", false,-1);
    tracep->declBus(c+84,"memrdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__modcsr__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__modcsr__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+304,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+42,"regdata1", false,-1, 31,0);
    tracep->declBus(c+254,"pc", false,-1, 31,0);
    tracep->declBit(c+51,"mstatus_wen", false,-1);
    tracep->declBit(c+52,"mcause_wen", false,-1);
    tracep->declBit(c+53,"mepc_wen", false,-1);
    tracep->declBit(c+54,"mtvec_wen", false,-1);
    tracep->declBus(c+55,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+56,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+57,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+55,"mtvec_data_sel", false,-1, 1,0);
    tracep->declBus(c+33,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+34,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+35,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec_rdata", false,-1, 31,0);
    tracep->declBus(c+33,"mstatus", false,-1, 31,0);
    tracep->declBus(c+34,"mcause", false,-1, 31,0);
    tracep->declBus(c+35,"mepc", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec", false,-1, 31,0);
    tracep->declBus(c+245,"mstatus_wdata", false,-1, 31,0);
    tracep->declBus(c+246,"mcause_wdata", false,-1, 31,0);
    tracep->declBus(c+247,"mepc_wdata", false,-1, 31,0);
    tracep->declBus(c+248,"mtvec_wdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__mpc__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__mpc__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+304,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+50,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+256,"alu_result", false,-1, 31,0);
    tracep->declBus(c+35,"mepc", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec", false,-1, 31,0);
    tracep->declBus(c+254,"new_pc", false,-1, 31,0);
    tracep->declBit(c+64,"exu_to_pc_valid", false,-1);
    tracep->declBit(c+37,"pc_to_exu_ready", false,-1);
    tracep->declBit(c+38,"pc_current_state", false,-1);
    tracep->declBus(c+254,"curr_pc", false,-1, 31,0);
    tracep->declBus(c+310,"IDLE", false,-1, 0,0);
    tracep->declBus(c+311,"WAITING", false,-1, 0,0);
    tracep->declBit(c+85,"pc_next_state", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__lsu_sram__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__lsu_sram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+304,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+304,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+254,"addr", false,-1, 31,0);
    tracep->declBus(c+59,"inst", false,-1, 31,0);
    tracep->declBus(c+59,"rdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__idu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+305,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+306,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+304,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+304,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+58,"inst", false,-1, 31,0);
    tracep->declBus(c+42,"rdata1", false,-1, 31,0);
    tracep->declBus(c+43,"rdata2", false,-1, 31,0);
    tracep->declBus(c+39,"rd", false,-1, 4,0);
    tracep->declBus(c+40,"rs1", false,-1, 4,0);
    tracep->declBus(c+41,"rs2", false,-1, 4,0);
    tracep->declArray(c+45,"exu_ctrl", false,-1, 152,0);
    tracep->declBit(c+51,"mstatus_wen", false,-1);
    tracep->declBit(c+52,"mcause_wen", false,-1);
    tracep->declBit(c+53,"mepc_wen", false,-1);
    tracep->declBit(c+54,"mtvec_wen", false,-1);
    tracep->declBus(c+55,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+56,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+57,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+55,"mtvec_data_sel", false,-1, 1,0);
    tracep->declBit(c+44,"regwen", false,-1);
    tracep->declBit(c+61,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+60,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+62,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+63,"idu_to_exu_valid", false,-1);
    tracep->declBus(c+310,"IDLE", false,-1, 0,0);
    tracep->declBus(c+311,"WAITING", false,-1, 0,0);
    tracep->declBit(c+86,"current_state", false,-1);
    tracep->declBit(c+87,"next_state", false,-1);
    tracep->declBus(c+58,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+88,"imm", false,-1, 31,0);
    tracep->declBus(c+89,"Asel", false,-1, 1,0);
    tracep->declBus(c+90,"Bsel", false,-1, 2,0);
    tracep->declBus(c+91,"MemRW", false,-1, 1,0);
    tracep->declBus(c+92,"WBSel", false,-1, 1,0);
    tracep->declBus(c+93,"PCSel", false,-1, 1,0);
    tracep->declBus(c+94,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+95,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+96,"MemMask", false,-1, 31,0);
    tracep->declBus(c+97,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+98,"ebreak", false,-1);
    tracep->declBit(c+99,"inst_b", false,-1);
    tracep->declBus(c+100,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+101,"opcode", false,-1, 6,0);
    tracep->declBus(c+102,"funct3", false,-1, 2,0);
    tracep->declBus(c+103,"raw_rd", false,-1, 4,0);
    tracep->declBus(c+104,"func7", false,-1, 6,0);
    tracep->declBit(c+105,"opcode_1_0_00", false,-1);
    tracep->declBit(c+106,"opcode_1_0_01", false,-1);
    tracep->declBit(c+107,"opcode_1_0_10", false,-1);
    tracep->declBit(c+108,"opcode_1_0_11", false,-1);
    tracep->declBit(c+109,"opcode_4_2_000", false,-1);
    tracep->declBit(c+110,"opcode_4_2_001", false,-1);
    tracep->declBit(c+111,"opcode_4_2_010", false,-1);
    tracep->declBit(c+112,"opcode_4_2_011", false,-1);
    tracep->declBit(c+113,"opcode_4_2_100", false,-1);
    tracep->declBit(c+114,"opcode_4_2_101", false,-1);
    tracep->declBit(c+115,"opcode_4_2_110", false,-1);
    tracep->declBit(c+116,"opcode_4_2_111", false,-1);
    tracep->declBit(c+117,"opcode_6_5_00", false,-1);
    tracep->declBit(c+118,"opcode_6_5_01", false,-1);
    tracep->declBit(c+119,"opcode_6_5_10", false,-1);
    tracep->declBit(c+120,"opcode_6_5_11", false,-1);
    tracep->declBit(c+121,"func3_000", false,-1);
    tracep->declBit(c+122,"func3_001", false,-1);
    tracep->declBit(c+123,"func3_010", false,-1);
    tracep->declBit(c+124,"func3_011", false,-1);
    tracep->declBit(c+125,"func3_100", false,-1);
    tracep->declBit(c+126,"func3_101", false,-1);
    tracep->declBit(c+127,"func3_110", false,-1);
    tracep->declBit(c+128,"func3_111", false,-1);
    tracep->declBit(c+129,"func7_0000000", false,-1);
    tracep->declBit(c+130,"func7_0100000", false,-1);
    tracep->declBit(c+131,"func7_0000001", false,-1);
    tracep->declBit(c+132,"func7_0000101", false,-1);
    tracep->declBit(c+133,"func7_0001001", false,-1);
    tracep->declBit(c+134,"func7_0001101", false,-1);
    tracep->declBit(c+135,"func7_0010101", false,-1);
    tracep->declBit(c+136,"func7_0100001", false,-1);
    tracep->declBit(c+137,"func7_0010001", false,-1);
    tracep->declBit(c+138,"func7_0101101", false,-1);
    tracep->declBit(c+139,"func7_1111111", false,-1);
    tracep->declBit(c+140,"func7_0000100", false,-1);
    tracep->declBit(c+141,"func7_0001000", false,-1);
    tracep->declBit(c+142,"func7_0001100", false,-1);
    tracep->declBit(c+143,"func7_0101100", false,-1);
    tracep->declBit(c+144,"func7_0010000", false,-1);
    tracep->declBit(c+145,"func7_0010100", false,-1);
    tracep->declBit(c+146,"func7_1100000", false,-1);
    tracep->declBit(c+147,"func7_1110000", false,-1);
    tracep->declBit(c+148,"func7_1010000", false,-1);
    tracep->declBit(c+149,"func7_1101000", false,-1);
    tracep->declBit(c+150,"func7_1111000", false,-1);
    tracep->declBit(c+151,"func7_1010001", false,-1);
    tracep->declBit(c+152,"func7_1110001", false,-1);
    tracep->declBit(c+153,"func7_1100001", false,-1);
    tracep->declBit(c+154,"func7_1101001", false,-1);
    tracep->declBit(c+155,"func7_1110011", false,-1);
    tracep->declBit(c+156,"inst_type_r", false,-1);
    tracep->declBit(c+157,"inst_type_i", false,-1);
    tracep->declBit(c+158,"inst_type_s", false,-1);
    tracep->declBit(c+99,"inst_type_b", false,-1);
    tracep->declBit(c+159,"inst_type_u", false,-1);
    tracep->declBit(c+160,"inst_type_j", false,-1);
    tracep->declBit(c+161,"load", false,-1);
    tracep->declBit(c+162,"store", false,-1);
    tracep->declBit(c+163,"jalr", false,-1);
    tracep->declBit(c+164,"jal", false,-1);
    tracep->declBit(c+165,"op_imm", false,-1);
    tracep->declBit(c+166,"op", false,-1);
    tracep->declBit(c+167,"system", false,-1);
    tracep->declBit(c+168,"auipc", false,-1);
    tracep->declBit(c+169,"lui", false,-1);
    tracep->declBit(c+170,"addi", false,-1);
    tracep->declBit(c+171,"slti", false,-1);
    tracep->declBit(c+172,"sltiu", false,-1);
    tracep->declBit(c+173,"xori", false,-1);
    tracep->declBit(c+174,"ori", false,-1);
    tracep->declBit(c+175,"andi", false,-1);
    tracep->declBit(c+176,"slli", false,-1);
    tracep->declBit(c+177,"srli", false,-1);
    tracep->declBit(c+178,"srai", false,-1);
    tracep->declBit(c+179,"add", false,-1);
    tracep->declBit(c+180,"sub", false,-1);
    tracep->declBit(c+181,"sll", false,-1);
    tracep->declBit(c+182,"slt", false,-1);
    tracep->declBit(c+183,"sltu", false,-1);
    tracep->declBit(c+184,"xorr", false,-1);
    tracep->declBit(c+185,"srl", false,-1);
    tracep->declBit(c+186,"sra", false,-1);
    tracep->declBit(c+187,"orr", false,-1);
    tracep->declBit(c+188,"andd", false,-1);
    tracep->declBit(c+189,"mul", false,-1);
    tracep->declBit(c+190,"mulh", false,-1);
    tracep->declBit(c+191,"mulhu", false,-1);
    tracep->declBit(c+192,"div", false,-1);
    tracep->declBit(c+193,"divu", false,-1);
    tracep->declBit(c+194,"beq", false,-1);
    tracep->declBit(c+195,"bne", false,-1);
    tracep->declBit(c+196,"blt", false,-1);
    tracep->declBit(c+197,"bge", false,-1);
    tracep->declBit(c+198,"bltu", false,-1);
    tracep->declBit(c+199,"bgeu", false,-1);
    tracep->declBit(c+167,"csr", false,-1);
    tracep->declBit(c+200,"csrw", false,-1);
    tracep->declBit(c+201,"ecall", false,-1);
    tracep->declBit(c+202,"mret", false,-1);
    tracep->declBit(c+203,"mstatus", false,-1);
    tracep->declBit(c+204,"mcause", false,-1);
    tracep->declBit(c+205,"mepc", false,-1);
    tracep->declBit(c+206,"mtvec", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__register__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__register__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+305,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+304,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBus(c+255,"wdata", false,-1, 31,0);
    tracep->declBus(c+39,"waddr", false,-1, 4,0);
    tracep->declBit(c+44,"wen", false,-1);
    tracep->declBus(c+40,"raddr1", false,-1, 4,0);
    tracep->declBus(c+42,"rdata1", false,-1, 31,0);
    tracep->declBus(c+41,"raddr2", false,-1, 4,0);
    tracep->declBus(c+43,"rdata2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+207+i*1,"rf", true,(i+0), 31,0);
    }
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__mem__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__mem__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+305,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+304,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+304,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+72,"MemRW", false,-1, 1,0);
    tracep->declBus(c+73,"mask", false,-1, 31,0);
    tracep->declBus(c+74,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+256,"addr", false,-1, 31,0);
    tracep->declBus(c+81,"data", false,-1, 31,0);
    tracep->declBus(c+79,"load_signextern", false,-1, 1,0);
    tracep->declBit(c+65,"current_state", false,-1);
    tracep->declBus(c+84,"rdata", false,-1, 31,0);
    tracep->declBus(c+239,"load_mask", false,-1, 31,0);
    tracep->declBus(c+240,"rdata_reg", false,-1, 31,0);
    tracep->declBus(c+241,"read_loaded", false,-1, 31,0);
    tracep->declBus(c+310,"IDLE", false,-1, 0,0);
    tracep->declBus(c+311,"WAITING", false,-1, 0,0);
    tracep->declBit(c+65,"exu_state_WATING", false,-1);
    tracep->declBit(c+258,"sram_wen", false,-1);
    tracep->declBit(c+242,"sram_ren", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__alu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+304,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+305,"ALUSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+257,"num1", false,-1, 31,0);
    tracep->declBus(c+82,"num2", false,-1, 31,0);
    tracep->declBus(c+71,"alu_sel", false,-1, 4,0);
    tracep->declBus(c+256,"result", false,-1, 31,0);
    tracep->declQuad(c+249,"mul_high_result_unsigned", false,-1, 63,0);
    tracep->declQuad(c+251,"mul_high_result_signed", false,-1, 63,0);
    tracep->declBus(c+253,"sra", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+304,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+306,"CMPSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+80,"num1", false,-1, 31,0);
    tracep->declBus(c+81,"num2", false,-1, 31,0);
    tracep->declBus(c+68,"cmp_sel", false,-1, 2,0);
    tracep->declBit(c+83,"result", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__mem__sram__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__mem__sram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+305,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+304,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+304,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBit(c+258,"wen", false,-1);
    tracep->declBit(c+242,"ren", false,-1);
    tracep->declBus(c+243,"wmask", false,-1, 31,0);
    tracep->declBus(c+256,"waddr", false,-1, 31,0);
    tracep->declBus(c+244,"wdata", false,-1, 31,0);
    tracep->declBus(c+256,"raddr", false,-1, 31,0);
    tracep->declBus(c+240,"rdata", false,-1, 31,0);
    tracep->declBus(c+240,"rdata_reg", false,-1, 31,0);
    tracep->declBus(c+303,"tmp_data", false,-1, 31,0);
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
    bufp->fullBit(oldp+37,(vlSymsp->TOP__top__mpc.__PVT__pc_to_exu_ready));
    bufp->fullBit(oldp+38,(vlSymsp->TOP__top__mpc.__PVT__pc_current_state));
    bufp->fullCData(oldp+39,((((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                               | (0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)))
                               ? 0U : (0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                >> 7U)))),5);
    bufp->fullCData(oldp+40,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+41,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x14U))),5);
    bufp->fullIData(oldp+42,(vlSymsp->TOP__top__register.__PVT__rdata1),32);
    bufp->fullIData(oldp+43,(((0U == (0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                               >> 0x14U)))
                               ? 0U : vlSymsp->TOP__top__register.__PVT__rf
                              [(0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 0x14U))])),32);
    bufp->fullBit(oldp+44,(((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                            | (((~ ((~ (IData)(vlSymsp->TOP__top__idu.__PVT__csrw)) 
                                    & (IData)(vlSymsp->TOP__top__idu.__PVT__system))) 
                                & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                               | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                  | (0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))))));
    bufp->fullWData(oldp+45,(vlSymsp->TOP__top__idu.__PVT__exu_ctrl),153);
    bufp->fullCData(oldp+50,(((0U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                                            >> 0xeU)))
                               ? ((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                   >> 2U) & (IData)(vlSymsp->TOP__top__exu__cmp.__PVT__result))
                               : ((1U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                                                >> 0xeU)))
                                   ? 1U : ((2U == (3U 
                                                   & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                                                      >> 0xeU)))
                                            ? 2U : 3U)))),2);
    bufp->fullBit(oldp+51,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                            & (0x300U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x14U)))));
    bufp->fullBit(oldp+52,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                             & (0x342U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 0x14U))) 
                            | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
    bufp->fullBit(oldp+53,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                             & (0x341U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 0x14U))) 
                            | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
    bufp->fullBit(oldp+54,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                            & (0x305U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x14U)))));
    bufp->fullCData(oldp+55,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                               ? 0U : 1U)),2);
    bufp->fullCData(oldp+56,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                               ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                        ? 1U : 2U))),2);
    bufp->fullCData(oldp+57,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                               ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                        ? 1U : 3U))),2);
    bufp->fullIData(oldp+58,(vlSymsp->TOP__top__ifu.__PVT__inst),32);
    bufp->fullIData(oldp+59,(vlSymsp->TOP__top__lsu_sram.__PVT__rdata),32);
    bufp->fullBit(oldp+60,(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready));
    bufp->fullBit(oldp+61,(vlSymsp->TOP__top__ifu.__PVT__vaild));
    bufp->fullBit(oldp+62,(vlSymsp->TOP__top__exu.__PVT__exu_to_idu_ready));
    bufp->fullBit(oldp+63,(vlSymsp->TOP__top__idu.__PVT__idu_to_exu_valid));
    bufp->fullBit(oldp+64,(vlSymsp->TOP__top__exu.__PVT__exu_to_pc_valid));
    bufp->fullBit(oldp+65,(vlSymsp->TOP__top__exu.__PVT__current_state));
    bufp->fullBit(oldp+66,(((IData)(vlSymsp->TOP__top__exu.__PVT__current_state)
                             ? ((IData)(vlSymsp->TOP__top__exu.__PVT__current_state) 
                                & (~ (IData)(vlSymsp->TOP__top__mpc.__PVT__pc_to_exu_ready)))
                             : (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_exu_valid))));
    bufp->fullIData(oldp+67,(((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[4U] 
                               << 7U) | (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                                         >> 0x19U))),32);
    bufp->fullCData(oldp+68,((7U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                    >> 4U))),3);
    bufp->fullCData(oldp+69,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                                    >> 0x17U))),2);
    bufp->fullCData(oldp+70,((7U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                                    >> 0x14U))),3);
    bufp->fullCData(oldp+71,((0x1fU & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                                       >> 9U))),5);
    bufp->fullCData(oldp+72,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                                    >> 0x12U))),2);
    bufp->fullIData(oldp+73,(((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                               << 0x19U) | (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                            >> 7U))),32);
    bufp->fullCData(oldp+74,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                                    >> 7U))),2);
    bufp->fullCData(oldp+75,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                                    >> 0x10U))),2);
    bufp->fullCData(oldp+76,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                                    >> 0xeU))),2);
    bufp->fullBit(oldp+77,(vlSymsp->TOP__top__exu.__PVT__ebreak));
    bufp->fullBit(oldp+78,((1U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                  >> 2U))));
    bufp->fullCData(oldp+79,((3U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U])),2);
    bufp->fullIData(oldp+80,(vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U]),32);
    bufp->fullIData(oldp+81,(vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U]),32);
    bufp->fullIData(oldp+82,(vlSymsp->TOP__top__exu.__PVT__alu_input2),32);
    bufp->fullBit(oldp+83,(vlSymsp->TOP__top__exu__cmp.__PVT__result));
    bufp->fullIData(oldp+84,(((0U == (3U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U]))
                               ? (((- (IData)((1U & 
                                               (vlSymsp->TOP__top__exu__mem__sram.__PVT__rdata_reg 
                                                >> 7U)))) 
                                   << 8U) | (0xffU 
                                             & vlSymsp->TOP__top__exu__mem.__PVT__read_loaded))
                               : ((1U == (3U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U]))
                                   ? (((- (IData)((1U 
                                                   & (vlSymsp->TOP__top__exu__mem__sram.__PVT__rdata_reg 
                                                      >> 0xfU)))) 
                                       << 0x10U) | 
                                      (0xffffU & vlSymsp->TOP__top__exu__mem.__PVT__read_loaded))
                                   : ((2U == (3U & 
                                              vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U]))
                                       ? vlSymsp->TOP__top__exu__mem.__PVT__read_loaded
                                       : 0U)))),32);
    bufp->fullBit(oldp+85,(((~ (IData)(vlSymsp->TOP__top__mpc.__PVT__pc_current_state)) 
                            & (IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_pc_valid))));
    bufp->fullBit(oldp+86,(vlSymsp->TOP__top__idu.__PVT__current_state));
    bufp->fullBit(oldp+87,(((IData)(vlSymsp->TOP__top__idu.__PVT__current_state)
                             ? ((IData)(vlSymsp->TOP__top__idu.__PVT__current_state) 
                                & (~ (IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_idu_ready)))
                             : (IData)(vlSymsp->TOP__top__ifu.__PVT__vaild))));
    bufp->fullIData(oldp+88,(vlSymsp->TOP__top__idu.__PVT__imm),32);
    bufp->fullCData(oldp+89,((((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                               | ((0x63U == (0x7fU 
                                             & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                  | (0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst))))
                               ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                        ? 2U : 0U))),2);
    bufp->fullCData(oldp+90,((((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                               | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                   & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                  | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                     | ((0x6fU == (0x7fU 
                                                   & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                        | (0x23U == 
                                           (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))))))
                               ? 1U : ((0x300U == (vlSymsp->TOP__top__ifu.__PVT__inst 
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
    bufp->fullCData(oldp+91,(((0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))
                               ? 1U : ((3U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst))
                                        ? 0U : 2U))),2);
    bufp->fullCData(oldp+92,((((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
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
    bufp->fullCData(oldp+93,((((IData)(vlSymsp->TOP__top__idu.__PVT__jalr) 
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
    bufp->fullCData(oldp+94,(((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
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
    bufp->fullCData(oldp+95,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                               & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h298a5130__0))
                               ? 1U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                        & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdce3a0c4__0))
                                        ? 2U : 0U))),2);
    bufp->fullIData(oldp+96,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h298a5130__0)
                               ? 0xffU : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdce3a0c4__0)
                                           ? 0xffffU
                                           : 0xffffffffU))),32);
    bufp->fullCData(oldp+97,(((IData)((0x63U == (0x707fU 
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
    bufp->fullBit(oldp+98,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                            & (1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                      >> 0x14U)))));
    bufp->fullBit(oldp+99,((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullCData(oldp+100,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                & (0U == (0x7000U & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                ? 0U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                         & (0x1000U 
                                            == (0x7000U 
                                                & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                         ? 1U : 2U))),2);
    bufp->fullCData(oldp+101,((0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)),7);
    bufp->fullCData(oldp+102,((7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+103,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 7U))),5);
    bufp->fullCData(oldp+104,((vlSymsp->TOP__top__ifu.__PVT__inst 
                               >> 0x19U)),7);
    bufp->fullBit(oldp+105,((0U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+106,((1U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+107,((2U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+108,((3U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+109,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+110,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+111,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+112,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+113,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+114,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+115,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+116,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+117,((0U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+118,((1U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+119,((2U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+120,((3U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+121,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+122,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+123,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+124,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+125,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+126,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+127,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+128,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+129,((0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+130,((0x20U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+131,((1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+132,((5U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+133,((9U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+134,((0xdU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                      >> 0x19U))));
    bufp->fullBit(oldp+135,((0x15U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+136,((0x21U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+137,((0x11U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+138,((0x2dU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+139,((0x7fU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+140,((4U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+141,((8U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+142,((0xcU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                      >> 0x19U))));
    bufp->fullBit(oldp+143,((0x2cU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+144,((0x10U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+145,((0x14U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+146,((0x60U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+147,((0x70U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+148,((0x50U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+149,((0x68U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+150,((0x78U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+151,((0x51U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+152,((0x71U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+153,((0x61U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+154,((0x69U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+155,((0x73U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+156,((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+157,(vlSymsp->TOP__top__idu.__PVT__inst_type_i));
    bufp->fullBit(oldp+158,((0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+159,(vlSymsp->TOP__top__idu.__PVT__inst_type_u));
    bufp->fullBit(oldp+160,((0x6fU == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+161,(vlSymsp->TOP__top__idu.__PVT__load));
    bufp->fullBit(oldp+162,((IData)(((0x20U == (0x60U 
                                                & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                     & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+163,(vlSymsp->TOP__top__idu.__PVT__jalr));
    bufp->fullBit(oldp+164,((IData)((0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+165,(vlSymsp->TOP__top__idu.__PVT__op_imm));
    bufp->fullBit(oldp+166,(vlSymsp->TOP__top__idu.__PVT__op));
    bufp->fullBit(oldp+167,(vlSymsp->TOP__top__idu.__PVT__system));
    bufp->fullBit(oldp+168,((IData)((0x17U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+169,((IData)((0x37U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+170,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0U == (0x7000U & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+171,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+172,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+173,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+174,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+175,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+176,(vlSymsp->TOP__top__idu.__PVT__slli));
    bufp->fullBit(oldp+177,(vlSymsp->TOP__top__idu.__PVT__srli));
    bufp->fullBit(oldp+178,(vlSymsp->TOP__top__idu.__PVT__srai));
    bufp->fullBit(oldp+179,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+180,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+181,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x1000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+182,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__inst))))));
    bufp->fullBit(oldp+183,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x3000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+184,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x4000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+185,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+186,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+187,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__inst))))));
    bufp->fullBit(oldp+188,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__inst))))));
    bufp->fullBit(oldp+189,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+190,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2001000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+191,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2003000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+192,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2004000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+193,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+194,((IData)((0x63U == (0x707fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+195,((IData)((0x1063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+196,((IData)((0x4063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+197,((IData)((0x5063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+198,((IData)((0x6063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+199,((IData)((0x7063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+200,(vlSymsp->TOP__top__idu.__PVT__csrw));
    bufp->fullBit(oldp+201,(vlSymsp->TOP__top__idu.__PVT__ecall));
    bufp->fullBit(oldp+202,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                             & (0x302U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+203,((0x300U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullBit(oldp+204,((0x342U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullBit(oldp+205,((0x341U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullBit(oldp+206,((0x305U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullIData(oldp+207,(vlSymsp->TOP__top__register.__PVT__rf[0]),32);
    bufp->fullIData(oldp+208,(vlSymsp->TOP__top__register.__PVT__rf[1]),32);
    bufp->fullIData(oldp+209,(vlSymsp->TOP__top__register.__PVT__rf[2]),32);
    bufp->fullIData(oldp+210,(vlSymsp->TOP__top__register.__PVT__rf[3]),32);
    bufp->fullIData(oldp+211,(vlSymsp->TOP__top__register.__PVT__rf[4]),32);
    bufp->fullIData(oldp+212,(vlSymsp->TOP__top__register.__PVT__rf[5]),32);
    bufp->fullIData(oldp+213,(vlSymsp->TOP__top__register.__PVT__rf[6]),32);
    bufp->fullIData(oldp+214,(vlSymsp->TOP__top__register.__PVT__rf[7]),32);
    bufp->fullIData(oldp+215,(vlSymsp->TOP__top__register.__PVT__rf[8]),32);
    bufp->fullIData(oldp+216,(vlSymsp->TOP__top__register.__PVT__rf[9]),32);
    bufp->fullIData(oldp+217,(vlSymsp->TOP__top__register.__PVT__rf[10]),32);
    bufp->fullIData(oldp+218,(vlSymsp->TOP__top__register.__PVT__rf[11]),32);
    bufp->fullIData(oldp+219,(vlSymsp->TOP__top__register.__PVT__rf[12]),32);
    bufp->fullIData(oldp+220,(vlSymsp->TOP__top__register.__PVT__rf[13]),32);
    bufp->fullIData(oldp+221,(vlSymsp->TOP__top__register.__PVT__rf[14]),32);
    bufp->fullIData(oldp+222,(vlSymsp->TOP__top__register.__PVT__rf[15]),32);
    bufp->fullIData(oldp+223,(vlSymsp->TOP__top__register.__PVT__rf[16]),32);
    bufp->fullIData(oldp+224,(vlSymsp->TOP__top__register.__PVT__rf[17]),32);
    bufp->fullIData(oldp+225,(vlSymsp->TOP__top__register.__PVT__rf[18]),32);
    bufp->fullIData(oldp+226,(vlSymsp->TOP__top__register.__PVT__rf[19]),32);
    bufp->fullIData(oldp+227,(vlSymsp->TOP__top__register.__PVT__rf[20]),32);
    bufp->fullIData(oldp+228,(vlSymsp->TOP__top__register.__PVT__rf[21]),32);
    bufp->fullIData(oldp+229,(vlSymsp->TOP__top__register.__PVT__rf[22]),32);
    bufp->fullIData(oldp+230,(vlSymsp->TOP__top__register.__PVT__rf[23]),32);
    bufp->fullIData(oldp+231,(vlSymsp->TOP__top__register.__PVT__rf[24]),32);
    bufp->fullIData(oldp+232,(vlSymsp->TOP__top__register.__PVT__rf[25]),32);
    bufp->fullIData(oldp+233,(vlSymsp->TOP__top__register.__PVT__rf[26]),32);
    bufp->fullIData(oldp+234,(vlSymsp->TOP__top__register.__PVT__rf[27]),32);
    bufp->fullIData(oldp+235,(vlSymsp->TOP__top__register.__PVT__rf[28]),32);
    bufp->fullIData(oldp+236,(vlSymsp->TOP__top__register.__PVT__rf[29]),32);
    bufp->fullIData(oldp+237,(vlSymsp->TOP__top__register.__PVT__rf[30]),32);
    bufp->fullIData(oldp+238,(vlSymsp->TOP__top__register.__PVT__rf[31]),32);
    bufp->fullIData(oldp+239,(((1U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                                             >> 7U)))
                                ? 0xffU : ((2U == (3U 
                                                   & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                                                      >> 7U)))
                                            ? 0xffffU
                                            : 0xffffffffU))),32);
    bufp->fullIData(oldp+240,(vlSymsp->TOP__top__exu__mem__sram.__PVT__rdata_reg),32);
    bufp->fullIData(oldp+241,(vlSymsp->TOP__top__exu__mem.__PVT__read_loaded),32);
    bufp->fullBit(oldp+242,((IData)(((0U == (0xc0000U 
                                             & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U])) 
                                     & (IData)(vlSymsp->TOP__top__exu.__PVT__current_state)))));
    bufp->fullIData(oldp+243,(vlSymsp->TOP__top__exu__mem__sram.__PVT__wmask),32);
    bufp->fullIData(oldp+244,(vlSymsp->TOP__top__exu__mem__sram.__PVT__wdata),32);
    bufp->fullIData(oldp+245,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                        ? 0U : 1U))
                                ? (vlSymsp->TOP__top__modcsr.__PVT__mstatus 
                                   | vlSymsp->TOP__top__register.__PVT__rdata1)
                                : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                            ? 0U : 1U))
                                    ? vlSymsp->TOP__top__register.__PVT__rdata1
                                    : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                ? 0U
                                                : 1U))
                                        ? 0x11U : vlSymsp->TOP__top__mpc.__PVT__curr_pc)))),32);
    bufp->fullIData(oldp+246,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                        ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                 ? 1U
                                                 : 2U)))
                                ? (vlSymsp->TOP__top__modcsr.__PVT__mcause 
                                   | vlSymsp->TOP__top__register.__PVT__rdata1)
                                : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                            ? 0U : 
                                           ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                             ? 1U : 2U)))
                                    ? vlSymsp->TOP__top__register.__PVT__rdata1
                                    : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                ? 0U
                                                : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                    ? 1U
                                                    : 2U)))
                                        ? 0x11U : vlSymsp->TOP__top__mpc.__PVT__curr_pc)))),32);
    bufp->fullIData(oldp+247,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                        ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                 ? 1U
                                                 : 3U)))
                                ? (vlSymsp->TOP__top__modcsr.__PVT__mepc 
                                   | vlSymsp->TOP__top__register.__PVT__rdata1)
                                : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                            ? 0U : 
                                           ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                             ? 1U : 3U)))
                                    ? vlSymsp->TOP__top__register.__PVT__rdata1
                                    : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                ? 0U
                                                : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                    ? 1U
                                                    : 3U)))
                                        ? 0x11U : vlSymsp->TOP__top__mpc.__PVT__curr_pc)))),32);
    bufp->fullIData(oldp+248,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                        ? 0U : 1U))
                                ? (vlSymsp->TOP__top__modcsr.__PVT__mtvec 
                                   | vlSymsp->TOP__top__register.__PVT__rdata1)
                                : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                            ? 0U : 1U))
                                    ? vlSymsp->TOP__top__register.__PVT__rdata1
                                    : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                ? 0U
                                                : 1U))
                                        ? 0x11U : vlSymsp->TOP__top__mpc.__PVT__curr_pc)))),32);
    bufp->fullQData(oldp+249,(((QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input1)) 
                               * (QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input2)))),64);
    bufp->fullQData(oldp+251,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input1), 
                                          VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input2))),64);
    bufp->fullIData(oldp+253,(((0x1fU >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                : (- (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                      >> 0x1fU)))),32);
    bufp->fullIData(oldp+254,(vlSymsp->TOP__top__mpc.__PVT__curr_pc),32);
    bufp->fullIData(oldp+255,(vlSymsp->TOP__top__exu.__PVT__wb),32);
    bufp->fullIData(oldp+256,(vlSymsp->TOP__top__exu__alu.__PVT__result),32);
    bufp->fullIData(oldp+257,(vlSymsp->TOP__top__exu.__PVT__alu_input1),32);
    bufp->fullBit(oldp+258,(vlSymsp->TOP__top__exu__mem.__PVT__sram_wen));
    bufp->fullBit(oldp+259,(vlSelf->clk));
    bufp->fullBit(oldp+260,(vlSelf->rst));
    bufp->fullIData(oldp+261,(vlSelf->pc),32);
    bufp->fullIData(oldp+262,(vlSelf->rf[0]),32);
    bufp->fullIData(oldp+263,(vlSelf->rf[1]),32);
    bufp->fullIData(oldp+264,(vlSelf->rf[2]),32);
    bufp->fullIData(oldp+265,(vlSelf->rf[3]),32);
    bufp->fullIData(oldp+266,(vlSelf->rf[4]),32);
    bufp->fullIData(oldp+267,(vlSelf->rf[5]),32);
    bufp->fullIData(oldp+268,(vlSelf->rf[6]),32);
    bufp->fullIData(oldp+269,(vlSelf->rf[7]),32);
    bufp->fullIData(oldp+270,(vlSelf->rf[8]),32);
    bufp->fullIData(oldp+271,(vlSelf->rf[9]),32);
    bufp->fullIData(oldp+272,(vlSelf->rf[10]),32);
    bufp->fullIData(oldp+273,(vlSelf->rf[11]),32);
    bufp->fullIData(oldp+274,(vlSelf->rf[12]),32);
    bufp->fullIData(oldp+275,(vlSelf->rf[13]),32);
    bufp->fullIData(oldp+276,(vlSelf->rf[14]),32);
    bufp->fullIData(oldp+277,(vlSelf->rf[15]),32);
    bufp->fullIData(oldp+278,(vlSelf->rf[16]),32);
    bufp->fullIData(oldp+279,(vlSelf->rf[17]),32);
    bufp->fullIData(oldp+280,(vlSelf->rf[18]),32);
    bufp->fullIData(oldp+281,(vlSelf->rf[19]),32);
    bufp->fullIData(oldp+282,(vlSelf->rf[20]),32);
    bufp->fullIData(oldp+283,(vlSelf->rf[21]),32);
    bufp->fullIData(oldp+284,(vlSelf->rf[22]),32);
    bufp->fullIData(oldp+285,(vlSelf->rf[23]),32);
    bufp->fullIData(oldp+286,(vlSelf->rf[24]),32);
    bufp->fullIData(oldp+287,(vlSelf->rf[25]),32);
    bufp->fullIData(oldp+288,(vlSelf->rf[26]),32);
    bufp->fullIData(oldp+289,(vlSelf->rf[27]),32);
    bufp->fullIData(oldp+290,(vlSelf->rf[28]),32);
    bufp->fullIData(oldp+291,(vlSelf->rf[29]),32);
    bufp->fullIData(oldp+292,(vlSelf->rf[30]),32);
    bufp->fullIData(oldp+293,(vlSelf->rf[31]),32);
    bufp->fullIData(oldp+294,(vlSelf->mstatus),32);
    bufp->fullIData(oldp+295,(vlSelf->mcause),32);
    bufp->fullIData(oldp+296,(vlSelf->mepc),32);
    bufp->fullIData(oldp+297,(vlSelf->mtvec),32);
    bufp->fullBit(oldp+298,(vlSelf->pc_to_exu_ready));
    bufp->fullBit(oldp+299,(vlSelf->pc_current_state));
    bufp->fullBit(oldp+300,(vlSymsp->TOP__top__ifu.__PVT__current_state));
    bufp->fullBit(oldp+301,(((~ (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state)) 
                             & (vlSymsp->TOP__top__ifu.__PVT__addr_reg 
                                != vlSymsp->TOP__top__mpc.__PVT__curr_pc))));
    bufp->fullIData(oldp+302,(vlSymsp->TOP__top__ifu.__PVT__addr_reg),32);
    bufp->fullIData(oldp+303,(vlSymsp->TOP__top__exu__mem__sram.__PVT__tmp_data),32);
    bufp->fullIData(oldp+304,(0x20U),32);
    bufp->fullIData(oldp+305,(5U),32);
    bufp->fullIData(oldp+306,(3U),32);
    bufp->fullCData(oldp+307,(vlSymsp->TOP__top.__PVT__wdataddr),5);
    bufp->fullIData(oldp+308,(vlSymsp->TOP__top.__PVT__wdata),32);
    bufp->fullBit(oldp+309,(1U));
    bufp->fullBit(oldp+310,(0U));
    bufp->fullBit(oldp+311,(1U));
}
