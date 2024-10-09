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
    tracep->declBit(c+207,"clk", false,-1);
    tracep->declBit(c+208,"rst", false,-1);
    tracep->declBus(c+209,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+210+i*1,"rf", true,(i+0), 31,0);
    }
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+253,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+254,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+255,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBit(c+207,"clk", false,-1);
    tracep->declBit(c+208,"rst", false,-1);
    tracep->declBus(c+142,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+143+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->declBus(c+1,"rd", false,-1, 4,0);
    tracep->declBus(c+2,"rs1", false,-1, 4,0);
    tracep->declBus(c+3,"rs2", false,-1, 4,0);
    tracep->declBus(c+4,"imm", false,-1, 31,0);
    tracep->declBus(c+242,"rdata1", false,-1, 31,0);
    tracep->declBus(c+137,"rdata2", false,-1, 31,0);
    tracep->declBus(c+256,"wdataddr", false,-1, 4,0);
    tracep->declBus(c+257,"wdata", false,-1, 31,0);
    tracep->declBit(c+5,"regwen", false,-1);
    tracep->declBit(c+6,"Asel", false,-1);
    tracep->declBit(c+7,"Bsel", false,-1);
    tracep->declBus(c+8,"MemRW", false,-1, 1,0);
    tracep->declBus(c+9,"WBSel", false,-1, 1,0);
    tracep->declBit(c+10,"PCSel", false,-1);
    tracep->declBus(c+11,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+12,"mem_mask", false,-1, 31,0);
    tracep->declBus(c+13,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+14,"CMPSel", false,-1, 2,0);
    tracep->declBus(c+243,"wb", false,-1, 31,0);
    tracep->declBit(c+138,"pc_jmp", false,-1);
    tracep->declBus(c+139,"alu_result", false,-1, 31,0);
    tracep->declBit(c+15,"ebreak", false,-1);
    tracep->declBit(c+16,"inst_b", false,-1);
    tracep->declBus(c+17,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+18,"inst_reg", false,-1, 31,0);
    tracep->declBus(c+18,"inst", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+254,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+253,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+4,"imm", false,-1, 31,0);
    tracep->declBus(c+242,"rdata1", false,-1, 31,0);
    tracep->declBus(c+137,"rdata2", false,-1, 31,0);
    tracep->declBus(c+142,"pc", false,-1, 31,0);
    tracep->declBus(c+14,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+6,"Asel", false,-1);
    tracep->declBit(c+7,"Bsel", false,-1);
    tracep->declBus(c+11,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+8,"MemRW", false,-1, 1,0);
    tracep->declBus(c+12,"MemMask", false,-1, 31,0);
    tracep->declBus(c+13,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+9,"WBSel", false,-1, 1,0);
    tracep->declBit(c+10,"PCSel", false,-1);
    tracep->declBit(c+15,"ebreak", false,-1);
    tracep->declBit(c+16,"inst_b", false,-1);
    tracep->declBus(c+17,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+243,"wb", false,-1, 31,0);
    tracep->declBit(c+138,"pc_jmp", false,-1);
    tracep->declBus(c+139,"alu_result", false,-1, 31,0);
    tracep->declBus(c+244,"alu_input1", false,-1, 31,0);
    tracep->declBus(c+140,"alu_input2", false,-1, 31,0);
    tracep->declBit(c+141,"cmp_result", false,-1);
    tracep->declBus(c+245,"memrdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__mpc__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__mpc__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+253,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+207,"clk", false,-1);
    tracep->declBit(c+208,"rst", false,-1);
    tracep->declBit(c+138,"pc_jmp", false,-1);
    tracep->declBus(c+139,"alu_result", false,-1, 31,0);
    tracep->declBus(c+142,"new_pc", false,-1, 31,0);
    tracep->declBus(c+142,"curr_pc", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__idu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+254,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+255,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+253,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+18,"inst", false,-1, 31,0);
    tracep->declBus(c+1,"rd", false,-1, 4,0);
    tracep->declBus(c+2,"rs1", false,-1, 4,0);
    tracep->declBus(c+3,"rs2", false,-1, 4,0);
    tracep->declBus(c+4,"imm", false,-1, 31,0);
    tracep->declBit(c+6,"Asel", false,-1);
    tracep->declBit(c+7,"Bsel", false,-1);
    tracep->declBus(c+8,"MemRW", false,-1, 1,0);
    tracep->declBus(c+9,"WBSel", false,-1, 1,0);
    tracep->declBit(c+10,"PCSel", false,-1);
    tracep->declBus(c+11,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+13,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+12,"MemMask", false,-1, 31,0);
    tracep->declBus(c+14,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+15,"ebreak", false,-1);
    tracep->declBit(c+16,"inst_b", false,-1);
    tracep->declBit(c+5,"regwen", false,-1);
    tracep->declBus(c+17,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+19,"opcode", false,-1, 6,0);
    tracep->declBus(c+20,"funct3", false,-1, 2,0);
    tracep->declBus(c+21,"raw_rd", false,-1, 4,0);
    tracep->declBus(c+22,"func7", false,-1, 6,0);
    tracep->declBit(c+23,"opcode_1_0_00", false,-1);
    tracep->declBit(c+24,"opcode_1_0_01", false,-1);
    tracep->declBit(c+25,"opcode_1_0_10", false,-1);
    tracep->declBit(c+26,"opcode_1_0_11", false,-1);
    tracep->declBit(c+27,"opcode_4_2_000", false,-1);
    tracep->declBit(c+28,"opcode_4_2_001", false,-1);
    tracep->declBit(c+29,"opcode_4_2_010", false,-1);
    tracep->declBit(c+30,"opcode_4_2_011", false,-1);
    tracep->declBit(c+31,"opcode_4_2_100", false,-1);
    tracep->declBit(c+32,"opcode_4_2_101", false,-1);
    tracep->declBit(c+33,"opcode_4_2_110", false,-1);
    tracep->declBit(c+34,"opcode_4_2_111", false,-1);
    tracep->declBit(c+35,"opcode_6_5_00", false,-1);
    tracep->declBit(c+36,"opcode_6_5_01", false,-1);
    tracep->declBit(c+37,"opcode_6_5_10", false,-1);
    tracep->declBit(c+38,"opcode_6_5_11", false,-1);
    tracep->declBit(c+39,"func3_000", false,-1);
    tracep->declBit(c+40,"func3_001", false,-1);
    tracep->declBit(c+41,"func3_010", false,-1);
    tracep->declBit(c+42,"func3_011", false,-1);
    tracep->declBit(c+43,"func3_100", false,-1);
    tracep->declBit(c+44,"func3_101", false,-1);
    tracep->declBit(c+45,"func3_110", false,-1);
    tracep->declBit(c+46,"func3_111", false,-1);
    tracep->declBit(c+47,"func7_0000000", false,-1);
    tracep->declBit(c+48,"func7_0100000", false,-1);
    tracep->declBit(c+49,"func7_0000001", false,-1);
    tracep->declBit(c+50,"func7_0000101", false,-1);
    tracep->declBit(c+51,"func7_0001001", false,-1);
    tracep->declBit(c+52,"func7_0001101", false,-1);
    tracep->declBit(c+53,"func7_0010101", false,-1);
    tracep->declBit(c+54,"func7_0100001", false,-1);
    tracep->declBit(c+55,"func7_0010001", false,-1);
    tracep->declBit(c+56,"func7_0101101", false,-1);
    tracep->declBit(c+57,"func7_1111111", false,-1);
    tracep->declBit(c+58,"func7_0000100", false,-1);
    tracep->declBit(c+59,"func7_0001000", false,-1);
    tracep->declBit(c+60,"func7_0001100", false,-1);
    tracep->declBit(c+61,"func7_0101100", false,-1);
    tracep->declBit(c+62,"func7_0010000", false,-1);
    tracep->declBit(c+63,"func7_0010100", false,-1);
    tracep->declBit(c+64,"func7_1100000", false,-1);
    tracep->declBit(c+65,"func7_1110000", false,-1);
    tracep->declBit(c+66,"func7_1010000", false,-1);
    tracep->declBit(c+67,"func7_1101000", false,-1);
    tracep->declBit(c+68,"func7_1111000", false,-1);
    tracep->declBit(c+69,"func7_1010001", false,-1);
    tracep->declBit(c+70,"func7_1110001", false,-1);
    tracep->declBit(c+71,"func7_1100001", false,-1);
    tracep->declBit(c+72,"func7_1101001", false,-1);
    tracep->declBit(c+73,"inst_type_r", false,-1);
    tracep->declBit(c+74,"inst_type_i", false,-1);
    tracep->declBit(c+75,"inst_type_s", false,-1);
    tracep->declBit(c+16,"inst_type_b", false,-1);
    tracep->declBit(c+76,"inst_type_u", false,-1);
    tracep->declBit(c+77,"inst_type_j", false,-1);
    tracep->declBit(c+78,"load", false,-1);
    tracep->declBit(c+79,"store", false,-1);
    tracep->declBit(c+80,"madd", false,-1);
    tracep->declBit(c+81,"branch", false,-1);
    tracep->declBit(c+82,"load_fp", false,-1);
    tracep->declBit(c+83,"store_fp", false,-1);
    tracep->declBit(c+84,"msub", false,-1);
    tracep->declBit(c+85,"jalr", false,-1);
    tracep->declBit(c+86,"custom0", false,-1);
    tracep->declBit(c+87,"custom1", false,-1);
    tracep->declBit(c+88,"nmsub", false,-1);
    tracep->declBit(c+89,"resved0", false,-1);
    tracep->declBit(c+90,"miscmem", false,-1);
    tracep->declBit(c+91,"nmadd", false,-1);
    tracep->declBit(c+92,"jal", false,-1);
    tracep->declBit(c+93,"op_imm", false,-1);
    tracep->declBit(c+94,"op", false,-1);
    tracep->declBit(c+95,"op_fp", false,-1);
    tracep->declBit(c+15,"system", false,-1);
    tracep->declBit(c+96,"auipc", false,-1);
    tracep->declBit(c+97,"lui", false,-1);
    tracep->declBit(c+98,"resved1", false,-1);
    tracep->declBit(c+99,"resved2", false,-1);
    tracep->declBit(c+100,"op_imm_32", false,-1);
    tracep->declBit(c+101,"op_32", false,-1);
    tracep->declBit(c+102,"custom2", false,-1);
    tracep->declBit(c+103,"custom3", false,-1);
    tracep->declBit(c+104,"addi", false,-1);
    tracep->declBit(c+105,"slti", false,-1);
    tracep->declBit(c+106,"sltiu", false,-1);
    tracep->declBit(c+107,"xori", false,-1);
    tracep->declBit(c+108,"ori", false,-1);
    tracep->declBit(c+109,"andi", false,-1);
    tracep->declBit(c+110,"slli", false,-1);
    tracep->declBit(c+111,"srli", false,-1);
    tracep->declBit(c+112,"srai", false,-1);
    tracep->declBit(c+113,"sxxi_shamt_legl", false,-1);
    tracep->declBit(c+114,"sxxi_shamt_ilgl", false,-1);
    tracep->declBit(c+115,"add", false,-1);
    tracep->declBit(c+116,"sub", false,-1);
    tracep->declBit(c+117,"sll", false,-1);
    tracep->declBit(c+118,"slt", false,-1);
    tracep->declBit(c+119,"sltu", false,-1);
    tracep->declBit(c+120,"xorr", false,-1);
    tracep->declBit(c+121,"srl", false,-1);
    tracep->declBit(c+122,"sra", false,-1);
    tracep->declBit(c+123,"orr", false,-1);
    tracep->declBit(c+124,"andd", false,-1);
    tracep->declBit(c+125,"mul", false,-1);
    tracep->declBit(c+126,"mulh", false,-1);
    tracep->declBit(c+127,"mulhu", false,-1);
    tracep->declBit(c+128,"div", false,-1);
    tracep->declBit(c+129,"divu", false,-1);
    tracep->declBit(c+130,"beq", false,-1);
    tracep->declBit(c+131,"bne", false,-1);
    tracep->declBit(c+132,"blt", false,-1);
    tracep->declBit(c+133,"bge", false,-1);
    tracep->declBit(c+134,"bltu", false,-1);
    tracep->declBit(c+135,"bgeu", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__register__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__register__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+254,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+253,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+207,"clk", false,-1);
    tracep->declBus(c+243,"wdata", false,-1, 31,0);
    tracep->declBus(c+1,"waddr", false,-1, 4,0);
    tracep->declBit(c+5,"wen", false,-1);
    tracep->declBus(c+2,"raddr1", false,-1, 4,0);
    tracep->declBus(c+242,"rdata1", false,-1, 31,0);
    tracep->declBus(c+3,"raddr2", false,-1, 4,0);
    tracep->declBus(c+137,"rdata2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+175+i*1,"rf", true,(i+0), 31,0);
    }
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__mem__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__mem__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+254,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+253,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+253,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+8,"MemRW", false,-1, 1,0);
    tracep->declBus(c+12,"mask", false,-1, 31,0);
    tracep->declBus(c+13,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+139,"addr", false,-1, 31,0);
    tracep->declBus(c+137,"data", false,-1, 31,0);
    tracep->declBus(c+17,"load_signextern", false,-1, 1,0);
    tracep->declBus(c+245,"rdata", false,-1, 31,0);
    tracep->declBus(c+136,"load_mask", false,-1, 31,0);
    tracep->declBus(c+246,"rdata_reg", false,-1, 31,0);
    tracep->declBus(c+247,"read_loaded", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__alu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+253,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+254,"ALUSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+244,"num1", false,-1, 31,0);
    tracep->declBus(c+140,"num2", false,-1, 31,0);
    tracep->declBus(c+11,"alu_sel", false,-1, 4,0);
    tracep->declBus(c+139,"result", false,-1, 31,0);
    tracep->declQuad(c+248,"mul_high_result_unsigned", false,-1, 63,0);
    tracep->declQuad(c+250,"mul_high_result_signed", false,-1, 63,0);
    tracep->declBus(c+252,"sra", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+253,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+255,"CMPSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+242,"num1", false,-1, 31,0);
    tracep->declBus(c+137,"num2", false,-1, 31,0);
    tracep->declBus(c+14,"cmp_sel", false,-1, 2,0);
    tracep->declBit(c+141,"result", false,-1);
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
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("idu ");
    Vtop___024root__trace_init_sub__TOP__top__idu__0(vlSelf, tracep);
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
    bufp->fullCData(oldp+1,((((0x63U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)) 
                              | (0x23U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)))
                              ? 0U : (0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                               >> 7U)))),5);
    bufp->fullCData(oldp+2,((0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0xfU))),5);
    bufp->fullCData(oldp+3,((0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x14U))),5);
    bufp->fullIData(oldp+4,(vlSymsp->TOP__top__idu.__PVT__imm),32);
    bufp->fullBit(oldp+5,(((0x33U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)) 
                           | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i) 
                              | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                 | (0x6fU == (0x7fU 
                                              & vlSymsp->TOP__top.__PVT__inst_reg)))))));
    bufp->fullBit(oldp+6,(((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                           | ((0x63U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)) 
                              | (0x6fU == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg))))));
    bufp->fullBit(oldp+7,(((0x63U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)) 
                           | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i) 
                              | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                 | ((0x6fU == (0x7fU 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                    | (0x23U == (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))))));
    bufp->fullCData(oldp+8,(vlSymsp->TOP__top__idu.__PVT__MemRW),2);
    bufp->fullCData(oldp+9,((((0x33U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)) 
                              | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                 | (0x63U == (0x7fU 
                                              & vlSymsp->TOP__top.__PVT__inst_reg))))
                              ? 0U : (((0x6fU == (0x7fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                       | (IData)(vlSymsp->TOP__top__idu.__PVT__jalr))
                                       ? 1U : (((0x23U 
                                                 == 
                                                 (0x7fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                | (IData)(vlSymsp->TOP__top__idu.__PVT__load))
                                                ? 2U
                                                : 0U)))),2);
    bufp->fullBit(oldp+10,(((IData)(vlSymsp->TOP__top__idu.__PVT__jalr) 
                            | (IData)((0x6fU == (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))));
    bufp->fullCData(oldp+11,(((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                & (0U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                          >> 0x19U))) 
                               | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                   & (0U == (0x7000U 
                                             & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                  | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                     | (IData)(((0x20U 
                                                 == 
                                                 (0x60U 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                               ? 0U : (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                        & (0x20U == 
                                           (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 0x19U)))
                                        ? 1U : ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                  & (IData)(
                                                            (0x7000U 
                                                             == 
                                                             (0xfe007000U 
                                                              & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                 | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                    & (0x7000U 
                                                       == 
                                                       (0x7000U 
                                                        & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                 ? 8U
                                                 : 
                                                ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                   & (IData)(
                                                             (0x6000U 
                                                              == 
                                                              (0xfe007000U 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                  | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                     & (0x6000U 
                                                        == 
                                                        (0x7000U 
                                                         & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                  ? 9U
                                                  : 
                                                 ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                    & (0x4000U 
                                                       == 
                                                       (0xfe007000U 
                                                        & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                   | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                      & (0x4000U 
                                                         == 
                                                         (0x7000U 
                                                          & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                   ? 0xaU
                                                   : 
                                                  ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                     & (0x1000U 
                                                        == 
                                                        (0xfe007000U 
                                                         & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                    | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                    ? 0xbU
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                      & (0U 
                                                         == 
                                                         (vlSymsp->TOP__top.__PVT__inst_reg 
                                                          >> 0x19U))) 
                                                     | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                     ? 0xcU
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                       & (0x20U 
                                                          == 
                                                          (vlSymsp->TOP__top.__PVT__inst_reg 
                                                           >> 0x19U))) 
                                                      | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                      ? 0xdU
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                        & (IData)(
                                                                  (0x2000U 
                                                                   == 
                                                                   (0xfe007000U 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                       | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                          & (0x2000U 
                                                             == 
                                                             (0x7000U 
                                                              & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                       ? 0xfU
                                                       : 
                                                      ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                         & (0x3000U 
                                                            == 
                                                            (0xfe007000U 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                        | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                           & (0x3000U 
                                                              == 
                                                              (0x7000U 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                        ? 0x10U
                                                        : 
                                                       ((IData)(
                                                                (0x37U 
                                                                 == 
                                                                 (0x7fU 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                         ? 0x15U
                                                         : 0U)))))))))))),5);
    bufp->fullIData(oldp+12,(vlSymsp->TOP__top__idu.__PVT__MemMask),32);
    bufp->fullCData(oldp+13,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                               & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h298a5130__0))
                               ? 1U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                        & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdce3a0c4__0))
                                        ? 2U : 0U))),2);
    bufp->fullCData(oldp+14,(((IData)((0x63U == (0x707fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))
                               ? 0U : ((IData)((0x1063U 
                                                == 
                                                (0x707fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))
                                        ? 1U : ((IData)(
                                                        (0x4063U 
                                                         == 
                                                         (0x707fU 
                                                          & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                 ? 2U
                                                 : 
                                                ((IData)(
                                                         (0x5063U 
                                                          == 
                                                          (0x707fU 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                  ? 3U
                                                  : 
                                                 ((IData)(
                                                          (0x6063U 
                                                           == 
                                                           (0x707fU 
                                                            & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                   ? 4U
                                                   : 
                                                  ((IData)(
                                                           (0x7063U 
                                                            == 
                                                            (0x707fU 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                    ? 5U
                                                    : 0U))))))),3);
    bufp->fullBit(oldp+15,(vlSymsp->TOP__top__idu.__PVT__ebreak));
    bufp->fullBit(oldp+16,((0x63U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg))));
    bufp->fullCData(oldp+17,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                               & (0U == (0x7000U & vlSymsp->TOP__top.__PVT__inst_reg)))
                               ? 0U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                        & (0x1000U 
                                           == (0x7000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))
                                        ? 1U : 2U))),2);
    bufp->fullIData(oldp+18,(vlSymsp->TOP__top.__PVT__inst_reg),32);
    bufp->fullCData(oldp+19,((0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)),7);
    bufp->fullCData(oldp+20,((7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                    >> 0xcU))),3);
    bufp->fullCData(oldp+21,((0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                       >> 7U))),5);
    bufp->fullCData(oldp+22,((vlSymsp->TOP__top.__PVT__inst_reg 
                              >> 0x19U)),7);
    bufp->fullBit(oldp+23,((0U == (3U & vlSymsp->TOP__top.__PVT__inst_reg))));
    bufp->fullBit(oldp+24,((1U == (3U & vlSymsp->TOP__top.__PVT__inst_reg))));
    bufp->fullBit(oldp+25,((2U == (3U & vlSymsp->TOP__top.__PVT__inst_reg))));
    bufp->fullBit(oldp+26,((3U == (3U & vlSymsp->TOP__top.__PVT__inst_reg))));
    bufp->fullBit(oldp+27,((0U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 2U)))));
    bufp->fullBit(oldp+28,((1U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 2U)))));
    bufp->fullBit(oldp+29,((2U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 2U)))));
    bufp->fullBit(oldp+30,((3U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 2U)))));
    bufp->fullBit(oldp+31,((4U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 2U)))));
    bufp->fullBit(oldp+32,((5U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 2U)))));
    bufp->fullBit(oldp+33,((6U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 2U)))));
    bufp->fullBit(oldp+34,((7U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 2U)))));
    bufp->fullBit(oldp+35,((0U == (3U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 5U)))));
    bufp->fullBit(oldp+36,((1U == (3U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 5U)))));
    bufp->fullBit(oldp+37,((2U == (3U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 5U)))));
    bufp->fullBit(oldp+38,((3U == (3U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 5U)))));
    bufp->fullBit(oldp+39,((0U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+40,((1U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+41,((2U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+42,((3U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+43,((4U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+44,((5U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+45,((6U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+46,((7U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+47,((0U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                   >> 0x19U))));
    bufp->fullBit(oldp+48,((0x20U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+49,((1U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                   >> 0x19U))));
    bufp->fullBit(oldp+50,((5U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                   >> 0x19U))));
    bufp->fullBit(oldp+51,((9U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                   >> 0x19U))));
    bufp->fullBit(oldp+52,((0xdU == (vlSymsp->TOP__top.__PVT__inst_reg 
                                     >> 0x19U))));
    bufp->fullBit(oldp+53,((0x15U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+54,((0x21U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+55,((0x11U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+56,((0x2dU == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+57,((0x7fU == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+58,((4U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                   >> 0x19U))));
    bufp->fullBit(oldp+59,((8U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                   >> 0x19U))));
    bufp->fullBit(oldp+60,((0xcU == (vlSymsp->TOP__top.__PVT__inst_reg 
                                     >> 0x19U))));
    bufp->fullBit(oldp+61,((0x2cU == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+62,((0x10U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+63,((0x14U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+64,((0x60U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+65,((0x70U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+66,((0x50U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+67,((0x68U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+68,((0x78U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+69,((0x51U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+70,((0x71U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+71,((0x61U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+72,((0x69U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
    bufp->fullBit(oldp+73,((0x33U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg))));
    bufp->fullBit(oldp+74,(vlSymsp->TOP__top__idu.__PVT__inst_type_i));
    bufp->fullBit(oldp+75,((0x23U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg))));
    bufp->fullBit(oldp+76,(vlSymsp->TOP__top__idu.__PVT__inst_type_u));
    bufp->fullBit(oldp+77,((0x6fU == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg))));
    bufp->fullBit(oldp+78,(vlSymsp->TOP__top__idu.__PVT__load));
    bufp->fullBit(oldp+79,((IData)(((0x20U == (0x60U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                    & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+80,((IData)(((0x40U == (0x60U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                    & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+81,((IData)(((0x60U == (0x60U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                    & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+82,((IData)((7U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+83,((IData)((0x27U == (0x7fU 
                                              & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+84,((IData)((0x47U == (0x7fU 
                                              & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+85,(vlSymsp->TOP__top__idu.__PVT__jalr));
    bufp->fullBit(oldp+86,((IData)((0xbU == (0x7fU 
                                             & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+87,((IData)((0x2bU == (0x7fU 
                                              & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+88,((IData)((0x4bU == (0x7fU 
                                              & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+89,((IData)((0x6bU == (0x7fU 
                                              & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+90,((IData)((0xfU == (0x7fU 
                                             & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+91,((IData)((0x4fU == (0x7fU 
                                              & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+92,((IData)((0x6fU == (0x7fU 
                                              & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+93,(vlSymsp->TOP__top__idu.__PVT__op_imm));
    bufp->fullBit(oldp+94,(vlSymsp->TOP__top__idu.__PVT__op));
    bufp->fullBit(oldp+95,((IData)(((0x40U == (0x60U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                    & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h7bbdb29a__0)))));
    bufp->fullBit(oldp+96,((IData)((0x17U == (0x7fU 
                                              & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+97,((IData)((0x37U == (0x7fU 
                                              & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+98,((IData)((0x57U == (0x7fU 
                                              & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+99,((IData)((0x77U == (0x7fU 
                                              & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+100,((IData)((0x1bU == (0x7fU 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+101,((IData)((0x3bU == (0x7fU 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+102,((IData)((0x5bU == (0x7fU 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+103,((IData)((0x7bU == (0x7fU 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+104,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0U == (0x7000U & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+105,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+106,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+107,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+108,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+109,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+110,(vlSymsp->TOP__top__idu.__PVT__slli));
    bufp->fullBit(oldp+111,(vlSymsp->TOP__top__idu.__PVT__srli));
    bufp->fullBit(oldp+112,(vlSymsp->TOP__top__idu.__PVT__srai));
    bufp->fullBit(oldp+113,((1U & (~ (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U)))));
    bufp->fullBit(oldp+114,(((vlSymsp->TOP__top.__PVT__inst_reg 
                              >> 0x19U) & ((IData)(vlSymsp->TOP__top__idu.__PVT__slli) 
                                           | ((IData)(vlSymsp->TOP__top__idu.__PVT__srli) 
                                              | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))))));
    bufp->fullBit(oldp+115,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+116,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (0x20U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+117,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x1000U == (0xfe007000U 
                                            & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+118,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top.__PVT__inst_reg))))));
    bufp->fullBit(oldp+119,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x3000U == (0xfe007000U 
                                            & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+120,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x4000U == (0xfe007000U 
                                            & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+121,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+122,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (0x20U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+123,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top.__PVT__inst_reg))))));
    bufp->fullBit(oldp+124,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSymsp->TOP__top.__PVT__inst_reg))))));
    bufp->fullBit(oldp+125,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                             & (1U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+126,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2001000U == (0xfe007000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+127,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2003000U == (0xfe007000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+128,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                             & (0x2004000U == (0xfe007000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+129,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                             & (1U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+130,((IData)((0x63U == (0x707fU 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+131,((IData)((0x1063U == (0x707fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+132,((IData)((0x4063U == (0x707fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+133,((IData)((0x5063U == (0x707fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+134,((IData)((0x6063U == (0x707fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullBit(oldp+135,((IData)((0x7063U == (0x707fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))));
    bufp->fullIData(oldp+136,(vlSymsp->TOP__top__exu__mem.__PVT__load_mask),32);
    bufp->fullIData(oldp+137,(vlSymsp->TOP__top__register.__PVT__rdata2),32);
    bufp->fullBit(oldp+138,((((IData)(vlSymsp->TOP__top__idu.__PVT__jalr) 
                              | (IData)((0x6fU == (0x7fU 
                                                   & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                             | ((IData)(vlSymsp->TOP__top__exu__cmp.__PVT__result) 
                                & (0x63U == (0x7fU 
                                             & vlSymsp->TOP__top.__PVT__inst_reg))))));
    bufp->fullIData(oldp+139,(vlSymsp->TOP__top__exu__alu.__PVT__result),32);
    bufp->fullIData(oldp+140,(vlSymsp->TOP__top__exu.__PVT__alu_input2),32);
    bufp->fullBit(oldp+141,(vlSymsp->TOP__top__exu__cmp.__PVT__result));
    bufp->fullIData(oldp+142,(vlSymsp->TOP__top__mpc.__PVT__curr_pc),32);
    bufp->fullIData(oldp+143,(vlSymsp->TOP__top.rf[0]),32);
    bufp->fullIData(oldp+144,(vlSymsp->TOP__top.rf[1]),32);
    bufp->fullIData(oldp+145,(vlSymsp->TOP__top.rf[2]),32);
    bufp->fullIData(oldp+146,(vlSymsp->TOP__top.rf[3]),32);
    bufp->fullIData(oldp+147,(vlSymsp->TOP__top.rf[4]),32);
    bufp->fullIData(oldp+148,(vlSymsp->TOP__top.rf[5]),32);
    bufp->fullIData(oldp+149,(vlSymsp->TOP__top.rf[6]),32);
    bufp->fullIData(oldp+150,(vlSymsp->TOP__top.rf[7]),32);
    bufp->fullIData(oldp+151,(vlSymsp->TOP__top.rf[8]),32);
    bufp->fullIData(oldp+152,(vlSymsp->TOP__top.rf[9]),32);
    bufp->fullIData(oldp+153,(vlSymsp->TOP__top.rf[10]),32);
    bufp->fullIData(oldp+154,(vlSymsp->TOP__top.rf[11]),32);
    bufp->fullIData(oldp+155,(vlSymsp->TOP__top.rf[12]),32);
    bufp->fullIData(oldp+156,(vlSymsp->TOP__top.rf[13]),32);
    bufp->fullIData(oldp+157,(vlSymsp->TOP__top.rf[14]),32);
    bufp->fullIData(oldp+158,(vlSymsp->TOP__top.rf[15]),32);
    bufp->fullIData(oldp+159,(vlSymsp->TOP__top.rf[16]),32);
    bufp->fullIData(oldp+160,(vlSymsp->TOP__top.rf[17]),32);
    bufp->fullIData(oldp+161,(vlSymsp->TOP__top.rf[18]),32);
    bufp->fullIData(oldp+162,(vlSymsp->TOP__top.rf[19]),32);
    bufp->fullIData(oldp+163,(vlSymsp->TOP__top.rf[20]),32);
    bufp->fullIData(oldp+164,(vlSymsp->TOP__top.rf[21]),32);
    bufp->fullIData(oldp+165,(vlSymsp->TOP__top.rf[22]),32);
    bufp->fullIData(oldp+166,(vlSymsp->TOP__top.rf[23]),32);
    bufp->fullIData(oldp+167,(vlSymsp->TOP__top.rf[24]),32);
    bufp->fullIData(oldp+168,(vlSymsp->TOP__top.rf[25]),32);
    bufp->fullIData(oldp+169,(vlSymsp->TOP__top.rf[26]),32);
    bufp->fullIData(oldp+170,(vlSymsp->TOP__top.rf[27]),32);
    bufp->fullIData(oldp+171,(vlSymsp->TOP__top.rf[28]),32);
    bufp->fullIData(oldp+172,(vlSymsp->TOP__top.rf[29]),32);
    bufp->fullIData(oldp+173,(vlSymsp->TOP__top.rf[30]),32);
    bufp->fullIData(oldp+174,(vlSymsp->TOP__top.rf[31]),32);
    bufp->fullIData(oldp+175,(vlSymsp->TOP__top__register.__PVT__rf[0]),32);
    bufp->fullIData(oldp+176,(vlSymsp->TOP__top__register.__PVT__rf[1]),32);
    bufp->fullIData(oldp+177,(vlSymsp->TOP__top__register.__PVT__rf[2]),32);
    bufp->fullIData(oldp+178,(vlSymsp->TOP__top__register.__PVT__rf[3]),32);
    bufp->fullIData(oldp+179,(vlSymsp->TOP__top__register.__PVT__rf[4]),32);
    bufp->fullIData(oldp+180,(vlSymsp->TOP__top__register.__PVT__rf[5]),32);
    bufp->fullIData(oldp+181,(vlSymsp->TOP__top__register.__PVT__rf[6]),32);
    bufp->fullIData(oldp+182,(vlSymsp->TOP__top__register.__PVT__rf[7]),32);
    bufp->fullIData(oldp+183,(vlSymsp->TOP__top__register.__PVT__rf[8]),32);
    bufp->fullIData(oldp+184,(vlSymsp->TOP__top__register.__PVT__rf[9]),32);
    bufp->fullIData(oldp+185,(vlSymsp->TOP__top__register.__PVT__rf[10]),32);
    bufp->fullIData(oldp+186,(vlSymsp->TOP__top__register.__PVT__rf[11]),32);
    bufp->fullIData(oldp+187,(vlSymsp->TOP__top__register.__PVT__rf[12]),32);
    bufp->fullIData(oldp+188,(vlSymsp->TOP__top__register.__PVT__rf[13]),32);
    bufp->fullIData(oldp+189,(vlSymsp->TOP__top__register.__PVT__rf[14]),32);
    bufp->fullIData(oldp+190,(vlSymsp->TOP__top__register.__PVT__rf[15]),32);
    bufp->fullIData(oldp+191,(vlSymsp->TOP__top__register.__PVT__rf[16]),32);
    bufp->fullIData(oldp+192,(vlSymsp->TOP__top__register.__PVT__rf[17]),32);
    bufp->fullIData(oldp+193,(vlSymsp->TOP__top__register.__PVT__rf[18]),32);
    bufp->fullIData(oldp+194,(vlSymsp->TOP__top__register.__PVT__rf[19]),32);
    bufp->fullIData(oldp+195,(vlSymsp->TOP__top__register.__PVT__rf[20]),32);
    bufp->fullIData(oldp+196,(vlSymsp->TOP__top__register.__PVT__rf[21]),32);
    bufp->fullIData(oldp+197,(vlSymsp->TOP__top__register.__PVT__rf[22]),32);
    bufp->fullIData(oldp+198,(vlSymsp->TOP__top__register.__PVT__rf[23]),32);
    bufp->fullIData(oldp+199,(vlSymsp->TOP__top__register.__PVT__rf[24]),32);
    bufp->fullIData(oldp+200,(vlSymsp->TOP__top__register.__PVT__rf[25]),32);
    bufp->fullIData(oldp+201,(vlSymsp->TOP__top__register.__PVT__rf[26]),32);
    bufp->fullIData(oldp+202,(vlSymsp->TOP__top__register.__PVT__rf[27]),32);
    bufp->fullIData(oldp+203,(vlSymsp->TOP__top__register.__PVT__rf[28]),32);
    bufp->fullIData(oldp+204,(vlSymsp->TOP__top__register.__PVT__rf[29]),32);
    bufp->fullIData(oldp+205,(vlSymsp->TOP__top__register.__PVT__rf[30]),32);
    bufp->fullIData(oldp+206,(vlSymsp->TOP__top__register.__PVT__rf[31]),32);
    bufp->fullBit(oldp+207,(vlSelf->clk));
    bufp->fullBit(oldp+208,(vlSelf->rst));
    bufp->fullIData(oldp+209,(vlSelf->pc),32);
    bufp->fullIData(oldp+210,(vlSelf->rf[0]),32);
    bufp->fullIData(oldp+211,(vlSelf->rf[1]),32);
    bufp->fullIData(oldp+212,(vlSelf->rf[2]),32);
    bufp->fullIData(oldp+213,(vlSelf->rf[3]),32);
    bufp->fullIData(oldp+214,(vlSelf->rf[4]),32);
    bufp->fullIData(oldp+215,(vlSelf->rf[5]),32);
    bufp->fullIData(oldp+216,(vlSelf->rf[6]),32);
    bufp->fullIData(oldp+217,(vlSelf->rf[7]),32);
    bufp->fullIData(oldp+218,(vlSelf->rf[8]),32);
    bufp->fullIData(oldp+219,(vlSelf->rf[9]),32);
    bufp->fullIData(oldp+220,(vlSelf->rf[10]),32);
    bufp->fullIData(oldp+221,(vlSelf->rf[11]),32);
    bufp->fullIData(oldp+222,(vlSelf->rf[12]),32);
    bufp->fullIData(oldp+223,(vlSelf->rf[13]),32);
    bufp->fullIData(oldp+224,(vlSelf->rf[14]),32);
    bufp->fullIData(oldp+225,(vlSelf->rf[15]),32);
    bufp->fullIData(oldp+226,(vlSelf->rf[16]),32);
    bufp->fullIData(oldp+227,(vlSelf->rf[17]),32);
    bufp->fullIData(oldp+228,(vlSelf->rf[18]),32);
    bufp->fullIData(oldp+229,(vlSelf->rf[19]),32);
    bufp->fullIData(oldp+230,(vlSelf->rf[20]),32);
    bufp->fullIData(oldp+231,(vlSelf->rf[21]),32);
    bufp->fullIData(oldp+232,(vlSelf->rf[22]),32);
    bufp->fullIData(oldp+233,(vlSelf->rf[23]),32);
    bufp->fullIData(oldp+234,(vlSelf->rf[24]),32);
    bufp->fullIData(oldp+235,(vlSelf->rf[25]),32);
    bufp->fullIData(oldp+236,(vlSelf->rf[26]),32);
    bufp->fullIData(oldp+237,(vlSelf->rf[27]),32);
    bufp->fullIData(oldp+238,(vlSelf->rf[28]),32);
    bufp->fullIData(oldp+239,(vlSelf->rf[29]),32);
    bufp->fullIData(oldp+240,(vlSelf->rf[30]),32);
    bufp->fullIData(oldp+241,(vlSelf->rf[31]),32);
    bufp->fullIData(oldp+242,(vlSymsp->TOP__top__register.__PVT__rdata1),32);
    bufp->fullIData(oldp+243,(vlSymsp->TOP__top__exu.__PVT__wb),32);
    bufp->fullIData(oldp+244,(vlSymsp->TOP__top__exu.__PVT__alu_input1),32);
    bufp->fullIData(oldp+245,(((0U == (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                        & (0U == (0x7000U 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))
                                        ? 0U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                 & (0x1000U 
                                                    == 
                                                    (0x7000U 
                                                     & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                 ? 1U
                                                 : 2U)))
                                ? (((- (IData)((1U 
                                                & (vlSymsp->TOP__top__exu__mem.__PVT__rdata_reg 
                                                   >> 7U)))) 
                                    << 8U) | (0xffU 
                                              & vlSymsp->TOP__top__exu__mem.__PVT__read_loaded))
                                : ((1U == (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                            & (0U == 
                                               (0x7000U 
                                                & vlSymsp->TOP__top.__PVT__inst_reg)))
                                            ? 0U : 
                                           (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                             & (0x1000U 
                                                == 
                                                (0x7000U 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))
                                             ? 1U : 2U)))
                                    ? (((- (IData)(
                                                   (1U 
                                                    & (vlSymsp->TOP__top__exu__mem.__PVT__rdata_reg 
                                                       >> 0xfU)))) 
                                        << 0x10U) | 
                                       (0xffffU & vlSymsp->TOP__top__exu__mem.__PVT__read_loaded))
                                    : ((2U == (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                & (0U 
                                                   == 
                                                   (0x7000U 
                                                    & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                ? 0U
                                                : (
                                                   ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                    & (0x1000U 
                                                       == 
                                                       (0x7000U 
                                                        & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                    ? 1U
                                                    : 2U)))
                                        ? vlSymsp->TOP__top__exu__mem.__PVT__read_loaded
                                        : 0U)))),32);
    bufp->fullIData(oldp+246,(vlSymsp->TOP__top__exu__mem.__PVT__rdata_reg),32);
    bufp->fullIData(oldp+247,(vlSymsp->TOP__top__exu__mem.__PVT__read_loaded),32);
    bufp->fullQData(oldp+248,(((QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input1)) 
                               * (QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input2)))),64);
    bufp->fullQData(oldp+250,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input1), 
                                          VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input2))),64);
    bufp->fullIData(oldp+252,(((0x1fU >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                : (- (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                      >> 0x1fU)))),32);
    bufp->fullIData(oldp+253,(0x20U),32);
    bufp->fullIData(oldp+254,(5U),32);
    bufp->fullIData(oldp+255,(3U),32);
    bufp->fullCData(oldp+256,(vlSymsp->TOP__top.__PVT__wdataddr),5);
    bufp->fullIData(oldp+257,(vlSymsp->TOP__top.__PVT__wdata),32);
}
