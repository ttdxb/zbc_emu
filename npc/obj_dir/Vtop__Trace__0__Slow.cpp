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
    tracep->declBit(c+272,"clk", false,-1);
    tracep->declBit(c+273,"rst", false,-1);
    tracep->declBus(c+274,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+275+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->declBus(c+307,"mstatus", false,-1, 31,0);
    tracep->declBus(c+308,"mcause", false,-1, 31,0);
    tracep->declBus(c+309,"mepc", false,-1, 31,0);
    tracep->declBus(c+310,"mtvec", false,-1, 31,0);
    tracep->declBit(c+311,"pc_to_exu_ready", false,-1);
    tracep->declBit(c+312,"pc_current_state", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+316,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+317,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+318,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBit(c+272,"clk", false,-1);
    tracep->declBit(c+273,"rst", false,-1);
    tracep->declBus(c+269,"pc", false,-1, 31,0);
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
    tracep->declBus(c+319,"wdataddr", false,-1, 4,0);
    tracep->declBus(c+320,"wdata", false,-1, 31,0);
    tracep->declBit(c+44,"regwen", false,-1);
    tracep->declArray(c+45,"idu_to_exu_ctrl", false,-1, 93,0);
    tracep->declBus(c+48,"wb", false,-1, 31,0);
    tracep->declBus(c+49,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+270,"alu_result", false,-1, 31,0);
    tracep->declBit(c+50,"mstatus_wen", false,-1);
    tracep->declBit(c+51,"mcause_wen", false,-1);
    tracep->declBit(c+52,"mepc_wen", false,-1);
    tracep->declBit(c+53,"mtvec_wen", false,-1);
    tracep->declBus(c+54,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+55,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+56,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+54,"mtvec_data_sel", false,-1, 1,0);
    tracep->declArray(c+57,"csr_rdata", false,-1, 127,0);
    tracep->declBus(c+61,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+321,"mtvec_rdata", false,-1, 31,0);
    tracep->declBus(c+62,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+63,"sram_get_inst_reg", false,-1, 31,0);
    tracep->declBus(c+62,"inst", false,-1, 31,0);
    tracep->declBus(c+269,"ifu_out_pc", false,-1, 31,0);
    tracep->declBit(c+64,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+65,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+66,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+67,"idu_to_exu_valid", false,-1);
    tracep->declBit(c+68,"exu_to_pc_valid", false,-1);
    tracep->declBit(c+69,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+70,"exu_to_csr_ready", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__mpc__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__mpc__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+316,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+272,"clk", false,-1);
    tracep->declBit(c+273,"rst", false,-1);
    tracep->declBus(c+49,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+270,"alu_result", false,-1, 31,0);
    tracep->declBus(c+61,"mepc", false,-1, 31,0);
    tracep->declBus(c+36,"mtvec", false,-1, 31,0);
    tracep->declBus(c+269,"new_pc", false,-1, 31,0);
    tracep->declBit(c+68,"exu_to_pc_valid", false,-1);
    tracep->declBit(c+37,"pc_to_exu_ready", false,-1);
    tracep->declBit(c+38,"pc_current_state", false,-1);
    tracep->declBus(c+269,"curr_pc", false,-1, 31,0);
    tracep->declBus(c+322,"IDLE", false,-1, 0,0);
    tracep->declBus(c+323,"WAITING", false,-1, 0,0);
    tracep->declBit(c+71,"pc_next_state", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__lsu_sram__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__lsu_sram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+316,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+316,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+272,"clk", false,-1);
    tracep->declBit(c+273,"rst", false,-1);
    tracep->declBus(c+269,"addr", false,-1, 31,0);
    tracep->declBus(c+63,"inst", false,-1, 31,0);
    tracep->declBus(c+63,"rdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__idu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+317,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+318,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+316,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+316,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+272,"clk", false,-1);
    tracep->declBit(c+273,"rst", false,-1);
    tracep->declBus(c+62,"inst", false,-1, 31,0);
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
    tracep->declBit(c+65,"ifu_to_idu_valid", false,-1);
    tracep->declBit(c+64,"idu_to_ifu_ready", false,-1);
    tracep->declBit(c+66,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+67,"idu_to_exu_valid", false,-1);
    tracep->declBus(c+322,"IDLE", false,-1, 0,0);
    tracep->declBus(c+323,"WAITING", false,-1, 0,0);
    tracep->declBit(c+72,"current_state", false,-1);
    tracep->declBit(c+73,"next_state", false,-1);
    tracep->declBus(c+62,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+74,"imm", false,-1, 31,0);
    tracep->declBus(c+75,"Asel", false,-1, 1,0);
    tracep->declBus(c+76,"Bsel", false,-1, 2,0);
    tracep->declBus(c+77,"MemRW", false,-1, 1,0);
    tracep->declBus(c+78,"WBSel", false,-1, 1,0);
    tracep->declBus(c+79,"PCSel", false,-1, 1,0);
    tracep->declBus(c+80,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+81,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+82,"MemMask", false,-1, 31,0);
    tracep->declBus(c+83,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+84,"ebreak", false,-1);
    tracep->declBit(c+85,"inst_b", false,-1);
    tracep->declBus(c+86,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+87,"rd", false,-1, 4,0);
    tracep->declBus(c+88,"opcode", false,-1, 6,0);
    tracep->declBus(c+89,"funct3", false,-1, 2,0);
    tracep->declBus(c+90,"raw_rd", false,-1, 4,0);
    tracep->declBus(c+91,"func7", false,-1, 6,0);
    tracep->declBit(c+92,"opcode_1_0_00", false,-1);
    tracep->declBit(c+93,"opcode_1_0_01", false,-1);
    tracep->declBit(c+94,"opcode_1_0_10", false,-1);
    tracep->declBit(c+95,"opcode_1_0_11", false,-1);
    tracep->declBit(c+96,"opcode_4_2_000", false,-1);
    tracep->declBit(c+97,"opcode_4_2_001", false,-1);
    tracep->declBit(c+98,"opcode_4_2_010", false,-1);
    tracep->declBit(c+99,"opcode_4_2_011", false,-1);
    tracep->declBit(c+100,"opcode_4_2_100", false,-1);
    tracep->declBit(c+101,"opcode_4_2_101", false,-1);
    tracep->declBit(c+102,"opcode_4_2_110", false,-1);
    tracep->declBit(c+103,"opcode_4_2_111", false,-1);
    tracep->declBit(c+104,"opcode_6_5_00", false,-1);
    tracep->declBit(c+105,"opcode_6_5_01", false,-1);
    tracep->declBit(c+106,"opcode_6_5_10", false,-1);
    tracep->declBit(c+107,"opcode_6_5_11", false,-1);
    tracep->declBit(c+108,"func3_000", false,-1);
    tracep->declBit(c+109,"func3_001", false,-1);
    tracep->declBit(c+110,"func3_010", false,-1);
    tracep->declBit(c+111,"func3_011", false,-1);
    tracep->declBit(c+112,"func3_100", false,-1);
    tracep->declBit(c+113,"func3_101", false,-1);
    tracep->declBit(c+114,"func3_110", false,-1);
    tracep->declBit(c+115,"func3_111", false,-1);
    tracep->declBit(c+116,"func7_0000000", false,-1);
    tracep->declBit(c+117,"func7_0100000", false,-1);
    tracep->declBit(c+118,"func7_0000001", false,-1);
    tracep->declBit(c+119,"func7_0000101", false,-1);
    tracep->declBit(c+120,"func7_0001001", false,-1);
    tracep->declBit(c+121,"func7_0001101", false,-1);
    tracep->declBit(c+122,"func7_0010101", false,-1);
    tracep->declBit(c+123,"func7_0100001", false,-1);
    tracep->declBit(c+124,"func7_0010001", false,-1);
    tracep->declBit(c+125,"func7_0101101", false,-1);
    tracep->declBit(c+126,"func7_1111111", false,-1);
    tracep->declBit(c+127,"func7_0000100", false,-1);
    tracep->declBit(c+128,"func7_0001000", false,-1);
    tracep->declBit(c+129,"func7_0001100", false,-1);
    tracep->declBit(c+130,"func7_0101100", false,-1);
    tracep->declBit(c+131,"func7_0010000", false,-1);
    tracep->declBit(c+132,"func7_0010100", false,-1);
    tracep->declBit(c+133,"func7_1100000", false,-1);
    tracep->declBit(c+134,"func7_1110000", false,-1);
    tracep->declBit(c+135,"func7_1010000", false,-1);
    tracep->declBit(c+136,"func7_1101000", false,-1);
    tracep->declBit(c+137,"func7_1111000", false,-1);
    tracep->declBit(c+138,"func7_1010001", false,-1);
    tracep->declBit(c+139,"func7_1110001", false,-1);
    tracep->declBit(c+140,"func7_1100001", false,-1);
    tracep->declBit(c+141,"func7_1101001", false,-1);
    tracep->declBit(c+142,"func7_1110011", false,-1);
    tracep->declBit(c+143,"inst_type_r", false,-1);
    tracep->declBit(c+144,"inst_type_i", false,-1);
    tracep->declBit(c+145,"inst_type_s", false,-1);
    tracep->declBit(c+85,"inst_type_b", false,-1);
    tracep->declBit(c+146,"inst_type_u", false,-1);
    tracep->declBit(c+147,"inst_type_j", false,-1);
    tracep->declBit(c+148,"load", false,-1);
    tracep->declBit(c+149,"store", false,-1);
    tracep->declBit(c+150,"jalr", false,-1);
    tracep->declBit(c+151,"jal", false,-1);
    tracep->declBit(c+152,"op_imm", false,-1);
    tracep->declBit(c+153,"op", false,-1);
    tracep->declBit(c+154,"system", false,-1);
    tracep->declBit(c+155,"auipc", false,-1);
    tracep->declBit(c+156,"lui", false,-1);
    tracep->declBit(c+157,"addi", false,-1);
    tracep->declBit(c+158,"slti", false,-1);
    tracep->declBit(c+159,"sltiu", false,-1);
    tracep->declBit(c+160,"xori", false,-1);
    tracep->declBit(c+161,"ori", false,-1);
    tracep->declBit(c+162,"andi", false,-1);
    tracep->declBit(c+163,"slli", false,-1);
    tracep->declBit(c+164,"srli", false,-1);
    tracep->declBit(c+165,"srai", false,-1);
    tracep->declBit(c+166,"add", false,-1);
    tracep->declBit(c+167,"sub", false,-1);
    tracep->declBit(c+168,"sll", false,-1);
    tracep->declBit(c+169,"slt", false,-1);
    tracep->declBit(c+170,"sltu", false,-1);
    tracep->declBit(c+171,"xorr", false,-1);
    tracep->declBit(c+172,"srl", false,-1);
    tracep->declBit(c+173,"sra", false,-1);
    tracep->declBit(c+174,"orr", false,-1);
    tracep->declBit(c+175,"andd", false,-1);
    tracep->declBit(c+176,"mul", false,-1);
    tracep->declBit(c+177,"mulh", false,-1);
    tracep->declBit(c+178,"mulhu", false,-1);
    tracep->declBit(c+179,"div", false,-1);
    tracep->declBit(c+180,"divu", false,-1);
    tracep->declBit(c+181,"beq", false,-1);
    tracep->declBit(c+182,"bne", false,-1);
    tracep->declBit(c+183,"blt", false,-1);
    tracep->declBit(c+184,"bge", false,-1);
    tracep->declBit(c+185,"bltu", false,-1);
    tracep->declBit(c+186,"bgeu", false,-1);
    tracep->declBit(c+154,"csr", false,-1);
    tracep->declBit(c+187,"csrw", false,-1);
    tracep->declBit(c+188,"ecall", false,-1);
    tracep->declBit(c+189,"mret", false,-1);
    tracep->declBit(c+190,"mstatus", false,-1);
    tracep->declBit(c+191,"mcause", false,-1);
    tracep->declBit(c+192,"mepc", false,-1);
    tracep->declBit(c+193,"mtvec", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+317,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+316,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+316,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+272,"clk", false,-1);
    tracep->declBit(c+273,"rst", false,-1);
    tracep->declBus(c+42,"rdata1", false,-1, 31,0);
    tracep->declBus(c+43,"rdata2", false,-1, 31,0);
    tracep->declBus(c+269,"pc", false,-1, 31,0);
    tracep->declArray(c+57,"csr_rdata", false,-1, 127,0);
    tracep->declArray(c+45,"ctrl", false,-1, 93,0);
    tracep->declBus(c+48,"wb", false,-1, 31,0);
    tracep->declBus(c+49,"pc_jmp", false,-1, 1,0);
    tracep->declBus(c+270,"alu_result", false,-1, 31,0);
    tracep->declBus(c+39,"rd_output", false,-1, 4,0);
    tracep->declBus(c+61,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+194,"mtvec_rdata", false,-1, 31,0);
    tracep->declBit(c+67,"idu_to_exu_valid", false,-1);
    tracep->declBit(c+66,"exu_to_idu_ready", false,-1);
    tracep->declBit(c+37,"pc_to_exu_ready", false,-1);
    tracep->declBit(c+68,"exu_to_pc_valid", false,-1);
    tracep->declBit(c+69,"csr_to_exu_vaild", false,-1);
    tracep->declBit(c+70,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+195,"exu_to_wb_valid", false,-1);
    tracep->declBit(c+196,"wb_to_exu_ready", false,-1);
    tracep->declBus(c+322,"IDLE", false,-1, 0,0);
    tracep->declBus(c+323,"WAITING", false,-1, 0,0);
    tracep->declBit(c+197,"current_state", false,-1);
    tracep->declBit(c+198,"next_state", false,-1);
    tracep->declBus(c+199,"imm", false,-1, 31,0);
    tracep->declBus(c+200,"CMPSel", false,-1, 2,0);
    tracep->declBus(c+201,"Asel", false,-1, 1,0);
    tracep->declBus(c+202,"Bsel", false,-1, 2,0);
    tracep->declBus(c+203,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+204,"MemRW", false,-1, 1,0);
    tracep->declBus(c+205,"MemMask", false,-1, 31,0);
    tracep->declBus(c+206,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+207,"WBSel", false,-1, 1,0);
    tracep->declBus(c+208,"PCSel", false,-1, 1,0);
    tracep->declBit(c+209,"ebreak", false,-1);
    tracep->declBit(c+210,"inst_b", false,-1);
    tracep->declBus(c+211,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+212,"rd", false,-1, 4,0);
    tracep->declBus(c+213,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+214,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+271,"alu_input1", false,-1, 31,0);
    tracep->declBus(c+215,"alu_input2", false,-1, 31,0);
    tracep->declBit(c+216,"cmp_result", false,-1);
    tracep->declBus(c+217,"memrdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__register__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__register__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+317,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+316,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+272,"clk", false,-1);
    tracep->declBus(c+48,"wdata", false,-1, 31,0);
    tracep->declBus(c+39,"waddr", false,-1, 4,0);
    tracep->declBit(c+44,"wen", false,-1);
    tracep->declBus(c+40,"raddr1", false,-1, 4,0);
    tracep->declBus(c+42,"rdata1", false,-1, 31,0);
    tracep->declBus(c+41,"raddr2", false,-1, 4,0);
    tracep->declBus(c+43,"rdata2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+218+i*1,"rf", true,(i+0), 31,0);
    }
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__ifu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__ifu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+316,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+316,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+272,"clk", false,-1);
    tracep->declBit(c+273,"rst", false,-1);
    tracep->declBus(c+269,"addr", false,-1, 31,0);
    tracep->declBus(c+63,"sram_inst", false,-1, 31,0);
    tracep->declBit(c+324,"idu_ready", false,-1);
    tracep->declBit(c+65,"vaild", false,-1);
    tracep->declBus(c+62,"inst", false,-1, 31,0);
    tracep->declBus(c+269,"sram_addr", false,-1, 31,0);
    tracep->declBus(c+322,"IDLE", false,-1, 0,0);
    tracep->declBus(c+323,"WAITING", false,-1, 0,0);
    tracep->declBit(c+313,"current_state", false,-1);
    tracep->declBit(c+314,"next_state", false,-1);
    tracep->declBus(c+315,"addr_reg", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__modcsr__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__modcsr__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+316,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+272,"clk", false,-1);
    tracep->declBit(c+273,"rst", false,-1);
    tracep->declBus(c+42,"regdata1", false,-1, 31,0);
    tracep->declBus(c+269,"pc", false,-1, 31,0);
    tracep->declBit(c+50,"mstatus_wen", false,-1);
    tracep->declBit(c+51,"mcause_wen", false,-1);
    tracep->declBit(c+52,"mepc_wen", false,-1);
    tracep->declBit(c+53,"mtvec_wen", false,-1);
    tracep->declBus(c+54,"mstatus_data_sel", false,-1, 1,0);
    tracep->declBus(c+55,"mcause_data_sel", false,-1, 1,0);
    tracep->declBus(c+56,"mepc_data_sel", false,-1, 1,0);
    tracep->declBus(c+54,"mtvec_data_sel", false,-1, 1,0);
    tracep->declArray(c+57,"csr_rdata", false,-1, 127,0);
    tracep->declBus(c+33,"mstatus", false,-1, 31,0);
    tracep->declBus(c+34,"mcause", false,-1, 31,0);
    tracep->declBus(c+35,"mepc", false,-1, 31,0);
    tracep->declBus(c+250,"mtvec", false,-1, 31,0);
    tracep->declBit(c+70,"exu_to_csr_ready", false,-1);
    tracep->declBit(c+69,"csr_to_exu_vaild", false,-1);
    tracep->declBus(c+322,"IDLE", false,-1, 0,0);
    tracep->declBus(c+323,"WAITING", false,-1, 0,0);
    tracep->declBit(c+251,"current_state", false,-1);
    tracep->declBit(c+252,"next_state", false,-1);
    tracep->declBus(c+33,"mstatus_rdata", false,-1, 31,0);
    tracep->declBus(c+34,"mcause_rdata", false,-1, 31,0);
    tracep->declBus(c+35,"mepc_rdata", false,-1, 31,0);
    tracep->declBus(c+250,"mtvec_rdata", false,-1, 31,0);
    tracep->declBus(c+260,"mstatus_wdata", false,-1, 31,0);
    tracep->declBus(c+261,"mcause_wdata", false,-1, 31,0);
    tracep->declBus(c+262,"mepc_wdata", false,-1, 31,0);
    tracep->declBus(c+263,"mtvec_wdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__wb_module__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__wb_module__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+316,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+317,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+272,"clk", false,-1);
    tracep->declBit(c+273,"rst", false,-1);
    tracep->declBus(c+207,"WBSel", false,-1, 1,0);
    tracep->declBus(c+270,"alu_result", false,-1, 31,0);
    tracep->declBus(c+269,"pc", false,-1, 31,0);
    tracep->declBus(c+217,"memrdata", false,-1, 31,0);
    tracep->declBus(c+212,"rd_input", false,-1, 4,0);
    tracep->declBus(c+39,"rd_output", false,-1, 4,0);
    tracep->declBus(c+48,"wb_data", false,-1, 31,0);
    tracep->declBit(c+195,"exu_to_wb_valid", false,-1);
    tracep->declBit(c+196,"wb_to_exu_ready", false,-1);
    tracep->declBus(c+48,"wb_data_reg", false,-1, 31,0);
    tracep->declBus(c+39,"rd_output_reg", false,-1, 4,0);
    tracep->declBus(c+322,"IDLE", false,-1, 0,0);
    tracep->declBus(c+323,"WAITING", false,-1, 0,0);
    tracep->declBit(c+253,"current_state", false,-1);
    tracep->declBit(c+254,"next_state", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+316,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+318,"CMPSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+42,"num1", false,-1, 31,0);
    tracep->declBus(c+43,"num2", false,-1, 31,0);
    tracep->declBus(c+200,"cmp_sel", false,-1, 2,0);
    tracep->declBit(c+216,"result", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__mem__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__mem__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+317,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+316,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+316,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+272,"clk", false,-1);
    tracep->declBit(c+273,"rst", false,-1);
    tracep->declBus(c+204,"MemRW", false,-1, 1,0);
    tracep->declBus(c+205,"mask", false,-1, 31,0);
    tracep->declBus(c+206,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+270,"addr", false,-1, 31,0);
    tracep->declBus(c+43,"data", false,-1, 31,0);
    tracep->declBus(c+211,"load_signextern", false,-1, 1,0);
    tracep->declBit(c+197,"current_state", false,-1);
    tracep->declBus(c+217,"rdata", false,-1, 31,0);
    tracep->declBus(c+255,"load_mask", false,-1, 31,0);
    tracep->declBus(c+256,"rdata_reg", false,-1, 31,0);
    tracep->declBus(c+257,"read_loaded", false,-1, 31,0);
    tracep->declBus(c+322,"IDLE", false,-1, 0,0);
    tracep->declBus(c+323,"WAITING", false,-1, 0,0);
    tracep->declBit(c+197,"exu_state_WATING", false,-1);
    tracep->declBit(c+258,"sram_wen", false,-1);
    tracep->declBit(c+259,"sram_ren", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__alu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+316,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+317,"ALUSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+271,"num1", false,-1, 31,0);
    tracep->declBus(c+215,"num2", false,-1, 31,0);
    tracep->declBus(c+203,"alu_sel", false,-1, 4,0);
    tracep->declBus(c+270,"result", false,-1, 31,0);
    tracep->declQuad(c+264,"mul_high_result_unsigned", false,-1, 63,0);
    tracep->declQuad(c+266,"mul_high_result_signed", false,-1, 63,0);
    tracep->declBus(c+268,"sra", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__mem__sram__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__mem__sram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+317,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+316,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+316,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBit(c+272,"clk", false,-1);
    tracep->declBit(c+273,"rst", false,-1);
    tracep->declBit(c+258,"wen", false,-1);
    tracep->declBit(c+259,"ren", false,-1);
    tracep->declBus(c+205,"wmask", false,-1, 31,0);
    tracep->declBus(c+270,"waddr", false,-1, 31,0);
    tracep->declBus(c+43,"wdata", false,-1, 31,0);
    tracep->declBus(c+270,"raddr", false,-1, 31,0);
    tracep->declBus(c+256,"rdata", false,-1, 31,0);
    tracep->declBus(c+256,"rdata_reg", false,-1, 31,0);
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
    bufp->fullIData(oldp+36,(vlSymsp->TOP__top.mtvec),32);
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
    bufp->fullWData(oldp+57,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata),128);
    bufp->fullIData(oldp+61,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[1U]),32);
    bufp->fullIData(oldp+62,(vlSymsp->TOP__top__ifu.__PVT__inst),32);
    bufp->fullIData(oldp+63,(vlSymsp->TOP__top__lsu_sram.__PVT__rdata),32);
    bufp->fullBit(oldp+64,(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready));
    bufp->fullBit(oldp+65,(vlSymsp->TOP__top__ifu.__PVT__vaild));
    bufp->fullBit(oldp+66,(vlSymsp->TOP__top__exu.__PVT__exu_to_idu_ready));
    bufp->fullBit(oldp+67,(vlSymsp->TOP__top__idu.__PVT__idu_to_exu_valid));
    bufp->fullBit(oldp+68,(vlSymsp->TOP__top__exu.__PVT__exu_to_pc_valid));
    bufp->fullBit(oldp+69,(vlSymsp->TOP__top__modcsr.__PVT__csr_to_exu_vaild));
    bufp->fullBit(oldp+70,(vlSymsp->TOP__top__exu.__PVT__exu_to_csr_ready));
    bufp->fullBit(oldp+71,(((~ (IData)(vlSymsp->TOP__top__mpc.__PVT__pc_current_state)) 
                            & (IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_pc_valid))));
    bufp->fullBit(oldp+72,(vlSymsp->TOP__top__idu.__PVT__current_state));
    bufp->fullBit(oldp+73,(((IData)(vlSymsp->TOP__top__idu.__PVT__current_state)
                             ? ((IData)(vlSymsp->TOP__top__idu.__PVT__current_state) 
                                & (~ (IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_idu_ready)))
                             : (IData)(vlSymsp->TOP__top__ifu.__PVT__vaild))));
    bufp->fullIData(oldp+74,(vlSymsp->TOP__top__idu.__PVT__imm),32);
    bufp->fullCData(oldp+75,((((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                               | ((0x63U == (0x7fU 
                                             & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                  | (0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst))))
                               ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                        ? 2U : 0U))),2);
    bufp->fullCData(oldp+76,((((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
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
    bufp->fullCData(oldp+77,(((0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))
                               ? 1U : ((3U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst))
                                        ? 0U : 2U))),2);
    bufp->fullCData(oldp+78,((((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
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
    bufp->fullCData(oldp+79,((((IData)(vlSymsp->TOP__top__idu.__PVT__jalr) 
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
    bufp->fullCData(oldp+80,(((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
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
    bufp->fullCData(oldp+81,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                               & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h298a5130__0))
                               ? 1U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                        & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdce3a0c4__0))
                                        ? 2U : 0U))),2);
    bufp->fullIData(oldp+82,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h298a5130__0)
                               ? 0xffU : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdce3a0c4__0)
                                           ? 0xffffU
                                           : 0xffffffffU))),32);
    bufp->fullCData(oldp+83,(((IData)((0x63U == (0x707fU 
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
    bufp->fullBit(oldp+84,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                            & (1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                      >> 0x14U)))));
    bufp->fullBit(oldp+85,((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullCData(oldp+86,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                               & (0U == (0x7000U & vlSymsp->TOP__top__ifu.__PVT__inst)))
                               ? 0U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                        & (0x1000U 
                                           == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                        ? 1U : 2U))),2);
    bufp->fullCData(oldp+87,((((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                               | (0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)))
                               ? 0U : (0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                >> 7U)))),5);
    bufp->fullCData(oldp+88,((0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)),7);
    bufp->fullCData(oldp+89,((7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0xcU))),3);
    bufp->fullCData(oldp+90,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 7U))),5);
    bufp->fullCData(oldp+91,((vlSymsp->TOP__top__ifu.__PVT__inst 
                              >> 0x19U)),7);
    bufp->fullBit(oldp+92,((0U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+93,((1U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+94,((2U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+95,((3U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+96,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+97,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+98,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+99,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+100,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+101,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+102,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+103,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+104,((0U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+105,((1U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+106,((2U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+107,((3U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+108,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+109,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+110,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+111,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+112,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+113,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+114,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+115,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+116,((0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+117,((0x20U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+118,((1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+119,((5U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+120,((9U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+121,((0xdU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                      >> 0x19U))));
    bufp->fullBit(oldp+122,((0x15U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+123,((0x21U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+124,((0x11U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+125,((0x2dU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+126,((0x7fU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+127,((4U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+128,((8U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                    >> 0x19U))));
    bufp->fullBit(oldp+129,((0xcU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                      >> 0x19U))));
    bufp->fullBit(oldp+130,((0x2cU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+131,((0x10U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+132,((0x14U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+133,((0x60U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+134,((0x70U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+135,((0x50U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+136,((0x68U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+137,((0x78U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+138,((0x51U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+139,((0x71U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+140,((0x61U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+141,((0x69U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+142,((0x73U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+143,((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+144,(vlSymsp->TOP__top__idu.__PVT__inst_type_i));
    bufp->fullBit(oldp+145,((0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+146,(vlSymsp->TOP__top__idu.__PVT__inst_type_u));
    bufp->fullBit(oldp+147,((0x6fU == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
    bufp->fullBit(oldp+148,(vlSymsp->TOP__top__idu.__PVT__load));
    bufp->fullBit(oldp+149,((IData)(((0x20U == (0x60U 
                                                & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                     & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+150,(vlSymsp->TOP__top__idu.__PVT__jalr));
    bufp->fullBit(oldp+151,((IData)((0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+152,(vlSymsp->TOP__top__idu.__PVT__op_imm));
    bufp->fullBit(oldp+153,(vlSymsp->TOP__top__idu.__PVT__op));
    bufp->fullBit(oldp+154,(vlSymsp->TOP__top__idu.__PVT__system));
    bufp->fullBit(oldp+155,((IData)((0x17U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+156,((IData)((0x37U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+157,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0U == (0x7000U & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+158,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+159,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+160,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+161,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+162,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+163,(vlSymsp->TOP__top__idu.__PVT__slli));
    bufp->fullBit(oldp+164,(vlSymsp->TOP__top__idu.__PVT__srli));
    bufp->fullBit(oldp+165,(vlSymsp->TOP__top__idu.__PVT__srai));
    bufp->fullBit(oldp+166,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+167,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+168,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x1000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+169,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__inst))))));
    bufp->fullBit(oldp+170,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x3000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+171,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x4000U == (0xfe007000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+172,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+173,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+174,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__inst))))));
    bufp->fullBit(oldp+175,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top__ifu.__PVT__inst))))));
    bufp->fullBit(oldp+176,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+177,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2001000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+178,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2003000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+179,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2004000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+180,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+181,((IData)((0x63U == (0x707fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+182,((IData)((0x1063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+183,((IData)((0x4063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+184,((IData)((0x5063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+185,((IData)((0x6063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+186,((IData)((0x7063U == (0x707fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)))));
    bufp->fullBit(oldp+187,(vlSymsp->TOP__top__idu.__PVT__csrw));
    bufp->fullBit(oldp+188,(vlSymsp->TOP__top__idu.__PVT__ecall));
    bufp->fullBit(oldp+189,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                             & (0x302U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 0x14U)))));
    bufp->fullBit(oldp+190,((0x300U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullBit(oldp+191,((0x342U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullBit(oldp+192,((0x341U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullBit(oldp+193,((0x305U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0x14U))));
    bufp->fullIData(oldp+194,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[0U]),32);
    bufp->fullBit(oldp+195,(vlSymsp->TOP__top__exu.__PVT__exu_to_wb_valid));
    bufp->fullBit(oldp+196,(vlSymsp->TOP__top__exu__wb_module.__PVT__wb_to_exu_ready));
    bufp->fullBit(oldp+197,(vlSymsp->TOP__top__exu.__PVT__current_state));
    bufp->fullBit(oldp+198,(((IData)(vlSymsp->TOP__top__exu.__PVT__current_state)
                              ? ((IData)(vlSymsp->TOP__top__exu.__PVT__current_state) 
                                 & (~ ((IData)(vlSymsp->TOP__top__mpc.__PVT__pc_to_exu_ready) 
                                       & (IData)(vlSymsp->TOP__top__exu__wb_module.__PVT__wb_to_exu_ready))))
                              : ((IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_exu_valid) 
                                 & (IData)(vlSymsp->TOP__top__modcsr.__PVT__csr_to_exu_vaild)))));
    bufp->fullIData(oldp+199,(((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                << 7U) | (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                          >> 0x19U))),32);
    bufp->fullCData(oldp+200,((7U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                     >> 4U))),3);
    bufp->fullCData(oldp+201,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                     >> 0x17U))),2);
    bufp->fullCData(oldp+202,((7U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                     >> 0x14U))),3);
    bufp->fullCData(oldp+203,((0x1fU & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                        >> 9U))),5);
    bufp->fullCData(oldp+204,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                     >> 0x12U))),2);
    bufp->fullIData(oldp+205,(((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                << 0x19U) | (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                             >> 7U))),32);
    bufp->fullCData(oldp+206,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                     >> 7U))),2);
    bufp->fullCData(oldp+207,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                     >> 0x10U))),2);
    bufp->fullCData(oldp+208,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                     >> 0xeU))),2);
    bufp->fullBit(oldp+209,(vlSymsp->TOP__top__exu.__PVT__ebreak));
    bufp->fullBit(oldp+210,((1U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                   >> 2U))));
    bufp->fullCData(oldp+211,((3U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U])),2);
    bufp->fullCData(oldp+212,((0x1fU & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                        >> 0x19U))),5);
    bufp->fullIData(oldp+213,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[3U]),32);
    bufp->fullIData(oldp+214,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[2U]),32);
    bufp->fullIData(oldp+215,(vlSymsp->TOP__top__exu.__PVT__alu_input2),32);
    bufp->fullBit(oldp+216,((1U & ((0U == (7U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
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
    bufp->fullIData(oldp+217,(((0U == (3U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U]))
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
    bufp->fullIData(oldp+218,(vlSymsp->TOP__top__register.__PVT__rf[0]),32);
    bufp->fullIData(oldp+219,(vlSymsp->TOP__top__register.__PVT__rf[1]),32);
    bufp->fullIData(oldp+220,(vlSymsp->TOP__top__register.__PVT__rf[2]),32);
    bufp->fullIData(oldp+221,(vlSymsp->TOP__top__register.__PVT__rf[3]),32);
    bufp->fullIData(oldp+222,(vlSymsp->TOP__top__register.__PVT__rf[4]),32);
    bufp->fullIData(oldp+223,(vlSymsp->TOP__top__register.__PVT__rf[5]),32);
    bufp->fullIData(oldp+224,(vlSymsp->TOP__top__register.__PVT__rf[6]),32);
    bufp->fullIData(oldp+225,(vlSymsp->TOP__top__register.__PVT__rf[7]),32);
    bufp->fullIData(oldp+226,(vlSymsp->TOP__top__register.__PVT__rf[8]),32);
    bufp->fullIData(oldp+227,(vlSymsp->TOP__top__register.__PVT__rf[9]),32);
    bufp->fullIData(oldp+228,(vlSymsp->TOP__top__register.__PVT__rf[10]),32);
    bufp->fullIData(oldp+229,(vlSymsp->TOP__top__register.__PVT__rf[11]),32);
    bufp->fullIData(oldp+230,(vlSymsp->TOP__top__register.__PVT__rf[12]),32);
    bufp->fullIData(oldp+231,(vlSymsp->TOP__top__register.__PVT__rf[13]),32);
    bufp->fullIData(oldp+232,(vlSymsp->TOP__top__register.__PVT__rf[14]),32);
    bufp->fullIData(oldp+233,(vlSymsp->TOP__top__register.__PVT__rf[15]),32);
    bufp->fullIData(oldp+234,(vlSymsp->TOP__top__register.__PVT__rf[16]),32);
    bufp->fullIData(oldp+235,(vlSymsp->TOP__top__register.__PVT__rf[17]),32);
    bufp->fullIData(oldp+236,(vlSymsp->TOP__top__register.__PVT__rf[18]),32);
    bufp->fullIData(oldp+237,(vlSymsp->TOP__top__register.__PVT__rf[19]),32);
    bufp->fullIData(oldp+238,(vlSymsp->TOP__top__register.__PVT__rf[20]),32);
    bufp->fullIData(oldp+239,(vlSymsp->TOP__top__register.__PVT__rf[21]),32);
    bufp->fullIData(oldp+240,(vlSymsp->TOP__top__register.__PVT__rf[22]),32);
    bufp->fullIData(oldp+241,(vlSymsp->TOP__top__register.__PVT__rf[23]),32);
    bufp->fullIData(oldp+242,(vlSymsp->TOP__top__register.__PVT__rf[24]),32);
    bufp->fullIData(oldp+243,(vlSymsp->TOP__top__register.__PVT__rf[25]),32);
    bufp->fullIData(oldp+244,(vlSymsp->TOP__top__register.__PVT__rf[26]),32);
    bufp->fullIData(oldp+245,(vlSymsp->TOP__top__register.__PVT__rf[27]),32);
    bufp->fullIData(oldp+246,(vlSymsp->TOP__top__register.__PVT__rf[28]),32);
    bufp->fullIData(oldp+247,(vlSymsp->TOP__top__register.__PVT__rf[29]),32);
    bufp->fullIData(oldp+248,(vlSymsp->TOP__top__register.__PVT__rf[30]),32);
    bufp->fullIData(oldp+249,(vlSymsp->TOP__top__register.__PVT__rf[31]),32);
    bufp->fullIData(oldp+250,(vlSymsp->TOP__top__modcsr.__PVT__mtvec),32);
    bufp->fullBit(oldp+251,(vlSymsp->TOP__top__modcsr.__PVT__current_state));
    bufp->fullBit(oldp+252,(vlSymsp->TOP__top__modcsr.__PVT__next_state));
    bufp->fullBit(oldp+253,(vlSymsp->TOP__top__exu__wb_module.__PVT__current_state));
    bufp->fullBit(oldp+254,(((~ (IData)(vlSymsp->TOP__top__exu__wb_module.__PVT__current_state)) 
                             & (IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_wb_valid))));
    bufp->fullIData(oldp+255,(((1U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                             >> 7U)))
                                ? 0xffU : ((2U == (3U 
                                                   & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                      >> 7U)))
                                            ? 0xffffU
                                            : 0xffffffffU))),32);
    bufp->fullIData(oldp+256,(vlSymsp->TOP__top__exu__mem__sram.__PVT__rdata_reg),32);
    bufp->fullIData(oldp+257,(vlSymsp->TOP__top__exu__mem.__PVT__read_loaded),32);
    bufp->fullBit(oldp+258,((IData)(((0x40000U == (0xc0000U 
                                                   & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U])) 
                                     & (IData)(vlSymsp->TOP__top__exu.__PVT__current_state)))));
    bufp->fullBit(oldp+259,((IData)(((0U == (0xc0000U 
                                             & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U])) 
                                     & (IData)(vlSymsp->TOP__top__exu.__PVT__current_state)))));
    bufp->fullIData(oldp+260,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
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
    bufp->fullIData(oldp+261,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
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
    bufp->fullIData(oldp+262,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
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
    bufp->fullIData(oldp+263,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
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
    bufp->fullQData(oldp+264,(((QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input1)) 
                               * (QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input2)))),64);
    bufp->fullQData(oldp+266,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input1), 
                                          VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input2))),64);
    bufp->fullIData(oldp+268,(((0x1fU >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                : (- (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                      >> 0x1fU)))),32);
    bufp->fullIData(oldp+269,(vlSymsp->TOP__top__mpc.__PVT__curr_pc),32);
    bufp->fullIData(oldp+270,(vlSymsp->TOP__top__exu__alu.__PVT__result),32);
    bufp->fullIData(oldp+271,(vlSymsp->TOP__top__exu.__PVT__alu_input1),32);
    bufp->fullBit(oldp+272,(vlSelf->clk));
    bufp->fullBit(oldp+273,(vlSelf->rst));
    bufp->fullIData(oldp+274,(vlSelf->pc),32);
    bufp->fullIData(oldp+275,(vlSelf->rf[0]),32);
    bufp->fullIData(oldp+276,(vlSelf->rf[1]),32);
    bufp->fullIData(oldp+277,(vlSelf->rf[2]),32);
    bufp->fullIData(oldp+278,(vlSelf->rf[3]),32);
    bufp->fullIData(oldp+279,(vlSelf->rf[4]),32);
    bufp->fullIData(oldp+280,(vlSelf->rf[5]),32);
    bufp->fullIData(oldp+281,(vlSelf->rf[6]),32);
    bufp->fullIData(oldp+282,(vlSelf->rf[7]),32);
    bufp->fullIData(oldp+283,(vlSelf->rf[8]),32);
    bufp->fullIData(oldp+284,(vlSelf->rf[9]),32);
    bufp->fullIData(oldp+285,(vlSelf->rf[10]),32);
    bufp->fullIData(oldp+286,(vlSelf->rf[11]),32);
    bufp->fullIData(oldp+287,(vlSelf->rf[12]),32);
    bufp->fullIData(oldp+288,(vlSelf->rf[13]),32);
    bufp->fullIData(oldp+289,(vlSelf->rf[14]),32);
    bufp->fullIData(oldp+290,(vlSelf->rf[15]),32);
    bufp->fullIData(oldp+291,(vlSelf->rf[16]),32);
    bufp->fullIData(oldp+292,(vlSelf->rf[17]),32);
    bufp->fullIData(oldp+293,(vlSelf->rf[18]),32);
    bufp->fullIData(oldp+294,(vlSelf->rf[19]),32);
    bufp->fullIData(oldp+295,(vlSelf->rf[20]),32);
    bufp->fullIData(oldp+296,(vlSelf->rf[21]),32);
    bufp->fullIData(oldp+297,(vlSelf->rf[22]),32);
    bufp->fullIData(oldp+298,(vlSelf->rf[23]),32);
    bufp->fullIData(oldp+299,(vlSelf->rf[24]),32);
    bufp->fullIData(oldp+300,(vlSelf->rf[25]),32);
    bufp->fullIData(oldp+301,(vlSelf->rf[26]),32);
    bufp->fullIData(oldp+302,(vlSelf->rf[27]),32);
    bufp->fullIData(oldp+303,(vlSelf->rf[28]),32);
    bufp->fullIData(oldp+304,(vlSelf->rf[29]),32);
    bufp->fullIData(oldp+305,(vlSelf->rf[30]),32);
    bufp->fullIData(oldp+306,(vlSelf->rf[31]),32);
    bufp->fullIData(oldp+307,(vlSelf->mstatus),32);
    bufp->fullIData(oldp+308,(vlSelf->mcause),32);
    bufp->fullIData(oldp+309,(vlSelf->mepc),32);
    bufp->fullIData(oldp+310,(vlSelf->mtvec),32);
    bufp->fullBit(oldp+311,(vlSelf->pc_to_exu_ready));
    bufp->fullBit(oldp+312,(vlSelf->pc_current_state));
    bufp->fullBit(oldp+313,(vlSymsp->TOP__top__ifu.__PVT__current_state));
    bufp->fullBit(oldp+314,(((~ (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state)) 
                             & (vlSymsp->TOP__top__ifu.__PVT__addr_reg 
                                != vlSymsp->TOP__top__mpc.__PVT__curr_pc))));
    bufp->fullIData(oldp+315,(vlSymsp->TOP__top__ifu.__PVT__addr_reg),32);
    bufp->fullIData(oldp+316,(0x20U),32);
    bufp->fullIData(oldp+317,(5U),32);
    bufp->fullIData(oldp+318,(3U),32);
    bufp->fullCData(oldp+319,(vlSymsp->TOP__top.__PVT__wdataddr),5);
    bufp->fullIData(oldp+320,(vlSymsp->TOP__top.__PVT__wdata),32);
    bufp->fullIData(oldp+321,(vlSymsp->TOP__top.__PVT__mtvec_rdata),32);
    bufp->fullBit(oldp+322,(0U));
    bufp->fullBit(oldp+323,(1U));
    bufp->fullBit(oldp+324,(1U));
}
