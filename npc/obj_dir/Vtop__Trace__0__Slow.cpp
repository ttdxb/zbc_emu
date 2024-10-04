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
    tracep->declBit(c+62,"clk", false,-1);
    tracep->declBit(c+63,"rst", false,-1);
    tracep->declBus(c+64,"inst", false,-1, 31,0);
    tracep->declBus(c+65,"pc", false,-1, 31,0);
    tracep->pushNamePrefix("top ");
    tracep->declBus(c+185,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+186,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+187,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBit(c+62,"clk", false,-1);
    tracep->declBit(c+63,"rst", false,-1);
    tracep->declBus(c+64,"inst", false,-1, 31,0);
    tracep->declBus(c+65,"pc", false,-1, 31,0);
    tracep->declBus(c+66,"rd", false,-1, 4,0);
    tracep->declBus(c+67,"rs1", false,-1, 4,0);
    tracep->declBus(c+68,"rs2", false,-1, 4,0);
    tracep->declBus(c+1,"imm", false,-1, 31,0);
    tracep->declBus(c+18,"rdata1", false,-1, 31,0);
    tracep->declBus(c+19,"rdata2", false,-1, 31,0);
    tracep->declBus(c+188,"wdataddr", false,-1, 4,0);
    tracep->declBus(c+189,"wdata", false,-1, 31,0);
    tracep->declBit(c+69,"regwen", false,-1);
    tracep->declBit(c+70,"Asel", false,-1);
    tracep->declBit(c+71,"Bsel", false,-1);
    tracep->declBus(c+2,"MemRW", false,-1, 1,0);
    tracep->declBus(c+3,"WBSel", false,-1, 1,0);
    tracep->declBit(c+72,"PCSel", false,-1);
    tracep->declBus(c+4,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+73,"mem_mask", false,-1, 31,0);
    tracep->declBus(c+5,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+6,"CMPSel", false,-1, 2,0);
    tracep->declBus(c+74,"wb", false,-1, 31,0);
    tracep->declBit(c+75,"pc_jmp", false,-1);
    tracep->declBus(c+20,"alu_result", false,-1, 31,0);
    tracep->declBit(c+7,"ebreak", false,-1);
    tracep->declBit(c+76,"inst_b", false,-1);
    tracep->pushNamePrefix("exu ");
    tracep->declBus(c+186,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+185,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+1,"imm", false,-1, 31,0);
    tracep->declBus(c+18,"rdata1", false,-1, 31,0);
    tracep->declBus(c+19,"rdata2", false,-1, 31,0);
    tracep->declBus(c+65,"pc", false,-1, 31,0);
    tracep->declBus(c+6,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+70,"Asel", false,-1);
    tracep->declBit(c+71,"Bsel", false,-1);
    tracep->declBus(c+4,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+2,"MemRW", false,-1, 1,0);
    tracep->declBus(c+73,"MemMask", false,-1, 31,0);
    tracep->declBus(c+5,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+3,"WBSel", false,-1, 1,0);
    tracep->declBit(c+72,"PCSel", false,-1);
    tracep->declBit(c+7,"ebreak", false,-1);
    tracep->declBit(c+76,"inst_b", false,-1);
    tracep->declBus(c+74,"wb", false,-1, 31,0);
    tracep->declBit(c+75,"pc_jmp", false,-1);
    tracep->declBus(c+20,"alu_result", false,-1, 31,0);
    tracep->declBus(c+21,"alu_input1", false,-1, 31,0);
    tracep->declBus(c+22,"alu_input2", false,-1, 31,0);
    tracep->declBit(c+23,"cmp_result", false,-1);
    tracep->declBus(c+24,"memrdata", false,-1, 31,0);
    tracep->pushNamePrefix("alu ");
    tracep->declBus(c+185,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+186,"ALUSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+21,"num1", false,-1, 31,0);
    tracep->declBus(c+22,"num2", false,-1, 31,0);
    tracep->declBus(c+4,"alu_sel", false,-1, 4,0);
    tracep->declBus(c+20,"result", false,-1, 31,0);
    tracep->declQuad(c+25,"mul_high_result_unsigned", false,-1, 63,0);
    tracep->declQuad(c+27,"mul_high_result_signed", false,-1, 63,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("cmp ");
    tracep->declBus(c+185,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+187,"CMPSEL_WIDTH", false,-1, 31,0);
    tracep->declBus(c+18,"num1", false,-1, 31,0);
    tracep->declBus(c+19,"num2", false,-1, 31,0);
    tracep->declBus(c+6,"cmp_sel", false,-1, 2,0);
    tracep->declBit(c+23,"result", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("mem ");
    tracep->declBus(c+186,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+185,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+185,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+2,"MemRW", false,-1, 1,0);
    tracep->declBus(c+73,"mask", false,-1, 31,0);
    tracep->declBus(c+5,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+20,"addr", false,-1, 31,0);
    tracep->declBus(c+19,"data", false,-1, 31,0);
    tracep->declBus(c+24,"rdata", false,-1, 31,0);
    tracep->declBus(c+8,"load_mask", false,-1, 31,0);
    tracep->declBus(c+24,"rdata_reg", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("idu ");
    tracep->declBus(c+186,"REG_ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+187,"INSTTYPE_WIDTH", false,-1, 31,0);
    tracep->declBus(c+185,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBus(c+64,"inst", false,-1, 31,0);
    tracep->declBus(c+66,"rd", false,-1, 4,0);
    tracep->declBus(c+67,"rs1", false,-1, 4,0);
    tracep->declBus(c+68,"rs2", false,-1, 4,0);
    tracep->declBus(c+1,"imm", false,-1, 31,0);
    tracep->declBit(c+70,"Asel", false,-1);
    tracep->declBit(c+71,"Bsel", false,-1);
    tracep->declBus(c+2,"MemRW", false,-1, 1,0);
    tracep->declBus(c+3,"WBSel", false,-1, 1,0);
    tracep->declBit(c+72,"PCSel", false,-1);
    tracep->declBus(c+4,"ALUSel", false,-1, 4,0);
    tracep->declBus(c+5,"Memload_Extend", false,-1, 1,0);
    tracep->declBus(c+73,"MemMask", false,-1, 31,0);
    tracep->declBus(c+6,"CMPSel", false,-1, 2,0);
    tracep->declBit(c+7,"ebreak", false,-1);
    tracep->declBit(c+76,"inst_b", false,-1);
    tracep->declBit(c+69,"regwen", false,-1);
    tracep->declBus(c+77,"opcode", false,-1, 6,0);
    tracep->declBus(c+78,"funct3", false,-1, 2,0);
    tracep->declBus(c+79,"raw_rd", false,-1, 4,0);
    tracep->declBus(c+80,"func7", false,-1, 6,0);
    tracep->declBit(c+81,"opcode_1_0_00", false,-1);
    tracep->declBit(c+82,"opcode_1_0_01", false,-1);
    tracep->declBit(c+83,"opcode_1_0_10", false,-1);
    tracep->declBit(c+84,"opcode_1_0_11", false,-1);
    tracep->declBit(c+85,"opcode_4_2_000", false,-1);
    tracep->declBit(c+86,"opcode_4_2_001", false,-1);
    tracep->declBit(c+87,"opcode_4_2_010", false,-1);
    tracep->declBit(c+88,"opcode_4_2_011", false,-1);
    tracep->declBit(c+89,"opcode_4_2_100", false,-1);
    tracep->declBit(c+90,"opcode_4_2_101", false,-1);
    tracep->declBit(c+91,"opcode_4_2_110", false,-1);
    tracep->declBit(c+92,"opcode_4_2_111", false,-1);
    tracep->declBit(c+93,"opcode_6_5_00", false,-1);
    tracep->declBit(c+94,"opcode_6_5_01", false,-1);
    tracep->declBit(c+95,"opcode_6_5_10", false,-1);
    tracep->declBit(c+96,"opcode_6_5_11", false,-1);
    tracep->declBit(c+97,"func3_000", false,-1);
    tracep->declBit(c+98,"func3_001", false,-1);
    tracep->declBit(c+99,"func3_010", false,-1);
    tracep->declBit(c+100,"func3_011", false,-1);
    tracep->declBit(c+101,"func3_100", false,-1);
    tracep->declBit(c+102,"func3_101", false,-1);
    tracep->declBit(c+103,"func3_110", false,-1);
    tracep->declBit(c+104,"func3_111", false,-1);
    tracep->declBit(c+105,"func7_0000000", false,-1);
    tracep->declBit(c+106,"func7_0100000", false,-1);
    tracep->declBit(c+107,"func7_0000001", false,-1);
    tracep->declBit(c+108,"func7_0000101", false,-1);
    tracep->declBit(c+109,"func7_0001001", false,-1);
    tracep->declBit(c+110,"func7_0001101", false,-1);
    tracep->declBit(c+111,"func7_0010101", false,-1);
    tracep->declBit(c+112,"func7_0100001", false,-1);
    tracep->declBit(c+113,"func7_0010001", false,-1);
    tracep->declBit(c+114,"func7_0101101", false,-1);
    tracep->declBit(c+115,"func7_1111111", false,-1);
    tracep->declBit(c+116,"func7_0000100", false,-1);
    tracep->declBit(c+117,"func7_0001000", false,-1);
    tracep->declBit(c+118,"func7_0001100", false,-1);
    tracep->declBit(c+119,"func7_0101100", false,-1);
    tracep->declBit(c+120,"func7_0010000", false,-1);
    tracep->declBit(c+121,"func7_0010100", false,-1);
    tracep->declBit(c+122,"func7_1100000", false,-1);
    tracep->declBit(c+123,"func7_1110000", false,-1);
    tracep->declBit(c+124,"func7_1010000", false,-1);
    tracep->declBit(c+125,"func7_1101000", false,-1);
    tracep->declBit(c+126,"func7_1111000", false,-1);
    tracep->declBit(c+127,"func7_1010001", false,-1);
    tracep->declBit(c+128,"func7_1110001", false,-1);
    tracep->declBit(c+129,"func7_1100001", false,-1);
    tracep->declBit(c+130,"func7_1101001", false,-1);
    tracep->declBit(c+131,"inst_type_r", false,-1);
    tracep->declBit(c+9,"inst_type_i", false,-1);
    tracep->declBit(c+132,"inst_type_s", false,-1);
    tracep->declBit(c+76,"inst_type_b", false,-1);
    tracep->declBit(c+10,"inst_type_u", false,-1);
    tracep->declBit(c+133,"inst_type_j", false,-1);
    tracep->declBit(c+11,"load", false,-1);
    tracep->declBit(c+134,"store", false,-1);
    tracep->declBit(c+135,"madd", false,-1);
    tracep->declBit(c+136,"branch", false,-1);
    tracep->declBit(c+137,"load_fp", false,-1);
    tracep->declBit(c+138,"store_fp", false,-1);
    tracep->declBit(c+139,"msub", false,-1);
    tracep->declBit(c+12,"jalr", false,-1);
    tracep->declBit(c+140,"custom0", false,-1);
    tracep->declBit(c+141,"custom1", false,-1);
    tracep->declBit(c+142,"nmsub", false,-1);
    tracep->declBit(c+143,"resved0", false,-1);
    tracep->declBit(c+144,"miscmem", false,-1);
    tracep->declBit(c+145,"nmadd", false,-1);
    tracep->declBit(c+146,"jal", false,-1);
    tracep->declBit(c+13,"op_imm", false,-1);
    tracep->declBit(c+14,"op", false,-1);
    tracep->declBit(c+147,"op_fp", false,-1);
    tracep->declBit(c+7,"system", false,-1);
    tracep->declBit(c+148,"auipc", false,-1);
    tracep->declBit(c+149,"lui", false,-1);
    tracep->declBit(c+150,"resved1", false,-1);
    tracep->declBit(c+151,"resved2", false,-1);
    tracep->declBit(c+152,"op_imm_32", false,-1);
    tracep->declBit(c+153,"op_32", false,-1);
    tracep->declBit(c+154,"custom2", false,-1);
    tracep->declBit(c+155,"custom3", false,-1);
    tracep->declBit(c+156,"addi", false,-1);
    tracep->declBit(c+157,"slti", false,-1);
    tracep->declBit(c+158,"sltiu", false,-1);
    tracep->declBit(c+159,"xori", false,-1);
    tracep->declBit(c+160,"ori", false,-1);
    tracep->declBit(c+161,"andi", false,-1);
    tracep->declBit(c+15,"slli", false,-1);
    tracep->declBit(c+16,"srli", false,-1);
    tracep->declBit(c+17,"srai", false,-1);
    tracep->declBit(c+162,"sxxi_shamt_legl", false,-1);
    tracep->declBit(c+163,"sxxi_shamt_ilgl", false,-1);
    tracep->declBit(c+164,"add", false,-1);
    tracep->declBit(c+165,"sub", false,-1);
    tracep->declBit(c+166,"sll", false,-1);
    tracep->declBit(c+167,"slt", false,-1);
    tracep->declBit(c+168,"sltu", false,-1);
    tracep->declBit(c+169,"xorr", false,-1);
    tracep->declBit(c+170,"srl", false,-1);
    tracep->declBit(c+171,"sra", false,-1);
    tracep->declBit(c+172,"orr", false,-1);
    tracep->declBit(c+173,"andd", false,-1);
    tracep->declBit(c+174,"mul", false,-1);
    tracep->declBit(c+175,"mulh", false,-1);
    tracep->declBit(c+176,"mulhu", false,-1);
    tracep->declBit(c+177,"div", false,-1);
    tracep->declBit(c+178,"divu", false,-1);
    tracep->declBit(c+179,"beq", false,-1);
    tracep->declBit(c+180,"bne", false,-1);
    tracep->declBit(c+181,"blt", false,-1);
    tracep->declBit(c+182,"bge", false,-1);
    tracep->declBit(c+183,"bltu", false,-1);
    tracep->declBit(c+184,"bgeu", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("mpc ");
    tracep->declBus(c+185,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+62,"clk", false,-1);
    tracep->declBit(c+63,"rst", false,-1);
    tracep->declBit(c+75,"pc_jmp", false,-1);
    tracep->declBus(c+20,"alu_result", false,-1, 31,0);
    tracep->declBus(c+65,"new_pc", false,-1, 31,0);
    tracep->declBus(c+29,"curr_pc", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("register ");
    tracep->declBus(c+186,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+185,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+62,"clk", false,-1);
    tracep->declBus(c+74,"wdata", false,-1, 31,0);
    tracep->declBus(c+66,"waddr", false,-1, 4,0);
    tracep->declBit(c+69,"wen", false,-1);
    tracep->declBus(c+67,"raddr1", false,-1, 4,0);
    tracep->declBus(c+18,"rdata1", false,-1, 31,0);
    tracep->declBus(c+68,"raddr2", false,-1, 4,0);
    tracep->declBus(c+19,"rdata2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+30+i*1,"rf", true,(i+0), 31,0);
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
    bufp->fullIData(oldp+20,(vlSelf->top__DOT__alu_result),32);
    bufp->fullIData(oldp+21,(vlSelf->top__DOT__exu__DOT__alu_input1),32);
    bufp->fullIData(oldp+22,(vlSelf->top__DOT__exu__DOT__alu_input2),32);
    bufp->fullBit(oldp+23,((1U & ((0U == (IData)(vlSelf->top__DOT__CMPSel))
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
    bufp->fullIData(oldp+24,(vlSelf->top__DOT__exu__DOT__mem__DOT__rdata_reg),32);
    bufp->fullQData(oldp+25,(((QData)((IData)(vlSelf->top__DOT__exu__DOT__alu_input1)) 
                              * (QData)((IData)(vlSelf->top__DOT__exu__DOT__alu_input2)))),64);
    bufp->fullQData(oldp+27,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSelf->top__DOT__exu__DOT__alu_input1), 
                                         VL_EXTENDS_QI(64,32, vlSelf->top__DOT__exu__DOT__alu_input2))),64);
    bufp->fullIData(oldp+29,(vlSelf->top__DOT__mpc__DOT__curr_pc),32);
    bufp->fullIData(oldp+30,(vlSelf->top__DOT__register__DOT__rf[0]),32);
    bufp->fullIData(oldp+31,(vlSelf->top__DOT__register__DOT__rf[1]),32);
    bufp->fullIData(oldp+32,(vlSelf->top__DOT__register__DOT__rf[2]),32);
    bufp->fullIData(oldp+33,(vlSelf->top__DOT__register__DOT__rf[3]),32);
    bufp->fullIData(oldp+34,(vlSelf->top__DOT__register__DOT__rf[4]),32);
    bufp->fullIData(oldp+35,(vlSelf->top__DOT__register__DOT__rf[5]),32);
    bufp->fullIData(oldp+36,(vlSelf->top__DOT__register__DOT__rf[6]),32);
    bufp->fullIData(oldp+37,(vlSelf->top__DOT__register__DOT__rf[7]),32);
    bufp->fullIData(oldp+38,(vlSelf->top__DOT__register__DOT__rf[8]),32);
    bufp->fullIData(oldp+39,(vlSelf->top__DOT__register__DOT__rf[9]),32);
    bufp->fullIData(oldp+40,(vlSelf->top__DOT__register__DOT__rf[10]),32);
    bufp->fullIData(oldp+41,(vlSelf->top__DOT__register__DOT__rf[11]),32);
    bufp->fullIData(oldp+42,(vlSelf->top__DOT__register__DOT__rf[12]),32);
    bufp->fullIData(oldp+43,(vlSelf->top__DOT__register__DOT__rf[13]),32);
    bufp->fullIData(oldp+44,(vlSelf->top__DOT__register__DOT__rf[14]),32);
    bufp->fullIData(oldp+45,(vlSelf->top__DOT__register__DOT__rf[15]),32);
    bufp->fullIData(oldp+46,(vlSelf->top__DOT__register__DOT__rf[16]),32);
    bufp->fullIData(oldp+47,(vlSelf->top__DOT__register__DOT__rf[17]),32);
    bufp->fullIData(oldp+48,(vlSelf->top__DOT__register__DOT__rf[18]),32);
    bufp->fullIData(oldp+49,(vlSelf->top__DOT__register__DOT__rf[19]),32);
    bufp->fullIData(oldp+50,(vlSelf->top__DOT__register__DOT__rf[20]),32);
    bufp->fullIData(oldp+51,(vlSelf->top__DOT__register__DOT__rf[21]),32);
    bufp->fullIData(oldp+52,(vlSelf->top__DOT__register__DOT__rf[22]),32);
    bufp->fullIData(oldp+53,(vlSelf->top__DOT__register__DOT__rf[23]),32);
    bufp->fullIData(oldp+54,(vlSelf->top__DOT__register__DOT__rf[24]),32);
    bufp->fullIData(oldp+55,(vlSelf->top__DOT__register__DOT__rf[25]),32);
    bufp->fullIData(oldp+56,(vlSelf->top__DOT__register__DOT__rf[26]),32);
    bufp->fullIData(oldp+57,(vlSelf->top__DOT__register__DOT__rf[27]),32);
    bufp->fullIData(oldp+58,(vlSelf->top__DOT__register__DOT__rf[28]),32);
    bufp->fullIData(oldp+59,(vlSelf->top__DOT__register__DOT__rf[29]),32);
    bufp->fullIData(oldp+60,(vlSelf->top__DOT__register__DOT__rf[30]),32);
    bufp->fullIData(oldp+61,(vlSelf->top__DOT__register__DOT__rf[31]),32);
    bufp->fullBit(oldp+62,(vlSelf->clk));
    bufp->fullBit(oldp+63,(vlSelf->rst));
    bufp->fullIData(oldp+64,(vlSelf->inst),32);
    bufp->fullIData(oldp+65,(vlSelf->pc),32);
    bufp->fullCData(oldp+66,((((0x63U == (0x7fU & vlSelf->inst)) 
                               | (0x23U == (0x7fU & vlSelf->inst)))
                               ? 0U : (0x1fU & (vlSelf->inst 
                                                >> 7U)))),5);
    bufp->fullCData(oldp+67,((0x1fU & (vlSelf->inst 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+68,((0x1fU & (vlSelf->inst 
                                       >> 0x14U))),5);
    bufp->fullBit(oldp+69,(((0x33U == (0x7fU & vlSelf->inst)) 
                            | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_i) 
                               | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                                  | (0x6fU == (0x7fU 
                                               & vlSelf->inst)))))));
    bufp->fullBit(oldp+70,(((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                            | ((0x63U == (0x7fU & vlSelf->inst)) 
                               | (0x6fU == (0x7fU & vlSelf->inst))))));
    bufp->fullBit(oldp+71,(((0x63U == (0x7fU & vlSelf->inst)) 
                            | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_i) 
                               | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                                  | ((0x6fU == (0x7fU 
                                                & vlSelf->inst)) 
                                     | (0x23U == (0x7fU 
                                                  & vlSelf->inst))))))));
    bufp->fullBit(oldp+72,(((IData)(vlSelf->top__DOT__idu__DOT__jalr) 
                            | (IData)(((0x60U == (0x60U 
                                                  & vlSelf->inst)) 
                                       & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0))))));
    bufp->fullIData(oldp+73,((((0U == (7U & (vlSelf->inst 
                                             >> 0xcU))) 
                               | (4U == (7U & (vlSelf->inst 
                                               >> 0xcU))))
                               ? 0xffU : (((1U == (7U 
                                                   & (vlSelf->inst 
                                                      >> 0xcU))) 
                                           | (5U == 
                                              (7U & 
                                               (vlSelf->inst 
                                                >> 0xcU))))
                                           ? 0xffffU
                                           : 0xffffffffU))),32);
    bufp->fullIData(oldp+74,(((0U == (IData)(vlSelf->top__DOT__WBSel))
                               ? vlSelf->top__DOT__alu_result
                               : ((1U == (IData)(vlSelf->top__DOT__WBSel))
                                   ? ((IData)(4U) + vlSelf->pc)
                                   : vlSelf->top__DOT__exu__DOT__mem__DOT__rdata_reg))),32);
    bufp->fullBit(oldp+75,((((IData)(vlSelf->top__DOT__idu__DOT__jalr) 
                             | (IData)(((0x60U == (0x60U 
                                                   & vlSelf->inst)) 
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
                               & (0x63U == (0x7fU & vlSelf->inst))))));
    bufp->fullBit(oldp+76,((0x63U == (0x7fU & vlSelf->inst))));
    bufp->fullCData(oldp+77,((0x7fU & vlSelf->inst)),7);
    bufp->fullCData(oldp+78,((7U & (vlSelf->inst >> 0xcU))),3);
    bufp->fullCData(oldp+79,((0x1fU & (vlSelf->inst 
                                       >> 7U))),5);
    bufp->fullCData(oldp+80,((vlSelf->inst >> 0x19U)),7);
    bufp->fullBit(oldp+81,((0U == (3U & vlSelf->inst))));
    bufp->fullBit(oldp+82,((1U == (3U & vlSelf->inst))));
    bufp->fullBit(oldp+83,((2U == (3U & vlSelf->inst))));
    bufp->fullBit(oldp+84,((3U == (3U & vlSelf->inst))));
    bufp->fullBit(oldp+85,((0U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+86,((1U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+87,((2U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+88,((3U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+89,((4U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+90,((5U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+91,((6U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+92,((7U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->fullBit(oldp+93,((0U == (3U & (vlSelf->inst 
                                         >> 5U)))));
    bufp->fullBit(oldp+94,((1U == (3U & (vlSelf->inst 
                                         >> 5U)))));
    bufp->fullBit(oldp+95,((2U == (3U & (vlSelf->inst 
                                         >> 5U)))));
    bufp->fullBit(oldp+96,((3U == (3U & (vlSelf->inst 
                                         >> 5U)))));
    bufp->fullBit(oldp+97,((0U == (7U & (vlSelf->inst 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+98,((1U == (7U & (vlSelf->inst 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+99,((2U == (7U & (vlSelf->inst 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+100,((3U == (7U & (vlSelf->inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+101,((4U == (7U & (vlSelf->inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+102,((5U == (7U & (vlSelf->inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+103,((6U == (7U & (vlSelf->inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+104,((7U == (7U & (vlSelf->inst 
                                          >> 0xcU)))));
    bufp->fullBit(oldp+105,((0U == (vlSelf->inst >> 0x19U))));
    bufp->fullBit(oldp+106,((0x20U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+107,((1U == (vlSelf->inst >> 0x19U))));
    bufp->fullBit(oldp+108,((5U == (vlSelf->inst >> 0x19U))));
    bufp->fullBit(oldp+109,((9U == (vlSelf->inst >> 0x19U))));
    bufp->fullBit(oldp+110,((0xdU == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->fullBit(oldp+111,((0x15U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+112,((0x21U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+113,((0x11U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+114,((0x2dU == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+115,((0x7fU == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+116,((4U == (vlSelf->inst >> 0x19U))));
    bufp->fullBit(oldp+117,((8U == (vlSelf->inst >> 0x19U))));
    bufp->fullBit(oldp+118,((0xcU == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->fullBit(oldp+119,((0x2cU == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+120,((0x10U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+121,((0x14U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+122,((0x60U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+123,((0x70U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+124,((0x50U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+125,((0x68U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+126,((0x78U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+127,((0x51U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+128,((0x71U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+129,((0x61U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+130,((0x69U == (vlSelf->inst 
                                       >> 0x19U))));
    bufp->fullBit(oldp+131,((0x33U == (0x7fU & vlSelf->inst))));
    bufp->fullBit(oldp+132,((0x23U == (0x7fU & vlSelf->inst))));
    bufp->fullBit(oldp+133,((0x6fU == (0x7fU & vlSelf->inst))));
    bufp->fullBit(oldp+134,((IData)(((0x20U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+135,((IData)(((0x40U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+136,((IData)(((0x60U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hdcc769da__0)))));
    bufp->fullBit(oldp+137,((IData)(((0U == (0x60U 
                                             & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h66321acc__0)))));
    bufp->fullBit(oldp+138,((IData)(((0x20U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h66321acc__0)))));
    bufp->fullBit(oldp+139,((IData)(((0x40U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h66321acc__0)))));
    bufp->fullBit(oldp+140,((IData)(((0U == (0x60U 
                                             & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->fullBit(oldp+141,((IData)(((0x20U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->fullBit(oldp+142,((IData)(((0x40U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->fullBit(oldp+143,((IData)(((0x60U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->fullBit(oldp+144,((IData)(((0U == (0x60U 
                                             & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0)))));
    bufp->fullBit(oldp+145,((IData)(((0x40U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0)))));
    bufp->fullBit(oldp+146,((IData)(((0x60U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0)))));
    bufp->fullBit(oldp+147,((IData)(((0x40U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h7bbdb29a__0)))));
    bufp->fullBit(oldp+148,((IData)(((0U == (0x60U 
                                             & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->fullBit(oldp+149,((IData)(((0x20U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->fullBit(oldp+150,((IData)(((0x40U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->fullBit(oldp+151,((IData)(((0x60U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->fullBit(oldp+152,((IData)(((0U == (0x60U 
                                             & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->fullBit(oldp+153,((IData)(((0x20U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->fullBit(oldp+154,((IData)(((0x40U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->fullBit(oldp+155,((IData)(((0x60U == (0x60U 
                                                & vlSelf->inst)) 
                                     & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->fullBit(oldp+156,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                             & (0U == (0x7000U & vlSelf->inst)))));
    bufp->fullBit(oldp+157,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                             & (0x2000U == (0x7000U 
                                            & vlSelf->inst)))));
    bufp->fullBit(oldp+158,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                             & (0x3000U == (0x7000U 
                                            & vlSelf->inst)))));
    bufp->fullBit(oldp+159,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                             & (0x4000U == (0x7000U 
                                            & vlSelf->inst)))));
    bufp->fullBit(oldp+160,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                             & (0x6000U == (0x7000U 
                                            & vlSelf->inst)))));
    bufp->fullBit(oldp+161,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                             & (0x7000U == (0x7000U 
                                            & vlSelf->inst)))));
    bufp->fullBit(oldp+162,((1U & (~ (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->fullBit(oldp+163,(((vlSelf->inst >> 0x19U) 
                             & ((IData)(vlSelf->top__DOT__idu__DOT__slli) 
                                | ((IData)(vlSelf->top__DOT__idu__DOT__srli) 
                                   | (IData)(vlSelf->top__DOT__idu__DOT__srai))))));
    bufp->fullBit(oldp+164,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h93711e12__0) 
                             & (0U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+165,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h93711e12__0) 
                             & (0x20U == (vlSelf->inst 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+166,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h937d1e55__0) 
                             & (0U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+167,(((IData)(vlSelf->top__DOT__idu__DOT__op) 
                             & (IData)((0x2000U == 
                                        (0xfe007000U 
                                         & vlSelf->inst))))));
    bufp->fullBit(oldp+168,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h916fc8f4__0) 
                             & (0U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+169,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3777ae__0) 
                             & (0U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+170,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0) 
                             & (0U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+171,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0) 
                             & (0x20U == (vlSelf->inst 
                                          >> 0x19U)))));
    bufp->fullBit(oldp+172,(((IData)(vlSelf->top__DOT__idu__DOT__op) 
                             & (IData)((0x6000U == 
                                        (0xfe007000U 
                                         & vlSelf->inst))))));
    bufp->fullBit(oldp+173,(((IData)(vlSelf->top__DOT__idu__DOT__op) 
                             & (IData)((0x7000U == 
                                        (0xfe007000U 
                                         & vlSelf->inst))))));
    bufp->fullBit(oldp+174,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h93711e12__0) 
                             & (1U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+175,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h937d1e55__0) 
                             & (1U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+176,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h916fc8f4__0) 
                             & (1U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+177,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3777ae__0) 
                             & (1U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+178,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0) 
                             & (1U == (vlSelf->inst 
                                       >> 0x19U)))));
    bufp->fullBit(oldp+179,((IData)((0x63U == (0x707fU 
                                               & vlSelf->inst)))));
    bufp->fullBit(oldp+180,((IData)((0x1063U == (0x707fU 
                                                 & vlSelf->inst)))));
    bufp->fullBit(oldp+181,((IData)((0x4063U == (0x707fU 
                                                 & vlSelf->inst)))));
    bufp->fullBit(oldp+182,((IData)((0x5063U == (0x707fU 
                                                 & vlSelf->inst)))));
    bufp->fullBit(oldp+183,((IData)((0x6063U == (0x707fU 
                                                 & vlSelf->inst)))));
    bufp->fullBit(oldp+184,((IData)((0x7063U == (0x707fU 
                                                 & vlSelf->inst)))));
    bufp->fullIData(oldp+185,(0x20U),32);
    bufp->fullIData(oldp+186,(5U),32);
    bufp->fullIData(oldp+187,(3U),32);
    bufp->fullCData(oldp+188,(vlSelf->top__DOT__wdataddr),5);
    bufp->fullIData(oldp+189,(vlSelf->top__DOT__wdata),32);
}
