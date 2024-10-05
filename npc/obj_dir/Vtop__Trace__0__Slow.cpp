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
    tracep->declBit(c+63,"clk", false,-1);
    tracep->declBit(c+64,"rst", false,-1);
    tracep->declBus(c+65,"inst", false,-1, 31,0);
    tracep->declBus(c+66,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+67+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->pushNamePrefix("top ");
    tracep->declBus(c+217,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+218,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+219,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBit(c+63,"clk", false,-1);
    tracep->declBit(c+64,"rst", false,-1);
    tracep->declBus(c+65,"inst", false,-1, 31,0);
    tracep->declBus(c+66,"pc", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+67+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->declBus(c+99,"rd", false,-1, 4,0);
    tracep->declBus(c+100,"rs1", false,-1, 4,0);
    tracep->declBus(c+101,"rs2", false,-1, 4,0);
    tracep->declBus(c+1,"imm", false,-1, 31,0);
    tracep->declBus(c+18,"rdata1", false,-1, 31,0);
    tracep->declBus(c+19,"rdata2", false,-1, 31,0);
    tracep->declBus(c+220,"wdataddr", false,-1, 4,0);
    tracep->declBus(c+221,"wdata", false,-1, 31,0);
    tracep->declBit(c+102,"regwen", false,-1);
    tracep->declBit(c+103,"Asel", false,-1);
    tracep->declBit(c+104,"Bsel", false,-1);
    tracep->declBus(c+2,"MemRW", false,-1, 1,0);
    tracep->declBus(c+3,"WBSel", false,-1, 1,0);
    tracep->declBit(c+105,"PCSel", false,-1);
    tracep->declBus(c+4,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+106,"mem_mask", false,-1, 31,0);
    tracep->declBus(c+5,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+6,"CMPSel", false,-1, 2,0);
    tracep->declBus(c+20,"wb", false,-1, 31,0);
    tracep->declBit(c+107,"pc_jmp", false,-1);
    tracep->declBus(c+21,"alu_result", false,-1, 31,0);
    tracep->declBit(c+7,"ebreak", false,-1);
    tracep->declBit(c+108,"inst_b", false,-1);
    tracep->pushNamePrefix("exu ");
    tracep->declBus(c+218,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+217,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1,"imm", false,-1, 31,0);
    tracep->declBus(c+18,"rdata1", false,-1, 31,0);
    tracep->declBus(c+19,"rdata2", false,-1, 31,0);
    tracep->declBus(c+66,"pc", false,-1, 31,0);
    tracep->declBus(c+6,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+103,"Asel", false,-1);
    tracep->declBit(c+104,"Bsel", false,-1);
    tracep->declBus(c+4,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+2,"MemRW", false,-1, 1,0);
    tracep->declBus(c+106,"MemMask", false,-1, 31,0);
    tracep->declBus(c+5,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+3,"WBSel", false,-1, 1,0);
    tracep->declBit(c+105,"PCSel", false,-1);
    tracep->declBit(c+7,"ebreak", false,-1);
    tracep->declBit(c+108,"inst_b", false,-1);
    tracep->declBus(c+20,"wb", false,-1, 31,0);
    tracep->declBit(c+107,"pc_jmp", false,-1);
    tracep->declBus(c+21,"alu_result", false,-1, 31,0);
    tracep->declBus(c+22,"alu_input1", false,-1, 31,0);
    tracep->declBus(c+23,"alu_input2", false,-1, 31,0);
    tracep->declBit(c+24,"cmp_result", false,-1);
    tracep->declBus(c+25,"memrdata", false,-1, 31,0);
    tracep->pushNamePrefix("alu ");
    tracep->declBus(c+217,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+218,"ALUSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+22,"num1", false,-1, 31,0);
    tracep->declBus(c+23,"num2", false,-1, 31,0);
    tracep->declBus(c+4,"alu_sel", false,-1, 4,0);
    tracep->declBus(c+21,"result", false,-1, 31,0);
    tracep->declQuad(c+26,"mul_high_result_unsigned", false,-1, 63,0);
    tracep->declQuad(c+28,"mul_high_result_signed", false,-1, 63,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("cmp ");
    tracep->declBus(c+217,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+219,"CMPSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+18,"num1", false,-1, 31,0);
    tracep->declBus(c+19,"num2", false,-1, 31,0);
    tracep->declBus(c+6,"cmp_sel", false,-1, 2,0);
    tracep->declBit(c+24,"result", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("mem ");
    tracep->declBus(c+218,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+217,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+217,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+2,"MemRW", false,-1, 1,0);
    tracep->declBus(c+106,"mask", false,-1, 31,0);
    tracep->declBus(c+5,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+21,"addr", false,-1, 31,0);
    tracep->declBus(c+19,"data", false,-1, 31,0);
    tracep->declBus(c+25,"rdata", false,-1, 31,0);
    tracep->declBus(c+8,"load_mask", false,-1, 31,0);
    tracep->declBus(c+25,"rdata_reg", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("idu ");
    tracep->declBus(c+218,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+219,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+217,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+65,"inst", false,-1, 31,0);
    tracep->declBus(c+99,"rd", false,-1, 4,0);
    tracep->declBus(c+100,"rs1", false,-1, 4,0);
    tracep->declBus(c+101,"rs2", false,-1, 4,0);
    tracep->declBus(c+1,"imm", false,-1, 31,0);
    tracep->declBit(c+103,"Asel", false,-1);
    tracep->declBit(c+104,"Bsel", false,-1);
    tracep->declBus(c+2,"MemRW", false,-1, 1,0);
    tracep->declBus(c+3,"WBSel", false,-1, 1,0);
    tracep->declBit(c+105,"PCSel", false,-1);
    tracep->declBus(c+4,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+5,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+106,"MemMask", false,-1, 31,0);
    tracep->declBus(c+6,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+7,"ebreak", false,-1);
    tracep->declBit(c+108,"inst_b", false,-1);
    tracep->declBit(c+102,"regwen", false,-1);
    tracep->declBus(c+109,"opcode", false,-1, 6,0);
    tracep->declBus(c+110,"funct3", false,-1, 2,0);
    tracep->declBus(c+111,"raw_rd", false,-1, 4,0);
    tracep->declBus(c+112,"func7", false,-1, 6,0);
    tracep->declBit(c+113,"opcode_1_0_00", false,-1);
    tracep->declBit(c+114,"opcode_1_0_01", false,-1);
    tracep->declBit(c+115,"opcode_1_0_10", false,-1);
    tracep->declBit(c+116,"opcode_1_0_11", false,-1);
    tracep->declBit(c+117,"opcode_4_2_000", false,-1);
    tracep->declBit(c+118,"opcode_4_2_001", false,-1);
    tracep->declBit(c+119,"opcode_4_2_010", false,-1);
    tracep->declBit(c+120,"opcode_4_2_011", false,-1);
    tracep->declBit(c+121,"opcode_4_2_100", false,-1);
    tracep->declBit(c+122,"opcode_4_2_101", false,-1);
    tracep->declBit(c+123,"opcode_4_2_110", false,-1);
    tracep->declBit(c+124,"opcode_4_2_111", false,-1);
    tracep->declBit(c+125,"opcode_6_5_00", false,-1);
    tracep->declBit(c+126,"opcode_6_5_01", false,-1);
    tracep->declBit(c+127,"opcode_6_5_10", false,-1);
    tracep->declBit(c+128,"opcode_6_5_11", false,-1);
    tracep->declBit(c+129,"func3_000", false,-1);
    tracep->declBit(c+130,"func3_001", false,-1);
    tracep->declBit(c+131,"func3_010", false,-1);
    tracep->declBit(c+132,"func3_011", false,-1);
    tracep->declBit(c+133,"func3_100", false,-1);
    tracep->declBit(c+134,"func3_101", false,-1);
    tracep->declBit(c+135,"func3_110", false,-1);
    tracep->declBit(c+136,"func3_111", false,-1);
    tracep->declBit(c+137,"func7_0000000", false,-1);
    tracep->declBit(c+138,"func7_0100000", false,-1);
    tracep->declBit(c+139,"func7_0000001", false,-1);
    tracep->declBit(c+140,"func7_0000101", false,-1);
    tracep->declBit(c+141,"func7_0001001", false,-1);
    tracep->declBit(c+142,"func7_0001101", false,-1);
    tracep->declBit(c+143,"func7_0010101", false,-1);
    tracep->declBit(c+144,"func7_0100001", false,-1);
    tracep->declBit(c+145,"func7_0010001", false,-1);
    tracep->declBit(c+146,"func7_0101101", false,-1);
    tracep->declBit(c+147,"func7_1111111", false,-1);
    tracep->declBit(c+148,"func7_0000100", false,-1);
    tracep->declBit(c+149,"func7_0001000", false,-1);
    tracep->declBit(c+150,"func7_0001100", false,-1);
    tracep->declBit(c+151,"func7_0101100", false,-1);
    tracep->declBit(c+152,"func7_0010000", false,-1);
    tracep->declBit(c+153,"func7_0010100", false,-1);
    tracep->declBit(c+154,"func7_1100000", false,-1);
    tracep->declBit(c+155,"func7_1110000", false,-1);
    tracep->declBit(c+156,"func7_1010000", false,-1);
    tracep->declBit(c+157,"func7_1101000", false,-1);
    tracep->declBit(c+158,"func7_1111000", false,-1);
    tracep->declBit(c+159,"func7_1010001", false,-1);
    tracep->declBit(c+160,"func7_1110001", false,-1);
    tracep->declBit(c+161,"func7_1100001", false,-1);
    tracep->declBit(c+162,"func7_1101001", false,-1);
    tracep->declBit(c+163,"inst_type_r", false,-1);
    tracep->declBit(c+9,"inst_type_i", false,-1);
    tracep->declBit(c+164,"inst_type_s", false,-1);
    tracep->declBit(c+108,"inst_type_b", false,-1);
    tracep->declBit(c+10,"inst_type_u", false,-1);
    tracep->declBit(c+165,"inst_type_j", false,-1);
    tracep->declBit(c+11,"load", false,-1);
    tracep->declBit(c+166,"store", false,-1);
    tracep->declBit(c+167,"madd", false,-1);
    tracep->declBit(c+168,"branch", false,-1);
    tracep->declBit(c+169,"load_fp", false,-1);
    tracep->declBit(c+170,"store_fp", false,-1);
    tracep->declBit(c+171,"msub", false,-1);
    tracep->declBit(c+12,"jalr", false,-1);
    tracep->declBit(c+172,"custom0", false,-1);
    tracep->declBit(c+173,"custom1", false,-1);
    tracep->declBit(c+174,"nmsub", false,-1);
    tracep->declBit(c+175,"resved0", false,-1);
    tracep->declBit(c+176,"miscmem", false,-1);
    tracep->declBit(c+177,"nmadd", false,-1);
    tracep->declBit(c+178,"jal", false,-1);
    tracep->declBit(c+13,"op_imm", false,-1);
    tracep->declBit(c+14,"op", false,-1);
    tracep->declBit(c+179,"op_fp", false,-1);
    tracep->declBit(c+7,"system", false,-1);
    tracep->declBit(c+180,"auipc", false,-1);
    tracep->declBit(c+181,"lui", false,-1);
    tracep->declBit(c+182,"resved1", false,-1);
    tracep->declBit(c+183,"resved2", false,-1);
    tracep->declBit(c+184,"op_imm_32", false,-1);
    tracep->declBit(c+185,"op_32", false,-1);
    tracep->declBit(c+186,"custom2", false,-1);
    tracep->declBit(c+187,"custom3", false,-1);
    tracep->declBit(c+188,"addi", false,-1);
    tracep->declBit(c+189,"slti", false,-1);
    tracep->declBit(c+190,"sltiu", false,-1);
    tracep->declBit(c+191,"xori", false,-1);
    tracep->declBit(c+192,"ori", false,-1);
    tracep->declBit(c+193,"andi", false,-1);
    tracep->declBit(c+15,"slli", false,-1);
    tracep->declBit(c+16,"srli", false,-1);
    tracep->declBit(c+17,"srai", false,-1);
    tracep->declBit(c+194,"sxxi_shamt_legl", false,-1);
    tracep->declBit(c+195,"sxxi_shamt_ilgl", false,-1);
    tracep->declBit(c+196,"add", false,-1);
    tracep->declBit(c+197,"sub", false,-1);
    tracep->declBit(c+198,"sll", false,-1);
    tracep->declBit(c+199,"slt", false,-1);
    tracep->declBit(c+200,"sltu", false,-1);
    tracep->declBit(c+201,"xorr", false,-1);
    tracep->declBit(c+202,"srl", false,-1);
    tracep->declBit(c+203,"sra", false,-1);
    tracep->declBit(c+204,"orr", false,-1);
    tracep->declBit(c+205,"andd", false,-1);
    tracep->declBit(c+206,"mul", false,-1);
    tracep->declBit(c+207,"mulh", false,-1);
    tracep->declBit(c+208,"mulhu", false,-1);
    tracep->declBit(c+209,"div", false,-1);
    tracep->declBit(c+210,"divu", false,-1);
    tracep->declBit(c+211,"beq", false,-1);
    tracep->declBit(c+212,"bne", false,-1);
    tracep->declBit(c+213,"blt", false,-1);
    tracep->declBit(c+214,"bge", false,-1);
    tracep->declBit(c+215,"bltu", false,-1);
    tracep->declBit(c+216,"bgeu", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("mpc ");
    tracep->declBus(c+217,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+63,"clk", false,-1);
    tracep->declBit(c+64,"rst", false,-1);
    tracep->declBit(c+107,"pc_jmp", false,-1);
    tracep->declBus(c+21,"alu_result", false,-1, 31,0);
    tracep->declBus(c+66,"new_pc", false,-1, 31,0);
    tracep->declBus(c+30,"curr_pc", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("register ");
    tracep->declBus(c+218,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+217,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+63,"clk", false,-1);
    tracep->declBus(c+20,"wdata", false,-1, 31,0);
    tracep->declBus(c+99,"waddr", false,-1, 4,0);
    tracep->declBit(c+102,"wen", false,-1);
    tracep->declBus(c+100,"raddr1", false,-1, 4,0);
    tracep->declBus(c+18,"rdata1", false,-1, 31,0);
    tracep->declBus(c+101,"raddr2", false,-1, 4,0);
    tracep->declBus(c+19,"rdata2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+31+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->popNamePrefix(2);
}

VL_ATTR_COLD void Vtop___024root__trace_init_top(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_top\n"); );
    // Body
    Vtop___024root__trace_init_sub__TOP__0(vlSelf, tracep);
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
    bufp->fullIData(oldp+1,(vlSelf->top__DOT__imm),32);
    bufp->fullCData(oldp+2,(vlSelf->top__DOT__MemRW),2);
    bufp->fullCData(oldp+3,(vlSelf->top__DOT__WBSel),2);
    bufp->fullCData(oldp+4,(vlSelf->top__DOT__ALUSel),5);
    bufp->fullCData(oldp+5,(vlSelf->top__DOT__Memload_Extend),2);
    bufp->fullCData(oldp+6,(vlSelf->top__DOT__CMPSel),3);
    bufp->fullBit(oldp+7,(vlSelf->top__DOT__ebreak));
    bufp->fullIData(oldp+8,(((1U == (IData)(vlSelf->top__DOT__Memload_Extend))
                              ? 0xffU : ((2U == (IData)(vlSelf->top__DOT__Memload_Extend))
                                          ? 0xffffU
                                          : 0xffffffffU))),32);
    bufp->fullBit(oldp+9,(vlSelf->top__DOT__idu__DOT__inst_type_i));
    bufp->fullBit(oldp+10,(vlSelf->top__DOT__idu__DOT__inst_type_u));
    bufp->fullBit(oldp+11,(vlSelf->top__DOT__idu__DOT__load));
    bufp->fullBit(oldp+12,(vlSelf->top__DOT__idu__DOT__jalr));
    bufp->fullBit(oldp+13,(vlSelf->top__DOT__idu__DOT__op_imm));
    bufp->fullBit(oldp+14,(vlSelf->top__DOT__idu__DOT__op));
    bufp->fullBit(oldp+15,(vlSelf->top__DOT__idu__DOT__slli));
    bufp->fullBit(oldp+16,(vlSelf->top__DOT__idu__DOT__srli));
    bufp->fullBit(oldp+17,(vlSelf->top__DOT__idu__DOT__srai));
    bufp->fullIData(oldp+18,(vlSelf->top__DOT__rdata1),32);
    bufp->fullIData(oldp+19,(vlSelf->top__DOT__rdata2),32);
    bufp->fullIData(oldp+20,(((0U == (IData)(vlSelf->top__DOT__WBSel))
                               ? vlSelf->top__DOT__alu_result
                               : ((1U == (IData)(vlSelf->top__DOT__WBSel))
                                   ? ((IData)(4U) + vlSelf->top__DOT__mpc__DOT__curr_pc)
                                   : vlSelf->top__DOT__exu__DOT__mem__DOT__rdata_reg))),32);
    bufp->fullIData(oldp+21,(vlSelf->top__DOT__alu_result),32);
    bufp->fullIData(oldp+22,(vlSelf->top__DOT__exu__DOT__alu_input1),32);
    bufp->fullIData(oldp+23,(vlSelf->top__DOT__exu__DOT__alu_input2),32);
    bufp->fullBit(oldp+24,((1U & ((0U == (IData)(vlSelf->top__DOT__CMPSel))
                                   ? (vlSelf->top__DOT__rdata1 
                                      == vlSelf->top__DOT__rdata2)
                                   : ((1U == (IData)(vlSelf->top__DOT__CMPSel))
                                       ? (vlSelf->top__DOT__rdata1 
                                          != vlSelf->top__DOT__rdata2)
                                       : ((2U == (IData)(vlSelf->top__DOT__CMPSel))
                                           ? VL_LTS_III(32, vlSelf->top__DOT__rdata1, vlSelf->top__DOT__rdata2)
                                           : ((3U == (IData)(vlSelf->top__DOT__CMPSel))
                                               ? VL_GTES_III(32, vlSelf->top__DOT__rdata1, vlSelf->top__DOT__rdata2)
                                               : ((4U 
                                                   == (IData)(vlSelf->top__DOT__CMPSel))
                                                   ? 
                                                  (vlSelf->top__DOT__rdata1 
                                                   < vlSelf->top__DOT__rdata2)
                                                   : 
                                                  ((5U 
                                                    == (IData)(vlSelf->top__DOT__CMPSel))
                                                    ? 
                                                   (vlSelf->top__DOT__rdata1 
                                                    >= vlSelf->top__DOT__rdata2)
                                                    : 0U)))))))));
    bufp->fullIData(oldp+25,(vlSelf->top__DOT__exu__DOT__mem__DOT__rdata_reg),32);
    bufp->fullQData(oldp+26,(((QData)((IData)(vlSelf->top__DOT__exu__DOT__alu_input1)) 
                              * (QData)((IData)(vlSelf->top__DOT__exu__DOT__alu_input2)))),64);
    bufp->fullQData(oldp+28,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSelf->top__DOT__exu__DOT__alu_input1), 
                                         VL_EXTENDS_QI(64,32, vlSelf->top__DOT__exu__DOT__alu_input2))),64);
    bufp->fullIData(oldp+30,(vlSelf->top__DOT__mpc__DOT__curr_pc),32);
    bufp->fullIData(oldp+31,(vlSelf->top__DOT____Vcellout__register__rf[0]),32);
    bufp->fullIData(oldp+32,(vlSelf->top__DOT____Vcellout__register__rf[1]),32);
    bufp->fullIData(oldp+33,(vlSelf->top__DOT____Vcellout__register__rf[2]),32);
    bufp->fullIData(oldp+34,(vlSelf->top__DOT____Vcellout__register__rf[3]),32);
    bufp->fullIData(oldp+35,(vlSelf->top__DOT____Vcellout__register__rf[4]),32);
    bufp->fullIData(oldp+36,(vlSelf->top__DOT____Vcellout__register__rf[5]),32);
    bufp->fullIData(oldp+37,(vlSelf->top__DOT____Vcellout__register__rf[6]),32);
    bufp->fullIData(oldp+38,(vlSelf->top__DOT____Vcellout__register__rf[7]),32);
    bufp->fullIData(oldp+39,(vlSelf->top__DOT____Vcellout__register__rf[8]),32);
    bufp->fullIData(oldp+40,(vlSelf->top__DOT____Vcellout__register__rf[9]),32);
    bufp->fullIData(oldp+41,(vlSelf->top__DOT____Vcellout__register__rf[10]),32);
    bufp->fullIData(oldp+42,(vlSelf->top__DOT____Vcellout__register__rf[11]),32);
    bufp->fullIData(oldp+43,(vlSelf->top__DOT____Vcellout__register__rf[12]),32);
    bufp->fullIData(oldp+44,(vlSelf->top__DOT____Vcellout__register__rf[13]),32);
    bufp->fullIData(oldp+45,(vlSelf->top__DOT____Vcellout__register__rf[14]),32);
    bufp->fullIData(oldp+46,(vlSelf->top__DOT____Vcellout__register__rf[15]),32);
    bufp->fullIData(oldp+47,(vlSelf->top__DOT____Vcellout__register__rf[16]),32);
    bufp->fullIData(oldp+48,(vlSelf->top__DOT____Vcellout__register__rf[17]),32);
    bufp->fullIData(oldp+49,(vlSelf->top__DOT____Vcellout__register__rf[18]),32);
    bufp->fullIData(oldp+50,(vlSelf->top__DOT____Vcellout__register__rf[19]),32);
    bufp->fullIData(oldp+51,(vlSelf->top__DOT____Vcellout__register__rf[20]),32);
    bufp->fullIData(oldp+52,(vlSelf->top__DOT____Vcellout__register__rf[21]),32);
    bufp->fullIData(oldp+53,(vlSelf->top__DOT____Vcellout__register__rf[22]),32);
    bufp->fullIData(oldp+54,(vlSelf->top__DOT____Vcellout__register__rf[23]),32);
    bufp->fullIData(oldp+55,(vlSelf->top__DOT____Vcellout__register__rf[24]),32);
    bufp->fullIData(oldp+56,(vlSelf->top__DOT____Vcellout__register__rf[25]),32);
    bufp->fullIData(oldp+57,(vlSelf->top__DOT____Vcellout__register__rf[26]),32);
    bufp->fullIData(oldp+58,(vlSelf->top__DOT____Vcellout__register__rf[27]),32);
    bufp->fullIData(oldp+59,(vlSelf->top__DOT____Vcellout__register__rf[28]),32);
    bufp->fullIData(oldp+60,(vlSelf->top__DOT____Vcellout__register__rf[29]),32);
    bufp->fullIData(oldp+61,(vlSelf->top__DOT____Vcellout__register__rf[30]),32);
    bufp->fullIData(oldp+62,(vlSelf->top__DOT____Vcellout__register__rf[31]),32);
    bufp->fullBit(oldp+63,(vlSelf->clk));
    bufp->fullBit(oldp+64,(vlSelf->rst));
    bufp->fullIData(oldp+65,(vlSelf->inst),32);
    bufp->fullIData(oldp+66,(vlSelf->pc),32);
    bufp->fullIData(oldp+67,(vlSelf->rf[0]),32);
    bufp->fullIData(oldp+68,(vlSelf->rf[1]),32);
    bufp->fullIData(oldp+69,(vlSelf->rf[2]),32);
    bufp->fullIData(oldp+70,(vlSelf->rf[3]),32);
    bufp->fullIData(oldp+71,(vlSelf->rf[4]),32);
    bufp->fullIData(oldp+72,(vlSelf->rf[5]),32);
    bufp->fullIData(oldp+73,(vlSelf->rf[6]),32);
    bufp->fullIData(oldp+74,(vlSelf->rf[7]),32);
    bufp->fullIData(oldp+75,(vlSelf->rf[8]),32);
    bufp->fullIData(oldp+76,(vlSelf->rf[9]),32);
    bufp->fullIData(oldp+77,(vlSelf->rf[10]),32);
    bufp->fullIData(oldp+78,(vlSelf->rf[11]),32);
    bufp->fullIData(oldp+79,(vlSelf->rf[12]),32);
    bufp->fullIData(oldp+80,(vlSelf->rf[13]),32);
    bufp->fullIData(oldp+81,(vlSelf->rf[14]),32);
    bufp->fullIData(oldp+82,(vlSelf->rf[15]),32);
    bufp->fullIData(oldp+83,(vlSelf->rf[16]),32);
    bufp->fullIData(oldp+84,(vlSelf->rf[17]),32);
    bufp->fullIData(oldp+85,(vlSelf->rf[18]),32);
    bufp->fullIData(oldp+86,(vlSelf->rf[19]),32);
    bufp->fullIData(oldp+87,(vlSelf->rf[20]),32);
    bufp->fullIData(oldp+88,(vlSelf->rf[21]),32);
    bufp->fullIData(oldp+89,(vlSelf->rf[22]),32);
    bufp->fullIData(oldp+90,(vlSelf->rf[23]),32);
    bufp->fullIData(oldp+91,(vlSelf->rf[24]),32);
    bufp->fullIData(oldp+92,(vlSelf->rf[25]),32);
    bufp->fullIData(oldp+93,(vlSelf->rf[26]),32);
    bufp->fullIData(oldp+94,(vlSelf->rf[27]),32);
    bufp->fullIData(oldp+95,(vlSelf->rf[28]),32);
    bufp->fullIData(oldp+96,(vlSelf->rf[29]),32);
    bufp->fullIData(oldp+97,(vlSelf->rf[30]),32);
    bufp->fullIData(oldp+98,(vlSelf->rf[31]),32);
    bufp->fullCData(oldp+99,((((0x63U == (0x7fU & vlSelf->inst)) 
                               | (0x23U == (0x7fU & vlSelf->inst)))
                               ? 0U : (0x1fU & (vlSelf->inst 
                                                >> 7U)))),5);
    bufp->fullCData(oldp+100,((0x1fU & (vlSelf->inst 
                                        >> 0xfU))),5);
    bufp->fullCData(oldp+101,((0x1fU & (vlSelf->inst 
                                        >> 0x14U))),5);
    bufp->fullBit(oldp+102,(((0x33U == (0x7fU & vlSelf->inst)) 
                             | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_i) 
                                | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                                   | (0x6fU == (0x7fU 
                                                & vlSelf->inst)))))));
    bufp->fullBit(oldp+103,(((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                             | ((0x63U == (0x7fU & vlSelf->inst)) 
                                | (0x6fU == (0x7fU 
                                             & vlSelf->inst))))));
    bufp->fullBit(oldp+104,(((0x63U == (0x7fU & vlSelf->inst)) 
                             | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_i) 
                                | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                                   | ((0x6fU == (0x7fU 
                                                 & vlSelf->inst)) 
                                      | (0x23U == (0x7fU 
                                                   & vlSelf->inst))))))));
    bufp->fullBit(oldp+105,(((IData)(vlSelf->top__DOT__idu__DOT__jalr) 
                             | (IData)(((0x60U == (0x60U 
                                                   & vlSelf->inst)) 
                                        & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0))))));
    bufp->fullIData(oldp+106,((((0U == (7U & (vlSelf->inst 
                                              >> 0xcU))) 
                                | (4U == (7U & (vlSelf->inst 
                                                >> 0xcU))))
                                ? 0xffU : (((1U == 
                                             (7U & 
                                              (vlSelf->inst 
                                               >> 0xcU))) 
                                            | (5U == 
                                               (7U 
                                                & (vlSelf->inst 
                                                   >> 0xcU))))
                                            ? 0xffffU
                                            : 0xffffffffU))),32);
    bufp->fullBit(oldp+107,((((IData)(vlSelf->top__DOT__idu__DOT__jalr) 
                              | (IData)(((0x60U == 
                                          (0x60U & vlSelf->inst)) 
                                         & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0)))) 
                             | (((0U == (IData)(vlSelf->top__DOT__CMPSel))
                                  ? (vlSelf->top__DOT__rdata1 
                                     == vlSelf->top__DOT__rdata2)
                                  : ((1U == (IData)(vlSelf->top__DOT__CMPSel))
                                      ? (vlSelf->top__DOT__rdata1 
                                         != vlSelf->top__DOT__rdata2)
                                      : ((2U == (IData)(vlSelf->top__DOT__CMPSel))
                                          ? VL_LTS_III(32, vlSelf->top__DOT__rdata1, vlSelf->top__DOT__rdata2)
                                          : ((3U == (IData)(vlSelf->top__DOT__CMPSel))
                                              ? VL_GTES_III(32, vlSelf->top__DOT__rdata1, vlSelf->top__DOT__rdata2)
                                              : ((4U 
                                                  == (IData)(vlSelf->top__DOT__CMPSel))
                                                  ? 
                                                 (vlSelf->top__DOT__rdata1 
                                                  < vlSelf->top__DOT__rdata2)
                                                  : 
                                                 ((5U 
                                                   == (IData)(vlSelf->top__DOT__CMPSel))
                                                   ? 
                                                  (vlSelf->top__DOT__rdata1 
                                                   >= vlSelf->top__DOT__rdata2)
                                                   : 0U)))))) 
                                & (0x63U == (0x7fU 
                                             & vlSelf->inst))))));
    bufp->fullBit(oldp+108,((0x63U == (0x7fU & vlSelf->inst))));
    bufp->fullCData(oldp+109,((0x7fU & vlSelf->inst)),7);
    bufp->fullCData(oldp+110,((7U & (vlSelf->inst >> 0xcU))),3);
    bufp->fullCData(oldp+111,((0x1fU & (vlSelf->inst 
                                        >> 7U))),5);
    bufp->fullCData(oldp+112,((vlSelf->inst >> 0x19U)),7);
    bufp->fullBit(oldp+113,((0U == (3U & vlSelf->inst))));
    bufp->fullBit(oldp+114,((1U == (3U & vlSelf->inst))));
    bufp->fullBit(oldp+115,((2U == (3U & vlSelf->inst))));
    bufp->fullBit(oldp+116,((3U == (3U & vlSelf->inst))));
    bufp->fullBit(oldp+117,((0U == (7U & (vlSelf->inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+118,((1U == (7U & (vlSelf->inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+119,((2U == (7U & (vlSelf->inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+120,((3U == (7U & (vlSelf->inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+121,((4U == (7U & (vlSelf->inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+122,((5U == (7U & (vlSelf->inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+123,((6U == (7U & (vlSelf->inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+124,((7U == (7U & (vlSelf->inst 
                                          >> 2U)))));
    bufp->fullBit(oldp+125,((0U == (3U & (vlSelf->inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+126,((1U == (3U & (vlSelf->inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+127,((2U == (3U & (vlSelf->inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+128,((3U == (3U & (vlSelf->inst 
                                          >> 5U)))));
    bufp->fullBit(oldp+129,((0U == (7U & (vlSelf->inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+130,((1U == (7U & (vlSelf->inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+131,((2U == (7U & (vlSelf->inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+132,((3U == (7U & (vlSelf->inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+133,((4U == (7U & (vlSelf->inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+134,((5U == (7U & (vlSelf->inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+135,((6U == (7U & (vlSelf->inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+136,((7U == (7U & (vlSelf->inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+137,((0U == (vlSelf->inst >> 0x19U))));
    bufp->fullBit(oldp+138,((0x20U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+139,((1U == (vlSelf->inst >> 0x19U))));
    bufp->fullBit(oldp+140,((5U == (vlSelf->inst >> 0x19U))));
    bufp->fullBit(oldp+141,((9U == (vlSelf->inst >> 0x19U))));
    bufp->fullBit(oldp+142,((0xdU == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->fullBit(oldp+143,((0x15U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+144,((0x21U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+145,((0x11U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+146,((0x2dU == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+147,((0x7fU == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+148,((4U == (vlSelf->inst >> 0x19U))));
    bufp->fullBit(oldp+149,((8U == (vlSelf->inst >> 0x19U))));
    bufp->fullBit(oldp+150,((0xcU == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->fullBit(oldp+151,((0x2cU == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+152,((0x10U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+153,((0x14U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+154,((0x60U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+155,((0x70U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+156,((0x50U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+157,((0x68U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+158,((0x78U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+159,((0x51U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+160,((0x71U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+161,((0x61U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+162,((0x69U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+163,((0x33U == (0x7fU & vlSelf->inst))));
    bufp->fullBit(oldp+164,((0x23U == (0x7fU & vlSelf->inst))));
    bufp->fullBit(oldp+165,((0x6fU == (0x7fU & vlSelf->inst))));
    bufp->fullBit(oldp+166,((IData)(((0x20U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+167,((IData)(((0x40U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+168,((IData)(((0x60U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+169,((IData)(((0U == (0x60U 
                                             & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h66321acc__0)))));
    bufp->fullBit(oldp+170,((IData)(((0x20U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h66321acc__0)))));
    bufp->fullBit(oldp+171,((IData)(((0x40U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h66321acc__0)))));
    bufp->fullBit(oldp+172,((IData)(((0U == (0x60U 
                                             & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->fullBit(oldp+173,((IData)(((0x20U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->fullBit(oldp+174,((IData)(((0x40U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->fullBit(oldp+175,((IData)(((0x60U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->fullBit(oldp+176,((IData)(((0U == (0x60U 
                                             & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0)))));
    bufp->fullBit(oldp+177,((IData)(((0x40U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0)))));
    bufp->fullBit(oldp+178,((IData)(((0x60U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0)))));
    bufp->fullBit(oldp+179,((IData)(((0x40U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h7bbdb29a__0)))));
    bufp->fullBit(oldp+180,((IData)(((0U == (0x60U 
                                             & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->fullBit(oldp+181,((IData)(((0x20U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->fullBit(oldp+182,((IData)(((0x40U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->fullBit(oldp+183,((IData)(((0x60U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->fullBit(oldp+184,((IData)(((0U == (0x60U 
                                             & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->fullBit(oldp+185,((IData)(((0x20U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->fullBit(oldp+186,((IData)(((0x40U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->fullBit(oldp+187,((IData)(((0x60U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->fullBit(oldp+188,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                             & (0U == (0x7000U & vlSelf->inst)))));
    bufp->fullBit(oldp+189,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSelf->inst)))));
    bufp->fullBit(oldp+190,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSelf->inst)))));
    bufp->fullBit(oldp+191,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSelf->inst)))));
    bufp->fullBit(oldp+192,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSelf->inst)))));
    bufp->fullBit(oldp+193,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSelf->inst)))));
    bufp->fullBit(oldp+194,((1U & (~ (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->fullBit(oldp+195,(((vlSelf->inst >> 0x19U) 
                             & ((IData)(vlSelf->top__DOT__idu__DOT__slli) 
                                | ((IData)(vlSelf->top__DOT__idu__DOT__srli) 
                                   | (IData)(vlSelf->top__DOT__idu__DOT__srai))))));
    bufp->fullBit(oldp+196,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h93711e12__0) 
                             & (0U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+197,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h93711e12__0) 
                             & (0x20U == (vlSelf->inst 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+198,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h937d1e55__0) 
                             & (0U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+199,(((IData)(vlSelf->top__DOT__idu__DOT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSelf->inst))))));
    bufp->fullBit(oldp+200,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h916fc8f4__0) 
                             & (0U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+201,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3777ae__0) 
                             & (0U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+202,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0) 
                             & (0U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+203,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0) 
                             & (0x20U == (vlSelf->inst 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+204,(((IData)(vlSelf->top__DOT__idu__DOT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSelf->inst))))));
    bufp->fullBit(oldp+205,(((IData)(vlSelf->top__DOT__idu__DOT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSelf->inst))))));
    bufp->fullBit(oldp+206,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h93711e12__0) 
                             & (1U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+207,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h937d1e55__0) 
                             & (1U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+208,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h916fc8f4__0) 
                             & (1U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+209,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3777ae__0) 
                             & (1U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+210,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0) 
                             & (1U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+211,((IData)((0x63U == (0x707fU 
                                               & vlSelf->inst)))));
    bufp->fullBit(oldp+212,((IData)((0x1063U == (0x707fU 
                                                 & vlSelf->inst)))));
    bufp->fullBit(oldp+213,((IData)((0x4063U == (0x707fU 
                                                 & vlSelf->inst)))));
    bufp->fullBit(oldp+214,((IData)((0x5063U == (0x707fU 
                                                 & vlSelf->inst)))));
    bufp->fullBit(oldp+215,((IData)((0x6063U == (0x707fU 
                                                 & vlSelf->inst)))));
    bufp->fullBit(oldp+216,((IData)((0x7063U == (0x707fU 
                                                 & vlSelf->inst)))));
    bufp->fullIData(oldp+217,(0x20U),32);
    bufp->fullIData(oldp+218,(5U),32);
    bufp->fullIData(oldp+219,(3U),32);
    bufp->fullCData(oldp+220,(vlSelf->top__DOT__wdataddr),5);
    bufp->fullIData(oldp+221,(vlSelf->top__DOT__wdata),32);
}
