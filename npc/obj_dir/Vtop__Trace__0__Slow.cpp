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
    tracep->declBus(c+303,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+304,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+305,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+256,"pc", false,-1, 31,0);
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
    tracep->declBus(c+306,"wdataddr", false,-1, 4,0);
    tracep->declBus(c+307,"wdata", false,-1, 31,0);
    tracep->declBit(c+44,"regwen", false,-1);
    tracep->declArray(c+45,"idu_to_exu_ctrl", false,-1, 93,0);
    tracep->declBus(c+48,"wb", false,-1, 31,0);
    tracep->declBus(c+49,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+257,"alu_result", false,-1, 31,0);
    tracep->declBit(c+50,"mstatus_wen", false,-1);
    tracep->declBit(c+51,"mcause_wen", false,-1);
    tracep->declBit(c+52,"mepc_wen", false,-1);
    tracep->declBit(c+53,"mtvec_wen", false,-1);
    tracep->declBus(c+54,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+55,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+56,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+54,"mtvec_data_sel", false,-1, 1,0);
    tracep->declBus(c+33,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+34,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+35,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec_rdata", false,-1, 31,0);
    tracep->declBus(c+57,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+58,"sram_get_inst_reg", false,-1, 31,0);
    tracep->declBus(c+57,"inst", false,-1, 31,0);
    tracep->declBus(c+256,"ifu_out_pc", false,-1, 31,0);
    tracep->declBit(c+59,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+60,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+61,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+62,"idu_to_exu_valid", false,-1);
    tracep->declBit(c+63,"exu_to_pc_valid", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__mpc__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__mpc__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+303,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+49,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+257,"alu_result", false,-1, 31,0);
    tracep->declBus(c+35,"mepc", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec", false,-1, 31,0);
    tracep->declBus(c+256,"new_pc", false,-1, 31,0);
    tracep->declBit(c+63,"exu_to_pc_valid", false,-1);
    tracep->declBit(c+37,"pc_to_exu_ready", false,-1);
    tracep->declBit(c+38,"pc_current_state", false,-1);
    tracep->declBus(c+256,"curr_pc", false,-1, 31,0);
    tracep->declBus(c+308,"IDLE", false,-1, 0,0);
    tracep->declBus(c+309,"WAITING", false,-1, 0,0);
    tracep->declBit(c+64,"pc_next_state", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__lsu_sram__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__lsu_sram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+303,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+303,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+256,"addr", false,-1, 31,0);
    tracep->declBus(c+58,"inst", false,-1, 31,0);
    tracep->declBus(c+58,"rdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__idu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+304,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+305,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+303,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+303,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+57,"inst", false,-1, 31,0);
    tracep->declBus(c+40,"rs1", false,-1, 4,0);
    tracep->declBus(c+41,"rs2", false,-1, 4,0);
    tracep->declArray(c+45,"exu_ctrl", false,-1, 93,0);
    tracep->declBit(c+50,"mstatus_wen", false,-1);
    tracep->declBit(c+51,"mcause_wen", false,-1);
    tracep->declBit(c+52,"mepc_wen", false,-1);
    tracep->declBit(c+53,"mtvec_wen", false,-1);
    tracep->declBus(c+54,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+55,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+56,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+54,"mtvec_data_sel", false,-1, 1,0);
    tracep->declBit(c+44,"regwen", false,-1);
    tracep->declBit(c+60,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+59,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+61,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+62,"idu_to_exu_valid", false,-1);
    tracep->declBus(c+308,"IDLE", false,-1, 0,0);
    tracep->declBus(c+309,"WAITING", false,-1, 0,0);
    tracep->declBit(c+65,"current_state", false,-1);
    tracep->declBit(c+66,"next_state", false,-1);
    tracep->declBus(c+57,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+67,"imm", false,-1, 31,0);
    tracep->declBus(c+68,"Asel", false,-1, 1,0);
    tracep->declBus(c+69,"Bsel", false,-1, 2,0);
    tracep->declBus(c+70,"MemRW", false,-1, 1,0);
    tracep->declBus(c+71,"WBSel", false,-1, 1,0);
    tracep->declBus(c+72,"PCSel", false,-1, 1,0);
    tracep->declBus(c+73,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+74,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+75,"MemMask", false,-1, 31,0);
    tracep->declBus(c+76,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+77,"ebreak", false,-1);
    tracep->declBit(c+78,"inst_b", false,-1);
    tracep->declBus(c+79,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+80,"rd", false,-1, 4,0);
    tracep->declBus(c+81,"opcode", false,-1, 6,0);
    tracep->declBus(c+82,"funct3", false,-1, 2,0);
    tracep->declBus(c+83,"raw_rd", false,-1, 4,0);
    tracep->declBus(c+84,"func7", false,-1, 6,0);
    tracep->declBit(c+85,"opcode_1_0_00", false,-1);
    tracep->declBit(c+86,"opcode_1_0_01", false,-1);
    tracep->declBit(c+87,"opcode_1_0_10", false,-1);
    tracep->declBit(c+88,"opcode_1_0_11", false,-1);
    tracep->declBit(c+89,"opcode_4_2_000", false,-1);
    tracep->declBit(c+90,"opcode_4_2_001", false,-1);
    tracep->declBit(c+91,"opcode_4_2_010", false,-1);
    tracep->declBit(c+92,"opcode_4_2_011", false,-1);
    tracep->declBit(c+93,"opcode_4_2_100", false,-1);
    tracep->declBit(c+94,"opcode_4_2_101", false,-1);
    tracep->declBit(c+95,"opcode_4_2_110", false,-1);
    tracep->declBit(c+96,"opcode_4_2_111", false,-1);
    tracep->declBit(c+97,"opcode_6_5_00", false,-1);
    tracep->declBit(c+98,"opcode_6_5_01", false,-1);
    tracep->declBit(c+99,"opcode_6_5_10", false,-1);
    tracep->declBit(c+100,"opcode_6_5_11", false,-1);
    tracep->declBit(c+101,"func3_000", false,-1);
    tracep->declBit(c+102,"func3_001", false,-1);
    tracep->declBit(c+103,"func3_010", false,-1);
    tracep->declBit(c+104,"func3_011", false,-1);
    tracep->declBit(c+105,"func3_100", false,-1);
    tracep->declBit(c+106,"func3_101", false,-1);
    tracep->declBit(c+107,"func3_110", false,-1);
    tracep->declBit(c+108,"func3_111", false,-1);
    tracep->declBit(c+109,"func7_0000000", false,-1);
    tracep->declBit(c+110,"func7_0100000", false,-1);
    tracep->declBit(c+111,"func7_0000001", false,-1);
    tracep->declBit(c+112,"func7_0000101", false,-1);
    tracep->declBit(c+113,"func7_0001001", false,-1);
    tracep->declBit(c+114,"func7_0001101", false,-1);
    tracep->declBit(c+115,"func7_0010101", false,-1);
    tracep->declBit(c+116,"func7_0100001", false,-1);
    tracep->declBit(c+117,"func7_0010001", false,-1);
    tracep->declBit(c+118,"func7_0101101", false,-1);
    tracep->declBit(c+119,"func7_1111111", false,-1);
    tracep->declBit(c+120,"func7_0000100", false,-1);
    tracep->declBit(c+121,"func7_0001000", false,-1);
    tracep->declBit(c+122,"func7_0001100", false,-1);
    tracep->declBit(c+123,"func7_0101100", false,-1);
    tracep->declBit(c+124,"func7_0010000", false,-1);
    tracep->declBit(c+125,"func7_0010100", false,-1);
    tracep->declBit(c+126,"func7_1100000", false,-1);
    tracep->declBit(c+127,"func7_1110000", false,-1);
    tracep->declBit(c+128,"func7_1010000", false,-1);
    tracep->declBit(c+129,"func7_1101000", false,-1);
    tracep->declBit(c+130,"func7_1111000", false,-1);
    tracep->declBit(c+131,"func7_1010001", false,-1);
    tracep->declBit(c+132,"func7_1110001", false,-1);
    tracep->declBit(c+133,"func7_1100001", false,-1);
    tracep->declBit(c+134,"func7_1101001", false,-1);
    tracep->declBit(c+135,"func7_1110011", false,-1);
    tracep->declBit(c+136,"inst_type_r", false,-1);
    tracep->declBit(c+137,"inst_type_i", false,-1);
    tracep->declBit(c+138,"inst_type_s", false,-1);
    tracep->declBit(c+78,"inst_type_b", false,-1);
    tracep->declBit(c+139,"inst_type_u", false,-1);
    tracep->declBit(c+140,"inst_type_j", false,-1);
    tracep->declBit(c+141,"load", false,-1);
    tracep->declBit(c+142,"store", false,-1);
    tracep->declBit(c+143,"jalr", false,-1);
    tracep->declBit(c+144,"jal", false,-1);
    tracep->declBit(c+145,"op_imm", false,-1);
    tracep->declBit(c+146,"op", false,-1);
    tracep->declBit(c+147,"system", false,-1);
    tracep->declBit(c+148,"auipc", false,-1);
    tracep->declBit(c+149,"lui", false,-1);
    tracep->declBit(c+150,"addi", false,-1);
    tracep->declBit(c+151,"slti", false,-1);
    tracep->declBit(c+152,"sltiu", false,-1);
    tracep->declBit(c+153,"xori", false,-1);
    tracep->declBit(c+154,"ori", false,-1);
    tracep->declBit(c+155,"andi", false,-1);
    tracep->declBit(c+156,"slli", false,-1);
    tracep->declBit(c+157,"srli", false,-1);
    tracep->declBit(c+158,"srai", false,-1);
    tracep->declBit(c+159,"add", false,-1);
    tracep->declBit(c+160,"sub", false,-1);
    tracep->declBit(c+161,"sll", false,-1);
    tracep->declBit(c+162,"slt", false,-1);
    tracep->declBit(c+163,"sltu", false,-1);
    tracep->declBit(c+164,"xorr", false,-1);
    tracep->declBit(c+165,"srl", false,-1);
    tracep->declBit(c+166,"sra", false,-1);
    tracep->declBit(c+167,"orr", false,-1);
    tracep->declBit(c+168,"andd", false,-1);
    tracep->declBit(c+169,"mul", false,-1);
    tracep->declBit(c+170,"mulh", false,-1);
    tracep->declBit(c+171,"mulhu", false,-1);
    tracep->declBit(c+172,"div", false,-1);
    tracep->declBit(c+173,"divu", false,-1);
    tracep->declBit(c+174,"beq", false,-1);
    tracep->declBit(c+175,"bne", false,-1);
    tracep->declBit(c+176,"blt", false,-1);
    tracep->declBit(c+177,"bge", false,-1);
    tracep->declBit(c+178,"bltu", false,-1);
    tracep->declBit(c+179,"bgeu", false,-1);
    tracep->declBit(c+147,"csr", false,-1);
    tracep->declBit(c+180,"csrw", false,-1);
    tracep->declBit(c+181,"ecall", false,-1);
    tracep->declBit(c+182,"mret", false,-1);
    tracep->declBit(c+183,"mstatus", false,-1);
    tracep->declBit(c+184,"mcause", false,-1);
    tracep->declBit(c+185,"mepc", false,-1);
    tracep->declBit(c+186,"mtvec", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+304,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+303,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+303,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+42,"rdata1", false,-1, 31,0);
    tracep->declBus(c+43,"rdata2", false,-1, 31,0);
    tracep->declBus(c+256,"pc", false,-1, 31,0);
    tracep->declBus(c+33,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+34,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+35,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec_rdata", false,-1, 31,0);
    tracep->declArray(c+45,"ctrl", false,-1, 93,0);
    tracep->declBus(c+48,"wb", false,-1, 31,0);
    tracep->declBus(c+49,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+257,"alu_result", false,-1, 31,0);
    tracep->declBus(c+39,"rd_output", false,-1, 4,0);
    tracep->declBit(c+62,"idu_to_exu_valid", false,-1);
    tracep->declBit(c+61,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+37,"pc_to_exu_ready", false,-1);
    tracep->declBit(c+63,"exu_to_pc_valid", false,-1);
    tracep->declBit(c+187,"exu_to_wb_valid", false,-1);
    tracep->declBit(c+188,"wb_to_exu_ready", false,-1);
    tracep->declBus(c+308,"IDLE", false,-1, 0,0);
    tracep->declBus(c+309,"WAITING", false,-1, 0,0);
    tracep->declBit(c+189,"current_state", false,-1);
    tracep->declBit(c+190,"next_state", false,-1);
    tracep->declBus(c+191,"imm", false,-1, 31,0);
    tracep->declBus(c+192,"CMPSel", false,-1, 2,0);
    tracep->declBus(c+193,"Asel", false,-1, 1,0);
    tracep->declBus(c+194,"Bsel", false,-1, 2,0);
    tracep->declBus(c+195,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+196,"MemRW", false,-1, 1,0);
    tracep->declBus(c+197,"MemMask", false,-1, 31,0);
    tracep->declBus(c+198,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+199,"WBSel", false,-1, 1,0);
    tracep->declBus(c+200,"PCSel", false,-1, 1,0);
    tracep->declBit(c+201,"ebreak", false,-1);
    tracep->declBit(c+202,"inst_b", false,-1);
    tracep->declBus(c+203,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+204,"rd", false,-1, 4,0);
    tracep->declBus(c+258,"alu_input1", false,-1, 31,0);
    tracep->declBus(c+205,"alu_input2", false,-1, 31,0);
    tracep->declBit(c+206,"cmp_result", false,-1);
    tracep->declBus(c+207,"memrdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__register__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__register__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+304,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+303,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBus(c+48,"wdata", false,-1, 31,0);
    tracep->declBus(c+39,"waddr", false,-1, 4,0);
    tracep->declBit(c+44,"wen", false,-1);
    tracep->declBus(c+40,"raddr1", false,-1, 4,0);
    tracep->declBus(c+42,"rdata1", false,-1, 31,0);
    tracep->declBus(c+41,"raddr2", false,-1, 4,0);
    tracep->declBus(c+43,"rdata2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+208+i*1,"rf", true,(i+0), 31,0);
    }
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__ifu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__ifu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+303,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+303,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+256,"addr", false,-1, 31,0);
    tracep->declBus(c+58,"sram_inst", false,-1, 31,0);
    tracep->declBit(c+310,"idu_ready", false,-1);
    tracep->declBit(c+60,"vaild", false,-1);
    tracep->declBus(c+57,"inst", false,-1, 31,0);
    tracep->declBus(c+256,"sram_addr", false,-1, 31,0);
    tracep->declBus(c+308,"IDLE", false,-1, 0,0);
    tracep->declBus(c+309,"WAITING", false,-1, 0,0);
    tracep->declBit(c+300,"current_state", false,-1);
    tracep->declBit(c+301,"next_state", false,-1);
    tracep->declBus(c+302,"addr_reg", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__modcsr__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__modcsr__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+303,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+42,"regdata1", false,-1, 31,0);
    tracep->declBus(c+256,"pc", false,-1, 31,0);
    tracep->declBit(c+50,"mstatus_wen", false,-1);
    tracep->declBit(c+51,"mcause_wen", false,-1);
    tracep->declBit(c+52,"mepc_wen", false,-1);
    tracep->declBit(c+53,"mtvec_wen", false,-1);
    tracep->declBus(c+54,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+55,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+56,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+54,"mtvec_data_sel", false,-1, 1,0);
    tracep->declBus(c+33,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+34,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+35,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec_rdata", false,-1, 31,0);
    tracep->declBus(c+33,"mstatus", false,-1, 31,0);
    tracep->declBus(c+34,"mcause", false,-1, 31,0);
    tracep->declBus(c+35,"mepc", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec", false,-1, 31,0);
    tracep->declBus(c+247,"mstatus_wdata", false,-1, 31,0);
    tracep->declBus(c+248,"mcause_wdata", false,-1, 31,0);
    tracep->declBus(c+249,"mepc_wdata", false,-1, 31,0);
    tracep->declBus(c+250,"mtvec_wdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__wb_module__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__wb_module__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+303,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+304,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+199,"WBSel", false,-1, 1,0);
    tracep->declBus(c+257,"alu_result", false,-1, 31,0);
    tracep->declBus(c+256,"pc", false,-1, 31,0);
    tracep->declBus(c+207,"memrdata", false,-1, 31,0);
    tracep->declBus(c+204,"rd_input", false,-1, 4,0);
    tracep->declBus(c+39,"rd_output", false,-1, 4,0);
    tracep->declBus(c+48,"wb_data", false,-1, 31,0);
    tracep->declBit(c+187,"exu_to_wb_valid", false,-1);
    tracep->declBit(c+188,"wb_to_exu_ready", false,-1);
    tracep->declBus(c+48,"wb_data_reg", false,-1, 31,0);
    tracep->declBus(c+39,"rd_output_reg", false,-1, 4,0);
    tracep->declBus(c+308,"IDLE", false,-1, 0,0);
    tracep->declBus(c+309,"WAITING", false,-1, 0,0);
    tracep->declBit(c+240,"current_state", false,-1);
    tracep->declBit(c+241,"next_state", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+303,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+305,"CMPSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+42,"num1", false,-1, 31,0);
    tracep->declBus(c+43,"num2", false,-1, 31,0);
    tracep->declBus(c+192,"cmp_sel", false,-1, 2,0);
    tracep->declBit(c+206,"result", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__mem__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__mem__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+304,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+303,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+303,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBus(c+196,"MemRW", false,-1, 1,0);
    tracep->declBus(c+197,"mask", false,-1, 31,0);
    tracep->declBus(c+198,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+257,"addr", false,-1, 31,0);
    tracep->declBus(c+43,"data", false,-1, 31,0);
    tracep->declBus(c+203,"load_signextern", false,-1, 1,0);
    tracep->declBit(c+189,"current_state", false,-1);
    tracep->declBus(c+207,"rdata", false,-1, 31,0);
    tracep->declBus(c+242,"load_mask", false,-1, 31,0);
    tracep->declBus(c+243,"rdata_reg", false,-1, 31,0);
    tracep->declBus(c+244,"read_loaded", false,-1, 31,0);
    tracep->declBus(c+308,"IDLE", false,-1, 0,0);
    tracep->declBus(c+309,"WAITING", false,-1, 0,0);
    tracep->declBit(c+189,"exu_state_WATING", false,-1);
    tracep->declBit(c+245,"sram_wen", false,-1);
    tracep->declBit(c+246,"sram_ren", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__alu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+303,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+304,"ALUSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+258,"num1", false,-1, 31,0);
    tracep->declBus(c+205,"num2", false,-1, 31,0);
    tracep->declBus(c+195,"alu_sel", false,-1, 4,0);
    tracep->declBus(c+257,"result", false,-1, 31,0);
    tracep->declQuad(c+251,"mul_high_result_unsigned", false,-1, 63,0);
    tracep->declQuad(c+253,"mul_high_result_signed", false,-1, 63,0);
    tracep->declBus(c+255,"sra", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__mem__sram__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__mem__sram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+304,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+303,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+303,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+259,"clk", false,-1);
    tracep->declBit(c+260,"rst", false,-1);
    tracep->declBit(c+245,"wen", false,-1);
    tracep->declBit(c+246,"ren", false,-1);
    tracep->declBus(c+197,"wmask", false,-1, 31,0);
    tracep->declBus(c+257,"waddr", false,-1, 31,0);
    tracep->declBus(c+43,"wdata", false,-1, 31,0);
    tracep->declBus(c+257,"raddr", false,-1, 31,0);
    tracep->declBus(c+243,"rdata", false,-1, 31,0);
    tracep->declBus(c+243,"rdata_reg", false,-1, 31,0);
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
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("wb_module ");
    Vtop___024root__trace_init_sub__TOP__top__exu__wb_module__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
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
    bufp->fullCData(oldp+39,(vlSymsp->TOP__top__exu__wb_module.__PVT__rd_output_reg),5);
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
    bufp->fullWData(oldp+45,(vlSymsp->TOP__top__idu.__PVT__exu_ctrl),94);
    bufp->fullIData(oldp+48,(vlSymsp->TOP__top__exu__wb_module.__PVT__wb_data_reg),32);
    bufp->fullCData(oldp+49,(((0U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                            >> 0xeU)))
                               ? (1U & ((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                         >> 2U) & (
                                                   (0U 
                                                    == 
                                                    (7U 
                                                     & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                        >> 4U)))
                                                    ? 
                                                   (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                    == vlSymsp->TOP__top__register.__PVT__rdata2)
                                                    : 
                                                   ((1U 
                                                     == 
                                                     (7U 
                                                      & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                         >> 4U)))
                                                     ? 
                                                    (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                     != vlSymsp->TOP__top__register.__PVT__rdata2)
                                                     : 
                                                    ((2U 
                                                      == 
                                                      (7U 
                                                       & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                          >> 4U)))
                                                      ? 
                                                     VL_LTS_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                      : 
                                                     ((3U 
                                                       == 
                                                       (7U 
                                                        & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                           >> 4U)))
                                                       ? 
                                                      VL_GTES_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                       : 
                                                      ((4U 
                                                        == 
                                                        (7U 
                                                         & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                            >> 4U)))
                                                        ? 
                                                       (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                        < vlSymsp->TOP__top__register.__PVT__rdata2)
                                                        : 
                                                       ((5U 
                                                         == 
                                                         (7U 
                                                          & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                             >> 4U)))
                                                         ? 
                                                        (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                         >= vlSymsp->TOP__top__register.__PVT__rdata2)
                                                         : 0U))))))))
                               : ((1U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                >> 0xeU)))
                                   ? 1U : ((2U == (3U 
                                                   & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                      >> 0xeU)))
                                            ? 2U : 3U)))),2);
    bufp->fullBit(oldp+50,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                            & (0x300U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x14U)))));
    bufp->fullBit(oldp+51,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                             & (0x342U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 0x14U))) 
                            | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
    bufp->fullBit(oldp+52,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                             & (0x341U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 0x14U))) 
                            | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
    bufp->fullBit(oldp+53,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                            & (0x305U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x14U)))));
    bufp->fullCData(oldp+54,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                               ? 0U : 1U)),2);
    bufp->fullCData(oldp+55,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                               ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                        ? 1U : 2U))),2);
    bufp->fullCData(oldp+56,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                               ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                        ? 1U : 3U))),2);
    bufp->fullIData(oldp+57,(vlSymsp->TOP__top__ifu.__PVT__inst),32);
    bufp->fullIData(oldp+58,(vlSymsp->TOP__top__lsu_sram.__PVT__rdata),32);
    bufp->fullBit(oldp+59,(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready));
    bufp->fullBit(oldp+60,(vlSymsp->TOP__top__ifu.__PVT__vaild));
    bufp->fullBit(oldp+61,(vlSymsp->TOP__top__exu.__PVT__exu_to_idu_ready));
    bufp->fullBit(oldp+62,(vlSymsp->TOP__top__idu.__PVT__idu_to_exu_valid));
    bufp->fullBit(oldp+63,(vlSymsp->TOP__top__exu.__PVT__exu_to_pc_valid));
    bufp->fullBit(oldp+64,(((~ (IData)(vlSymsp->TOP__top__mpc.__PVT__pc_current_state)) 
                            & (IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_pc_valid))));
    bufp->fullBit(oldp+65,(vlSymsp->TOP__top__idu.__PVT__current_state));
    bufp->fullBit(oldp+66,(((IData)(vlSymsp->TOP__top__idu.__PVT__current_state)
                             ? ((IData)(vlSymsp->TOP__top__idu.__PVT__current_state) 
                                & (~ (IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_idu_ready)))
                             : (IData)(vlSymsp->TOP__top__ifu.__PVT__vaild))));
    bufp->fullIData(oldp+67,(vlSymsp->TOP__top__idu.__PVT__imm),32);
    bufp->fullCData(oldp+68,((((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                               | ((0x63U == (0x7fU 
                                             & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                  | (0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst))))
                               ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                        ? 2U : 0U))),2);
    bufp->fullCData(oldp+69,((((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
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
    bufp->fullCData(oldp+70,(((0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))
                               ? 1U : ((3U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst))
                                        ? 0U : 2U))),2);
    bufp->fullCData(oldp+71,((((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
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
    bufp->fullCData(oldp+72,((((IData)(vlSymsp->TOP__top__idu.__PVT__jalr) 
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
    bufp->fullCData(oldp+73,(((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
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
    bufp->fullCData(oldp+74,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                               & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h298a5130__0))
                               ? 1U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                        & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdce3a0c4__0))
                                        ? 2U : 0U))),2);
    bufp->fullIData(oldp+75,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h298a5130__0)
                               ? 0xffU : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdce3a0c4__0)
                                           ? 0xffffU
                                           : 0xffffffffU))),32);
    bufp->fullCData(oldp+76,(((IData)((0x63U == (0x707fU 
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
    bufp->fullBit(oldp+77,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                            & (1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                      >> 0x14U)))));
    bufp->fullBit(oldp+78,((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullCData(oldp+79,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                               & (0U == (0x7000U & vlSymsp->TOP__top__ifu.__PVT__inst)))
                               ? 0U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                        & (0x1000U 
                                           == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                        ? 1U : 2U))),2);
    bufp->fullCData(oldp+80,((((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                               | (0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)))
                               ? 0U : (0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                >> 7U)))),5);
    bufp->fullCData(oldp+81,((0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)),7);
    bufp->fullCData(oldp+82,((7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0xcU))),3);
    bufp->fullCData(oldp+83,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 7U))),5);
    bufp->fullCData(oldp+84,((vlSymsp->TOP__top__ifu.__PVT__inst 
                              >> 0x19U)),7);
    bufp->fullBit(oldp+85,((0U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+86,((1U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+87,((2U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+88,((3U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+89,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+90,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+91,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+92,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+93,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+94,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+95,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+96,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+97,((0U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 5U)))));
    bufp->fullBit(oldp+98,((1U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 5U)))));
    bufp->fullBit(oldp+99,((2U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 5U)))));
    bufp->fullBit(oldp+100,((3U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+101,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+102,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+103,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+104,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+105,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+106,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+107,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+108,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+109,((0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+110,((0x20U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+111,((1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+112,((5U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+113,((9U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+114,((0xdU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                      >> 0x19U))));
    bufp->fullBit(oldp+115,((0x15U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+116,((0x21U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+117,((0x11U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+118,((0x2dU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+119,((0x7fU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+120,((4U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+121,((8U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+122,((0xcU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                      >> 0x19U))));
    bufp->fullBit(oldp+123,((0x2cU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+124,((0x10U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+125,((0x14U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+126,((0x60U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+127,((0x70U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+128,((0x50U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+129,((0x68U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+130,((0x78U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+131,((0x51U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+132,((0x71U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+133,((0x61U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+134,((0x69U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+135,((0x73U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+136,((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+137,(vlSymsp->TOP__top__idu.__PVT__inst_type_i));
    bufp->fullBit(oldp+138,((0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+139,(vlSymsp->TOP__top__idu.__PVT__inst_type_u));
    bufp->fullBit(oldp+140,((0x6fU == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+141,(vlSymsp->TOP__top__idu.__PVT__load));
    bufp->fullBit(oldp+142,((IData)(((0x20U == (0x60U 
                                                & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                     & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+143,(vlSymsp->TOP__top__idu.__PVT__jalr));
    bufp->fullBit(oldp+144,((IData)((0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+145,(vlSymsp->TOP__top__idu.__PVT__op_imm));
    bufp->fullBit(oldp+146,(vlSymsp->TOP__top__idu.__PVT__op));
    bufp->fullBit(oldp+147,(vlSymsp->TOP__top__idu.__PVT__system));
    bufp->fullBit(oldp+148,((IData)((0x17U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+149,((IData)((0x37U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+150,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0U == (0x7000U & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+151,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+152,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+153,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+154,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+155,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+156,(vlSymsp->TOP__top__idu.__PVT__slli));
    bufp->fullBit(oldp+157,(vlSymsp->TOP__top__idu.__PVT__srli));
    bufp->fullBit(oldp+158,(vlSymsp->TOP__top__idu.__PVT__srai));
    bufp->fullBit(oldp+159,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+160,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+161,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x1000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+162,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__inst))))));
    bufp->fullBit(oldp+163,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x3000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+164,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x4000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+165,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+166,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+167,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__inst))))));
    bufp->fullBit(oldp+168,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__inst))))));
    bufp->fullBit(oldp+169,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+170,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2001000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+171,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2003000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+172,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2004000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+173,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+174,((IData)((0x63U == (0x707fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+175,((IData)((0x1063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+176,((IData)((0x4063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+177,((IData)((0x5063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+178,((IData)((0x6063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+179,((IData)((0x7063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+180,(vlSymsp->TOP__top__idu.__PVT__csrw));
    bufp->fullBit(oldp+181,(vlSymsp->TOP__top__idu.__PVT__ecall));
    bufp->fullBit(oldp+182,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                             & (0x302U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+183,((0x300U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullBit(oldp+184,((0x342U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullBit(oldp+185,((0x341U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullBit(oldp+186,((0x305U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullBit(oldp+187,(vlSymsp->TOP__top__exu.__PVT__exu_to_wb_valid));
    bufp->fullBit(oldp+188,(vlSymsp->TOP__top__exu__wb_module.__PVT__wb_to_exu_ready));
    bufp->fullBit(oldp+189,(vlSymsp->TOP__top__exu.__PVT__current_state));
    bufp->fullBit(oldp+190,(((IData)(vlSymsp->TOP__top__exu.__PVT__current_state)
                              ? ((IData)(vlSymsp->TOP__top__exu.__PVT__current_state) 
                                 & (~ ((IData)(vlSymsp->TOP__top__mpc.__PVT__pc_to_exu_ready) 
                                       & (IData)(vlSymsp->TOP__top__exu__wb_module.__PVT__wb_to_exu_ready))))
                              : (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_exu_valid))));
    bufp->fullIData(oldp+191,(((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                << 7U) | (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                          >> 0x19U))),32);
    bufp->fullCData(oldp+192,((7U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                     >> 4U))),3);
    bufp->fullCData(oldp+193,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                     >> 0x17U))),2);
    bufp->fullCData(oldp+194,((7U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                     >> 0x14U))),3);
    bufp->fullCData(oldp+195,((0x1fU & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                        >> 9U))),5);
    bufp->fullCData(oldp+196,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                     >> 0x12U))),2);
    bufp->fullIData(oldp+197,(((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                << 0x19U) | (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                             >> 7U))),32);
    bufp->fullCData(oldp+198,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                     >> 7U))),2);
    bufp->fullCData(oldp+199,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                     >> 0x10U))),2);
    bufp->fullCData(oldp+200,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                     >> 0xeU))),2);
    bufp->fullBit(oldp+201,(vlSymsp->TOP__top__exu.__PVT__ebreak));
    bufp->fullBit(oldp+202,((1U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                   >> 2U))));
    bufp->fullCData(oldp+203,((3U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U])),2);
    bufp->fullCData(oldp+204,((0x1fU & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                        >> 0x19U))),5);
    bufp->fullIData(oldp+205,(vlSymsp->TOP__top__exu.__PVT__alu_input2),32);
    bufp->fullBit(oldp+206,((1U & ((0U == (7U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                 >> 4U)))
                                    ? (vlSymsp->TOP__top__register.__PVT__rdata1 
                                       == vlSymsp->TOP__top__register.__PVT__rdata2)
                                    : ((1U == (7U & 
                                               (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                >> 4U)))
                                        ? (vlSymsp->TOP__top__register.__PVT__rdata1 
                                           != vlSymsp->TOP__top__register.__PVT__rdata2)
                                        : ((2U == (7U 
                                                   & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                      >> 4U)))
                                            ? VL_LTS_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                            : ((3U 
                                                == 
                                                (7U 
                                                 & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                    >> 4U)))
                                                ? VL_GTES_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                : (
                                                   (4U 
                                                    == 
                                                    (7U 
                                                     & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                        >> 4U)))
                                                    ? 
                                                   (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                    < vlSymsp->TOP__top__register.__PVT__rdata2)
                                                    : 
                                                   ((5U 
                                                     == 
                                                     (7U 
                                                      & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                         >> 4U)))
                                                     ? 
                                                    (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                     >= vlSymsp->TOP__top__register.__PVT__rdata2)
                                                     : 0U)))))))));
    bufp->fullIData(oldp+207,(((0U == (3U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U]))
                                ? (((- (IData)((1U 
                                                & (vlSymsp->TOP__top__exu__mem__sram.__PVT__rdata_reg 
                                                   >> 7U)))) 
                                    << 8U) | (0xffU 
                                              & vlSymsp->TOP__top__exu__mem.__PVT__read_loaded))
                                : ((1U == (3U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U]))
                                    ? (((- (IData)(
                                                   (1U 
                                                    & (vlSymsp->TOP__top__exu__mem__sram.__PVT__rdata_reg 
                                                       >> 0xfU)))) 
                                        << 0x10U) | 
                                       (0xffffU & vlSymsp->TOP__top__exu__mem.__PVT__read_loaded))
                                    : ((2U == (3U & 
                                               vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U]))
                                        ? vlSymsp->TOP__top__exu__mem.__PVT__read_loaded
                                        : 0U)))),32);
    bufp->fullIData(oldp+208,(vlSymsp->TOP__top__register.__PVT__rf[0]),32);
    bufp->fullIData(oldp+209,(vlSymsp->TOP__top__register.__PVT__rf[1]),32);
    bufp->fullIData(oldp+210,(vlSymsp->TOP__top__register.__PVT__rf[2]),32);
    bufp->fullIData(oldp+211,(vlSymsp->TOP__top__register.__PVT__rf[3]),32);
    bufp->fullIData(oldp+212,(vlSymsp->TOP__top__register.__PVT__rf[4]),32);
    bufp->fullIData(oldp+213,(vlSymsp->TOP__top__register.__PVT__rf[5]),32);
    bufp->fullIData(oldp+214,(vlSymsp->TOP__top__register.__PVT__rf[6]),32);
    bufp->fullIData(oldp+215,(vlSymsp->TOP__top__register.__PVT__rf[7]),32);
    bufp->fullIData(oldp+216,(vlSymsp->TOP__top__register.__PVT__rf[8]),32);
    bufp->fullIData(oldp+217,(vlSymsp->TOP__top__register.__PVT__rf[9]),32);
    bufp->fullIData(oldp+218,(vlSymsp->TOP__top__register.__PVT__rf[10]),32);
    bufp->fullIData(oldp+219,(vlSymsp->TOP__top__register.__PVT__rf[11]),32);
    bufp->fullIData(oldp+220,(vlSymsp->TOP__top__register.__PVT__rf[12]),32);
    bufp->fullIData(oldp+221,(vlSymsp->TOP__top__register.__PVT__rf[13]),32);
    bufp->fullIData(oldp+222,(vlSymsp->TOP__top__register.__PVT__rf[14]),32);
    bufp->fullIData(oldp+223,(vlSymsp->TOP__top__register.__PVT__rf[15]),32);
    bufp->fullIData(oldp+224,(vlSymsp->TOP__top__register.__PVT__rf[16]),32);
    bufp->fullIData(oldp+225,(vlSymsp->TOP__top__register.__PVT__rf[17]),32);
    bufp->fullIData(oldp+226,(vlSymsp->TOP__top__register.__PVT__rf[18]),32);
    bufp->fullIData(oldp+227,(vlSymsp->TOP__top__register.__PVT__rf[19]),32);
    bufp->fullIData(oldp+228,(vlSymsp->TOP__top__register.__PVT__rf[20]),32);
    bufp->fullIData(oldp+229,(vlSymsp->TOP__top__register.__PVT__rf[21]),32);
    bufp->fullIData(oldp+230,(vlSymsp->TOP__top__register.__PVT__rf[22]),32);
    bufp->fullIData(oldp+231,(vlSymsp->TOP__top__register.__PVT__rf[23]),32);
    bufp->fullIData(oldp+232,(vlSymsp->TOP__top__register.__PVT__rf[24]),32);
    bufp->fullIData(oldp+233,(vlSymsp->TOP__top__register.__PVT__rf[25]),32);
    bufp->fullIData(oldp+234,(vlSymsp->TOP__top__register.__PVT__rf[26]),32);
    bufp->fullIData(oldp+235,(vlSymsp->TOP__top__register.__PVT__rf[27]),32);
    bufp->fullIData(oldp+236,(vlSymsp->TOP__top__register.__PVT__rf[28]),32);
    bufp->fullIData(oldp+237,(vlSymsp->TOP__top__register.__PVT__rf[29]),32);
    bufp->fullIData(oldp+238,(vlSymsp->TOP__top__register.__PVT__rf[30]),32);
    bufp->fullIData(oldp+239,(vlSymsp->TOP__top__register.__PVT__rf[31]),32);
    bufp->fullBit(oldp+240,(vlSymsp->TOP__top__exu__wb_module.__PVT__current_state));
    bufp->fullBit(oldp+241,(((~ (IData)(vlSymsp->TOP__top__exu__wb_module.__PVT__current_state)) 
                             & (IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_wb_valid))));
    bufp->fullIData(oldp+242,(((1U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                             >> 7U)))
                                ? 0xffU : ((2U == (3U 
                                                   & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                      >> 7U)))
                                            ? 0xffffU
                                            : 0xffffffffU))),32);
    bufp->fullIData(oldp+243,(vlSymsp->TOP__top__exu__mem__sram.__PVT__rdata_reg),32);
    bufp->fullIData(oldp+244,(vlSymsp->TOP__top__exu__mem.__PVT__read_loaded),32);
    bufp->fullBit(oldp+245,((IData)(((0x40000U == (0xc0000U 
                                                   & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U])) 
                                     & (IData)(vlSymsp->TOP__top__exu.__PVT__current_state)))));
    bufp->fullBit(oldp+246,((IData)(((0U == (0xc0000U 
                                             & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U])) 
                                     & (IData)(vlSymsp->TOP__top__exu.__PVT__current_state)))));
    bufp->fullIData(oldp+247,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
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
    bufp->fullIData(oldp+248,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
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
    bufp->fullIData(oldp+249,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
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
    bufp->fullIData(oldp+250,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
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
    bufp->fullQData(oldp+251,(((QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input1)) 
                               * (QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input2)))),64);
    bufp->fullQData(oldp+253,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input1), 
                                          VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input2))),64);
    bufp->fullIData(oldp+255,(((0x1fU >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                : (- (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                      >> 0x1fU)))),32);
    bufp->fullIData(oldp+256,(vlSymsp->TOP__top__mpc.__PVT__curr_pc),32);
    bufp->fullIData(oldp+257,(vlSymsp->TOP__top__exu__alu.__PVT__result),32);
    bufp->fullIData(oldp+258,(vlSymsp->TOP__top__exu.__PVT__alu_input1),32);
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
    bufp->fullIData(oldp+303,(0x20U),32);
    bufp->fullIData(oldp+304,(5U),32);
    bufp->fullIData(oldp+305,(3U),32);
    bufp->fullCData(oldp+306,(vlSymsp->TOP__top.__PVT__wdataddr),5);
    bufp->fullIData(oldp+307,(vlSymsp->TOP__top.__PVT__wdata),32);
    bufp->fullBit(oldp+308,(0U));
    bufp->fullBit(oldp+309,(1U));
    bufp->fullBit(oldp+310,(1U));
}
