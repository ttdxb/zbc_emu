// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


void Vtop___024root__trace_chg_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtop___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_top_0\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtop___024root__trace_chg_sub_0((&vlSymsp->TOP), bufp);
}

void Vtop___024root__trace_chg_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,(vlSymsp->TOP__top.clk));
        bufp->chgBit(oldp+1,(vlSymsp->TOP__top.rst));
        bufp->chgBit(oldp+2,(vlSymsp->TOP__top__mpc.__PVT__clk));
        bufp->chgBit(oldp+3,(vlSymsp->TOP__top__mpc.__PVT__rst));
        bufp->chgBit(oldp+4,(vlSymsp->TOP__top__register.__PVT__clk));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgCData(oldp+5,(vlSymsp->TOP__top.__PVT__rd),5);
        bufp->chgCData(oldp+6,(vlSymsp->TOP__top.__PVT__rs1),5);
        bufp->chgCData(oldp+7,(vlSymsp->TOP__top.__PVT__rs2),5);
        bufp->chgIData(oldp+8,(vlSymsp->TOP__top.__PVT__imm),32);
        bufp->chgBit(oldp+9,(vlSymsp->TOP__top.__PVT__regwen));
        bufp->chgBit(oldp+10,(vlSymsp->TOP__top.__PVT__Asel));
        bufp->chgBit(oldp+11,(vlSymsp->TOP__top.__PVT__Bsel));
        bufp->chgCData(oldp+12,(vlSymsp->TOP__top.__PVT__MemRW),2);
        bufp->chgCData(oldp+13,(vlSymsp->TOP__top.__PVT__WBSel),2);
        bufp->chgBit(oldp+14,(vlSymsp->TOP__top.__PVT__PCSel));
        bufp->chgCData(oldp+15,(vlSymsp->TOP__top.__PVT__ALUSel),5);
        bufp->chgIData(oldp+16,(vlSymsp->TOP__top.__PVT__mem_mask),32);
        bufp->chgCData(oldp+17,(vlSymsp->TOP__top.__PVT__Memload_Extend),2);
        bufp->chgCData(oldp+18,(vlSymsp->TOP__top.__PVT__CMPSel),3);
        bufp->chgBit(oldp+19,(vlSymsp->TOP__top.__PVT__ebreak));
        bufp->chgBit(oldp+20,(vlSymsp->TOP__top.__PVT__inst_b));
        bufp->chgCData(oldp+21,(vlSymsp->TOP__top.__PVT__load_signextern),2);
        bufp->chgIData(oldp+22,(vlSymsp->TOP__top.__PVT__inst_reg),32);
        bufp->chgIData(oldp+23,(vlSymsp->TOP__top.__PVT__inst),32);
        bufp->chgIData(oldp+24,(vlSymsp->TOP__top__exu.__PVT__imm),32);
        bufp->chgCData(oldp+25,(vlSymsp->TOP__top__exu.__PVT__CMPSel),3);
        bufp->chgBit(oldp+26,(vlSymsp->TOP__top__exu.__PVT__Asel));
        bufp->chgBit(oldp+27,(vlSymsp->TOP__top__exu.__PVT__Bsel));
        bufp->chgCData(oldp+28,(vlSymsp->TOP__top__exu.__PVT__ALUSel),5);
        bufp->chgCData(oldp+29,(vlSymsp->TOP__top__exu.__PVT__MemRW),2);
        bufp->chgIData(oldp+30,(vlSymsp->TOP__top__exu.__PVT__MemMask),32);
        bufp->chgCData(oldp+31,(vlSymsp->TOP__top__exu.__PVT__Memload_Extend),2);
        bufp->chgCData(oldp+32,(vlSymsp->TOP__top__exu.__PVT__WBSel),2);
        bufp->chgBit(oldp+33,(vlSymsp->TOP__top__exu.__PVT__PCSel));
        bufp->chgBit(oldp+34,(vlSymsp->TOP__top__exu.__PVT__ebreak));
        bufp->chgBit(oldp+35,(vlSymsp->TOP__top__exu.__PVT__inst_b));
        bufp->chgCData(oldp+36,(vlSymsp->TOP__top__exu.__PVT__load_signextern),2);
        bufp->chgIData(oldp+37,(vlSymsp->TOP__top__idu.__PVT__inst),32);
        bufp->chgCData(oldp+38,(vlSymsp->TOP__top__idu.__PVT__rd),5);
        bufp->chgCData(oldp+39,(vlSymsp->TOP__top__idu.__PVT__rs1),5);
        bufp->chgCData(oldp+40,(vlSymsp->TOP__top__idu.__PVT__rs2),5);
        bufp->chgIData(oldp+41,(vlSymsp->TOP__top__idu.__PVT__imm),32);
        bufp->chgBit(oldp+42,(vlSymsp->TOP__top__idu.__PVT__Asel));
        bufp->chgBit(oldp+43,(vlSymsp->TOP__top__idu.__PVT__Bsel));
        bufp->chgCData(oldp+44,(vlSymsp->TOP__top__idu.__PVT__MemRW),2);
        bufp->chgCData(oldp+45,(vlSymsp->TOP__top__idu.__PVT__WBSel),2);
        bufp->chgBit(oldp+46,(vlSymsp->TOP__top__idu.__PVT__PCSel));
        bufp->chgCData(oldp+47,(vlSymsp->TOP__top__idu.__PVT__ALUSel),5);
        bufp->chgCData(oldp+48,(vlSymsp->TOP__top__idu.__PVT__Memload_Extend),2);
        bufp->chgIData(oldp+49,(vlSymsp->TOP__top__idu.__PVT__MemMask),32);
        bufp->chgCData(oldp+50,(vlSymsp->TOP__top__idu.__PVT__CMPSel),3);
        bufp->chgBit(oldp+51,(vlSymsp->TOP__top__idu.__PVT__ebreak));
        bufp->chgBit(oldp+52,(vlSymsp->TOP__top__idu.__PVT__inst_b));
        bufp->chgBit(oldp+53,(vlSymsp->TOP__top__idu.__PVT__regwen));
        bufp->chgCData(oldp+54,(vlSymsp->TOP__top__idu.__PVT__load_signextern),2);
        bufp->chgCData(oldp+55,(vlSymsp->TOP__top__idu.__PVT__opcode),7);
        bufp->chgCData(oldp+56,(vlSymsp->TOP__top__idu.__PVT__funct3),3);
        bufp->chgCData(oldp+57,(vlSymsp->TOP__top__idu.__PVT__raw_rd),5);
        bufp->chgCData(oldp+58,(vlSymsp->TOP__top__idu.__PVT__func7),7);
        bufp->chgBit(oldp+59,(vlSymsp->TOP__top__idu.__PVT__opcode_1_0_00));
        bufp->chgBit(oldp+60,(vlSymsp->TOP__top__idu.__PVT__opcode_1_0_01));
        bufp->chgBit(oldp+61,(vlSymsp->TOP__top__idu.__PVT__opcode_1_0_10));
        bufp->chgBit(oldp+62,(vlSymsp->TOP__top__idu.__PVT__opcode_1_0_11));
        bufp->chgBit(oldp+63,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_000));
        bufp->chgBit(oldp+64,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_001));
        bufp->chgBit(oldp+65,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_010));
        bufp->chgBit(oldp+66,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_011));
        bufp->chgBit(oldp+67,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_100));
        bufp->chgBit(oldp+68,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_101));
        bufp->chgBit(oldp+69,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_110));
        bufp->chgBit(oldp+70,(vlSymsp->TOP__top__idu.__PVT__opcode_4_2_111));
        bufp->chgBit(oldp+71,(vlSymsp->TOP__top__idu.__PVT__opcode_6_5_00));
        bufp->chgBit(oldp+72,(vlSymsp->TOP__top__idu.__PVT__opcode_6_5_01));
        bufp->chgBit(oldp+73,(vlSymsp->TOP__top__idu.__PVT__opcode_6_5_10));
        bufp->chgBit(oldp+74,(vlSymsp->TOP__top__idu.__PVT__opcode_6_5_11));
        bufp->chgBit(oldp+75,(vlSymsp->TOP__top__idu.__PVT__func3_000));
        bufp->chgBit(oldp+76,(vlSymsp->TOP__top__idu.__PVT__func3_001));
        bufp->chgBit(oldp+77,(vlSymsp->TOP__top__idu.__PVT__func3_010));
        bufp->chgBit(oldp+78,(vlSymsp->TOP__top__idu.__PVT__func3_011));
        bufp->chgBit(oldp+79,(vlSymsp->TOP__top__idu.__PVT__func3_100));
        bufp->chgBit(oldp+80,(vlSymsp->TOP__top__idu.__PVT__func3_101));
        bufp->chgBit(oldp+81,(vlSymsp->TOP__top__idu.__PVT__func3_110));
        bufp->chgBit(oldp+82,(vlSymsp->TOP__top__idu.__PVT__func3_111));
        bufp->chgBit(oldp+83,(vlSymsp->TOP__top__idu.__PVT__func7_0000000));
        bufp->chgBit(oldp+84,(vlSymsp->TOP__top__idu.__PVT__func7_0100000));
        bufp->chgBit(oldp+85,(vlSymsp->TOP__top__idu.__PVT__func7_0000001));
        bufp->chgBit(oldp+86,(vlSymsp->TOP__top__idu.__PVT__func7_0000101));
        bufp->chgBit(oldp+87,(vlSymsp->TOP__top__idu.__PVT__func7_0001001));
        bufp->chgBit(oldp+88,(vlSymsp->TOP__top__idu.__PVT__func7_0001101));
        bufp->chgBit(oldp+89,(vlSymsp->TOP__top__idu.__PVT__func7_0010101));
        bufp->chgBit(oldp+90,(vlSymsp->TOP__top__idu.__PVT__func7_0100001));
        bufp->chgBit(oldp+91,(vlSymsp->TOP__top__idu.__PVT__func7_0010001));
        bufp->chgBit(oldp+92,(vlSymsp->TOP__top__idu.__PVT__func7_0101101));
        bufp->chgBit(oldp+93,(vlSymsp->TOP__top__idu.__PVT__func7_1111111));
        bufp->chgBit(oldp+94,(vlSymsp->TOP__top__idu.__PVT__func7_0000100));
        bufp->chgBit(oldp+95,(vlSymsp->TOP__top__idu.__PVT__func7_0001000));
        bufp->chgBit(oldp+96,(vlSymsp->TOP__top__idu.__PVT__func7_0001100));
        bufp->chgBit(oldp+97,(vlSymsp->TOP__top__idu.__PVT__func7_0101100));
        bufp->chgBit(oldp+98,(vlSymsp->TOP__top__idu.__PVT__func7_0010000));
        bufp->chgBit(oldp+99,(vlSymsp->TOP__top__idu.__PVT__func7_0010100));
        bufp->chgBit(oldp+100,(vlSymsp->TOP__top__idu.__PVT__func7_1100000));
        bufp->chgBit(oldp+101,(vlSymsp->TOP__top__idu.__PVT__func7_1110000));
        bufp->chgBit(oldp+102,(vlSymsp->TOP__top__idu.__PVT__func7_1010000));
        bufp->chgBit(oldp+103,(vlSymsp->TOP__top__idu.__PVT__func7_1101000));
        bufp->chgBit(oldp+104,(vlSymsp->TOP__top__idu.__PVT__func7_1111000));
        bufp->chgBit(oldp+105,(vlSymsp->TOP__top__idu.__PVT__func7_1010001));
        bufp->chgBit(oldp+106,(vlSymsp->TOP__top__idu.__PVT__func7_1110001));
        bufp->chgBit(oldp+107,(vlSymsp->TOP__top__idu.__PVT__func7_1100001));
        bufp->chgBit(oldp+108,(vlSymsp->TOP__top__idu.__PVT__func7_1101001));
        bufp->chgBit(oldp+109,(vlSymsp->TOP__top__idu.__PVT__inst_type_r));
        bufp->chgBit(oldp+110,(vlSymsp->TOP__top__idu.__PVT__inst_type_i));
        bufp->chgBit(oldp+111,(vlSymsp->TOP__top__idu.__PVT__inst_type_s));
        bufp->chgBit(oldp+112,(vlSymsp->TOP__top__idu.__PVT__inst_type_b));
        bufp->chgBit(oldp+113,(vlSymsp->TOP__top__idu.__PVT__inst_type_u));
        bufp->chgBit(oldp+114,(vlSymsp->TOP__top__idu.__PVT__inst_type_j));
        bufp->chgBit(oldp+115,(vlSymsp->TOP__top__idu.__PVT__load));
        bufp->chgBit(oldp+116,(vlSymsp->TOP__top__idu.__PVT__store));
        bufp->chgBit(oldp+117,(vlSymsp->TOP__top__idu.__PVT__madd));
        bufp->chgBit(oldp+118,(vlSymsp->TOP__top__idu.__PVT__branch));
        bufp->chgBit(oldp+119,(vlSymsp->TOP__top__idu.__PVT__load_fp));
        bufp->chgBit(oldp+120,(vlSymsp->TOP__top__idu.__PVT__store_fp));
        bufp->chgBit(oldp+121,(vlSymsp->TOP__top__idu.__PVT__msub));
        bufp->chgBit(oldp+122,(vlSymsp->TOP__top__idu.__PVT__jalr));
        bufp->chgBit(oldp+123,(vlSymsp->TOP__top__idu.__PVT__custom0));
        bufp->chgBit(oldp+124,(vlSymsp->TOP__top__idu.__PVT__custom1));
        bufp->chgBit(oldp+125,(vlSymsp->TOP__top__idu.__PVT__nmsub));
        bufp->chgBit(oldp+126,(vlSymsp->TOP__top__idu.__PVT__resved0));
        bufp->chgBit(oldp+127,(vlSymsp->TOP__top__idu.__PVT__miscmem));
        bufp->chgBit(oldp+128,(vlSymsp->TOP__top__idu.__PVT__nmadd));
        bufp->chgBit(oldp+129,(vlSymsp->TOP__top__idu.__PVT__jal));
        bufp->chgBit(oldp+130,(vlSymsp->TOP__top__idu.__PVT__op_imm));
        bufp->chgBit(oldp+131,(vlSymsp->TOP__top__idu.__PVT__op));
        bufp->chgBit(oldp+132,(vlSymsp->TOP__top__idu.__PVT__op_fp));
        bufp->chgBit(oldp+133,(vlSymsp->TOP__top__idu.__PVT__system));
        bufp->chgBit(oldp+134,(vlSymsp->TOP__top__idu.__PVT__auipc));
        bufp->chgBit(oldp+135,(vlSymsp->TOP__top__idu.__PVT__lui));
        bufp->chgBit(oldp+136,(vlSymsp->TOP__top__idu.__PVT__resved1));
        bufp->chgBit(oldp+137,(vlSymsp->TOP__top__idu.__PVT__resved2));
        bufp->chgBit(oldp+138,(vlSymsp->TOP__top__idu.__PVT__op_imm_32));
        bufp->chgBit(oldp+139,(vlSymsp->TOP__top__idu.__PVT__op_32));
        bufp->chgBit(oldp+140,(vlSymsp->TOP__top__idu.__PVT__custom2));
        bufp->chgBit(oldp+141,(vlSymsp->TOP__top__idu.__PVT__custom3));
        bufp->chgBit(oldp+142,(vlSymsp->TOP__top__idu.__PVT__addi));
        bufp->chgBit(oldp+143,(vlSymsp->TOP__top__idu.__PVT__slti));
        bufp->chgBit(oldp+144,(vlSymsp->TOP__top__idu.__PVT__sltiu));
        bufp->chgBit(oldp+145,(vlSymsp->TOP__top__idu.__PVT__xori));
        bufp->chgBit(oldp+146,(vlSymsp->TOP__top__idu.__PVT__ori));
        bufp->chgBit(oldp+147,(vlSymsp->TOP__top__idu.__PVT__andi));
        bufp->chgBit(oldp+148,(vlSymsp->TOP__top__idu.__PVT__slli));
        bufp->chgBit(oldp+149,(vlSymsp->TOP__top__idu.__PVT__srli));
        bufp->chgBit(oldp+150,(vlSymsp->TOP__top__idu.__PVT__srai));
        bufp->chgBit(oldp+151,(vlSymsp->TOP__top__idu.__PVT__sxxi_shamt_legl));
        bufp->chgBit(oldp+152,(vlSymsp->TOP__top__idu.__PVT__sxxi_shamt_ilgl));
        bufp->chgBit(oldp+153,(vlSymsp->TOP__top__idu.__PVT__add));
        bufp->chgBit(oldp+154,(vlSymsp->TOP__top__idu.__PVT__sub));
        bufp->chgBit(oldp+155,(vlSymsp->TOP__top__idu.__PVT__sll));
        bufp->chgBit(oldp+156,(vlSymsp->TOP__top__idu.__PVT__slt));
        bufp->chgBit(oldp+157,(vlSymsp->TOP__top__idu.__PVT__sltu));
        bufp->chgBit(oldp+158,(vlSymsp->TOP__top__idu.__PVT__xorr));
        bufp->chgBit(oldp+159,(vlSymsp->TOP__top__idu.__PVT__srl));
        bufp->chgBit(oldp+160,(vlSymsp->TOP__top__idu.__PVT__sra));
        bufp->chgBit(oldp+161,(vlSymsp->TOP__top__idu.__PVT__orr));
        bufp->chgBit(oldp+162,(vlSymsp->TOP__top__idu.__PVT__andd));
        bufp->chgBit(oldp+163,(vlSymsp->TOP__top__idu.__PVT__mul));
        bufp->chgBit(oldp+164,(vlSymsp->TOP__top__idu.__PVT__mulh));
        bufp->chgBit(oldp+165,(vlSymsp->TOP__top__idu.__PVT__mulhu));
        bufp->chgBit(oldp+166,(vlSymsp->TOP__top__idu.__PVT__div));
        bufp->chgBit(oldp+167,(vlSymsp->TOP__top__idu.__PVT__divu));
        bufp->chgBit(oldp+168,(vlSymsp->TOP__top__idu.__PVT__beq));
        bufp->chgBit(oldp+169,(vlSymsp->TOP__top__idu.__PVT__bne));
        bufp->chgBit(oldp+170,(vlSymsp->TOP__top__idu.__PVT__blt));
        bufp->chgBit(oldp+171,(vlSymsp->TOP__top__idu.__PVT__bge));
        bufp->chgBit(oldp+172,(vlSymsp->TOP__top__idu.__PVT__bltu));
        bufp->chgBit(oldp+173,(vlSymsp->TOP__top__idu.__PVT__bgeu));
        bufp->chgCData(oldp+174,(vlSymsp->TOP__top__register.__PVT__waddr),5);
        bufp->chgBit(oldp+175,(vlSymsp->TOP__top__register.__PVT__wen));
        bufp->chgCData(oldp+176,(vlSymsp->TOP__top__register.__PVT__raddr1),5);
        bufp->chgCData(oldp+177,(vlSymsp->TOP__top__register.__PVT__raddr2),5);
        bufp->chgCData(oldp+178,(vlSymsp->TOP__top__exu__mem.__PVT__MemRW),2);
        bufp->chgIData(oldp+179,(vlSymsp->TOP__top__exu__mem.__PVT__mask),32);
        bufp->chgCData(oldp+180,(vlSymsp->TOP__top__exu__mem.__PVT__Memload_Extend),2);
        bufp->chgCData(oldp+181,(vlSymsp->TOP__top__exu__mem.__PVT__load_signextern),2);
        bufp->chgIData(oldp+182,(vlSymsp->TOP__top__exu__mem.__PVT__load_mask),32);
        bufp->chgCData(oldp+183,(vlSymsp->TOP__top__exu__alu.__PVT__alu_sel),5);
        bufp->chgCData(oldp+184,(vlSymsp->TOP__top__exu__cmp.__PVT__cmp_sel),3);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[2U] 
                     | vlSelf->__Vm_traceActivity[4U]))) {
        bufp->chgIData(oldp+185,(vlSymsp->TOP__top.__PVT__rdata1),32);
        bufp->chgIData(oldp+186,(vlSymsp->TOP__top.__PVT__rdata2),32);
        bufp->chgIData(oldp+187,(vlSymsp->TOP__top__exu.__PVT__rdata1),32);
        bufp->chgIData(oldp+188,(vlSymsp->TOP__top__exu.__PVT__rdata2),32);
        bufp->chgIData(oldp+189,(vlSymsp->TOP__top__exu.__PVT__alu_input2),32);
        bufp->chgIData(oldp+190,(vlSymsp->TOP__top__register.__PVT__rdata1),32);
        bufp->chgIData(oldp+191,(vlSymsp->TOP__top__register.__PVT__rdata2),32);
        bufp->chgIData(oldp+192,(vlSymsp->TOP__top__exu__alu.__PVT__num2),32);
        bufp->chgIData(oldp+193,(vlSymsp->TOP__top__exu__cmp.__PVT__num1),32);
        bufp->chgIData(oldp+194,(vlSymsp->TOP__top__exu__cmp.__PVT__num2),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[2U] 
                     | vlSelf->__Vm_traceActivity[5U]))) {
        bufp->chgIData(oldp+195,(vlSymsp->TOP__top.__PVT__alu_result),32);
        bufp->chgIData(oldp+196,(vlSymsp->TOP__top__exu.__PVT__alu_result),32);
        bufp->chgIData(oldp+197,(vlSymsp->TOP__top__exu.__PVT__alu_input1),32);
        bufp->chgIData(oldp+198,(vlSymsp->TOP__top__mpc.__PVT__alu_result),32);
        bufp->chgIData(oldp+199,(vlSymsp->TOP__top__exu__mem.__PVT__addr),32);
        bufp->chgIData(oldp+200,(vlSymsp->TOP__top__exu__alu.__PVT__num1),32);
        bufp->chgIData(oldp+201,(vlSymsp->TOP__top__exu__alu.__PVT__result),32);
        bufp->chgQData(oldp+202,(vlSymsp->TOP__top__exu__alu.__PVT__mul_high_result_unsigned),64);
        bufp->chgQData(oldp+204,(vlSymsp->TOP__top__exu__alu.__PVT__mul_high_result_signed),64);
        bufp->chgIData(oldp+206,(vlSymsp->TOP__top__exu__alu.__PVT__sra),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[2U] 
                     | vlSelf->__Vm_traceActivity[6U]))) {
        bufp->chgBit(oldp+207,(vlSymsp->TOP__top.__PVT__pc_jmp));
        bufp->chgBit(oldp+208,(vlSymsp->TOP__top__exu.__PVT__pc_jmp));
        bufp->chgBit(oldp+209,(vlSymsp->TOP__top__exu.__PVT__cmp_result));
        bufp->chgBit(oldp+210,(vlSymsp->TOP__top__mpc.__PVT__pc_jmp));
        bufp->chgIData(oldp+211,(vlSymsp->TOP__top__exu__mem.__PVT__data),32);
        bufp->chgBit(oldp+212,(vlSymsp->TOP__top__exu__cmp.__PVT__result));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+213,(vlSymsp->TOP__top.pc),32);
        bufp->chgIData(oldp+214,(vlSymsp->TOP__top__exu.__PVT__pc),32);
        bufp->chgIData(oldp+215,(vlSymsp->TOP__top__mpc.__PVT__new_pc),32);
        bufp->chgIData(oldp+216,(vlSymsp->TOP__top__mpc.__PVT__curr_pc),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgIData(oldp+217,(vlSymsp->TOP__top.rf[0]),32);
        bufp->chgIData(oldp+218,(vlSymsp->TOP__top.rf[1]),32);
        bufp->chgIData(oldp+219,(vlSymsp->TOP__top.rf[2]),32);
        bufp->chgIData(oldp+220,(vlSymsp->TOP__top.rf[3]),32);
        bufp->chgIData(oldp+221,(vlSymsp->TOP__top.rf[4]),32);
        bufp->chgIData(oldp+222,(vlSymsp->TOP__top.rf[5]),32);
        bufp->chgIData(oldp+223,(vlSymsp->TOP__top.rf[6]),32);
        bufp->chgIData(oldp+224,(vlSymsp->TOP__top.rf[7]),32);
        bufp->chgIData(oldp+225,(vlSymsp->TOP__top.rf[8]),32);
        bufp->chgIData(oldp+226,(vlSymsp->TOP__top.rf[9]),32);
        bufp->chgIData(oldp+227,(vlSymsp->TOP__top.rf[10]),32);
        bufp->chgIData(oldp+228,(vlSymsp->TOP__top.rf[11]),32);
        bufp->chgIData(oldp+229,(vlSymsp->TOP__top.rf[12]),32);
        bufp->chgIData(oldp+230,(vlSymsp->TOP__top.rf[13]),32);
        bufp->chgIData(oldp+231,(vlSymsp->TOP__top.rf[14]),32);
        bufp->chgIData(oldp+232,(vlSymsp->TOP__top.rf[15]),32);
        bufp->chgIData(oldp+233,(vlSymsp->TOP__top.rf[16]),32);
        bufp->chgIData(oldp+234,(vlSymsp->TOP__top.rf[17]),32);
        bufp->chgIData(oldp+235,(vlSymsp->TOP__top.rf[18]),32);
        bufp->chgIData(oldp+236,(vlSymsp->TOP__top.rf[19]),32);
        bufp->chgIData(oldp+237,(vlSymsp->TOP__top.rf[20]),32);
        bufp->chgIData(oldp+238,(vlSymsp->TOP__top.rf[21]),32);
        bufp->chgIData(oldp+239,(vlSymsp->TOP__top.rf[22]),32);
        bufp->chgIData(oldp+240,(vlSymsp->TOP__top.rf[23]),32);
        bufp->chgIData(oldp+241,(vlSymsp->TOP__top.rf[24]),32);
        bufp->chgIData(oldp+242,(vlSymsp->TOP__top.rf[25]),32);
        bufp->chgIData(oldp+243,(vlSymsp->TOP__top.rf[26]),32);
        bufp->chgIData(oldp+244,(vlSymsp->TOP__top.rf[27]),32);
        bufp->chgIData(oldp+245,(vlSymsp->TOP__top.rf[28]),32);
        bufp->chgIData(oldp+246,(vlSymsp->TOP__top.rf[29]),32);
        bufp->chgIData(oldp+247,(vlSymsp->TOP__top.rf[30]),32);
        bufp->chgIData(oldp+248,(vlSymsp->TOP__top.rf[31]),32);
        bufp->chgIData(oldp+249,(vlSymsp->TOP__top__register.__PVT__rf[0]),32);
        bufp->chgIData(oldp+250,(vlSymsp->TOP__top__register.__PVT__rf[1]),32);
        bufp->chgIData(oldp+251,(vlSymsp->TOP__top__register.__PVT__rf[2]),32);
        bufp->chgIData(oldp+252,(vlSymsp->TOP__top__register.__PVT__rf[3]),32);
        bufp->chgIData(oldp+253,(vlSymsp->TOP__top__register.__PVT__rf[4]),32);
        bufp->chgIData(oldp+254,(vlSymsp->TOP__top__register.__PVT__rf[5]),32);
        bufp->chgIData(oldp+255,(vlSymsp->TOP__top__register.__PVT__rf[6]),32);
        bufp->chgIData(oldp+256,(vlSymsp->TOP__top__register.__PVT__rf[7]),32);
        bufp->chgIData(oldp+257,(vlSymsp->TOP__top__register.__PVT__rf[8]),32);
        bufp->chgIData(oldp+258,(vlSymsp->TOP__top__register.__PVT__rf[9]),32);
        bufp->chgIData(oldp+259,(vlSymsp->TOP__top__register.__PVT__rf[10]),32);
        bufp->chgIData(oldp+260,(vlSymsp->TOP__top__register.__PVT__rf[11]),32);
        bufp->chgIData(oldp+261,(vlSymsp->TOP__top__register.__PVT__rf[12]),32);
        bufp->chgIData(oldp+262,(vlSymsp->TOP__top__register.__PVT__rf[13]),32);
        bufp->chgIData(oldp+263,(vlSymsp->TOP__top__register.__PVT__rf[14]),32);
        bufp->chgIData(oldp+264,(vlSymsp->TOP__top__register.__PVT__rf[15]),32);
        bufp->chgIData(oldp+265,(vlSymsp->TOP__top__register.__PVT__rf[16]),32);
        bufp->chgIData(oldp+266,(vlSymsp->TOP__top__register.__PVT__rf[17]),32);
        bufp->chgIData(oldp+267,(vlSymsp->TOP__top__register.__PVT__rf[18]),32);
        bufp->chgIData(oldp+268,(vlSymsp->TOP__top__register.__PVT__rf[19]),32);
        bufp->chgIData(oldp+269,(vlSymsp->TOP__top__register.__PVT__rf[20]),32);
        bufp->chgIData(oldp+270,(vlSymsp->TOP__top__register.__PVT__rf[21]),32);
        bufp->chgIData(oldp+271,(vlSymsp->TOP__top__register.__PVT__rf[22]),32);
        bufp->chgIData(oldp+272,(vlSymsp->TOP__top__register.__PVT__rf[23]),32);
        bufp->chgIData(oldp+273,(vlSymsp->TOP__top__register.__PVT__rf[24]),32);
        bufp->chgIData(oldp+274,(vlSymsp->TOP__top__register.__PVT__rf[25]),32);
        bufp->chgIData(oldp+275,(vlSymsp->TOP__top__register.__PVT__rf[26]),32);
        bufp->chgIData(oldp+276,(vlSymsp->TOP__top__register.__PVT__rf[27]),32);
        bufp->chgIData(oldp+277,(vlSymsp->TOP__top__register.__PVT__rf[28]),32);
        bufp->chgIData(oldp+278,(vlSymsp->TOP__top__register.__PVT__rf[29]),32);
        bufp->chgIData(oldp+279,(vlSymsp->TOP__top__register.__PVT__rf[30]),32);
        bufp->chgIData(oldp+280,(vlSymsp->TOP__top__register.__PVT__rf[31]),32);
    }
    bufp->chgBit(oldp+281,(vlSelf->clk));
    bufp->chgBit(oldp+282,(vlSelf->rst));
    bufp->chgIData(oldp+283,(vlSelf->pc),32);
    bufp->chgIData(oldp+284,(vlSelf->rf[0]),32);
    bufp->chgIData(oldp+285,(vlSelf->rf[1]),32);
    bufp->chgIData(oldp+286,(vlSelf->rf[2]),32);
    bufp->chgIData(oldp+287,(vlSelf->rf[3]),32);
    bufp->chgIData(oldp+288,(vlSelf->rf[4]),32);
    bufp->chgIData(oldp+289,(vlSelf->rf[5]),32);
    bufp->chgIData(oldp+290,(vlSelf->rf[6]),32);
    bufp->chgIData(oldp+291,(vlSelf->rf[7]),32);
    bufp->chgIData(oldp+292,(vlSelf->rf[8]),32);
    bufp->chgIData(oldp+293,(vlSelf->rf[9]),32);
    bufp->chgIData(oldp+294,(vlSelf->rf[10]),32);
    bufp->chgIData(oldp+295,(vlSelf->rf[11]),32);
    bufp->chgIData(oldp+296,(vlSelf->rf[12]),32);
    bufp->chgIData(oldp+297,(vlSelf->rf[13]),32);
    bufp->chgIData(oldp+298,(vlSelf->rf[14]),32);
    bufp->chgIData(oldp+299,(vlSelf->rf[15]),32);
    bufp->chgIData(oldp+300,(vlSelf->rf[16]),32);
    bufp->chgIData(oldp+301,(vlSelf->rf[17]),32);
    bufp->chgIData(oldp+302,(vlSelf->rf[18]),32);
    bufp->chgIData(oldp+303,(vlSelf->rf[19]),32);
    bufp->chgIData(oldp+304,(vlSelf->rf[20]),32);
    bufp->chgIData(oldp+305,(vlSelf->rf[21]),32);
    bufp->chgIData(oldp+306,(vlSelf->rf[22]),32);
    bufp->chgIData(oldp+307,(vlSelf->rf[23]),32);
    bufp->chgIData(oldp+308,(vlSelf->rf[24]),32);
    bufp->chgIData(oldp+309,(vlSelf->rf[25]),32);
    bufp->chgIData(oldp+310,(vlSelf->rf[26]),32);
    bufp->chgIData(oldp+311,(vlSelf->rf[27]),32);
    bufp->chgIData(oldp+312,(vlSelf->rf[28]),32);
    bufp->chgIData(oldp+313,(vlSelf->rf[29]),32);
    bufp->chgIData(oldp+314,(vlSelf->rf[30]),32);
    bufp->chgIData(oldp+315,(vlSelf->rf[31]),32);
    bufp->chgIData(oldp+316,(vlSymsp->TOP__top.__PVT__wb),32);
    bufp->chgIData(oldp+317,(vlSymsp->TOP__top__exu.__PVT__wb),32);
    bufp->chgIData(oldp+318,(vlSymsp->TOP__top__exu.__PVT__memrdata),32);
    bufp->chgIData(oldp+319,(vlSymsp->TOP__top__register.__PVT__wdata),32);
    bufp->chgIData(oldp+320,(vlSymsp->TOP__top__exu__mem.__PVT__rdata),32);
    bufp->chgIData(oldp+321,(vlSymsp->TOP__top__exu__mem.__PVT__rdata_reg),32);
    bufp->chgIData(oldp+322,(vlSymsp->TOP__top__exu__mem.__PVT__read_loaded),32);
}

void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_cleanup\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
}
