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
        bufp->chgIData(oldp+0,(vlSelf->top__DOT__imm),32);
        bufp->chgCData(oldp+1,(vlSelf->top__DOT__MemRW),2);
        bufp->chgCData(oldp+2,(vlSelf->top__DOT__WBSel),2);
        bufp->chgCData(oldp+3,(vlSelf->top__DOT__ALUSel),5);
        bufp->chgCData(oldp+4,(vlSelf->top__DOT__Memload_Extend),2);
        bufp->chgCData(oldp+5,(vlSelf->top__DOT__CMPSel),3);
        bufp->chgBit(oldp+6,(vlSelf->top__DOT__ebreak));
        bufp->chgIData(oldp+7,(((1U == (IData)(vlSelf->top__DOT__Memload_Extend))
                                 ? 0xffU : ((2U == (IData)(vlSelf->top__DOT__Memload_Extend))
                                             ? 0xffffU
                                             : 0xffffffffU))),32);
        bufp->chgBit(oldp+8,(vlSelf->top__DOT__idu__DOT__inst_type_i));
        bufp->chgBit(oldp+9,(vlSelf->top__DOT__idu__DOT__inst_type_u));
        bufp->chgBit(oldp+10,(vlSelf->top__DOT__idu__DOT__load));
        bufp->chgBit(oldp+11,(vlSelf->top__DOT__idu__DOT__jalr));
        bufp->chgBit(oldp+12,(vlSelf->top__DOT__idu__DOT__op_imm));
        bufp->chgBit(oldp+13,(vlSelf->top__DOT__idu__DOT__op));
        bufp->chgBit(oldp+14,(vlSelf->top__DOT__idu__DOT__slli));
        bufp->chgBit(oldp+15,(vlSelf->top__DOT__idu__DOT__srli));
        bufp->chgBit(oldp+16,(vlSelf->top__DOT__idu__DOT__srai));
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+17,(vlSelf->top__DOT__rdata1),32);
        bufp->chgIData(oldp+18,(vlSelf->top__DOT__rdata2),32);
        bufp->chgIData(oldp+19,(((0U == (IData)(vlSelf->top__DOT__WBSel))
                                  ? vlSelf->top__DOT__alu_result
                                  : ((1U == (IData)(vlSelf->top__DOT__WBSel))
                                      ? ((IData)(4U) 
                                         + vlSelf->top__DOT__mpc__DOT__curr_pc)
                                      : vlSelf->top__DOT__exu__DOT__mem__DOT__rdata_reg))),32);
        bufp->chgIData(oldp+20,(vlSelf->top__DOT__alu_result),32);
        bufp->chgIData(oldp+21,(vlSelf->top__DOT__exu__DOT__alu_input1),32);
        bufp->chgIData(oldp+22,(vlSelf->top__DOT__exu__DOT__alu_input2),32);
        bufp->chgBit(oldp+23,((1U & ((0U == (IData)(vlSelf->top__DOT__CMPSel))
                                      ? (vlSelf->top__DOT__rdata1 
                                         == vlSelf->top__DOT__rdata2)
                                      : ((1U == (IData)(vlSelf->top__DOT__CMPSel))
                                          ? (vlSelf->top__DOT__rdata1 
                                             != vlSelf->top__DOT__rdata2)
                                          : ((2U == (IData)(vlSelf->top__DOT__CMPSel))
                                              ? VL_LTS_III(32, vlSelf->top__DOT__rdata1, vlSelf->top__DOT__rdata2)
                                              : ((3U 
                                                  == (IData)(vlSelf->top__DOT__CMPSel))
                                                  ? 
                                                 VL_GTES_III(32, vlSelf->top__DOT__rdata1, vlSelf->top__DOT__rdata2)
                                                  : 
                                                 ((4U 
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
        bufp->chgIData(oldp+24,(vlSelf->top__DOT__exu__DOT__mem__DOT__rdata_reg),32);
        bufp->chgQData(oldp+25,(((QData)((IData)(vlSelf->top__DOT__exu__DOT__alu_input1)) 
                                 * (QData)((IData)(vlSelf->top__DOT__exu__DOT__alu_input2)))),64);
        bufp->chgQData(oldp+27,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSelf->top__DOT__exu__DOT__alu_input1), 
                                            VL_EXTENDS_QI(64,32, vlSelf->top__DOT__exu__DOT__alu_input2))),64);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgIData(oldp+29,(vlSelf->top__DOT__mpc__DOT__curr_pc),32);
        bufp->chgIData(oldp+30,(vlSelf->top__DOT____Vcellout__register__rf[0]),32);
        bufp->chgIData(oldp+31,(vlSelf->top__DOT____Vcellout__register__rf[1]),32);
        bufp->chgIData(oldp+32,(vlSelf->top__DOT____Vcellout__register__rf[2]),32);
        bufp->chgIData(oldp+33,(vlSelf->top__DOT____Vcellout__register__rf[3]),32);
        bufp->chgIData(oldp+34,(vlSelf->top__DOT____Vcellout__register__rf[4]),32);
        bufp->chgIData(oldp+35,(vlSelf->top__DOT____Vcellout__register__rf[5]),32);
        bufp->chgIData(oldp+36,(vlSelf->top__DOT____Vcellout__register__rf[6]),32);
        bufp->chgIData(oldp+37,(vlSelf->top__DOT____Vcellout__register__rf[7]),32);
        bufp->chgIData(oldp+38,(vlSelf->top__DOT____Vcellout__register__rf[8]),32);
        bufp->chgIData(oldp+39,(vlSelf->top__DOT____Vcellout__register__rf[9]),32);
        bufp->chgIData(oldp+40,(vlSelf->top__DOT____Vcellout__register__rf[10]),32);
        bufp->chgIData(oldp+41,(vlSelf->top__DOT____Vcellout__register__rf[11]),32);
        bufp->chgIData(oldp+42,(vlSelf->top__DOT____Vcellout__register__rf[12]),32);
        bufp->chgIData(oldp+43,(vlSelf->top__DOT____Vcellout__register__rf[13]),32);
        bufp->chgIData(oldp+44,(vlSelf->top__DOT____Vcellout__register__rf[14]),32);
        bufp->chgIData(oldp+45,(vlSelf->top__DOT____Vcellout__register__rf[15]),32);
        bufp->chgIData(oldp+46,(vlSelf->top__DOT____Vcellout__register__rf[16]),32);
        bufp->chgIData(oldp+47,(vlSelf->top__DOT____Vcellout__register__rf[17]),32);
        bufp->chgIData(oldp+48,(vlSelf->top__DOT____Vcellout__register__rf[18]),32);
        bufp->chgIData(oldp+49,(vlSelf->top__DOT____Vcellout__register__rf[19]),32);
        bufp->chgIData(oldp+50,(vlSelf->top__DOT____Vcellout__register__rf[20]),32);
        bufp->chgIData(oldp+51,(vlSelf->top__DOT____Vcellout__register__rf[21]),32);
        bufp->chgIData(oldp+52,(vlSelf->top__DOT____Vcellout__register__rf[22]),32);
        bufp->chgIData(oldp+53,(vlSelf->top__DOT____Vcellout__register__rf[23]),32);
        bufp->chgIData(oldp+54,(vlSelf->top__DOT____Vcellout__register__rf[24]),32);
        bufp->chgIData(oldp+55,(vlSelf->top__DOT____Vcellout__register__rf[25]),32);
        bufp->chgIData(oldp+56,(vlSelf->top__DOT____Vcellout__register__rf[26]),32);
        bufp->chgIData(oldp+57,(vlSelf->top__DOT____Vcellout__register__rf[27]),32);
        bufp->chgIData(oldp+58,(vlSelf->top__DOT____Vcellout__register__rf[28]),32);
        bufp->chgIData(oldp+59,(vlSelf->top__DOT____Vcellout__register__rf[29]),32);
        bufp->chgIData(oldp+60,(vlSelf->top__DOT____Vcellout__register__rf[30]),32);
        bufp->chgIData(oldp+61,(vlSelf->top__DOT____Vcellout__register__rf[31]),32);
    }
    bufp->chgBit(oldp+62,(vlSelf->clk));
    bufp->chgBit(oldp+63,(vlSelf->rst));
    bufp->chgIData(oldp+64,(vlSelf->inst),32);
    bufp->chgIData(oldp+65,(vlSelf->pc),32);
    bufp->chgIData(oldp+66,(vlSelf->rf[0]),32);
    bufp->chgIData(oldp+67,(vlSelf->rf[1]),32);
    bufp->chgIData(oldp+68,(vlSelf->rf[2]),32);
    bufp->chgIData(oldp+69,(vlSelf->rf[3]),32);
    bufp->chgIData(oldp+70,(vlSelf->rf[4]),32);
    bufp->chgIData(oldp+71,(vlSelf->rf[5]),32);
    bufp->chgIData(oldp+72,(vlSelf->rf[6]),32);
    bufp->chgIData(oldp+73,(vlSelf->rf[7]),32);
    bufp->chgIData(oldp+74,(vlSelf->rf[8]),32);
    bufp->chgIData(oldp+75,(vlSelf->rf[9]),32);
    bufp->chgIData(oldp+76,(vlSelf->rf[10]),32);
    bufp->chgIData(oldp+77,(vlSelf->rf[11]),32);
    bufp->chgIData(oldp+78,(vlSelf->rf[12]),32);
    bufp->chgIData(oldp+79,(vlSelf->rf[13]),32);
    bufp->chgIData(oldp+80,(vlSelf->rf[14]),32);
    bufp->chgIData(oldp+81,(vlSelf->rf[15]),32);
    bufp->chgIData(oldp+82,(vlSelf->rf[16]),32);
    bufp->chgIData(oldp+83,(vlSelf->rf[17]),32);
    bufp->chgIData(oldp+84,(vlSelf->rf[18]),32);
    bufp->chgIData(oldp+85,(vlSelf->rf[19]),32);
    bufp->chgIData(oldp+86,(vlSelf->rf[20]),32);
    bufp->chgIData(oldp+87,(vlSelf->rf[21]),32);
    bufp->chgIData(oldp+88,(vlSelf->rf[22]),32);
    bufp->chgIData(oldp+89,(vlSelf->rf[23]),32);
    bufp->chgIData(oldp+90,(vlSelf->rf[24]),32);
    bufp->chgIData(oldp+91,(vlSelf->rf[25]),32);
    bufp->chgIData(oldp+92,(vlSelf->rf[26]),32);
    bufp->chgIData(oldp+93,(vlSelf->rf[27]),32);
    bufp->chgIData(oldp+94,(vlSelf->rf[28]),32);
    bufp->chgIData(oldp+95,(vlSelf->rf[29]),32);
    bufp->chgIData(oldp+96,(vlSelf->rf[30]),32);
    bufp->chgIData(oldp+97,(vlSelf->rf[31]),32);
    bufp->chgCData(oldp+98,((((0x63U == (0x7fU & vlSelf->inst)) 
                              | (0x23U == (0x7fU & vlSelf->inst)))
                              ? 0U : (0x1fU & (vlSelf->inst 
                                               >> 7U)))),5);
    bufp->chgCData(oldp+99,((0x1fU & (vlSelf->inst 
                                      >> 0xfU))),5);
    bufp->chgCData(oldp+100,((0x1fU & (vlSelf->inst 
                                       >> 0x14U))),5);
    bufp->chgBit(oldp+101,(((0x33U == (0x7fU & vlSelf->inst)) 
                            | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_i) 
                               | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                                  | (0x6fU == (0x7fU 
                                               & vlSelf->inst)))))));
    bufp->chgBit(oldp+102,(((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                            | ((0x63U == (0x7fU & vlSelf->inst)) 
                               | (0x6fU == (0x7fU & vlSelf->inst))))));
    bufp->chgBit(oldp+103,(((0x63U == (0x7fU & vlSelf->inst)) 
                            | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_i) 
                               | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                                  | ((0x6fU == (0x7fU 
                                                & vlSelf->inst)) 
                                     | (0x23U == (0x7fU 
                                                  & vlSelf->inst))))))));
    bufp->chgBit(oldp+104,(((IData)(vlSelf->top__DOT__idu__DOT__jalr) 
                            | (IData)(((0x60U == (0x60U 
                                                  & vlSelf->inst)) 
                                       & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0))))));
    bufp->chgIData(oldp+105,((((0U == (7U & (vlSelf->inst 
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
    bufp->chgBit(oldp+106,((((IData)(vlSelf->top__DOT__idu__DOT__jalr) 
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
    bufp->chgBit(oldp+107,((0x63U == (0x7fU & vlSelf->inst))));
    bufp->chgCData(oldp+108,((0x7fU & vlSelf->inst)),7);
    bufp->chgCData(oldp+109,((7U & (vlSelf->inst >> 0xcU))),3);
    bufp->chgCData(oldp+110,((0x1fU & (vlSelf->inst 
                                       >> 7U))),5);
    bufp->chgCData(oldp+111,((vlSelf->inst >> 0x19U)),7);
    bufp->chgBit(oldp+112,((0U == (3U & vlSelf->inst))));
    bufp->chgBit(oldp+113,((1U == (3U & vlSelf->inst))));
    bufp->chgBit(oldp+114,((2U == (3U & vlSelf->inst))));
    bufp->chgBit(oldp+115,((3U == (3U & vlSelf->inst))));
    bufp->chgBit(oldp+116,((0U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->chgBit(oldp+117,((1U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->chgBit(oldp+118,((2U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->chgBit(oldp+119,((3U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->chgBit(oldp+120,((4U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->chgBit(oldp+121,((5U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->chgBit(oldp+122,((6U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->chgBit(oldp+123,((7U == (7U & (vlSelf->inst 
                                         >> 2U)))));
    bufp->chgBit(oldp+124,((0U == (3U & (vlSelf->inst 
                                         >> 5U)))));
    bufp->chgBit(oldp+125,((1U == (3U & (vlSelf->inst 
                                         >> 5U)))));
    bufp->chgBit(oldp+126,((2U == (3U & (vlSelf->inst 
                                         >> 5U)))));
    bufp->chgBit(oldp+127,((3U == (3U & (vlSelf->inst 
                                         >> 5U)))));
    bufp->chgBit(oldp+128,((0U == (7U & (vlSelf->inst 
                                         >> 0xcU)))));
    bufp->chgBit(oldp+129,((1U == (7U & (vlSelf->inst 
                                         >> 0xcU)))));
    bufp->chgBit(oldp+130,((2U == (7U & (vlSelf->inst 
                                         >> 0xcU)))));
    bufp->chgBit(oldp+131,((3U == (7U & (vlSelf->inst 
                                         >> 0xcU)))));
    bufp->chgBit(oldp+132,((4U == (7U & (vlSelf->inst 
                                         >> 0xcU)))));
    bufp->chgBit(oldp+133,((5U == (7U & (vlSelf->inst 
                                         >> 0xcU)))));
    bufp->chgBit(oldp+134,((6U == (7U & (vlSelf->inst 
                                         >> 0xcU)))));
    bufp->chgBit(oldp+135,((7U == (7U & (vlSelf->inst 
                                         >> 0xcU)))));
    bufp->chgBit(oldp+136,((0U == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+137,((0x20U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+138,((1U == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+139,((5U == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+140,((9U == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+141,((0xdU == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+142,((0x15U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+143,((0x21U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+144,((0x11U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+145,((0x2dU == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+146,((0x7fU == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+147,((4U == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+148,((8U == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+149,((0xcU == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+150,((0x2cU == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+151,((0x10U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+152,((0x14U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+153,((0x60U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+154,((0x70U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+155,((0x50U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+156,((0x68U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+157,((0x78U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+158,((0x51U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+159,((0x71U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+160,((0x61U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+161,((0x69U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+162,((0x33U == (0x7fU & vlSelf->inst))));
    bufp->chgBit(oldp+163,((0x23U == (0x7fU & vlSelf->inst))));
    bufp->chgBit(oldp+164,((0x6fU == (0x7fU & vlSelf->inst))));
    bufp->chgBit(oldp+165,((IData)(((0x20U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hdcc769da__0)))));
    bufp->chgBit(oldp+166,((IData)(((0x40U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hdcc769da__0)))));
    bufp->chgBit(oldp+167,((IData)(((0x60U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hdcc769da__0)))));
    bufp->chgBit(oldp+168,((IData)(((0U == (0x60U & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h66321acc__0)))));
    bufp->chgBit(oldp+169,((IData)(((0x20U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h66321acc__0)))));
    bufp->chgBit(oldp+170,((IData)(((0x40U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h66321acc__0)))));
    bufp->chgBit(oldp+171,((IData)(((0U == (0x60U & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->chgBit(oldp+172,((IData)(((0x20U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->chgBit(oldp+173,((IData)(((0x40U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->chgBit(oldp+174,((IData)(((0x60U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->chgBit(oldp+175,((IData)(((0U == (0x60U & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0)))));
    bufp->chgBit(oldp+176,((IData)(((0x40U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0)))));
    bufp->chgBit(oldp+177,((IData)(((0x60U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0)))));
    bufp->chgBit(oldp+178,((IData)(((0x40U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h7bbdb29a__0)))));
    bufp->chgBit(oldp+179,((IData)(((0U == (0x60U & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->chgBit(oldp+180,((IData)(((0x20U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->chgBit(oldp+181,((IData)(((0x40U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->chgBit(oldp+182,((IData)(((0x60U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->chgBit(oldp+183,((IData)(((0U == (0x60U & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->chgBit(oldp+184,((IData)(((0x20U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->chgBit(oldp+185,((IData)(((0x40U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->chgBit(oldp+186,((IData)(((0x60U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->chgBit(oldp+187,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                            & (0U == (0x7000U & vlSelf->inst)))));
    bufp->chgBit(oldp+188,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                            & (0x2000U == (0x7000U 
                                           & vlSelf->inst)))));
    bufp->chgBit(oldp+189,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                            & (0x3000U == (0x7000U 
                                           & vlSelf->inst)))));
    bufp->chgBit(oldp+190,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                            & (0x4000U == (0x7000U 
                                           & vlSelf->inst)))));
    bufp->chgBit(oldp+191,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                            & (0x6000U == (0x7000U 
                                           & vlSelf->inst)))));
    bufp->chgBit(oldp+192,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                            & (0x7000U == (0x7000U 
                                           & vlSelf->inst)))));
    bufp->chgBit(oldp+193,((1U & (~ (vlSelf->inst >> 0x19U)))));
    bufp->chgBit(oldp+194,(((vlSelf->inst >> 0x19U) 
                            & ((IData)(vlSelf->top__DOT__idu__DOT__slli) 
                               | ((IData)(vlSelf->top__DOT__idu__DOT__srli) 
                                  | (IData)(vlSelf->top__DOT__idu__DOT__srai))))));
    bufp->chgBit(oldp+195,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h93711e12__0) 
                            & (0U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+196,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h93711e12__0) 
                            & (0x20U == (vlSelf->inst 
                                         >> 0x19U)))));
    bufp->chgBit(oldp+197,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h937d1e55__0) 
                            & (0U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+198,(((IData)(vlSelf->top__DOT__idu__DOT__op) 
                            & (IData)((0x2000U == (0xfe007000U 
                                                   & vlSelf->inst))))));
    bufp->chgBit(oldp+199,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h916fc8f4__0) 
                            & (0U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+200,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3777ae__0) 
                            & (0U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+201,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0) 
                            & (0U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+202,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0) 
                            & (0x20U == (vlSelf->inst 
                                         >> 0x19U)))));
    bufp->chgBit(oldp+203,(((IData)(vlSelf->top__DOT__idu__DOT__op) 
                            & (IData)((0x6000U == (0xfe007000U 
                                                   & vlSelf->inst))))));
    bufp->chgBit(oldp+204,(((IData)(vlSelf->top__DOT__idu__DOT__op) 
                            & (IData)((0x7000U == (0xfe007000U 
                                                   & vlSelf->inst))))));
    bufp->chgBit(oldp+205,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h93711e12__0) 
                            & (1U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+206,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h937d1e55__0) 
                            & (1U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+207,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h916fc8f4__0) 
                            & (1U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+208,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3777ae__0) 
                            & (1U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+209,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0) 
                            & (1U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+210,((IData)((0x63U == (0x707fU 
                                              & vlSelf->inst)))));
    bufp->chgBit(oldp+211,((IData)((0x1063U == (0x707fU 
                                                & vlSelf->inst)))));
    bufp->chgBit(oldp+212,((IData)((0x4063U == (0x707fU 
                                                & vlSelf->inst)))));
    bufp->chgBit(oldp+213,((IData)((0x5063U == (0x707fU 
                                                & vlSelf->inst)))));
    bufp->chgBit(oldp+214,((IData)((0x6063U == (0x707fU 
                                                & vlSelf->inst)))));
    bufp->chgBit(oldp+215,((IData)((0x7063U == (0x707fU 
                                                & vlSelf->inst)))));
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
}
