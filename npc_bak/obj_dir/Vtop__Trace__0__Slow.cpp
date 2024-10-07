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
    tracep->declBit(c+282,"clk", false,-1);
    tracep->declBit(c+283,"rst", false,-1);
    tracep->declBus(c+284,"inst", false,-1, 31,0);
    tracep->declBus(c+285,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+286+i*1,"rf", true,(i+0), 31,0);
    }
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+318,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+319,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+320,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBit(c+1,"clk", false,-1);
    tracep->declBit(c+2,"rst", false,-1);
    tracep->declBus(c+3,"inst", false,-1, 31,0);
    tracep->declBus(c+214,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+218+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->declBus(c+4,"rd", false,-1, 4,0);
    tracep->declBus(c+5,"rs1", false,-1, 4,0);
    tracep->declBus(c+6,"rs2", false,-1, 4,0);
    tracep->declBus(c+7,"imm", false,-1, 31,0);
    tracep->declBus(c+181,"rdata1", false,-1, 31,0);
    tracep->declBus(c+182,"rdata2", false,-1, 31,0);
    tracep->declBus(c+321,"wdataddr", false,-1, 4,0);
    tracep->declBus(c+322,"wdata", false,-1, 31,0);
    tracep->declBit(c+8,"regwen", false,-1);
    tracep->declBit(c+9,"Asel", false,-1);
    tracep->declBit(c+10,"Bsel", false,-1);
    tracep->declBus(c+11,"MemRW", false,-1, 1,0);
    tracep->declBus(c+12,"WBSel", false,-1, 1,0);
    tracep->declBit(c+13,"PCSel", false,-1);
    tracep->declBus(c+14,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+15,"mem_mask", false,-1, 31,0);
    tracep->declBus(c+16,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+17,"CMPSel", false,-1, 2,0);
    tracep->declBus(c+197,"wb", false,-1, 31,0);
    tracep->declBit(c+183,"pc_jmp", false,-1);
    tracep->declBus(c+198,"alu_result", false,-1, 31,0);
    tracep->declBit(c+18,"ebreak", false,-1);
    tracep->declBit(c+19,"inst_b", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+319,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+318,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+20,"imm", false,-1, 31,0);
    tracep->declBus(c+184,"rdata1", false,-1, 31,0);
    tracep->declBus(c+185,"rdata2", false,-1, 31,0);
    tracep->declBus(c+215,"pc", false,-1, 31,0);
    tracep->declBus(c+21,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+22,"Asel", false,-1);
    tracep->declBit(c+23,"Bsel", false,-1);
    tracep->declBus(c+24,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+25,"MemRW", false,-1, 1,0);
    tracep->declBus(c+26,"MemMask", false,-1, 31,0);
    tracep->declBus(c+27,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+28,"WBSel", false,-1, 1,0);
    tracep->declBit(c+29,"PCSel", false,-1);
    tracep->declBit(c+30,"ebreak", false,-1);
    tracep->declBit(c+31,"inst_b", false,-1);
    tracep->declBus(c+199,"wb", false,-1, 31,0);
    tracep->declBit(c+186,"pc_jmp", false,-1);
    tracep->declBus(c+200,"alu_result", false,-1, 31,0);
    tracep->declBus(c+201,"alu_input1", false,-1, 31,0);
    tracep->declBus(c+187,"alu_input2", false,-1, 31,0);
    tracep->declBit(c+188,"cmp_result", false,-1);
    tracep->declBus(c+202,"memrdata", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__mpc__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__mpc__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+318,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+32,"clk", false,-1);
    tracep->declBit(c+33,"rst", false,-1);
    tracep->declBit(c+189,"pc_jmp", false,-1);
    tracep->declBus(c+203,"alu_result", false,-1, 31,0);
    tracep->declBus(c+216,"new_pc", false,-1, 31,0);
    tracep->declBus(c+217,"curr_pc", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__idu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+319,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+320,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+318,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+34,"inst", false,-1, 31,0);
    tracep->declBus(c+35,"rd", false,-1, 4,0);
    tracep->declBus(c+36,"rs1", false,-1, 4,0);
    tracep->declBus(c+37,"rs2", false,-1, 4,0);
    tracep->declBus(c+38,"imm", false,-1, 31,0);
    tracep->declBit(c+39,"Asel", false,-1);
    tracep->declBit(c+40,"Bsel", false,-1);
    tracep->declBus(c+41,"MemRW", false,-1, 1,0);
    tracep->declBus(c+42,"WBSel", false,-1, 1,0);
    tracep->declBit(c+43,"PCSel", false,-1);
    tracep->declBus(c+44,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+45,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+46,"MemMask", false,-1, 31,0);
    tracep->declBus(c+47,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+48,"ebreak", false,-1);
    tracep->declBit(c+49,"inst_b", false,-1);
    tracep->declBit(c+50,"regwen", false,-1);
    tracep->declBus(c+51,"opcode", false,-1, 6,0);
    tracep->declBus(c+52,"funct3", false,-1, 2,0);
    tracep->declBus(c+53,"raw_rd", false,-1, 4,0);
    tracep->declBus(c+54,"func7", false,-1, 6,0);
    tracep->declBit(c+55,"opcode_1_0_00", false,-1);
    tracep->declBit(c+56,"opcode_1_0_01", false,-1);
    tracep->declBit(c+57,"opcode_1_0_10", false,-1);
    tracep->declBit(c+58,"opcode_1_0_11", false,-1);
    tracep->declBit(c+59,"opcode_4_2_000", false,-1);
    tracep->declBit(c+60,"opcode_4_2_001", false,-1);
    tracep->declBit(c+61,"opcode_4_2_010", false,-1);
    tracep->declBit(c+62,"opcode_4_2_011", false,-1);
    tracep->declBit(c+63,"opcode_4_2_100", false,-1);
    tracep->declBit(c+64,"opcode_4_2_101", false,-1);
    tracep->declBit(c+65,"opcode_4_2_110", false,-1);
    tracep->declBit(c+66,"opcode_4_2_111", false,-1);
    tracep->declBit(c+67,"opcode_6_5_00", false,-1);
    tracep->declBit(c+68,"opcode_6_5_01", false,-1);
    tracep->declBit(c+69,"opcode_6_5_10", false,-1);
    tracep->declBit(c+70,"opcode_6_5_11", false,-1);
    tracep->declBit(c+71,"func3_000", false,-1);
    tracep->declBit(c+72,"func3_001", false,-1);
    tracep->declBit(c+73,"func3_010", false,-1);
    tracep->declBit(c+74,"func3_011", false,-1);
    tracep->declBit(c+75,"func3_100", false,-1);
    tracep->declBit(c+76,"func3_101", false,-1);
    tracep->declBit(c+77,"func3_110", false,-1);
    tracep->declBit(c+78,"func3_111", false,-1);
    tracep->declBit(c+79,"func7_0000000", false,-1);
    tracep->declBit(c+80,"func7_0100000", false,-1);
    tracep->declBit(c+81,"func7_0000001", false,-1);
    tracep->declBit(c+82,"func7_0000101", false,-1);
    tracep->declBit(c+83,"func7_0001001", false,-1);
    tracep->declBit(c+84,"func7_0001101", false,-1);
    tracep->declBit(c+85,"func7_0010101", false,-1);
    tracep->declBit(c+86,"func7_0100001", false,-1);
    tracep->declBit(c+87,"func7_0010001", false,-1);
    tracep->declBit(c+88,"func7_0101101", false,-1);
    tracep->declBit(c+89,"func7_1111111", false,-1);
    tracep->declBit(c+90,"func7_0000100", false,-1);
    tracep->declBit(c+91,"func7_0001000", false,-1);
    tracep->declBit(c+92,"func7_0001100", false,-1);
    tracep->declBit(c+93,"func7_0101100", false,-1);
    tracep->declBit(c+94,"func7_0010000", false,-1);
    tracep->declBit(c+95,"func7_0010100", false,-1);
    tracep->declBit(c+96,"func7_1100000", false,-1);
    tracep->declBit(c+97,"func7_1110000", false,-1);
    tracep->declBit(c+98,"func7_1010000", false,-1);
    tracep->declBit(c+99,"func7_1101000", false,-1);
    tracep->declBit(c+100,"func7_1111000", false,-1);
    tracep->declBit(c+101,"func7_1010001", false,-1);
    tracep->declBit(c+102,"func7_1110001", false,-1);
    tracep->declBit(c+103,"func7_1100001", false,-1);
    tracep->declBit(c+104,"func7_1101001", false,-1);
    tracep->declBit(c+105,"inst_type_r", false,-1);
    tracep->declBit(c+106,"inst_type_i", false,-1);
    tracep->declBit(c+107,"inst_type_s", false,-1);
    tracep->declBit(c+108,"inst_type_b", false,-1);
    tracep->declBit(c+109,"inst_type_u", false,-1);
    tracep->declBit(c+110,"inst_type_j", false,-1);
    tracep->declBit(c+111,"load", false,-1);
    tracep->declBit(c+112,"store", false,-1);
    tracep->declBit(c+113,"madd", false,-1);
    tracep->declBit(c+114,"branch", false,-1);
    tracep->declBit(c+115,"load_fp", false,-1);
    tracep->declBit(c+116,"store_fp", false,-1);
    tracep->declBit(c+117,"msub", false,-1);
    tracep->declBit(c+118,"jalr", false,-1);
    tracep->declBit(c+119,"custom0", false,-1);
    tracep->declBit(c+120,"custom1", false,-1);
    tracep->declBit(c+121,"nmsub", false,-1);
    tracep->declBit(c+122,"resved0", false,-1);
    tracep->declBit(c+123,"miscmem", false,-1);
    tracep->declBit(c+124,"nmadd", false,-1);
    tracep->declBit(c+125,"jal", false,-1);
    tracep->declBit(c+126,"op_imm", false,-1);
    tracep->declBit(c+127,"op", false,-1);
    tracep->declBit(c+128,"op_fp", false,-1);
    tracep->declBit(c+129,"system", false,-1);
    tracep->declBit(c+130,"auipc", false,-1);
    tracep->declBit(c+131,"lui", false,-1);
    tracep->declBit(c+132,"resved1", false,-1);
    tracep->declBit(c+133,"resved2", false,-1);
    tracep->declBit(c+134,"op_imm_32", false,-1);
    tracep->declBit(c+135,"op_32", false,-1);
    tracep->declBit(c+136,"custom2", false,-1);
    tracep->declBit(c+137,"custom3", false,-1);
    tracep->declBit(c+138,"addi", false,-1);
    tracep->declBit(c+139,"slti", false,-1);
    tracep->declBit(c+140,"sltiu", false,-1);
    tracep->declBit(c+141,"xori", false,-1);
    tracep->declBit(c+142,"ori", false,-1);
    tracep->declBit(c+143,"andi", false,-1);
    tracep->declBit(c+144,"slli", false,-1);
    tracep->declBit(c+145,"srli", false,-1);
    tracep->declBit(c+146,"srai", false,-1);
    tracep->declBit(c+147,"sxxi_shamt_legl", false,-1);
    tracep->declBit(c+148,"sxxi_shamt_ilgl", false,-1);
    tracep->declBit(c+149,"add", false,-1);
    tracep->declBit(c+150,"sub", false,-1);
    tracep->declBit(c+151,"sll", false,-1);
    tracep->declBit(c+152,"slt", false,-1);
    tracep->declBit(c+153,"sltu", false,-1);
    tracep->declBit(c+154,"xorr", false,-1);
    tracep->declBit(c+155,"srl", false,-1);
    tracep->declBit(c+156,"sra", false,-1);
    tracep->declBit(c+157,"orr", false,-1);
    tracep->declBit(c+158,"andd", false,-1);
    tracep->declBit(c+159,"mul", false,-1);
    tracep->declBit(c+160,"mulh", false,-1);
    tracep->declBit(c+161,"mulhu", false,-1);
    tracep->declBit(c+162,"div", false,-1);
    tracep->declBit(c+163,"divu", false,-1);
    tracep->declBit(c+164,"beq", false,-1);
    tracep->declBit(c+165,"bne", false,-1);
    tracep->declBit(c+166,"blt", false,-1);
    tracep->declBit(c+167,"bge", false,-1);
    tracep->declBit(c+168,"bltu", false,-1);
    tracep->declBit(c+169,"bgeu", false,-1);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__register__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__register__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+319,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+318,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+170,"clk", false,-1);
    tracep->declBus(c+204,"wdata", false,-1, 31,0);
    tracep->declBus(c+171,"waddr", false,-1, 4,0);
    tracep->declBit(c+172,"wen", false,-1);
    tracep->declBus(c+173,"raddr1", false,-1, 4,0);
    tracep->declBus(c+190,"rdata1", false,-1, 31,0);
    tracep->declBus(c+174,"raddr2", false,-1, 4,0);
    tracep->declBus(c+191,"rdata2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+250+i*1,"rf", true,(i+0), 31,0);
    }
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__mem__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__mem__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+319,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+318,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+318,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+175,"MemRW", false,-1, 1,0);
    tracep->declBus(c+176,"mask", false,-1, 31,0);
    tracep->declBus(c+177,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+205,"addr", false,-1, 31,0);
    tracep->declBus(c+192,"data", false,-1, 31,0);
    tracep->declBus(c+206,"rdata", false,-1, 31,0);
    tracep->declBus(c+178,"load_mask", false,-1, 31,0);
    tracep->declBus(c+207,"rdata_reg", false,-1, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__alu__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+318,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+319,"ALUSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+208,"num1", false,-1, 31,0);
    tracep->declBus(c+193,"num2", false,-1, 31,0);
    tracep->declBus(c+179,"alu_sel", false,-1, 4,0);
    tracep->declBus(c+209,"result", false,-1, 31,0);
    tracep->declQuad(c+210,"mul_high_result_unsigned", false,-1, 63,0);
    tracep->declQuad(c+212,"mul_high_result_signed", false,-1, 63,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__top__exu__cmp__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+318,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+320,"CMPSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+194,"num1", false,-1, 31,0);
    tracep->declBus(c+195,"num2", false,-1, 31,0);
    tracep->declBus(c+180,"cmp_sel", false,-1, 2,0);
    tracep->declBit(c+196,"result", false,-1);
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
    bufp->fullBit(oldp+1,(vlSymsp->TOP__top.clk));
    bufp->fullBit(oldp+2,(vlSymsp->TOP__top.rst));
    bufp->fullIData(oldp+3,(vlSymsp->TOP__top.inst),32);
    bufp->fullCData(oldp+4,(vlSymsp->TOP__top.__PVT__rd),5);
    bufp->fullCData(oldp+5,(vlSymsp->TOP__top.__PVT__rs1),5);
    bufp->fullCData(oldp+6,(vlSymsp->TOP__top.__PVT__rs2),5);
    bufp->fullIData(oldp+7,(vlSymsp->TOP__top.__PVT__imm),32);
    bufp->fullBit(oldp+8,(vlSymsp->TOP__top.__PVT__regwen));
    bufp->fullBit(oldp+9,(vlSymsp->TOP__top.__PVT__Asel));
    bufp->fullBit(oldp+10,(vlSymsp->TOP__top.__PVT__Bsel));
    bufp->fullCData(oldp+11,(vlSymsp->TOP__top.__PVT__MemRW),2);
    bufp->fullCData(oldp+12,(vlSymsp->TOP__top.__PVT__WBSel),2);
    bufp->fullBit(oldp+13,(vlSymsp->TOP__top.__PVT__PCSel));
    bufp->fullCData(oldp+14,(vlSymsp->TOP__top.__PVT__ALUSel),5);
    bufp->fullIData(oldp+15,(vlSymsp->TOP__top.__PVT__mem_mask),32);
    bufp->fullCData(oldp+16,(vlSymsp->TOP__top.__PVT__Memload_Extend),2);
    bufp->fullCData(oldp+17,(vlSymsp->TOP__top.__PVT__CMPSel),3);
    bufp->fullBit(oldp+18,(vlSymsp->TOP__top.__PVT__ebreak));
    bufp->fullBit(oldp+19,(vlSymsp->TOP__top.__PVT__inst_b));
    bufp->fullIData(oldp+20,(vlSymsp->TOP__top__exu.__PVT__imm),32);
    bufp->fullCData(oldp+21,(vlSymsp->TOP__top__exu.__PVT__CMPSel),3);
    bufp->fullBit(oldp+22,(vlSymsp->TOP__top__exu.__PVT__Asel));
    bufp->fullBit(oldp+23,(vlSymsp->TOP__top__exu.__PVT__Bsel));
    bufp->fullCData(oldp+24,(vlSymsp->TOP__top__exu.__PVT__ALUSel),5);
    bufp->fullCData(oldp+25,(vlSymsp->TOP__top__exu.__PVT__MemRW),2);
    bufp->fullIData(oldp+26,(vlSymsp->TOP__top__exu.__PVT__MemMask),32);
    bufp->fullCData(oldp+27,(vlSymsp->TOP__top__exu.__PVT__Memload_Extend),2);
    bufp->fullCData(oldp+28,(vlSymsp->TOP__top__exu.__PVT__WBSel),2);
    bufp->fullBit(oldp+29,(vlSymsp->TOP__top__exu.__PVT__PCSel));
    bufp->fullBit(oldp+30,(vlSymsp->TOP__top__exu.__PVT__ebreak));
    bufp->fullBit(oldp+31,(vlSymsp->TOP__top__exu.__PVT__inst_b));
    bufp->fullBit(oldp+32,(vlSymsp->TOP__top__mpc.__PVT__clk));
    bufp->fullBit(oldp+33,(vlSymsp->TOP__top__mpc.__PVT__rst));
    bufp->fullIData(oldp+34,(vlSymsp->TOP__top__idu.__PVT__inst),32);
    bufp->fullCData(oldp+35,(vlSymsp->TOP__top__idu.__PVT__rd),5);
    bufp->fullCData(oldp+36,(vlSymsp->TOP__top__idu.__PVT__rs1),5);
    bufp->fullCData(oldp+37,(vlSymsp->TOP__top__idu.__PVT__rs2),5);
    bufp->fullIData(oldp+38,(vlSymsp->TOP__top__idu.__PVT__imm),32);
    bufp->fullBit(oldp+39,(vlSymsp->TOP__top__idu.__PVT__Asel));
    bufp->fullBit(oldp+40,(vlSymsp->TOP__top__idu.__PVT__Bsel));
    bufp->fullCData(oldp+41,(vlSymsp->TOP__top__idu.__PVT__MemRW),2);
    bufp->fullCData(oldp+42,(vlSymsp->TOP__top__idu.__PVT__WBSel),2);
    bufp->fullBit(oldp+43,(vlSymsp->TOP__top__idu.__PVT__PCSel));
    bufp->fullCData(oldp+44,(vlSymsp->TOP__top__idu.__PVT__ALUSel),5);
    bufp->fullCData(oldp+45,(vlSymsp->TOP__top__idu.__PVT__Memload_Extend),2);
    bufp->fullIData(oldp+46,(vlSymsp->TOP__top__idu.__PVT__MemMask),32);
    bufp->fullCData(oldp+47,(vlSymsp->TOP__top__idu.__PVT__CMPSel),3);
    bufp->fullBit(oldp+48,(vlSymsp->TOP__top__idu.__PVT__ebreak));
    bufp->fullBit(oldp+49,(vlSymsp->TOP__top__idu.__PVT__inst_b));
    bufp->fullBit(oldp+50,(vlSymsp->TOP__top__idu.__PVT__regwen));
    bufp->fullCData(oldp+51,(vlSymsp->TOP__top__idu.__PVT__opcode),7);
    bufp->fullCData(oldp+52,(vlSymsp->TOP__top__idu.__PVT__funct3),3);
    bufp->fullCData(oldp+53,(vlSymsp->TOP__top__idu.__PVT__raw_rd),5);
    bufp->fullCData(oldp+54,(vlSymsp->TOP__top__idu.__PVT__func7),7);
    bufp->fullBit(oldp+55,(vlSymsp->TOP__top__idu.__PVT__opcode_1_0_00));
    bufp->fullBit(oldp+56,(vlSymsp->TOP__top__idu.__PVT__opcode_1_0_01));
    bufp->fullBit(oldp+57,(vlSymsp->TOP__top__idu.__PVT__opcode_1_0_10));
    bufp->fullBit(oldp+58,(vlSymsp->TOP__top__idu.__PVT__opcode_1_0_11));
    bufp->fullBit(oldp+59,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_000));
    bufp->fullBit(oldp+60,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_001));
    bufp->fullBit(oldp+61,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_010));
    bufp->fullBit(oldp+62,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_011));
    bufp->fullBit(oldp+63,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_100));
    bufp->fullBit(oldp+64,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_101));
    bufp->fullBit(oldp+65,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_110));
    bufp->fullBit(oldp+66,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_111));
    bufp->fullBit(oldp+67,(vlSymsp->TOP__top__idu.__PVT__opcode_6_5_00));
    bufp->fullBit(oldp+68,(vlSymsp->TOP__top__idu.__PVT__opcode_6_5_01));
    bufp->fullBit(oldp+69,(vlSymsp->TOP__top__idu.__PVT__opcode_6_5_10));
    bufp->fullBit(oldp+70,(vlSymsp->TOP__top__idu.__PVT__opcode_6_5_11));
    bufp->fullBit(oldp+71,(vlSymsp->TOP__top__idu.__PVT__func3_000));
    bufp->fullBit(oldp+72,(vlSymsp->TOP__top__idu.__PVT__func3_001));
    bufp->fullBit(oldp+73,(vlSymsp->TOP__top__idu.__PVT__func3_010));
    bufp->fullBit(oldp+74,(vlSymsp->TOP__top__idu.__PVT__func3_011));
    bufp->fullBit(oldp+75,(vlSymsp->TOP__top__idu.__PVT__func3_100));
    bufp->fullBit(oldp+76,(vlSymsp->TOP__top__idu.__PVT__func3_101));
    bufp->fullBit(oldp+77,(vlSymsp->TOP__top__idu.__PVT__func3_110));
    bufp->fullBit(oldp+78,(vlSymsp->TOP__top__idu.__PVT__func3_111));
    bufp->fullBit(oldp+79,(vlSymsp->TOP__top__idu.__PVT__func7_0000000));
    bufp->fullBit(oldp+80,(vlSymsp->TOP__top__idu.__PVT__func7_0100000));
    bufp->fullBit(oldp+81,(vlSymsp->TOP__top__idu.__PVT__func7_0000001));
    bufp->fullBit(oldp+82,(vlSymsp->TOP__top__idu.__PVT__func7_0000101));
    bufp->fullBit(oldp+83,(vlSymsp->TOP__top__idu.__PVT__func7_0001001));
    bufp->fullBit(oldp+84,(vlSymsp->TOP__top__idu.__PVT__func7_0001101));
    bufp->fullBit(oldp+85,(vlSymsp->TOP__top__idu.__PVT__func7_0010101));
    bufp->fullBit(oldp+86,(vlSymsp->TOP__top__idu.__PVT__func7_0100001));
    bufp->fullBit(oldp+87,(vlSymsp->TOP__top__idu.__PVT__func7_0010001));
    bufp->fullBit(oldp+88,(vlSymsp->TOP__top__idu.__PVT__func7_0101101));
    bufp->fullBit(oldp+89,(vlSymsp->TOP__top__idu.__PVT__func7_1111111));
    bufp->fullBit(oldp+90,(vlSymsp->TOP__top__idu.__PVT__func7_0000100));
    bufp->fullBit(oldp+91,(vlSymsp->TOP__top__idu.__PVT__func7_0001000));
    bufp->fullBit(oldp+92,(vlSymsp->TOP__top__idu.__PVT__func7_0001100));
    bufp->fullBit(oldp+93,(vlSymsp->TOP__top__idu.__PVT__func7_0101100));
    bufp->fullBit(oldp+94,(vlSymsp->TOP__top__idu.__PVT__func7_0010000));
    bufp->fullBit(oldp+95,(vlSymsp->TOP__top__idu.__PVT__func7_0010100));
    bufp->fullBit(oldp+96,(vlSymsp->TOP__top__idu.__PVT__func7_1100000));
    bufp->fullBit(oldp+97,(vlSymsp->TOP__top__idu.__PVT__func7_1110000));
    bufp->fullBit(oldp+98,(vlSymsp->TOP__top__idu.__PVT__func7_1010000));
    bufp->fullBit(oldp+99,(vlSymsp->TOP__top__idu.__PVT__func7_1101000));
    bufp->fullBit(oldp+100,(vlSymsp->TOP__top__idu.__PVT__func7_1111000));
    bufp->fullBit(oldp+101,(vlSymsp->TOP__top__idu.__PVT__func7_1010001));
    bufp->fullBit(oldp+102,(vlSymsp->TOP__top__idu.__PVT__func7_1110001));
    bufp->fullBit(oldp+103,(vlSymsp->TOP__top__idu.__PVT__func7_1100001));
    bufp->fullBit(oldp+104,(vlSymsp->TOP__top__idu.__PVT__func7_1101001));
    bufp->fullBit(oldp+105,(vlSymsp->TOP__top__idu.__PVT__inst_type_r));
    bufp->fullBit(oldp+106,(vlSymsp->TOP__top__idu.__PVT__inst_type_i));
    bufp->fullBit(oldp+107,(vlSymsp->TOP__top__idu.__PVT__inst_type_s));
    bufp->fullBit(oldp+108,(vlSymsp->TOP__top__idu.__PVT__inst_type_b));
    bufp->fullBit(oldp+109,(vlSymsp->TOP__top__idu.__PVT__inst_type_u));
    bufp->fullBit(oldp+110,(vlSymsp->TOP__top__idu.__PVT__inst_type_j));
    bufp->fullBit(oldp+111,(vlSymsp->TOP__top__idu.__PVT__load));
    bufp->fullBit(oldp+112,(vlSymsp->TOP__top__idu.__PVT__store));
    bufp->fullBit(oldp+113,(vlSymsp->TOP__top__idu.__PVT__madd));
    bufp->fullBit(oldp+114,(vlSymsp->TOP__top__idu.__PVT__branch));
    bufp->fullBit(oldp+115,(vlSymsp->TOP__top__idu.__PVT__load_fp));
    bufp->fullBit(oldp+116,(vlSymsp->TOP__top__idu.__PVT__store_fp));
    bufp->fullBit(oldp+117,(vlSymsp->TOP__top__idu.__PVT__msub));
    bufp->fullBit(oldp+118,(vlSymsp->TOP__top__idu.__PVT__jalr));
    bufp->fullBit(oldp+119,(vlSymsp->TOP__top__idu.__PVT__custom0));
    bufp->fullBit(oldp+120,(vlSymsp->TOP__top__idu.__PVT__custom1));
    bufp->fullBit(oldp+121,(vlSymsp->TOP__top__idu.__PVT__nmsub));
    bufp->fullBit(oldp+122,(vlSymsp->TOP__top__idu.__PVT__resved0));
    bufp->fullBit(oldp+123,(vlSymsp->TOP__top__idu.__PVT__miscmem));
    bufp->fullBit(oldp+124,(vlSymsp->TOP__top__idu.__PVT__nmadd));
    bufp->fullBit(oldp+125,(vlSymsp->TOP__top__idu.__PVT__jal));
    bufp->fullBit(oldp+126,(vlSymsp->TOP__top__idu.__PVT__op_imm));
    bufp->fullBit(oldp+127,(vlSymsp->TOP__top__idu.__PVT__op));
    bufp->fullBit(oldp+128,(vlSymsp->TOP__top__idu.__PVT__op_fp));
    bufp->fullBit(oldp+129,(vlSymsp->TOP__top__idu.__PVT__system));
    bufp->fullBit(oldp+130,(vlSymsp->TOP__top__idu.__PVT__auipc));
    bufp->fullBit(oldp+131,(vlSymsp->TOP__top__idu.__PVT__lui));
    bufp->fullBit(oldp+132,(vlSymsp->TOP__top__idu.__PVT__resved1));
    bufp->fullBit(oldp+133,(vlSymsp->TOP__top__idu.__PVT__resved2));
    bufp->fullBit(oldp+134,(vlSymsp->TOP__top__idu.__PVT__op_imm_32));
    bufp->fullBit(oldp+135,(vlSymsp->TOP__top__idu.__PVT__op_32));
    bufp->fullBit(oldp+136,(vlSymsp->TOP__top__idu.__PVT__custom2));
    bufp->fullBit(oldp+137,(vlSymsp->TOP__top__idu.__PVT__custom3));
    bufp->fullBit(oldp+138,(vlSymsp->TOP__top__idu.__PVT__addi));
    bufp->fullBit(oldp+139,(vlSymsp->TOP__top__idu.__PVT__slti));
    bufp->fullBit(oldp+140,(vlSymsp->TOP__top__idu.__PVT__sltiu));
    bufp->fullBit(oldp+141,(vlSymsp->TOP__top__idu.__PVT__xori));
    bufp->fullBit(oldp+142,(vlSymsp->TOP__top__idu.__PVT__ori));
    bufp->fullBit(oldp+143,(vlSymsp->TOP__top__idu.__PVT__andi));
    bufp->fullBit(oldp+144,(vlSymsp->TOP__top__idu.__PVT__slli));
    bufp->fullBit(oldp+145,(vlSymsp->TOP__top__idu.__PVT__srli));
    bufp->fullBit(oldp+146,(vlSymsp->TOP__top__idu.__PVT__srai));
    bufp->fullBit(oldp+147,(vlSymsp->TOP__top__idu.__PVT__sxxi_shamt_legl));
    bufp->fullBit(oldp+148,(vlSymsp->TOP__top__idu.__PVT__sxxi_shamt_ilgl));
    bufp->fullBit(oldp+149,(vlSymsp->TOP__top__idu.__PVT__add));
    bufp->fullBit(oldp+150,(vlSymsp->TOP__top__idu.__PVT__sub));
    bufp->fullBit(oldp+151,(vlSymsp->TOP__top__idu.__PVT__sll));
    bufp->fullBit(oldp+152,(vlSymsp->TOP__top__idu.__PVT__slt));
    bufp->fullBit(oldp+153,(vlSymsp->TOP__top__idu.__PVT__sltu));
    bufp->fullBit(oldp+154,(vlSymsp->TOP__top__idu.__PVT__xorr));
    bufp->fullBit(oldp+155,(vlSymsp->TOP__top__idu.__PVT__srl));
    bufp->fullBit(oldp+156,(vlSymsp->TOP__top__idu.__PVT__sra));
    bufp->fullBit(oldp+157,(vlSymsp->TOP__top__idu.__PVT__orr));
    bufp->fullBit(oldp+158,(vlSymsp->TOP__top__idu.__PVT__andd));
    bufp->fullBit(oldp+159,(vlSymsp->TOP__top__idu.__PVT__mul));
    bufp->fullBit(oldp+160,(vlSymsp->TOP__top__idu.__PVT__mulh));
    bufp->fullBit(oldp+161,(vlSymsp->TOP__top__idu.__PVT__mulhu));
    bufp->fullBit(oldp+162,(vlSymsp->TOP__top__idu.__PVT__div));
    bufp->fullBit(oldp+163,(vlSymsp->TOP__top__idu.__PVT__divu));
    bufp->fullBit(oldp+164,(vlSymsp->TOP__top__idu.__PVT__beq));
    bufp->fullBit(oldp+165,(vlSymsp->TOP__top__idu.__PVT__bne));
    bufp->fullBit(oldp+166,(vlSymsp->TOP__top__idu.__PVT__blt));
    bufp->fullBit(oldp+167,(vlSymsp->TOP__top__idu.__PVT__bge));
    bufp->fullBit(oldp+168,(vlSymsp->TOP__top__idu.__PVT__bltu));
    bufp->fullBit(oldp+169,(vlSymsp->TOP__top__idu.__PVT__bgeu));
    bufp->fullBit(oldp+170,(vlSymsp->TOP__top__register.__PVT__clk));
    bufp->fullCData(oldp+171,(vlSymsp->TOP__top__register.__PVT__waddr),5);
    bufp->fullBit(oldp+172,(vlSymsp->TOP__top__register.__PVT__wen));
    bufp->fullCData(oldp+173,(vlSymsp->TOP__top__register.__PVT__raddr1),5);
    bufp->fullCData(oldp+174,(vlSymsp->TOP__top__register.__PVT__raddr2),5);
    bufp->fullCData(oldp+175,(vlSymsp->TOP__top__exu__mem.__PVT__MemRW),2);
    bufp->fullIData(oldp+176,(vlSymsp->TOP__top__exu__mem.__PVT__mask),32);
    bufp->fullCData(oldp+177,(vlSymsp->TOP__top__exu__mem.__PVT__Memload_Extend),2);
    bufp->fullIData(oldp+178,(vlSymsp->TOP__top__exu__mem.__PVT__load_mask),32);
    bufp->fullCData(oldp+179,(vlSymsp->TOP__top__exu__alu.__PVT__alu_sel),5);
    bufp->fullCData(oldp+180,(vlSymsp->TOP__top__exu__cmp.__PVT__cmp_sel),3);
    bufp->fullIData(oldp+181,(vlSymsp->TOP__top.__PVT__rdata1),32);
    bufp->fullIData(oldp+182,(vlSymsp->TOP__top.__PVT__rdata2),32);
    bufp->fullBit(oldp+183,(vlSymsp->TOP__top.__PVT__pc_jmp));
    bufp->fullIData(oldp+184,(vlSymsp->TOP__top__exu.__PVT__rdata1),32);
    bufp->fullIData(oldp+185,(vlSymsp->TOP__top__exu.__PVT__rdata2),32);
    bufp->fullBit(oldp+186,(vlSymsp->TOP__top__exu.__PVT__pc_jmp));
    bufp->fullIData(oldp+187,(vlSymsp->TOP__top__exu.__PVT__alu_input2),32);
    bufp->fullBit(oldp+188,(vlSymsp->TOP__top__exu.__PVT__cmp_result));
    bufp->fullBit(oldp+189,(vlSymsp->TOP__top__mpc.__PVT__pc_jmp));
    bufp->fullIData(oldp+190,(vlSymsp->TOP__top__register.__PVT__rdata1),32);
    bufp->fullIData(oldp+191,(vlSymsp->TOP__top__register.__PVT__rdata2),32);
    bufp->fullIData(oldp+192,(vlSymsp->TOP__top__exu__mem.__PVT__data),32);
    bufp->fullIData(oldp+193,(vlSymsp->TOP__top__exu__alu.__PVT__num2),32);
    bufp->fullIData(oldp+194,(vlSymsp->TOP__top__exu__cmp.__PVT__num1),32);
    bufp->fullIData(oldp+195,(vlSymsp->TOP__top__exu__cmp.__PVT__num2),32);
    bufp->fullBit(oldp+196,(vlSymsp->TOP__top__exu__cmp.__PVT__result));
    bufp->fullIData(oldp+197,(vlSymsp->TOP__top.__PVT__wb),32);
    bufp->fullIData(oldp+198,(vlSymsp->TOP__top.__PVT__alu_result),32);
    bufp->fullIData(oldp+199,(vlSymsp->TOP__top__exu.__PVT__wb),32);
    bufp->fullIData(oldp+200,(vlSymsp->TOP__top__exu.__PVT__alu_result),32);
    bufp->fullIData(oldp+201,(vlSymsp->TOP__top__exu.__PVT__alu_input1),32);
    bufp->fullIData(oldp+202,(vlSymsp->TOP__top__exu.__PVT__memrdata),32);
    bufp->fullIData(oldp+203,(vlSymsp->TOP__top__mpc.__PVT__alu_result),32);
    bufp->fullIData(oldp+204,(vlSymsp->TOP__top__register.__PVT__wdata),32);
    bufp->fullIData(oldp+205,(vlSymsp->TOP__top__exu__mem.__PVT__addr),32);
    bufp->fullIData(oldp+206,(vlSymsp->TOP__top__exu__mem.__PVT__rdata),32);
    bufp->fullIData(oldp+207,(vlSymsp->TOP__top__exu__mem.__PVT__rdata_reg),32);
    bufp->fullIData(oldp+208,(vlSymsp->TOP__top__exu__alu.__PVT__num1),32);
    bufp->fullIData(oldp+209,(vlSymsp->TOP__top__exu__alu.__PVT__result),32);
    bufp->fullQData(oldp+210,(vlSymsp->TOP__top__exu__alu.__PVT__mul_high_result_unsigned),64);
    bufp->fullQData(oldp+212,(vlSymsp->TOP__top__exu__alu.__PVT__mul_high_result_signed),64);
    bufp->fullIData(oldp+214,(vlSymsp->TOP__top.pc),32);
    bufp->fullIData(oldp+215,(vlSymsp->TOP__top__exu.__PVT__pc),32);
    bufp->fullIData(oldp+216,(vlSymsp->TOP__top__mpc.__PVT__new_pc),32);
    bufp->fullIData(oldp+217,(vlSymsp->TOP__top__mpc.__PVT__curr_pc),32);
    bufp->fullIData(oldp+218,(vlSymsp->TOP__top.rf[0]),32);
    bufp->fullIData(oldp+219,(vlSymsp->TOP__top.rf[1]),32);
    bufp->fullIData(oldp+220,(vlSymsp->TOP__top.rf[2]),32);
    bufp->fullIData(oldp+221,(vlSymsp->TOP__top.rf[3]),32);
    bufp->fullIData(oldp+222,(vlSymsp->TOP__top.rf[4]),32);
    bufp->fullIData(oldp+223,(vlSymsp->TOP__top.rf[5]),32);
    bufp->fullIData(oldp+224,(vlSymsp->TOP__top.rf[6]),32);
    bufp->fullIData(oldp+225,(vlSymsp->TOP__top.rf[7]),32);
    bufp->fullIData(oldp+226,(vlSymsp->TOP__top.rf[8]),32);
    bufp->fullIData(oldp+227,(vlSymsp->TOP__top.rf[9]),32);
    bufp->fullIData(oldp+228,(vlSymsp->TOP__top.rf[10]),32);
    bufp->fullIData(oldp+229,(vlSymsp->TOP__top.rf[11]),32);
    bufp->fullIData(oldp+230,(vlSymsp->TOP__top.rf[12]),32);
    bufp->fullIData(oldp+231,(vlSymsp->TOP__top.rf[13]),32);
    bufp->fullIData(oldp+232,(vlSymsp->TOP__top.rf[14]),32);
    bufp->fullIData(oldp+233,(vlSymsp->TOP__top.rf[15]),32);
    bufp->fullIData(oldp+234,(vlSymsp->TOP__top.rf[16]),32);
    bufp->fullIData(oldp+235,(vlSymsp->TOP__top.rf[17]),32);
    bufp->fullIData(oldp+236,(vlSymsp->TOP__top.rf[18]),32);
    bufp->fullIData(oldp+237,(vlSymsp->TOP__top.rf[19]),32);
    bufp->fullIData(oldp+238,(vlSymsp->TOP__top.rf[20]),32);
    bufp->fullIData(oldp+239,(vlSymsp->TOP__top.rf[21]),32);
    bufp->fullIData(oldp+240,(vlSymsp->TOP__top.rf[22]),32);
    bufp->fullIData(oldp+241,(vlSymsp->TOP__top.rf[23]),32);
    bufp->fullIData(oldp+242,(vlSymsp->TOP__top.rf[24]),32);
    bufp->fullIData(oldp+243,(vlSymsp->TOP__top.rf[25]),32);
    bufp->fullIData(oldp+244,(vlSymsp->TOP__top.rf[26]),32);
    bufp->fullIData(oldp+245,(vlSymsp->TOP__top.rf[27]),32);
    bufp->fullIData(oldp+246,(vlSymsp->TOP__top.rf[28]),32);
    bufp->fullIData(oldp+247,(vlSymsp->TOP__top.rf[29]),32);
    bufp->fullIData(oldp+248,(vlSymsp->TOP__top.rf[30]),32);
    bufp->fullIData(oldp+249,(vlSymsp->TOP__top.rf[31]),32);
    bufp->fullIData(oldp+250,(vlSymsp->TOP__top__register.__PVT__rf[0]),32);
    bufp->fullIData(oldp+251,(vlSymsp->TOP__top__register.__PVT__rf[1]),32);
    bufp->fullIData(oldp+252,(vlSymsp->TOP__top__register.__PVT__rf[2]),32);
    bufp->fullIData(oldp+253,(vlSymsp->TOP__top__register.__PVT__rf[3]),32);
    bufp->fullIData(oldp+254,(vlSymsp->TOP__top__register.__PVT__rf[4]),32);
    bufp->fullIData(oldp+255,(vlSymsp->TOP__top__register.__PVT__rf[5]),32);
    bufp->fullIData(oldp+256,(vlSymsp->TOP__top__register.__PVT__rf[6]),32);
    bufp->fullIData(oldp+257,(vlSymsp->TOP__top__register.__PVT__rf[7]),32);
    bufp->fullIData(oldp+258,(vlSymsp->TOP__top__register.__PVT__rf[8]),32);
    bufp->fullIData(oldp+259,(vlSymsp->TOP__top__register.__PVT__rf[9]),32);
    bufp->fullIData(oldp+260,(vlSymsp->TOP__top__register.__PVT__rf[10]),32);
    bufp->fullIData(oldp+261,(vlSymsp->TOP__top__register.__PVT__rf[11]),32);
    bufp->fullIData(oldp+262,(vlSymsp->TOP__top__register.__PVT__rf[12]),32);
    bufp->fullIData(oldp+263,(vlSymsp->TOP__top__register.__PVT__rf[13]),32);
    bufp->fullIData(oldp+264,(vlSymsp->TOP__top__register.__PVT__rf[14]),32);
    bufp->fullIData(oldp+265,(vlSymsp->TOP__top__register.__PVT__rf[15]),32);
    bufp->fullIData(oldp+266,(vlSymsp->TOP__top__register.__PVT__rf[16]),32);
    bufp->fullIData(oldp+267,(vlSymsp->TOP__top__register.__PVT__rf[17]),32);
    bufp->fullIData(oldp+268,(vlSymsp->TOP__top__register.__PVT__rf[18]),32);
    bufp->fullIData(oldp+269,(vlSymsp->TOP__top__register.__PVT__rf[19]),32);
    bufp->fullIData(oldp+270,(vlSymsp->TOP__top__register.__PVT__rf[20]),32);
    bufp->fullIData(oldp+271,(vlSymsp->TOP__top__register.__PVT__rf[21]),32);
    bufp->fullIData(oldp+272,(vlSymsp->TOP__top__register.__PVT__rf[22]),32);
    bufp->fullIData(oldp+273,(vlSymsp->TOP__top__register.__PVT__rf[23]),32);
    bufp->fullIData(oldp+274,(vlSymsp->TOP__top__register.__PVT__rf[24]),32);
    bufp->fullIData(oldp+275,(vlSymsp->TOP__top__register.__PVT__rf[25]),32);
    bufp->fullIData(oldp+276,(vlSymsp->TOP__top__register.__PVT__rf[26]),32);
    bufp->fullIData(oldp+277,(vlSymsp->TOP__top__register.__PVT__rf[27]),32);
    bufp->fullIData(oldp+278,(vlSymsp->TOP__top__register.__PVT__rf[28]),32);
    bufp->fullIData(oldp+279,(vlSymsp->TOP__top__register.__PVT__rf[29]),32);
    bufp->fullIData(oldp+280,(vlSymsp->TOP__top__register.__PVT__rf[30]),32);
    bufp->fullIData(oldp+281,(vlSymsp->TOP__top__register.__PVT__rf[31]),32);
    bufp->fullBit(oldp+282,(vlSelf->clk));
    bufp->fullBit(oldp+283,(vlSelf->rst));
    bufp->fullIData(oldp+284,(vlSelf->inst),32);
    bufp->fullIData(oldp+285,(vlSelf->pc),32);
    bufp->fullIData(oldp+286,(vlSelf->rf[0]),32);
    bufp->fullIData(oldp+287,(vlSelf->rf[1]),32);
    bufp->fullIData(oldp+288,(vlSelf->rf[2]),32);
    bufp->fullIData(oldp+289,(vlSelf->rf[3]),32);
    bufp->fullIData(oldp+290,(vlSelf->rf[4]),32);
    bufp->fullIData(oldp+291,(vlSelf->rf[5]),32);
    bufp->fullIData(oldp+292,(vlSelf->rf[6]),32);
    bufp->fullIData(oldp+293,(vlSelf->rf[7]),32);
    bufp->fullIData(oldp+294,(vlSelf->rf[8]),32);
    bufp->fullIData(oldp+295,(vlSelf->rf[9]),32);
    bufp->fullIData(oldp+296,(vlSelf->rf[10]),32);
    bufp->fullIData(oldp+297,(vlSelf->rf[11]),32);
    bufp->fullIData(oldp+298,(vlSelf->rf[12]),32);
    bufp->fullIData(oldp+299,(vlSelf->rf[13]),32);
    bufp->fullIData(oldp+300,(vlSelf->rf[14]),32);
    bufp->fullIData(oldp+301,(vlSelf->rf[15]),32);
    bufp->fullIData(oldp+302,(vlSelf->rf[16]),32);
    bufp->fullIData(oldp+303,(vlSelf->rf[17]),32);
    bufp->fullIData(oldp+304,(vlSelf->rf[18]),32);
    bufp->fullIData(oldp+305,(vlSelf->rf[19]),32);
    bufp->fullIData(oldp+306,(vlSelf->rf[20]),32);
    bufp->fullIData(oldp+307,(vlSelf->rf[21]),32);
    bufp->fullIData(oldp+308,(vlSelf->rf[22]),32);
    bufp->fullIData(oldp+309,(vlSelf->rf[23]),32);
    bufp->fullIData(oldp+310,(vlSelf->rf[24]),32);
    bufp->fullIData(oldp+311,(vlSelf->rf[25]),32);
    bufp->fullIData(oldp+312,(vlSelf->rf[26]),32);
    bufp->fullIData(oldp+313,(vlSelf->rf[27]),32);
    bufp->fullIData(oldp+314,(vlSelf->rf[28]),32);
    bufp->fullIData(oldp+315,(vlSelf->rf[29]),32);
    bufp->fullIData(oldp+316,(vlSelf->rf[30]),32);
    bufp->fullIData(oldp+317,(vlSelf->rf[31]),32);
    bufp->fullIData(oldp+318,(0x20U),32);
    bufp->fullIData(oldp+319,(5U),32);
    bufp->fullIData(oldp+320,(3U),32);
    bufp->fullCData(oldp+321,(vlSymsp->TOP__top.__PVT__wdataddr),5);
    bufp->fullIData(oldp+322,(vlSymsp->TOP__top.__PVT__wdata),32);
}
