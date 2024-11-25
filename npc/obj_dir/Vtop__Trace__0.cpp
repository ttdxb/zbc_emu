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
        bufp->chgIData(oldp+0,(vlSymsp->TOP__top__mpc.__PVT__curr_pc),32);
        bufp->chgIData(oldp+1,(vlSymsp->TOP__top.rf[0]),32);
        bufp->chgIData(oldp+2,(vlSymsp->TOP__top.rf[1]),32);
        bufp->chgIData(oldp+3,(vlSymsp->TOP__top.rf[2]),32);
        bufp->chgIData(oldp+4,(vlSymsp->TOP__top.rf[3]),32);
        bufp->chgIData(oldp+5,(vlSymsp->TOP__top.rf[4]),32);
        bufp->chgIData(oldp+6,(vlSymsp->TOP__top.rf[5]),32);
        bufp->chgIData(oldp+7,(vlSymsp->TOP__top.rf[6]),32);
        bufp->chgIData(oldp+8,(vlSymsp->TOP__top.rf[7]),32);
        bufp->chgIData(oldp+9,(vlSymsp->TOP__top.rf[8]),32);
        bufp->chgIData(oldp+10,(vlSymsp->TOP__top.rf[9]),32);
        bufp->chgIData(oldp+11,(vlSymsp->TOP__top.rf[10]),32);
        bufp->chgIData(oldp+12,(vlSymsp->TOP__top.rf[11]),32);
        bufp->chgIData(oldp+13,(vlSymsp->TOP__top.rf[12]),32);
        bufp->chgIData(oldp+14,(vlSymsp->TOP__top.rf[13]),32);
        bufp->chgIData(oldp+15,(vlSymsp->TOP__top.rf[14]),32);
        bufp->chgIData(oldp+16,(vlSymsp->TOP__top.rf[15]),32);
        bufp->chgIData(oldp+17,(vlSymsp->TOP__top.rf[16]),32);
        bufp->chgIData(oldp+18,(vlSymsp->TOP__top.rf[17]),32);
        bufp->chgIData(oldp+19,(vlSymsp->TOP__top.rf[18]),32);
        bufp->chgIData(oldp+20,(vlSymsp->TOP__top.rf[19]),32);
        bufp->chgIData(oldp+21,(vlSymsp->TOP__top.rf[20]),32);
        bufp->chgIData(oldp+22,(vlSymsp->TOP__top.rf[21]),32);
        bufp->chgIData(oldp+23,(vlSymsp->TOP__top.rf[22]),32);
        bufp->chgIData(oldp+24,(vlSymsp->TOP__top.rf[23]),32);
        bufp->chgIData(oldp+25,(vlSymsp->TOP__top.rf[24]),32);
        bufp->chgIData(oldp+26,(vlSymsp->TOP__top.rf[25]),32);
        bufp->chgIData(oldp+27,(vlSymsp->TOP__top.rf[26]),32);
        bufp->chgIData(oldp+28,(vlSymsp->TOP__top.rf[27]),32);
        bufp->chgIData(oldp+29,(vlSymsp->TOP__top.rf[28]),32);
        bufp->chgIData(oldp+30,(vlSymsp->TOP__top.rf[29]),32);
        bufp->chgIData(oldp+31,(vlSymsp->TOP__top.rf[30]),32);
        bufp->chgIData(oldp+32,(vlSymsp->TOP__top.rf[31]),32);
        bufp->chgIData(oldp+33,(vlSymsp->TOP__top__modcsr.__PVT__mstatus),32);
        bufp->chgIData(oldp+34,(vlSymsp->TOP__top__modcsr.__PVT__mcause),32);
        bufp->chgIData(oldp+35,(vlSymsp->TOP__top__modcsr.__PVT__mepc),32);
        bufp->chgIData(oldp+36,(vlSymsp->TOP__top__modcsr.__PVT__mtvec),32);
        bufp->chgBit(oldp+37,(vlSymsp->TOP__top__mpc.__PVT__is_pcupdate_time));
        bufp->chgCData(oldp+38,((((0x63U == (0x7fU 
                                             & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                  | (0x23U == (0x7fU 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                  ? 0U : (0x1fU & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                   >> 7U)))),5);
        bufp->chgCData(oldp+39,(vlSymsp->TOP__top__wb_module.__PVT__rd_output_reg),5);
        bufp->chgCData(oldp+40,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+41,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x14U))),5);
        bufp->chgIData(oldp+42,(vlSymsp->TOP__top__register.__PVT__rdata1),32);
        bufp->chgIData(oldp+43,(vlSymsp->TOP__top__register.__PVT__rdata2),32);
        bufp->chgBit(oldp+44,(((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                               | (((~ ((~ (IData)(vlSymsp->TOP__top__idu.__PVT__csrw)) 
                                       & (IData)(vlSymsp->TOP__top__idu.__PVT__system))) 
                                   & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                  | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                     | (0x6fU == (0x7fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))))));
        bufp->chgQData(oldp+45,(vlSymsp->TOP__top__idu.__PVT__exu_ctrl),49);
        bufp->chgCData(oldp+47,(vlSymsp->TOP__top__idu.__PVT__MemRW),2);
        bufp->chgCData(oldp+48,((((0x33U == (0x7fU 
                                             & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                  | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                     | (0x63U == (0x7fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                  ? 0U : (((0x6fU == 
                                            (0x7fU 
                                             & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                           | (IData)(vlSymsp->TOP__top__idu.__PVT__jalr))
                                           ? 1U : (
                                                   ((0x23U 
                                                     == 
                                                     (0x7fU 
                                                      & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                                    | (IData)(vlSymsp->TOP__top__idu.__PVT__load))
                                                    ? 2U
                                                    : 0U)))),2);
        bufp->chgIData(oldp+49,(vlSymsp->TOP__top__idu.__PVT__MemMask),32);
        bufp->chgCData(oldp+50,(vlSymsp->TOP__top__idu.__PVT__Memload_Extend),2);
        bufp->chgCData(oldp+51,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                  & (0U == (0x7000U 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                  ? 0U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                           & (0x1000U 
                                              == (0x7000U 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                           ? 1U : 2U))),2);
        bufp->chgIData(oldp+52,(vlSymsp->TOP__top__wb_module.__PVT__wb_data_reg),32);
        bufp->chgCData(oldp+53,(((0U == (3U & (IData)(
                                                      (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                       >> 0xaU))))
                                  ? (1U & ((IData)(vlSymsp->TOP__top__idu.__PVT__exu_ctrl) 
                                           & ((0U == 
                                               (7U 
                                                & (IData)(
                                                          (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                           >> 2U))))
                                               ? (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                  == vlSymsp->TOP__top__register.__PVT__rdata2)
                                               : ((1U 
                                                   == 
                                                   (7U 
                                                    & (IData)(
                                                              (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                               >> 2U))))
                                                   ? 
                                                  (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                   != vlSymsp->TOP__top__register.__PVT__rdata2)
                                                   : 
                                                  ((2U 
                                                    == 
                                                    (7U 
                                                     & (IData)(
                                                               (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                >> 2U))))
                                                    ? 
                                                   VL_LTS_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                    : 
                                                   ((3U 
                                                     == 
                                                     (7U 
                                                      & (IData)(
                                                                (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                 >> 2U))))
                                                     ? 
                                                    VL_GTES_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                     : 
                                                    ((4U 
                                                      == 
                                                      (7U 
                                                       & (IData)(
                                                                 (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                  >> 2U))))
                                                      ? 
                                                     (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                      < vlSymsp->TOP__top__register.__PVT__rdata2)
                                                      : 
                                                     ((5U 
                                                       == 
                                                       (7U 
                                                        & (IData)(
                                                                  (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                   >> 2U))))
                                                       ? 
                                                      (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                       >= vlSymsp->TOP__top__register.__PVT__rdata2)
                                                       : 0U))))))))
                                  : ((1U == (3U & (IData)(
                                                          (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                           >> 0xaU))))
                                      ? 1U : ((2U == 
                                               (3U 
                                                & (IData)(
                                                          (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                           >> 0xaU))))
                                               ? 2U
                                               : 3U)))),2);
        bufp->chgIData(oldp+54,(vlSymsp->TOP__top__exu__alu.__PVT__result),32);
        bufp->chgBit(oldp+55,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                               & (0x300U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0x14U)))));
        bufp->chgBit(oldp+56,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                                & (0x342U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                              >> 0x14U))) 
                               | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
        bufp->chgBit(oldp+57,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                                & (0x341U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                              >> 0x14U))) 
                               | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
        bufp->chgBit(oldp+58,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                               & (0x305U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0x14U)))));
        bufp->chgCData(oldp+59,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                  ? 0U : 1U)),2);
        bufp->chgCData(oldp+60,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                  ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                           ? 1U : 2U))),2);
        bufp->chgCData(oldp+61,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                  ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                           ? 1U : 3U))),2);
        bufp->chgWData(oldp+62,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata),128);
        bufp->chgIData(oldp+66,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[1U]),32);
        bufp->chgIData(oldp+67,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[0U]),32);
        bufp->chgQData(oldp+68,(vlSymsp->TOP__top__idu.__PVT__csr_need_data),64);
        bufp->chgBit(oldp+70,(vlSymsp->TOP__top__wb_module.__PVT__pc_need_update));
        bufp->chgIData(oldp+71,(vlSymsp->TOP__top__ifu.__PVT__out_rdata),32);
        bufp->chgBit(oldp+72,(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready));
        bufp->chgBit(oldp+73,(vlSymsp->TOP__top__ifu.__PVT__ifu_to_idu_valid));
        bufp->chgBit(oldp+74,(vlSymsp->TOP__top__modcsr.__PVT__csr_to_exu_vaild));
        bufp->chgBit(oldp+75,(vlSymsp->TOP__top__exu.__PVT__exu_to_csr_ready));
        bufp->chgBit(oldp+76,(vlSymsp->TOP__top__idu.__PVT__idu_to_csr_vaild));
        bufp->chgBit(oldp+77,(vlSymsp->TOP__top__modcsr.__PVT__csr_to_idu_ready));
        bufp->chgBit(oldp+78,(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready));
        bufp->chgBit(oldp+79,(vlSymsp->TOP__top__lsu.__PVT__lsu_to_wb_vaild));
        bufp->chgBit(oldp+80,(vlSymsp->TOP__top__lsu.__PVT__lsu_to_exu_ready));
        bufp->chgBit(oldp+81,(vlSymsp->TOP__top__exu.__PVT__exu_to_lsu_vaild));
        bufp->chgIData(oldp+82,(vlSymsp->TOP__top__lsu.__PVT__araddr),32);
        bufp->chgIData(oldp+83,(vlSymsp->TOP__top__lsu.__PVT__awaddr),32);
        bufp->chgIData(oldp+84,(vlSymsp->TOP__top__lsu.__PVT__wdata),32);
        bufp->chgCData(oldp+85,(vlSymsp->TOP__top__lsu.__PVT__wstrb),4);
        bufp->chgBit(oldp+86,(vlSymsp->TOP__top__lsu.__PVT__wvalid));
        bufp->chgIData(oldp+87,(vlSymsp->TOP__top__ifu.__PVT__araddr),32);
        bufp->chgIData(oldp+88,(vlSymsp->TOP__top__ifu.__PVT__awaddr),32);
        bufp->chgIData(oldp+89,(vlSymsp->TOP__top__ifu.__PVT__wdata),32);
        bufp->chgCData(oldp+90,(vlSymsp->TOP__top__ifu.__PVT__wstrb),4);
        bufp->chgBit(oldp+91,(vlSymsp->TOP__top__ifu.__PVT__wvalid));
        bufp->chgBit(oldp+92,(vlSymsp->TOP__top__sram.__PVT__arready_reg));
        bufp->chgIData(oldp+93,(vlSymsp->TOP__top__sram.__PVT__rdata_reg),32);
        bufp->chgBit(oldp+94,(vlSymsp->TOP__top__sram.__PVT__rvalid_reg));
        bufp->chgBit(oldp+95,(vlSymsp->TOP__top__sram.__PVT__awready_reg));
        bufp->chgBit(oldp+96,(vlSymsp->TOP__top__sram.__PVT__wready_reg));
        bufp->chgCData(oldp+97,(vlSymsp->TOP__top__sram.__PVT__bresp_reg),2);
        bufp->chgBit(oldp+98,(vlSymsp->TOP__top__sram.__PVT__bvalid_reg));
        bufp->chgIData(oldp+99,(vlSymsp->TOP__top__lsu.__PVT__out_rdata),32);
        bufp->chgCData(oldp+100,((((0U != (vlSymsp->TOP__top__idu.__PVT__MemMask 
                                           >> 0x18U)) 
                                   << 3U) | (((0U != 
                                               (0xffU 
                                                & (vlSymsp->TOP__top__idu.__PVT__MemMask 
                                                   >> 0x10U))) 
                                              << 2U) 
                                             | (((0U 
                                                  != 
                                                  (0xffU 
                                                   & (vlSymsp->TOP__top__idu.__PVT__MemMask 
                                                      >> 8U))) 
                                                 << 1U) 
                                                | (0U 
                                                   != 
                                                   (0xffU 
                                                    & vlSymsp->TOP__top__idu.__PVT__MemMask)))))),4);
        bufp->chgIData(oldp+101,(((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                   ? 0xffU : ((2U == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                               ? 0xffffU
                                               : 0xffffffffU))),32);
        bufp->chgBit(oldp+102,((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))));
        bufp->chgBit(oldp+103,((0U == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))));
        bufp->chgBit(oldp+104,(vlSymsp->TOP__top__exu.__PVT__current_state));
        bufp->chgBit(oldp+105,(vlSymsp->TOP__top__exu.__PVT__next_state));
        bufp->chgIData(oldp+106,((IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                          >> 0x11U))),32);
        bufp->chgCData(oldp+107,((7U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                >> 2U)))),3);
        bufp->chgCData(oldp+108,((3U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                >> 0xfU)))),2);
        bufp->chgCData(oldp+109,((7U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                >> 0xcU)))),3);
        bufp->chgCData(oldp+110,((0x1fU & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                   >> 5U)))),5);
        bufp->chgCData(oldp+111,((3U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                >> 0xaU)))),2);
        bufp->chgBit(oldp+112,(vlSymsp->TOP__top__exu.__PVT__ebreak));
        bufp->chgBit(oldp+113,((1U & (IData)(vlSymsp->TOP__top__idu.__PVT__exu_ctrl))));
        bufp->chgIData(oldp+114,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[3U]),32);
        bufp->chgIData(oldp+115,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[2U]),32);
        bufp->chgIData(oldp+116,(vlSymsp->TOP__top__exu.__PVT__alu_input1),32);
        bufp->chgIData(oldp+117,(vlSymsp->TOP__top__exu.__PVT__alu_input2),32);
        bufp->chgBit(oldp+118,((1U & ((0U == (7U & (IData)(
                                                           (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                            >> 2U))))
                                       ? (vlSymsp->TOP__top__register.__PVT__rdata1 
                                          == vlSymsp->TOP__top__register.__PVT__rdata2)
                                       : ((1U == (7U 
                                                  & (IData)(
                                                            (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                             >> 2U))))
                                           ? (vlSymsp->TOP__top__register.__PVT__rdata1 
                                              != vlSymsp->TOP__top__register.__PVT__rdata2)
                                           : ((2U == 
                                               (7U 
                                                & (IData)(
                                                          (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                           >> 2U))))
                                               ? VL_LTS_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                               : ((3U 
                                                   == 
                                                   (7U 
                                                    & (IData)(
                                                              (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                               >> 2U))))
                                                   ? 
                                                  VL_GTES_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                   : 
                                                  ((4U 
                                                    == 
                                                    (7U 
                                                     & (IData)(
                                                               (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                >> 2U))))
                                                    ? 
                                                   (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                    < vlSymsp->TOP__top__register.__PVT__rdata2)
                                                    : 
                                                   ((5U 
                                                     == 
                                                     (7U 
                                                      & (IData)(
                                                                (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                 >> 2U))))
                                                     ? 
                                                    (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                     >= vlSymsp->TOP__top__register.__PVT__rdata2)
                                                     : 0U)))))))));
        bufp->chgBit(oldp+119,(vlSymsp->TOP__top__modcsr.__PVT__current_state));
        bufp->chgBit(oldp+120,(vlSymsp->TOP__top__modcsr.__PVT__next_state));
        bufp->chgIData(oldp+121,((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)),32);
        bufp->chgIData(oldp+122,((IData)((vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                          >> 0x20U))),32);
        bufp->chgCData(oldp+123,(vlSymsp->TOP__top__mpc.__PVT__update_reg),2);
        bufp->chgBit(oldp+124,(vlSymsp->TOP__top__wb_module.__PVT__current_state));
        bufp->chgBit(oldp+125,(((~ (IData)(vlSymsp->TOP__top__wb_module.__PVT__current_state)) 
                                & (IData)(vlSymsp->TOP__top__lsu.__PVT__lsu_to_wb_vaild))));
        bufp->chgCData(oldp+126,(vlSymsp->TOP__top__sram.__PVT__delay_counter),4);
        bufp->chgBit(oldp+127,(vlSymsp->TOP__top__sram.__PVT__delay_active));
        bufp->chgBit(oldp+128,(vlSymsp->TOP__top__sram.__PVT__write_watting));
        bufp->chgBit(oldp+129,(vlSymsp->TOP__top__sram.__PVT__read_watting));
        bufp->chgIData(oldp+130,(vlSymsp->TOP__top__sram.__PVT__awaddr_reg),32);
        bufp->chgBit(oldp+131,(vlSymsp->TOP__top__sram.__PVT__write_active));
        bufp->chgBit(oldp+132,(vlSymsp->TOP__top__idu.__PVT__current_state));
        bufp->chgBit(oldp+133,(((IData)(vlSymsp->TOP__top__idu.__PVT__current_state)
                                 ? ((IData)(vlSymsp->TOP__top__idu.__PVT__current_state) 
                                    & (~ (IData)(vlSymsp->TOP__top__modcsr.__PVT__csr_to_idu_ready)))
                                 : (IData)(vlSymsp->TOP__top__ifu.__PVT__ifu_to_idu_valid))));
        bufp->chgIData(oldp+134,(vlSymsp->TOP__top__idu.__PVT__imm),32);
        bufp->chgCData(oldp+135,((((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                   | ((0x63U == (0x7fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                      | (0x6fU == (0x7fU 
                                                   & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                   ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                            ? 2U : 0U))),2);
        bufp->chgCData(oldp+136,((((0x63U == (0x7fU 
                                              & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                   | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                       & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                      | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                         | ((0x6fU 
                                             == (0x7fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                            | (0x23U 
                                               == (0x7fU 
                                                   & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))))
                                   ? 1U : ((0x300U 
                                            == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                >> 0x14U))
                                            ? 2U : 
                                           ((0x342U 
                                             == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                 >> 0x14U))
                                             ? 3U : 
                                            ((0x341U 
                                              == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                  >> 0x14U))
                                              ? 4U : 
                                             ((0x305U 
                                               == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                   >> 0x14U))
                                               ? 5U
                                               : 0U)))))),3);
        bufp->chgCData(oldp+137,((((IData)(vlSymsp->TOP__top__idu.__PVT__jalr) 
                                   | (IData)((0x6fU 
                                              == (0x7fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                   ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__ecall)
                                            ? 3U : 
                                           (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                                             & (0x302U 
                                                == 
                                                (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                 >> 0x14U)))
                                             ? 2U : 0U)))),2);
        bufp->chgCData(oldp+138,(((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                    & (0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                              >> 0x19U))) 
                                   | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                       & (0U == (0x7000U 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata))) 
                                      | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                         | (IData)(
                                                   ((0x20U 
                                                     == 
                                                     (0x60U 
                                                      & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                                    & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                   ? 0U : (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                            & (0x20U 
                                               == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                   >> 0x19U)))
                                            ? 1U : 
                                           ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                              & (IData)(
                                                        (0x7000U 
                                                         == 
                                                         (0xfe007000U 
                                                          & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))) 
                                             | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                & (0x7000U 
                                                   == 
                                                   (0x7000U 
                                                    & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                             ? 8U : 
                                            ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                               & (IData)(
                                                         (0x6000U 
                                                          == 
                                                          (0xfe007000U 
                                                           & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))) 
                                              | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                 & (0x6000U 
                                                    == 
                                                    (0x7000U 
                                                     & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                              ? 9U : 
                                             ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                & (0x4000U 
                                                   == 
                                                   (0xfe007000U 
                                                    & vlSymsp->TOP__top__ifu.__PVT__out_rdata))) 
                                               | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                  & (0x4000U 
                                                     == 
                                                     (0x7000U 
                                                      & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                               ? 0xaU
                                               : ((
                                                   ((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                    & (0x1000U 
                                                       == 
                                                       (0xfe007000U 
                                                        & vlSymsp->TOP__top__ifu.__PVT__out_rdata))) 
                                                   | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                   ? 0xbU
                                                   : 
                                                  ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                     & (0U 
                                                        == 
                                                        (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                         >> 0x19U))) 
                                                    | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                    ? 0xcU
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                      & (0x20U 
                                                         == 
                                                         (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                          >> 0x19U))) 
                                                     | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                     ? 0xdU
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                       & (IData)(
                                                                 (0x2000U 
                                                                  == 
                                                                  (0xfe007000U 
                                                                   & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))) 
                                                      | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                         & (0x2000U 
                                                            == 
                                                            (0x7000U 
                                                             & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                                      ? 0xfU
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                        & (0x3000U 
                                                           == 
                                                           (0xfe007000U 
                                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata))) 
                                                       | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                          & (0x3000U 
                                                             == 
                                                             (0x7000U 
                                                              & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                                       ? 0x10U
                                                       : 
                                                      ((IData)(
                                                               (0x37U 
                                                                == 
                                                                (0x7fU 
                                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                                        ? 0x15U
                                                        : 0U)))))))))))),5);
        bufp->chgCData(oldp+139,(((IData)((0x63U == 
                                           (0x707fU 
                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                   ? 0U : ((IData)(
                                                   (0x1063U 
                                                    == 
                                                    (0x707fU 
                                                     & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                            ? 1U : 
                                           ((IData)(
                                                    (0x4063U 
                                                     == 
                                                     (0x707fU 
                                                      & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                             ? 2U : 
                                            ((IData)(
                                                     (0x5063U 
                                                      == 
                                                      (0x707fU 
                                                       & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                              ? 3U : 
                                             ((IData)(
                                                      (0x6063U 
                                                       == 
                                                       (0x707fU 
                                                        & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                               ? 4U
                                               : ((IData)(
                                                          (0x7063U 
                                                           == 
                                                           (0x707fU 
                                                            & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))
                                                   ? 5U
                                                   : 0U))))))),3);
        bufp->chgBit(oldp+140,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                                & (1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x14U)))));
        bufp->chgBit(oldp+141,((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgCData(oldp+142,((0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)),7);
        bufp->chgCData(oldp+143,((7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 0xcU))),3);
        bufp->chgCData(oldp+144,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 7U))),5);
        bufp->chgCData(oldp+145,((vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                  >> 0x19U)),7);
        bufp->chgBit(oldp+146,((0U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+147,((1U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+148,((2U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+149,((3U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+150,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+151,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+152,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+153,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+154,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+155,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+156,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+157,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+158,((0U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 5U)))));
        bufp->chgBit(oldp+159,((1U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 5U)))));
        bufp->chgBit(oldp+160,((2U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 5U)))));
        bufp->chgBit(oldp+161,((3U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 5U)))));
        bufp->chgBit(oldp+162,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+163,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+164,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+165,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+166,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+167,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+168,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+169,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+170,((0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+171,((0x20U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+172,((1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+173,((5U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+174,((9U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+175,((0xdU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                         >> 0x19U))));
        bufp->chgBit(oldp+176,((0x15U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+177,((0x21U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+178,((0x11U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+179,((0x2dU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+180,((0x7fU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+181,((4U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+182,((8U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+183,((0xcU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                         >> 0x19U))));
        bufp->chgBit(oldp+184,((0x2cU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+185,((0x10U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+186,((0x14U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+187,((0x60U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+188,((0x70U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+189,((0x50U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+190,((0x68U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+191,((0x78U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+192,((0x51U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+193,((0x71U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+194,((0x61U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+195,((0x69U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+196,((0x73U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+197,((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+198,(vlSymsp->TOP__top__idu.__PVT__inst_type_i));
        bufp->chgBit(oldp+199,((0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+200,(vlSymsp->TOP__top__idu.__PVT__inst_type_u));
        bufp->chgBit(oldp+201,((0x6fU == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+202,(vlSymsp->TOP__top__idu.__PVT__load));
        bufp->chgBit(oldp+203,((IData)(((0x20U == (0x60U 
                                                   & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                        & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
        bufp->chgBit(oldp+204,(vlSymsp->TOP__top__idu.__PVT__jalr));
        bufp->chgBit(oldp+205,((IData)((0x6fU == (0x7fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+206,(vlSymsp->TOP__top__idu.__PVT__op_imm));
        bufp->chgBit(oldp+207,(vlSymsp->TOP__top__idu.__PVT__op));
        bufp->chgBit(oldp+208,(vlSymsp->TOP__top__idu.__PVT__system));
        bufp->chgBit(oldp+209,((IData)((0x17U == (0x7fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+210,((IData)((0x37U == (0x7fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+211,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0U == (0x7000U & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+212,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x2000U == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+213,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x3000U == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+214,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x4000U == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+215,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x6000U == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+216,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x7000U == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+217,(vlSymsp->TOP__top__idu.__PVT__slli));
        bufp->chgBit(oldp+218,(vlSymsp->TOP__top__idu.__PVT__srli));
        bufp->chgBit(oldp+219,(vlSymsp->TOP__top__idu.__PVT__srai));
        bufp->chgBit(oldp+220,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                & (0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+221,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0x19U)))));
        bufp->chgBit(oldp+222,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x1000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+223,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (IData)((0x2000U 
                                           == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))));
        bufp->chgBit(oldp+224,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x3000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+225,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x4000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+226,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                & (0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+227,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0x19U)))));
        bufp->chgBit(oldp+228,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (IData)((0x6000U 
                                           == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))));
        bufp->chgBit(oldp+229,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (IData)((0x7000U 
                                           == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))));
        bufp->chgBit(oldp+230,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                & (1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+231,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x2001000U == (0xfe007000U 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+232,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x2003000U == (0xfe007000U 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+233,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x2004000U == (0xfe007000U 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+234,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                & (1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+235,((IData)((0x63U == (0x707fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+236,((IData)((0x1063U == 
                                        (0x707fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+237,((IData)((0x4063U == 
                                        (0x707fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+238,((IData)((0x5063U == 
                                        (0x707fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+239,((IData)((0x6063U == 
                                        (0x707fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+240,((IData)((0x7063U == 
                                        (0x707fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+241,(vlSymsp->TOP__top__idu.__PVT__csrw));
        bufp->chgBit(oldp+242,(vlSymsp->TOP__top__idu.__PVT__ecall));
        bufp->chgBit(oldp+243,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                                & (0x302U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                              >> 0x14U)))));
        bufp->chgBit(oldp+244,((0x300U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 0x14U))));
        bufp->chgBit(oldp+245,((0x342U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 0x14U))));
        bufp->chgBit(oldp+246,((0x341U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 0x14U))));
        bufp->chgBit(oldp+247,((0x305U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 0x14U))));
        bufp->chgIData(oldp+248,(vlSymsp->TOP__top__register.__PVT__rf[0]),32);
        bufp->chgIData(oldp+249,(vlSymsp->TOP__top__register.__PVT__rf[1]),32);
        bufp->chgIData(oldp+250,(vlSymsp->TOP__top__register.__PVT__rf[2]),32);
        bufp->chgIData(oldp+251,(vlSymsp->TOP__top__register.__PVT__rf[3]),32);
        bufp->chgIData(oldp+252,(vlSymsp->TOP__top__register.__PVT__rf[4]),32);
        bufp->chgIData(oldp+253,(vlSymsp->TOP__top__register.__PVT__rf[5]),32);
        bufp->chgIData(oldp+254,(vlSymsp->TOP__top__register.__PVT__rf[6]),32);
        bufp->chgIData(oldp+255,(vlSymsp->TOP__top__register.__PVT__rf[7]),32);
        bufp->chgIData(oldp+256,(vlSymsp->TOP__top__register.__PVT__rf[8]),32);
        bufp->chgIData(oldp+257,(vlSymsp->TOP__top__register.__PVT__rf[9]),32);
        bufp->chgIData(oldp+258,(vlSymsp->TOP__top__register.__PVT__rf[10]),32);
        bufp->chgIData(oldp+259,(vlSymsp->TOP__top__register.__PVT__rf[11]),32);
        bufp->chgIData(oldp+260,(vlSymsp->TOP__top__register.__PVT__rf[12]),32);
        bufp->chgIData(oldp+261,(vlSymsp->TOP__top__register.__PVT__rf[13]),32);
        bufp->chgIData(oldp+262,(vlSymsp->TOP__top__register.__PVT__rf[14]),32);
        bufp->chgIData(oldp+263,(vlSymsp->TOP__top__register.__PVT__rf[15]),32);
        bufp->chgIData(oldp+264,(vlSymsp->TOP__top__register.__PVT__rf[16]),32);
        bufp->chgIData(oldp+265,(vlSymsp->TOP__top__register.__PVT__rf[17]),32);
        bufp->chgIData(oldp+266,(vlSymsp->TOP__top__register.__PVT__rf[18]),32);
        bufp->chgIData(oldp+267,(vlSymsp->TOP__top__register.__PVT__rf[19]),32);
        bufp->chgIData(oldp+268,(vlSymsp->TOP__top__register.__PVT__rf[20]),32);
        bufp->chgIData(oldp+269,(vlSymsp->TOP__top__register.__PVT__rf[21]),32);
        bufp->chgIData(oldp+270,(vlSymsp->TOP__top__register.__PVT__rf[22]),32);
        bufp->chgIData(oldp+271,(vlSymsp->TOP__top__register.__PVT__rf[23]),32);
        bufp->chgIData(oldp+272,(vlSymsp->TOP__top__register.__PVT__rf[24]),32);
        bufp->chgIData(oldp+273,(vlSymsp->TOP__top__register.__PVT__rf[25]),32);
        bufp->chgIData(oldp+274,(vlSymsp->TOP__top__register.__PVT__rf[26]),32);
        bufp->chgIData(oldp+275,(vlSymsp->TOP__top__register.__PVT__rf[27]),32);
        bufp->chgIData(oldp+276,(vlSymsp->TOP__top__register.__PVT__rf[28]),32);
        bufp->chgIData(oldp+277,(vlSymsp->TOP__top__register.__PVT__rf[29]),32);
        bufp->chgIData(oldp+278,(vlSymsp->TOP__top__register.__PVT__rf[30]),32);
        bufp->chgIData(oldp+279,(vlSymsp->TOP__top__register.__PVT__rf[31]),32);
        bufp->chgQData(oldp+280,(((QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input1)) 
                                  * (QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input2)))),64);
        bufp->chgQData(oldp+282,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input1), 
                                             VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input2))),64);
        bufp->chgIData(oldp+284,(((0x1fU >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                   ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                   : (- (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                         >> 0x1fU)))),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgBit(oldp+285,(vlSymsp->TOP__top__lsu.__PVT__arvalid));
        bufp->chgBit(oldp+286,(vlSymsp->TOP__top__lsu.__PVT__rready));
        bufp->chgBit(oldp+287,(vlSymsp->TOP__top__lsu.__PVT__awvalid));
        bufp->chgBit(oldp+288,(vlSymsp->TOP__top__lsu.__PVT__bready));
        bufp->chgBit(oldp+289,(vlSymsp->TOP__top__ifu.__PVT__arvalid));
        bufp->chgBit(oldp+290,(vlSymsp->TOP__top__ifu.__PVT__rready));
        bufp->chgBit(oldp+291,(vlSymsp->TOP__top__ifu.__PVT__awvalid));
        bufp->chgBit(oldp+292,(vlSymsp->TOP__top__ifu.__PVT__bready));
        bufp->chgCData(oldp+293,(vlSymsp->TOP__top__lsu.__PVT__current_state),3);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgBit(oldp+294,(vlSymsp->TOP__top__arb.__PVT__m1_arready));
        bufp->chgIData(oldp+295,(vlSymsp->TOP__top__arb.__PVT__m1_rdata),32);
        bufp->chgCData(oldp+296,(vlSymsp->TOP__top__arb.__PVT__m1_rresp),2);
        bufp->chgBit(oldp+297,(vlSymsp->TOP__top__arb.__PVT__m1_rvalid));
        bufp->chgBit(oldp+298,(vlSymsp->TOP__top__arb.__PVT__m1_awready));
        bufp->chgBit(oldp+299,(vlSymsp->TOP__top__arb.__PVT__m1_wready));
        bufp->chgCData(oldp+300,(vlSymsp->TOP__top__arb.__PVT__m1_bresp),2);
        bufp->chgBit(oldp+301,(vlSymsp->TOP__top__arb.__PVT__m1_bvalid));
        bufp->chgBit(oldp+302,(vlSymsp->TOP__top__arb.__PVT__m0_arready));
        bufp->chgIData(oldp+303,(vlSymsp->TOP__top__arb.__PVT__m0_rdata),32);
        bufp->chgCData(oldp+304,(vlSymsp->TOP__top__arb.__PVT__m0_rresp),2);
        bufp->chgBit(oldp+305,(vlSymsp->TOP__top__arb.__PVT__m0_rvalid));
        bufp->chgBit(oldp+306,(vlSymsp->TOP__top__arb.__PVT__m0_awready));
        bufp->chgBit(oldp+307,(vlSymsp->TOP__top__arb.__PVT__m0_wready));
        bufp->chgCData(oldp+308,(vlSymsp->TOP__top__arb.__PVT__m0_bresp),2);
        bufp->chgBit(oldp+309,(vlSymsp->TOP__top__arb.__PVT__m0_bvalid));
        bufp->chgIData(oldp+310,(vlSymsp->TOP__top__arb.__PVT__s_araddr),32);
        bufp->chgBit(oldp+311,(vlSymsp->TOP__top__arb.__PVT__s_arvalid));
        bufp->chgBit(oldp+312,(vlSymsp->TOP__top__arb.__PVT__s_rready));
        bufp->chgIData(oldp+313,(vlSymsp->TOP__top__arb.__PVT__s_awaddr),32);
        bufp->chgBit(oldp+314,(vlSymsp->TOP__top__arb.__PVT__s_awvalid));
        bufp->chgIData(oldp+315,(vlSymsp->TOP__top__arb.__PVT__s_wdata),32);
        bufp->chgCData(oldp+316,(vlSymsp->TOP__top__arb.__PVT__s_wstrb),4);
        bufp->chgBit(oldp+317,(vlSymsp->TOP__top__arb.__PVT__s_wvalid));
        bufp->chgBit(oldp+318,(vlSymsp->TOP__top__arb.__PVT__s_bready));
        bufp->chgIData(oldp+319,(vlSymsp->TOP__top__lsu.__PVT__read_loaded),32);
    }
    bufp->chgBit(oldp+320,(vlSelf->clk));
    bufp->chgBit(oldp+321,(vlSelf->rst));
    bufp->chgIData(oldp+322,(vlSelf->pc),32);
    bufp->chgIData(oldp+323,(vlSelf->rf[0]),32);
    bufp->chgIData(oldp+324,(vlSelf->rf[1]),32);
    bufp->chgIData(oldp+325,(vlSelf->rf[2]),32);
    bufp->chgIData(oldp+326,(vlSelf->rf[3]),32);
    bufp->chgIData(oldp+327,(vlSelf->rf[4]),32);
    bufp->chgIData(oldp+328,(vlSelf->rf[5]),32);
    bufp->chgIData(oldp+329,(vlSelf->rf[6]),32);
    bufp->chgIData(oldp+330,(vlSelf->rf[7]),32);
    bufp->chgIData(oldp+331,(vlSelf->rf[8]),32);
    bufp->chgIData(oldp+332,(vlSelf->rf[9]),32);
    bufp->chgIData(oldp+333,(vlSelf->rf[10]),32);
    bufp->chgIData(oldp+334,(vlSelf->rf[11]),32);
    bufp->chgIData(oldp+335,(vlSelf->rf[12]),32);
    bufp->chgIData(oldp+336,(vlSelf->rf[13]),32);
    bufp->chgIData(oldp+337,(vlSelf->rf[14]),32);
    bufp->chgIData(oldp+338,(vlSelf->rf[15]),32);
    bufp->chgIData(oldp+339,(vlSelf->rf[16]),32);
    bufp->chgIData(oldp+340,(vlSelf->rf[17]),32);
    bufp->chgIData(oldp+341,(vlSelf->rf[18]),32);
    bufp->chgIData(oldp+342,(vlSelf->rf[19]),32);
    bufp->chgIData(oldp+343,(vlSelf->rf[20]),32);
    bufp->chgIData(oldp+344,(vlSelf->rf[21]),32);
    bufp->chgIData(oldp+345,(vlSelf->rf[22]),32);
    bufp->chgIData(oldp+346,(vlSelf->rf[23]),32);
    bufp->chgIData(oldp+347,(vlSelf->rf[24]),32);
    bufp->chgIData(oldp+348,(vlSelf->rf[25]),32);
    bufp->chgIData(oldp+349,(vlSelf->rf[26]),32);
    bufp->chgIData(oldp+350,(vlSelf->rf[27]),32);
    bufp->chgIData(oldp+351,(vlSelf->rf[28]),32);
    bufp->chgIData(oldp+352,(vlSelf->rf[29]),32);
    bufp->chgIData(oldp+353,(vlSelf->rf[30]),32);
    bufp->chgIData(oldp+354,(vlSelf->rf[31]),32);
    bufp->chgIData(oldp+355,(vlSelf->mstatus),32);
    bufp->chgIData(oldp+356,(vlSelf->mcause),32);
    bufp->chgIData(oldp+357,(vlSelf->mepc),32);
    bufp->chgIData(oldp+358,(vlSelf->mtvec),32);
    bufp->chgBit(oldp+359,(vlSelf->is_pcupdate_time));
    bufp->chgCData(oldp+360,(vlSymsp->TOP__top__ifu.__PVT__current_state),3);
    bufp->chgCData(oldp+361,(((4U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                               ? ((2U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                   ? ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                       ? 0U : ((IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready)
                                                ? 0U
                                                : 6U))
                                   : ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                       ? (((IData)(vlSymsp->TOP__top__arb.__PVT__m0_bvalid) 
                                           & (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready))
                                           ? 0U : 5U)
                                       : ((IData)(vlSymsp->TOP__top__arb.__PVT__m0_wready)
                                           ? 5U : 4U)))
                               : ((2U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                   ? ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                       ? ((IData)(vlSymsp->TOP__top__arb.__PVT__m0_awready)
                                           ? 4U : 3U)
                                       : (((IData)(vlSymsp->TOP__top__arb.__PVT__m0_rvalid) 
                                           & (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready))
                                           ? 0U : 2U))
                                   : ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                       ? ((IData)(vlSymsp->TOP__top__arb.__PVT__m0_arready)
                                           ? 2U : 1U)
                                       : ((vlSymsp->TOP__top__ifu.__PVT__addr_reg 
                                           != vlSymsp->TOP__top__mpc.__PVT__curr_pc)
                                           ? 1U : 0U))))),3);
    bufp->chgIData(oldp+362,(vlSymsp->TOP__top__ifu.__PVT__addr_reg),32);
    bufp->chgCData(oldp+363,(((4U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                               ? ((2U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                   ? ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                       ? 0U : ((IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready)
                                                ? 0U
                                                : 6U))
                                   : ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                       ? (((IData)(vlSymsp->TOP__top__arb.__PVT__m1_bvalid) 
                                           & (IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready))
                                           ? 0U : 5U)
                                       : ((IData)(vlSymsp->TOP__top__arb.__PVT__m1_wready)
                                           ? 5U : 4U)))
                               : ((2U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                   ? ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                       ? ((IData)(vlSymsp->TOP__top__arb.__PVT__m1_awready)
                                           ? 4U : 3U)
                                       : (((IData)(vlSymsp->TOP__top__arb.__PVT__m1_rvalid) 
                                           & (IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready))
                                           ? 0U : 2U))
                                   : ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                       ? ((IData)(vlSymsp->TOP__top__arb.__PVT__m1_arready)
                                           ? 2U : 1U)
                                       : ((IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_lsu_vaild)
                                           ? ((0U == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))
                                               ? 1U
                                               : ((1U 
                                                   == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))
                                                   ? 3U
                                                   : 6U))
                                           : 0U))))),3);
    bufp->chgCData(oldp+364,(vlSymsp->TOP__top__sram__delay_generator.__PVT__out),4);
    bufp->chgCData(oldp+365,(vlSymsp->TOP__top__arb.__PVT__aw_state),2);
    bufp->chgCData(oldp+366,(vlSymsp->TOP__top__arb.__PVT__ar_state),2);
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
}
