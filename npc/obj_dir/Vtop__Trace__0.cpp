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
        bufp->chgIData(oldp+0,(vlSymsp->TOP__top.rf[0]),32);
        bufp->chgIData(oldp+1,(vlSymsp->TOP__top.rf[1]),32);
        bufp->chgIData(oldp+2,(vlSymsp->TOP__top.rf[2]),32);
        bufp->chgIData(oldp+3,(vlSymsp->TOP__top.rf[3]),32);
        bufp->chgIData(oldp+4,(vlSymsp->TOP__top.rf[4]),32);
        bufp->chgIData(oldp+5,(vlSymsp->TOP__top.rf[5]),32);
        bufp->chgIData(oldp+6,(vlSymsp->TOP__top.rf[6]),32);
        bufp->chgIData(oldp+7,(vlSymsp->TOP__top.rf[7]),32);
        bufp->chgIData(oldp+8,(vlSymsp->TOP__top.rf[8]),32);
        bufp->chgIData(oldp+9,(vlSymsp->TOP__top.rf[9]),32);
        bufp->chgIData(oldp+10,(vlSymsp->TOP__top.rf[10]),32);
        bufp->chgIData(oldp+11,(vlSymsp->TOP__top.rf[11]),32);
        bufp->chgIData(oldp+12,(vlSymsp->TOP__top.rf[12]),32);
        bufp->chgIData(oldp+13,(vlSymsp->TOP__top.rf[13]),32);
        bufp->chgIData(oldp+14,(vlSymsp->TOP__top.rf[14]),32);
        bufp->chgIData(oldp+15,(vlSymsp->TOP__top.rf[15]),32);
        bufp->chgIData(oldp+16,(vlSymsp->TOP__top.rf[16]),32);
        bufp->chgIData(oldp+17,(vlSymsp->TOP__top.rf[17]),32);
        bufp->chgIData(oldp+18,(vlSymsp->TOP__top.rf[18]),32);
        bufp->chgIData(oldp+19,(vlSymsp->TOP__top.rf[19]),32);
        bufp->chgIData(oldp+20,(vlSymsp->TOP__top.rf[20]),32);
        bufp->chgIData(oldp+21,(vlSymsp->TOP__top.rf[21]),32);
        bufp->chgIData(oldp+22,(vlSymsp->TOP__top.rf[22]),32);
        bufp->chgIData(oldp+23,(vlSymsp->TOP__top.rf[23]),32);
        bufp->chgIData(oldp+24,(vlSymsp->TOP__top.rf[24]),32);
        bufp->chgIData(oldp+25,(vlSymsp->TOP__top.rf[25]),32);
        bufp->chgIData(oldp+26,(vlSymsp->TOP__top.rf[26]),32);
        bufp->chgIData(oldp+27,(vlSymsp->TOP__top.rf[27]),32);
        bufp->chgIData(oldp+28,(vlSymsp->TOP__top.rf[28]),32);
        bufp->chgIData(oldp+29,(vlSymsp->TOP__top.rf[29]),32);
        bufp->chgIData(oldp+30,(vlSymsp->TOP__top.rf[30]),32);
        bufp->chgIData(oldp+31,(vlSymsp->TOP__top.rf[31]),32);
        bufp->chgIData(oldp+32,(vlSymsp->TOP__top__modcsr.__PVT__mstatus),32);
        bufp->chgIData(oldp+33,(vlSymsp->TOP__top__modcsr.__PVT__mcause),32);
        bufp->chgIData(oldp+34,(vlSymsp->TOP__top__modcsr.__PVT__mepc),32);
        bufp->chgIData(oldp+35,(vlSymsp->TOP__top.mtvec),32);
        bufp->chgBit(oldp+36,(vlSymsp->TOP__top__mpc.__PVT__pc_to_exu_ready));
        bufp->chgBit(oldp+37,(vlSymsp->TOP__top__mpc.__PVT__pc_current_state));
        bufp->chgCData(oldp+38,(vlSymsp->TOP__top__exu__wb_module.__PVT__rd_output_reg),5);
        bufp->chgCData(oldp+39,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+40,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x14U))),5);
        bufp->chgIData(oldp+41,(vlSymsp->TOP__top__register.__PVT__rdata1),32);
        bufp->chgIData(oldp+42,(vlSymsp->TOP__top__register.__PVT__rdata2),32);
        bufp->chgBit(oldp+43,(((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                               | (((~ ((~ (IData)(vlSymsp->TOP__top__idu.__PVT__csrw)) 
                                       & (IData)(vlSymsp->TOP__top__idu.__PVT__system))) 
                                   & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                  | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                     | (0x6fU == (0x7fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__inst)))))));
        bufp->chgWData(oldp+44,(vlSymsp->TOP__top__idu.__PVT__exu_ctrl),94);
        bufp->chgIData(oldp+47,(vlSymsp->TOP__top__exu__wb_module.__PVT__wb_data_reg),32);
        bufp->chgCData(oldp+48,(((0U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                               >> 0xeU)))
                                  ? (1U & ((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                            >> 2U) 
                                           & ((0U == 
                                               (7U 
                                                & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                   >> 4U)))
                                               ? (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                  == vlSymsp->TOP__top__register.__PVT__rdata2)
                                               : ((1U 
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
                                  : ((1U == (3U & (
                                                   vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                   >> 0xeU)))
                                      ? 1U : ((2U == 
                                               (3U 
                                                & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                   >> 0xeU)))
                                               ? 2U
                                               : 3U)))),2);
        bufp->chgBit(oldp+49,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                               & (0x300U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 0x14U)))));
        bufp->chgBit(oldp+50,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                                & (0x342U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                              >> 0x14U))) 
                               | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
        bufp->chgBit(oldp+51,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                                & (0x341U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                              >> 0x14U))) 
                               | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
        bufp->chgBit(oldp+52,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                               & (0x305U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 0x14U)))));
        bufp->chgCData(oldp+53,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                  ? 0U : 1U)),2);
        bufp->chgCData(oldp+54,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                  ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                           ? 1U : 2U))),2);
        bufp->chgCData(oldp+55,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                  ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                           ? 1U : 3U))),2);
        bufp->chgWData(oldp+56,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata),128);
        bufp->chgIData(oldp+60,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[1U]),32);
        bufp->chgQData(oldp+61,(vlSymsp->TOP__top__idu.__PVT__csr_need_data),64);
        bufp->chgIData(oldp+63,(vlSymsp->TOP__top__ifu.__PVT__inst),32);
        bufp->chgIData(oldp+64,(vlSymsp->TOP__top__lsu_sram.__PVT__rdata),32);
        bufp->chgBit(oldp+65,(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready));
        bufp->chgBit(oldp+66,(vlSymsp->TOP__top__ifu.__PVT__vaild));
        bufp->chgBit(oldp+67,(vlSymsp->TOP__top__exu.__PVT__exu_to_idu_ready));
        bufp->chgBit(oldp+68,(vlSymsp->TOP__top__idu.__PVT__idu_to_exu_valid));
        bufp->chgBit(oldp+69,(vlSymsp->TOP__top__exu.__PVT__exu_to_pc_valid));
        bufp->chgBit(oldp+70,(vlSymsp->TOP__top__modcsr.__PVT__csr_to_exu_vaild));
        bufp->chgBit(oldp+71,(vlSymsp->TOP__top__exu.__PVT__exu_to_csr_ready));
        bufp->chgBit(oldp+72,(vlSymsp->TOP__top__idu.__PVT__idu_to_csr_vaild));
        bufp->chgBit(oldp+73,(vlSymsp->TOP__top__modcsr.__PVT__csr_to_idu_ready));
        bufp->chgIData(oldp+74,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[0U]),32);
        bufp->chgBit(oldp+75,(vlSymsp->TOP__top__exu.__PVT__exu_to_wb_valid));
        bufp->chgBit(oldp+76,(vlSymsp->TOP__top__exu__wb_module.__PVT__wb_to_exu_ready));
        bufp->chgBit(oldp+77,(vlSymsp->TOP__top__exu.__PVT__current_state));
        bufp->chgBit(oldp+78,(((IData)(vlSymsp->TOP__top__exu.__PVT__current_state)
                                ? ((IData)(vlSymsp->TOP__top__exu.__PVT__current_state) 
                                   & (~ ((IData)(vlSymsp->TOP__top__mpc.__PVT__pc_to_exu_ready) 
                                         & (IData)(vlSymsp->TOP__top__exu__wb_module.__PVT__wb_to_exu_ready))))
                                : ((IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_exu_valid) 
                                   & (IData)(vlSymsp->TOP__top__modcsr.__PVT__csr_to_exu_vaild)))));
        bufp->chgIData(oldp+79,(((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                  << 7U) | (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                            >> 0x19U))),32);
        bufp->chgCData(oldp+80,((7U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                       >> 4U))),3);
        bufp->chgCData(oldp+81,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                       >> 0x17U))),2);
        bufp->chgCData(oldp+82,((7U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                       >> 0x14U))),3);
        bufp->chgCData(oldp+83,((0x1fU & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                          >> 9U))),5);
        bufp->chgCData(oldp+84,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                       >> 0x12U))),2);
        bufp->chgIData(oldp+85,(((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                  << 0x19U) | (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                               >> 7U))),32);
        bufp->chgCData(oldp+86,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                       >> 7U))),2);
        bufp->chgCData(oldp+87,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                       >> 0x10U))),2);
        bufp->chgCData(oldp+88,((3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                       >> 0xeU))),2);
        bufp->chgBit(oldp+89,(vlSymsp->TOP__top__exu.__PVT__ebreak));
        bufp->chgBit(oldp+90,((1U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                     >> 2U))));
        bufp->chgCData(oldp+91,((3U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U])),2);
        bufp->chgCData(oldp+92,((0x1fU & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                          >> 0x19U))),5);
        bufp->chgIData(oldp+93,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[3U]),32);
        bufp->chgIData(oldp+94,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[2U]),32);
        bufp->chgIData(oldp+95,(vlSymsp->TOP__top__exu.__PVT__alu_input2),32);
        bufp->chgBit(oldp+96,((1U & ((0U == (7U & (
                                                   vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                   >> 4U)))
                                      ? (vlSymsp->TOP__top__register.__PVT__rdata1 
                                         == vlSymsp->TOP__top__register.__PVT__rdata2)
                                      : ((1U == (7U 
                                                 & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                    >> 4U)))
                                          ? (vlSymsp->TOP__top__register.__PVT__rdata1 
                                             != vlSymsp->TOP__top__register.__PVT__rdata2)
                                          : ((2U == 
                                              (7U & 
                                               (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                >> 4U)))
                                              ? VL_LTS_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                              : ((3U 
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
                                                    : 0U)))))))));
        bufp->chgIData(oldp+97,(((0U == (3U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U]))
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
                                          << 0x10U) 
                                         | (0xffffU 
                                            & vlSymsp->TOP__top__exu__mem.__PVT__read_loaded))
                                      : ((2U == (3U 
                                                 & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U]))
                                          ? vlSymsp->TOP__top__exu__mem.__PVT__read_loaded
                                          : 0U)))),32);
        bufp->chgIData(oldp+98,(vlSymsp->TOP__top__modcsr.__PVT__mtvec),32);
        bufp->chgBit(oldp+99,(vlSymsp->TOP__top__modcsr.__PVT__current_state));
        bufp->chgBit(oldp+100,(vlSymsp->TOP__top__modcsr.__PVT__next_state));
        bufp->chgIData(oldp+101,((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)),32);
        bufp->chgIData(oldp+102,((IData)((vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                          >> 0x20U))),32);
        bufp->chgIData(oldp+103,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                           ? 0U : 1U))
                                   ? ((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data) 
                                      | vlSymsp->TOP__top__modcsr.__PVT__mstatus)
                                   : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                               ? 0U
                                               : 1U))
                                       ? (IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)
                                       : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                   ? 0U
                                                   : 1U))
                                           ? 0x11U : (IData)(
                                                             (vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                                              >> 0x20U)))))),32);
        bufp->chgIData(oldp+104,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                           ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                    ? 1U
                                                    : 2U)))
                                   ? ((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data) 
                                      | vlSymsp->TOP__top__modcsr.__PVT__mcause)
                                   : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                               ? 0U
                                               : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                   ? 1U
                                                   : 2U)))
                                       ? (IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)
                                       : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                   ? 0U
                                                   : 
                                                  ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                    ? 1U
                                                    : 2U)))
                                           ? 0x11U : (IData)(
                                                             (vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                                              >> 0x20U)))))),32);
        bufp->chgIData(oldp+105,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                           ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                    ? 1U
                                                    : 3U)))
                                   ? ((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data) 
                                      | vlSymsp->TOP__top__modcsr.__PVT__mepc)
                                   : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                               ? 0U
                                               : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                   ? 1U
                                                   : 3U)))
                                       ? (IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)
                                       : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                   ? 0U
                                                   : 
                                                  ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                    ? 1U
                                                    : 3U)))
                                           ? 0x11U : (IData)(
                                                             (vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                                              >> 0x20U)))))),32);
        bufp->chgIData(oldp+106,(((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                           ? 0U : 1U))
                                   ? ((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data) 
                                      | vlSymsp->TOP__top__modcsr.__PVT__mtvec)
                                   : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                               ? 0U
                                               : 1U))
                                       ? (IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)
                                       : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                   ? 0U
                                                   : 1U))
                                           ? 0x11U : (IData)(
                                                             (vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                                              >> 0x20U)))))),32);
        bufp->chgBit(oldp+107,(((~ (IData)(vlSymsp->TOP__top__mpc.__PVT__pc_current_state)) 
                                & (IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_pc_valid))));
        bufp->chgBit(oldp+108,(vlSymsp->TOP__top__idu.__PVT__current_state));
        bufp->chgBit(oldp+109,(((IData)(vlSymsp->TOP__top__idu.__PVT__current_state)
                                 ? ((IData)(vlSymsp->TOP__top__idu.__PVT__current_state) 
                                    & (~ ((IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_idu_ready) 
                                          & (IData)(vlSymsp->TOP__top__modcsr.__PVT__csr_to_idu_ready))))
                                 : (IData)(vlSymsp->TOP__top__ifu.__PVT__vaild))));
        bufp->chgIData(oldp+110,(vlSymsp->TOP__top__idu.__PVT__imm),32);
        bufp->chgCData(oldp+111,((((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                   | ((0x63U == (0x7fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                      | (0x6fU == (0x7fU 
                                                   & vlSymsp->TOP__top__ifu.__PVT__inst))))
                                   ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                            ? 2U : 0U))),2);
        bufp->chgCData(oldp+112,((((0x63U == (0x7fU 
                                              & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                   | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                       & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                      | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                         | ((0x6fU 
                                             == (0x7fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                            | (0x23U 
                                               == (0x7fU 
                                                   & vlSymsp->TOP__top__ifu.__PVT__inst))))))
                                   ? 1U : ((0x300U 
                                            == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                >> 0x14U))
                                            ? 2U : 
                                           ((0x342U 
                                             == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                 >> 0x14U))
                                             ? 3U : 
                                            ((0x341U 
                                              == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                  >> 0x14U))
                                              ? 4U : 
                                             ((0x305U 
                                               == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                   >> 0x14U))
                                               ? 5U
                                               : 0U)))))),3);
        bufp->chgCData(oldp+113,(((0x23U == (0x7fU 
                                             & vlSymsp->TOP__top__ifu.__PVT__inst))
                                   ? 1U : ((3U == (0x7fU 
                                                   & vlSymsp->TOP__top__ifu.__PVT__inst))
                                            ? 0U : 2U))),2);
        bufp->chgCData(oldp+114,((((0x33U == (0x7fU 
                                              & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                   | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                      | (0x63U == (0x7fU 
                                                   & vlSymsp->TOP__top__ifu.__PVT__inst))))
                                   ? 0U : (((0x6fU 
                                             == (0x7fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                            | (IData)(vlSymsp->TOP__top__idu.__PVT__jalr))
                                            ? 1U : 
                                           (((0x23U 
                                              == (0x7fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                             | (IData)(vlSymsp->TOP__top__idu.__PVT__load))
                                             ? 2U : 0U)))),2);
        bufp->chgCData(oldp+115,((((IData)(vlSymsp->TOP__top__idu.__PVT__jalr) 
                                   | (IData)((0x6fU 
                                              == (0x7fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__inst))))
                                   ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__ecall)
                                            ? 3U : 
                                           (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                                             & (0x302U 
                                                == 
                                                (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                 >> 0x14U)))
                                             ? 2U : 0U)))),2);
        bufp->chgCData(oldp+116,(((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                    & (0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                              >> 0x19U))) 
                                   | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                       & (0U == (0x7000U 
                                                 & vlSymsp->TOP__top__ifu.__PVT__inst))) 
                                      | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                         | (IData)(
                                                   ((0x20U 
                                                     == 
                                                     (0x60U 
                                                      & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                                    & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                   ? 0U : (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                            & (0x20U 
                                               == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                   >> 0x19U)))
                                            ? 1U : 
                                           ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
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
                                             ? 8U : 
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
                                              ? 9U : 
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
                                               : ((
                                                   ((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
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
        bufp->chgCData(oldp+117,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                   & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h298a5130__0))
                                   ? 1U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                            & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdce3a0c4__0))
                                            ? 2U : 0U))),2);
        bufp->chgIData(oldp+118,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h298a5130__0)
                                   ? 0xffU : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdce3a0c4__0)
                                               ? 0xffffU
                                               : 0xffffffffU))),32);
        bufp->chgCData(oldp+119,(((IData)((0x63U == 
                                           (0x707fU 
                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                   ? 0U : ((IData)(
                                                   (0x1063U 
                                                    == 
                                                    (0x707fU 
                                                     & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                            ? 1U : 
                                           ((IData)(
                                                    (0x4063U 
                                                     == 
                                                     (0x707fU 
                                                      & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                             ? 2U : 
                                            ((IData)(
                                                     (0x5063U 
                                                      == 
                                                      (0x707fU 
                                                       & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                              ? 3U : 
                                             ((IData)(
                                                      (0x6063U 
                                                       == 
                                                       (0x707fU 
                                                        & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                               ? 4U
                                               : ((IData)(
                                                          (0x7063U 
                                                           == 
                                                           (0x707fU 
                                                            & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                                   ? 5U
                                                   : 0U))))))),3);
        bufp->chgBit(oldp+120,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                                & (1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x14U)))));
        bufp->chgBit(oldp+121,((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
        bufp->chgCData(oldp+122,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                   & (0U == (0x7000U 
                                             & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                   ? 0U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                            & (0x1000U 
                                               == (0x7000U 
                                                   & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                            ? 1U : 2U))),2);
        bufp->chgCData(oldp+123,((((0x63U == (0x7fU 
                                              & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                   | (0x23U == (0x7fU 
                                                & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                   ? 0U : (0x1fU & 
                                           (vlSymsp->TOP__top__ifu.__PVT__inst 
                                            >> 7U)))),5);
        bufp->chgCData(oldp+124,((0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst)),7);
        bufp->chgCData(oldp+125,((7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                        >> 0xcU))),3);
        bufp->chgCData(oldp+126,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 7U))),5);
        bufp->chgCData(oldp+127,((vlSymsp->TOP__top__ifu.__PVT__inst 
                                  >> 0x19U)),7);
        bufp->chgBit(oldp+128,((0U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
        bufp->chgBit(oldp+129,((1U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
        bufp->chgBit(oldp+130,((2U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
        bufp->chgBit(oldp+131,((3U == (3U & vlSymsp->TOP__top__ifu.__PVT__inst))));
        bufp->chgBit(oldp+132,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 2U)))));
        bufp->chgBit(oldp+133,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 2U)))));
        bufp->chgBit(oldp+134,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 2U)))));
        bufp->chgBit(oldp+135,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 2U)))));
        bufp->chgBit(oldp+136,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 2U)))));
        bufp->chgBit(oldp+137,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 2U)))));
        bufp->chgBit(oldp+138,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 2U)))));
        bufp->chgBit(oldp+139,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 2U)))));
        bufp->chgBit(oldp+140,((0U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 5U)))));
        bufp->chgBit(oldp+141,((1U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 5U)))));
        bufp->chgBit(oldp+142,((2U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 5U)))));
        bufp->chgBit(oldp+143,((3U == (3U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 5U)))));
        bufp->chgBit(oldp+144,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+145,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+146,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+147,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+148,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+149,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+150,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+151,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+152,((0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
        bufp->chgBit(oldp+153,((0x20U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+154,((1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
        bufp->chgBit(oldp+155,((5U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
        bufp->chgBit(oldp+156,((9U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
        bufp->chgBit(oldp+157,((0xdU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 0x19U))));
        bufp->chgBit(oldp+158,((0x15U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+159,((0x21U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+160,((0x11U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+161,((0x2dU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+162,((0x7fU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+163,((4U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
        bufp->chgBit(oldp+164,((8U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x19U))));
        bufp->chgBit(oldp+165,((0xcU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                         >> 0x19U))));
        bufp->chgBit(oldp+166,((0x2cU == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+167,((0x10U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+168,((0x14U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+169,((0x60U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+170,((0x70U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+171,((0x50U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+172,((0x68U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+173,((0x78U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+174,((0x51U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+175,((0x71U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+176,((0x61U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+177,((0x69U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+178,((0x73U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U))));
        bufp->chgBit(oldp+179,((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
        bufp->chgBit(oldp+180,(vlSymsp->TOP__top__idu.__PVT__inst_type_i));
        bufp->chgBit(oldp+181,((0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
        bufp->chgBit(oldp+182,(vlSymsp->TOP__top__idu.__PVT__inst_type_u));
        bufp->chgBit(oldp+183,((0x6fU == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__inst))));
        bufp->chgBit(oldp+184,(vlSymsp->TOP__top__idu.__PVT__load));
        bufp->chgBit(oldp+185,((IData)(((0x20U == (0x60U 
                                                   & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                        & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
        bufp->chgBit(oldp+186,(vlSymsp->TOP__top__idu.__PVT__jalr));
        bufp->chgBit(oldp+187,((IData)((0x6fU == (0x7fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+188,(vlSymsp->TOP__top__idu.__PVT__op_imm));
        bufp->chgBit(oldp+189,(vlSymsp->TOP__top__idu.__PVT__op));
        bufp->chgBit(oldp+190,(vlSymsp->TOP__top__idu.__PVT__system));
        bufp->chgBit(oldp+191,((IData)((0x17U == (0x7fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+192,((IData)((0x37U == (0x7fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+193,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0U == (0x7000U & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+194,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x2000U == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+195,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x3000U == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+196,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x4000U == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+197,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x6000U == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+198,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x7000U == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+199,(vlSymsp->TOP__top__idu.__PVT__slli));
        bufp->chgBit(oldp+200,(vlSymsp->TOP__top__idu.__PVT__srli));
        bufp->chgBit(oldp+201,(vlSymsp->TOP__top__idu.__PVT__srai));
        bufp->chgBit(oldp+202,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                & (0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+203,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 0x19U)))));
        bufp->chgBit(oldp+204,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x1000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+205,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (IData)((0x2000U 
                                           == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst))))));
        bufp->chgBit(oldp+206,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x3000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+207,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x4000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+208,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                & (0U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+209,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                             >> 0x19U)))));
        bufp->chgBit(oldp+210,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (IData)((0x6000U 
                                           == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst))))));
        bufp->chgBit(oldp+211,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (IData)((0x7000U 
                                           == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__inst))))));
        bufp->chgBit(oldp+212,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                & (1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+213,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x2001000U == (0xfe007000U 
                                                  & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+214,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x2003000U == (0xfe007000U 
                                                  & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+215,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x2004000U == (0xfe007000U 
                                                  & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+216,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                & (1U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+217,((IData)((0x63U == (0x707fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+218,((IData)((0x1063U == 
                                        (0x707fU & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+219,((IData)((0x4063U == 
                                        (0x707fU & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+220,((IData)((0x5063U == 
                                        (0x707fU & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+221,((IData)((0x6063U == 
                                        (0x707fU & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+222,((IData)((0x7063U == 
                                        (0x707fU & vlSymsp->TOP__top__ifu.__PVT__inst)))));
        bufp->chgBit(oldp+223,(vlSymsp->TOP__top__idu.__PVT__csrw));
        bufp->chgBit(oldp+224,(vlSymsp->TOP__top__idu.__PVT__ecall));
        bufp->chgBit(oldp+225,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                                & (0x302U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                              >> 0x14U)))));
        bufp->chgBit(oldp+226,((0x300U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 0x14U))));
        bufp->chgBit(oldp+227,((0x342U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 0x14U))));
        bufp->chgBit(oldp+228,((0x341U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 0x14U))));
        bufp->chgBit(oldp+229,((0x305U == (vlSymsp->TOP__top__ifu.__PVT__inst 
                                           >> 0x14U))));
        bufp->chgIData(oldp+230,(vlSymsp->TOP__top__register.__PVT__rf[0]),32);
        bufp->chgIData(oldp+231,(vlSymsp->TOP__top__register.__PVT__rf[1]),32);
        bufp->chgIData(oldp+232,(vlSymsp->TOP__top__register.__PVT__rf[2]),32);
        bufp->chgIData(oldp+233,(vlSymsp->TOP__top__register.__PVT__rf[3]),32);
        bufp->chgIData(oldp+234,(vlSymsp->TOP__top__register.__PVT__rf[4]),32);
        bufp->chgIData(oldp+235,(vlSymsp->TOP__top__register.__PVT__rf[5]),32);
        bufp->chgIData(oldp+236,(vlSymsp->TOP__top__register.__PVT__rf[6]),32);
        bufp->chgIData(oldp+237,(vlSymsp->TOP__top__register.__PVT__rf[7]),32);
        bufp->chgIData(oldp+238,(vlSymsp->TOP__top__register.__PVT__rf[8]),32);
        bufp->chgIData(oldp+239,(vlSymsp->TOP__top__register.__PVT__rf[9]),32);
        bufp->chgIData(oldp+240,(vlSymsp->TOP__top__register.__PVT__rf[10]),32);
        bufp->chgIData(oldp+241,(vlSymsp->TOP__top__register.__PVT__rf[11]),32);
        bufp->chgIData(oldp+242,(vlSymsp->TOP__top__register.__PVT__rf[12]),32);
        bufp->chgIData(oldp+243,(vlSymsp->TOP__top__register.__PVT__rf[13]),32);
        bufp->chgIData(oldp+244,(vlSymsp->TOP__top__register.__PVT__rf[14]),32);
        bufp->chgIData(oldp+245,(vlSymsp->TOP__top__register.__PVT__rf[15]),32);
        bufp->chgIData(oldp+246,(vlSymsp->TOP__top__register.__PVT__rf[16]),32);
        bufp->chgIData(oldp+247,(vlSymsp->TOP__top__register.__PVT__rf[17]),32);
        bufp->chgIData(oldp+248,(vlSymsp->TOP__top__register.__PVT__rf[18]),32);
        bufp->chgIData(oldp+249,(vlSymsp->TOP__top__register.__PVT__rf[19]),32);
        bufp->chgIData(oldp+250,(vlSymsp->TOP__top__register.__PVT__rf[20]),32);
        bufp->chgIData(oldp+251,(vlSymsp->TOP__top__register.__PVT__rf[21]),32);
        bufp->chgIData(oldp+252,(vlSymsp->TOP__top__register.__PVT__rf[22]),32);
        bufp->chgIData(oldp+253,(vlSymsp->TOP__top__register.__PVT__rf[23]),32);
        bufp->chgIData(oldp+254,(vlSymsp->TOP__top__register.__PVT__rf[24]),32);
        bufp->chgIData(oldp+255,(vlSymsp->TOP__top__register.__PVT__rf[25]),32);
        bufp->chgIData(oldp+256,(vlSymsp->TOP__top__register.__PVT__rf[26]),32);
        bufp->chgIData(oldp+257,(vlSymsp->TOP__top__register.__PVT__rf[27]),32);
        bufp->chgIData(oldp+258,(vlSymsp->TOP__top__register.__PVT__rf[28]),32);
        bufp->chgIData(oldp+259,(vlSymsp->TOP__top__register.__PVT__rf[29]),32);
        bufp->chgIData(oldp+260,(vlSymsp->TOP__top__register.__PVT__rf[30]),32);
        bufp->chgIData(oldp+261,(vlSymsp->TOP__top__register.__PVT__rf[31]),32);
        bufp->chgBit(oldp+262,(vlSymsp->TOP__top__exu__wb_module.__PVT__current_state));
        bufp->chgBit(oldp+263,(((~ (IData)(vlSymsp->TOP__top__exu__wb_module.__PVT__current_state)) 
                                & (IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_wb_valid))));
        bufp->chgIData(oldp+264,(((1U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                >> 7U)))
                                   ? 0xffU : ((2U == 
                                               (3U 
                                                & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                   >> 7U)))
                                               ? 0xffffU
                                               : 0xffffffffU))),32);
        bufp->chgIData(oldp+265,(vlSymsp->TOP__top__exu__mem__sram.__PVT__rdata_reg),32);
        bufp->chgIData(oldp+266,(vlSymsp->TOP__top__exu__mem.__PVT__read_loaded),32);
        bufp->chgBit(oldp+267,((IData)(((0x40000U == 
                                         (0xc0000U 
                                          & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U])) 
                                        & (IData)(vlSymsp->TOP__top__exu.__PVT__current_state)))));
        bufp->chgBit(oldp+268,((IData)(((0U == (0xc0000U 
                                                & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U])) 
                                        & (IData)(vlSymsp->TOP__top__exu.__PVT__current_state)))));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgIData(oldp+269,(vlSymsp->TOP__top__mpc.__PVT__curr_pc),32);
        bufp->chgIData(oldp+270,(vlSymsp->TOP__top__exu__alu.__PVT__result),32);
        bufp->chgIData(oldp+271,(vlSymsp->TOP__top__exu.__PVT__alu_input1),32);
    }
    bufp->chgBit(oldp+272,(vlSelf->clk));
    bufp->chgBit(oldp+273,(vlSelf->rst));
    bufp->chgIData(oldp+274,(vlSelf->pc),32);
    bufp->chgIData(oldp+275,(vlSelf->rf[0]),32);
    bufp->chgIData(oldp+276,(vlSelf->rf[1]),32);
    bufp->chgIData(oldp+277,(vlSelf->rf[2]),32);
    bufp->chgIData(oldp+278,(vlSelf->rf[3]),32);
    bufp->chgIData(oldp+279,(vlSelf->rf[4]),32);
    bufp->chgIData(oldp+280,(vlSelf->rf[5]),32);
    bufp->chgIData(oldp+281,(vlSelf->rf[6]),32);
    bufp->chgIData(oldp+282,(vlSelf->rf[7]),32);
    bufp->chgIData(oldp+283,(vlSelf->rf[8]),32);
    bufp->chgIData(oldp+284,(vlSelf->rf[9]),32);
    bufp->chgIData(oldp+285,(vlSelf->rf[10]),32);
    bufp->chgIData(oldp+286,(vlSelf->rf[11]),32);
    bufp->chgIData(oldp+287,(vlSelf->rf[12]),32);
    bufp->chgIData(oldp+288,(vlSelf->rf[13]),32);
    bufp->chgIData(oldp+289,(vlSelf->rf[14]),32);
    bufp->chgIData(oldp+290,(vlSelf->rf[15]),32);
    bufp->chgIData(oldp+291,(vlSelf->rf[16]),32);
    bufp->chgIData(oldp+292,(vlSelf->rf[17]),32);
    bufp->chgIData(oldp+293,(vlSelf->rf[18]),32);
    bufp->chgIData(oldp+294,(vlSelf->rf[19]),32);
    bufp->chgIData(oldp+295,(vlSelf->rf[20]),32);
    bufp->chgIData(oldp+296,(vlSelf->rf[21]),32);
    bufp->chgIData(oldp+297,(vlSelf->rf[22]),32);
    bufp->chgIData(oldp+298,(vlSelf->rf[23]),32);
    bufp->chgIData(oldp+299,(vlSelf->rf[24]),32);
    bufp->chgIData(oldp+300,(vlSelf->rf[25]),32);
    bufp->chgIData(oldp+301,(vlSelf->rf[26]),32);
    bufp->chgIData(oldp+302,(vlSelf->rf[27]),32);
    bufp->chgIData(oldp+303,(vlSelf->rf[28]),32);
    bufp->chgIData(oldp+304,(vlSelf->rf[29]),32);
    bufp->chgIData(oldp+305,(vlSelf->rf[30]),32);
    bufp->chgIData(oldp+306,(vlSelf->rf[31]),32);
    bufp->chgIData(oldp+307,(vlSelf->mstatus),32);
    bufp->chgIData(oldp+308,(vlSelf->mcause),32);
    bufp->chgIData(oldp+309,(vlSelf->mepc),32);
    bufp->chgIData(oldp+310,(vlSelf->mtvec),32);
    bufp->chgBit(oldp+311,(vlSelf->pc_to_exu_ready));
    bufp->chgBit(oldp+312,(vlSelf->pc_current_state));
    bufp->chgBit(oldp+313,(vlSymsp->TOP__top__ifu.__PVT__current_state));
    bufp->chgBit(oldp+314,(((~ (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state)) 
                            & (vlSymsp->TOP__top__ifu.__PVT__addr_reg 
                               != vlSymsp->TOP__top__mpc.__PVT__curr_pc))));
    bufp->chgIData(oldp+315,(vlSymsp->TOP__top__ifu.__PVT__addr_reg),32);
    bufp->chgQData(oldp+316,(((QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input1)) 
                              * (QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input2)))),64);
    bufp->chgQData(oldp+318,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input1), 
                                         VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input2))),64);
    bufp->chgIData(oldp+320,(((0x1fU >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                               ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                               : (- (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                     >> 0x1fU)))),32);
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
