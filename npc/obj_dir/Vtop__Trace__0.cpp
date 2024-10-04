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
        bufp->chgIData(oldp+19,(vlSelf->top__DOT__alu_result),32);
        bufp->chgIData(oldp+20,(vlSelf->top__DOT__exu__DOT__alu_input1),32);
        bufp->chgIData(oldp+21,(vlSelf->top__DOT__exu__DOT__alu_input2),32);
        bufp->chgBit(oldp+22,((1U & ((0U == (IData)(vlSelf->top__DOT__CMPSel))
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
        bufp->chgIData(oldp+23,(vlSelf->top__DOT__exu__DOT__mem__DOT__rdata_reg),32);
        bufp->chgQData(oldp+24,(((QData)((IData)(vlSelf->top__DOT__exu__DOT__alu_input1)) 
                                 * (QData)((IData)(vlSelf->top__DOT__exu__DOT__alu_input2)))),64);
        bufp->chgQData(oldp+26,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSelf->top__DOT__exu__DOT__alu_input1), 
                                            VL_EXTENDS_QI(64,32, vlSelf->top__DOT__exu__DOT__alu_input2))),64);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgIData(oldp+28,(vlSelf->top__DOT__mpc__DOT__curr_pc),32);
        bufp->chgIData(oldp+29,(vlSelf->top__DOT__register__DOT__rf[0]),32);
        bufp->chgIData(oldp+30,(vlSelf->top__DOT__register__DOT__rf[1]),32);
        bufp->chgIData(oldp+31,(vlSelf->top__DOT__register__DOT__rf[2]),32);
        bufp->chgIData(oldp+32,(vlSelf->top__DOT__register__DOT__rf[3]),32);
        bufp->chgIData(oldp+33,(vlSelf->top__DOT__register__DOT__rf[4]),32);
        bufp->chgIData(oldp+34,(vlSelf->top__DOT__register__DOT__rf[5]),32);
        bufp->chgIData(oldp+35,(vlSelf->top__DOT__register__DOT__rf[6]),32);
        bufp->chgIData(oldp+36,(vlSelf->top__DOT__register__DOT__rf[7]),32);
        bufp->chgIData(oldp+37,(vlSelf->top__DOT__register__DOT__rf[8]),32);
        bufp->chgIData(oldp+38,(vlSelf->top__DOT__register__DOT__rf[9]),32);
        bufp->chgIData(oldp+39,(vlSelf->top__DOT__register__DOT__rf[10]),32);
        bufp->chgIData(oldp+40,(vlSelf->top__DOT__register__DOT__rf[11]),32);
        bufp->chgIData(oldp+41,(vlSelf->top__DOT__register__DOT__rf[12]),32);
        bufp->chgIData(oldp+42,(vlSelf->top__DOT__register__DOT__rf[13]),32);
        bufp->chgIData(oldp+43,(vlSelf->top__DOT__register__DOT__rf[14]),32);
        bufp->chgIData(oldp+44,(vlSelf->top__DOT__register__DOT__rf[15]),32);
        bufp->chgIData(oldp+45,(vlSelf->top__DOT__register__DOT__rf[16]),32);
        bufp->chgIData(oldp+46,(vlSelf->top__DOT__register__DOT__rf[17]),32);
        bufp->chgIData(oldp+47,(vlSelf->top__DOT__register__DOT__rf[18]),32);
        bufp->chgIData(oldp+48,(vlSelf->top__DOT__register__DOT__rf[19]),32);
        bufp->chgIData(oldp+49,(vlSelf->top__DOT__register__DOT__rf[20]),32);
        bufp->chgIData(oldp+50,(vlSelf->top__DOT__register__DOT__rf[21]),32);
        bufp->chgIData(oldp+51,(vlSelf->top__DOT__register__DOT__rf[22]),32);
        bufp->chgIData(oldp+52,(vlSelf->top__DOT__register__DOT__rf[23]),32);
        bufp->chgIData(oldp+53,(vlSelf->top__DOT__register__DOT__rf[24]),32);
        bufp->chgIData(oldp+54,(vlSelf->top__DOT__register__DOT__rf[25]),32);
        bufp->chgIData(oldp+55,(vlSelf->top__DOT__register__DOT__rf[26]),32);
        bufp->chgIData(oldp+56,(vlSelf->top__DOT__register__DOT__rf[27]),32);
        bufp->chgIData(oldp+57,(vlSelf->top__DOT__register__DOT__rf[28]),32);
        bufp->chgIData(oldp+58,(vlSelf->top__DOT__register__DOT__rf[29]),32);
        bufp->chgIData(oldp+59,(vlSelf->top__DOT__register__DOT__rf[30]),32);
        bufp->chgIData(oldp+60,(vlSelf->top__DOT__register__DOT__rf[31]),32);
    }
    bufp->chgBit(oldp+61,(vlSelf->clk));
    bufp->chgBit(oldp+62,(vlSelf->rst));
    bufp->chgIData(oldp+63,(vlSelf->inst),32);
    bufp->chgIData(oldp+64,(vlSelf->pc),32);
    bufp->chgCData(oldp+65,((((0x63U == (0x7fU & vlSelf->inst)) 
                              | (0x23U == (0x7fU & vlSelf->inst)))
                              ? 0U : (0x1fU & (vlSelf->inst 
                                               >> 7U)))),5);
    bufp->chgCData(oldp+66,((0x1fU & (vlSelf->inst 
                                      >> 0xfU))),5);
    bufp->chgCData(oldp+67,((0x1fU & (vlSelf->inst 
                                      >> 0x14U))),5);
    bufp->chgBit(oldp+68,(((0x33U == (0x7fU & vlSelf->inst)) 
                           | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_i) 
                              | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                                 | (0x6fU == (0x7fU 
                                              & vlSelf->inst)))))));
    bufp->chgBit(oldp+69,(((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                           | ((0x63U == (0x7fU & vlSelf->inst)) 
                              | (0x6fU == (0x7fU & vlSelf->inst))))));
    bufp->chgBit(oldp+70,(((0x63U == (0x7fU & vlSelf->inst)) 
                           | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_i) 
                              | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                                 | ((0x6fU == (0x7fU 
                                               & vlSelf->inst)) 
                                    | (0x23U == (0x7fU 
                                                 & vlSelf->inst))))))));
    bufp->chgBit(oldp+71,(((IData)(vlSelf->top__DOT__idu__DOT__jalr) 
                           | (IData)(((0x60U == (0x60U 
                                                 & vlSelf->inst)) 
                                      & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0))))));
    bufp->chgIData(oldp+72,((((0U == (7U & (vlSelf->inst 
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
    bufp->chgIData(oldp+73,(((0U == (IData)(vlSelf->top__DOT__WBSel))
                              ? vlSelf->top__DOT__alu_result
                              : ((1U == (IData)(vlSelf->top__DOT__WBSel))
                                  ? ((IData)(4U) + vlSelf->pc)
                                  : vlSelf->top__DOT__exu__DOT__mem__DOT__rdata_reg))),32);
    bufp->chgBit(oldp+74,((((IData)(vlSelf->top__DOT__idu__DOT__jalr) 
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
                                                ? (vlSelf->top__DOT__rdata1 
                                                   < vlSelf->top__DOT__rdata2)
                                                : (
                                                   (5U 
                                                    == (IData)(vlSelf->top__DOT__CMPSel))
                                                    ? 
                                                   (vlSelf->top__DOT__rdata1 
                                                    >= vlSelf->top__DOT__rdata2)
                                                    : 0U)))))) 
                              & (0x63U == (0x7fU & vlSelf->inst))))));
    bufp->chgBit(oldp+75,((0x63U == (0x7fU & vlSelf->inst))));
    bufp->chgCData(oldp+76,((0x7fU & vlSelf->inst)),7);
    bufp->chgCData(oldp+77,((7U & (vlSelf->inst >> 0xcU))),3);
    bufp->chgCData(oldp+78,((0x1fU & (vlSelf->inst 
                                      >> 7U))),5);
    bufp->chgCData(oldp+79,((vlSelf->inst >> 0x19U)),7);
    bufp->chgBit(oldp+80,((0U == (3U & vlSelf->inst))));
    bufp->chgBit(oldp+81,((1U == (3U & vlSelf->inst))));
    bufp->chgBit(oldp+82,((2U == (3U & vlSelf->inst))));
    bufp->chgBit(oldp+83,((3U == (3U & vlSelf->inst))));
    bufp->chgBit(oldp+84,((0U == (7U & (vlSelf->inst 
                                        >> 2U)))));
    bufp->chgBit(oldp+85,((1U == (7U & (vlSelf->inst 
                                        >> 2U)))));
    bufp->chgBit(oldp+86,((2U == (7U & (vlSelf->inst 
                                        >> 2U)))));
    bufp->chgBit(oldp+87,((3U == (7U & (vlSelf->inst 
                                        >> 2U)))));
    bufp->chgBit(oldp+88,((4U == (7U & (vlSelf->inst 
                                        >> 2U)))));
    bufp->chgBit(oldp+89,((5U == (7U & (vlSelf->inst 
                                        >> 2U)))));
    bufp->chgBit(oldp+90,((6U == (7U & (vlSelf->inst 
                                        >> 2U)))));
    bufp->chgBit(oldp+91,((7U == (7U & (vlSelf->inst 
                                        >> 2U)))));
    bufp->chgBit(oldp+92,((0U == (3U & (vlSelf->inst 
                                        >> 5U)))));
    bufp->chgBit(oldp+93,((1U == (3U & (vlSelf->inst 
                                        >> 5U)))));
    bufp->chgBit(oldp+94,((2U == (3U & (vlSelf->inst 
                                        >> 5U)))));
    bufp->chgBit(oldp+95,((3U == (3U & (vlSelf->inst 
                                        >> 5U)))));
    bufp->chgBit(oldp+96,((0U == (7U & (vlSelf->inst 
                                        >> 0xcU)))));
    bufp->chgBit(oldp+97,((1U == (7U & (vlSelf->inst 
                                        >> 0xcU)))));
    bufp->chgBit(oldp+98,((2U == (7U & (vlSelf->inst 
                                        >> 0xcU)))));
    bufp->chgBit(oldp+99,((3U == (7U & (vlSelf->inst 
                                        >> 0xcU)))));
    bufp->chgBit(oldp+100,((4U == (7U & (vlSelf->inst 
                                         >> 0xcU)))));
    bufp->chgBit(oldp+101,((5U == (7U & (vlSelf->inst 
                                         >> 0xcU)))));
    bufp->chgBit(oldp+102,((6U == (7U & (vlSelf->inst 
                                         >> 0xcU)))));
    bufp->chgBit(oldp+103,((7U == (7U & (vlSelf->inst 
                                         >> 0xcU)))));
    bufp->chgBit(oldp+104,((0U == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+105,((0x20U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+106,((1U == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+107,((5U == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+108,((9U == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+109,((0xdU == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+110,((0x15U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+111,((0x21U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+112,((0x11U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+113,((0x2dU == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+114,((0x7fU == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+115,((4U == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+116,((8U == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+117,((0xcU == (vlSelf->inst >> 0x19U))));
    bufp->chgBit(oldp+118,((0x2cU == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+119,((0x10U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+120,((0x14U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+121,((0x60U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+122,((0x70U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+123,((0x50U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+124,((0x68U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+125,((0x78U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+126,((0x51U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+127,((0x71U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+128,((0x61U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+129,((0x69U == (vlSelf->inst 
                                      >> 0x19U))));
    bufp->chgBit(oldp+130,((0x33U == (0x7fU & vlSelf->inst))));
    bufp->chgBit(oldp+131,((0x23U == (0x7fU & vlSelf->inst))));
    bufp->chgBit(oldp+132,((0x6fU == (0x7fU & vlSelf->inst))));
    bufp->chgBit(oldp+133,((IData)(((0x20U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hdcc769da__0)))));
    bufp->chgBit(oldp+134,((IData)(((0x40U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hdcc769da__0)))));
    bufp->chgBit(oldp+135,((IData)(((0x60U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hdcc769da__0)))));
    bufp->chgBit(oldp+136,((IData)(((0U == (0x60U & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h66321acc__0)))));
    bufp->chgBit(oldp+137,((IData)(((0x20U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h66321acc__0)))));
    bufp->chgBit(oldp+138,((IData)(((0x40U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h66321acc__0)))));
    bufp->chgBit(oldp+139,((IData)(((0U == (0x60U & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->chgBit(oldp+140,((IData)(((0x20U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->chgBit(oldp+141,((IData)(((0x40U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->chgBit(oldp+142,((IData)(((0x60U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0)))));
    bufp->chgBit(oldp+143,((IData)(((0U == (0x60U & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0)))));
    bufp->chgBit(oldp+144,((IData)(((0x40U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0)))));
    bufp->chgBit(oldp+145,((IData)(((0x60U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0)))));
    bufp->chgBit(oldp+146,((IData)(((0x40U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h7bbdb29a__0)))));
    bufp->chgBit(oldp+147,((IData)(((0U == (0x60U & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->chgBit(oldp+148,((IData)(((0x20U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->chgBit(oldp+149,((IData)(((0x40U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->chgBit(oldp+150,((IData)(((0x60U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))));
    bufp->chgBit(oldp+151,((IData)(((0U == (0x60U & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->chgBit(oldp+152,((IData)(((0x20U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->chgBit(oldp+153,((IData)(((0x40U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->chgBit(oldp+154,((IData)(((0x60U == (0x60U 
                                               & vlSelf->inst)) 
                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0)))));
    bufp->chgBit(oldp+155,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                            & (0U == (0x7000U & vlSelf->inst)))));
    bufp->chgBit(oldp+156,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                            & (0x2000U == (0x7000U 
                                           & vlSelf->inst)))));
    bufp->chgBit(oldp+157,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                            & (0x3000U == (0x7000U 
                                           & vlSelf->inst)))));
    bufp->chgBit(oldp+158,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                            & (0x4000U == (0x7000U 
                                           & vlSelf->inst)))));
    bufp->chgBit(oldp+159,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                            & (0x6000U == (0x7000U 
                                           & vlSelf->inst)))));
    bufp->chgBit(oldp+160,(((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                            & (0x7000U == (0x7000U 
                                           & vlSelf->inst)))));
    bufp->chgBit(oldp+161,((1U & (~ (vlSelf->inst >> 0x19U)))));
    bufp->chgBit(oldp+162,(((vlSelf->inst >> 0x19U) 
                            & ((IData)(vlSelf->top__DOT__idu__DOT__slli) 
                               | ((IData)(vlSelf->top__DOT__idu__DOT__srli) 
                                  | (IData)(vlSelf->top__DOT__idu__DOT__srai))))));
    bufp->chgBit(oldp+163,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h93711e12__0) 
                            & (0U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+164,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h93711e12__0) 
                            & (0x20U == (vlSelf->inst 
                                         >> 0x19U)))));
    bufp->chgBit(oldp+165,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h937d1e55__0) 
                            & (0U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+166,(((IData)(vlSelf->top__DOT__idu__DOT__op) 
                            & (IData)((0x2000U == (0xfe007000U 
                                                   & vlSelf->inst))))));
    bufp->chgBit(oldp+167,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h916fc8f4__0) 
                            & (0U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+168,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3777ae__0) 
                            & (0U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+169,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0) 
                            & (0U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+170,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0) 
                            & (0x20U == (vlSelf->inst 
                                         >> 0x19U)))));
    bufp->chgBit(oldp+171,(((IData)(vlSelf->top__DOT__idu__DOT__op) 
                            & (IData)((0x6000U == (0xfe007000U 
                                                   & vlSelf->inst))))));
    bufp->chgBit(oldp+172,(((IData)(vlSelf->top__DOT__idu__DOT__op) 
                            & (IData)((0x7000U == (0xfe007000U 
                                                   & vlSelf->inst))))));
    bufp->chgBit(oldp+173,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h93711e12__0) 
                            & (1U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+174,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h937d1e55__0) 
                            & (1U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+175,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h916fc8f4__0) 
                            & (1U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+176,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3777ae__0) 
                            & (1U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+177,(((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0) 
                            & (1U == (vlSelf->inst 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+178,((IData)((0x63U == (0x707fU 
                                              & vlSelf->inst)))));
    bufp->chgBit(oldp+179,((IData)((0x1063U == (0x707fU 
                                                & vlSelf->inst)))));
    bufp->chgBit(oldp+180,((IData)((0x4063U == (0x707fU 
                                                & vlSelf->inst)))));
    bufp->chgBit(oldp+181,((IData)((0x5063U == (0x707fU 
                                                & vlSelf->inst)))));
    bufp->chgBit(oldp+182,((IData)((0x6063U == (0x707fU 
                                                & vlSelf->inst)))));
    bufp->chgBit(oldp+183,((IData)((0x7063U == (0x707fU 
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
