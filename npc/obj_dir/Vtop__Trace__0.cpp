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
        bufp->chgBit(oldp+83,(vlSymsp->TOP__top__lsu.__PVT__arvalid));
        bufp->chgBit(oldp+84,(vlSymsp->TOP__top__lsu_sram.__PVT__arready_reg));
        bufp->chgIData(oldp+85,(vlSymsp->TOP__top__lsu_sram.__PVT__rdata_reg),32);
        bufp->chgBit(oldp+86,(vlSymsp->TOP__top__lsu_sram.__PVT__rvalid_reg));
        bufp->chgBit(oldp+87,(vlSymsp->TOP__top__lsu.__PVT__rready));
        bufp->chgIData(oldp+88,(vlSymsp->TOP__top__lsu.__PVT__awaddr),32);
        bufp->chgBit(oldp+89,(vlSymsp->TOP__top__lsu.__PVT__awvalid));
        bufp->chgBit(oldp+90,(vlSymsp->TOP__top__lsu_sram.__PVT__awready_reg));
        bufp->chgIData(oldp+91,(vlSymsp->TOP__top__lsu.__PVT__wdata),32);
        bufp->chgCData(oldp+92,(vlSymsp->TOP__top__lsu.__PVT__wstrb),4);
        bufp->chgBit(oldp+93,(vlSymsp->TOP__top__lsu.__PVT__wvalid));
        bufp->chgBit(oldp+94,(vlSymsp->TOP__top__lsu_sram.__PVT__wready_reg));
        bufp->chgCData(oldp+95,(vlSymsp->TOP__top__lsu_sram.__PVT__bresp_reg),2);
        bufp->chgBit(oldp+96,(vlSymsp->TOP__top__lsu_sram.__PVT__bvalid_reg));
        bufp->chgBit(oldp+97,(vlSymsp->TOP__top__lsu.__PVT__bready));
        bufp->chgIData(oldp+98,(vlSymsp->TOP__top__ifu.__PVT__araddr),32);
        bufp->chgBit(oldp+99,(vlSymsp->TOP__top__ifu.__PVT__arvalid));
        bufp->chgBit(oldp+100,(vlSymsp->TOP__top__inst_sram.__PVT__arready_reg));
        bufp->chgIData(oldp+101,(vlSymsp->TOP__top__inst_sram.__PVT__rdata_reg),32);
        bufp->chgBit(oldp+102,(vlSymsp->TOP__top__inst_sram.__PVT__rvalid_reg));
        bufp->chgBit(oldp+103,(vlSymsp->TOP__top__ifu.__PVT__rready));
        bufp->chgIData(oldp+104,(vlSymsp->TOP__top__ifu.__PVT__awaddr),32);
        bufp->chgBit(oldp+105,(vlSymsp->TOP__top__ifu.__PVT__awvalid));
        bufp->chgBit(oldp+106,(vlSymsp->TOP__top__inst_sram.__PVT__awready_reg));
        bufp->chgIData(oldp+107,(vlSymsp->TOP__top__ifu.__PVT__wdata),32);
        bufp->chgCData(oldp+108,(vlSymsp->TOP__top__ifu.__PVT__wstrb),4);
        bufp->chgBit(oldp+109,(vlSymsp->TOP__top__ifu.__PVT__wvalid));
        bufp->chgBit(oldp+110,(vlSymsp->TOP__top__inst_sram.__PVT__wready_reg));
        bufp->chgCData(oldp+111,(vlSymsp->TOP__top__inst_sram.__PVT__bresp_reg),2);
        bufp->chgBit(oldp+112,(vlSymsp->TOP__top__inst_sram.__PVT__bvalid_reg));
        bufp->chgBit(oldp+113,(vlSymsp->TOP__top__ifu.__PVT__bready));
        bufp->chgIData(oldp+114,(vlSymsp->TOP__top__lsu.__PVT__out_rdata),32);
        bufp->chgCData(oldp+115,(vlSymsp->TOP__top__lsu.__PVT__current_state),3);
        bufp->chgCData(oldp+116,(((4U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                   ? ((2U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                       ? ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                           ? 0U : ((IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready)
                                                    ? 0U
                                                    : 6U))
                                       : ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                           ? (((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__bvalid_reg) 
                                               & (IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready))
                                               ? 0U
                                               : 5U)
                                           : ((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__wready_reg)
                                               ? 5U
                                               : 4U)))
                                   : ((2U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                       ? ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                           ? ((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__awready_reg)
                                               ? 4U
                                               : 3U)
                                           : (((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__rvalid_reg) 
                                               & (IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready))
                                               ? 0U
                                               : 2U))
                                       : ((1U & (IData)(vlSymsp->TOP__top__lsu.__PVT__current_state))
                                           ? ((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__arready_reg)
                                               ? 2U
                                               : 1U)
                                           : ((IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_lsu_vaild)
                                               ? ((0U 
                                                   == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))
                                                   ? 1U
                                                   : 
                                                  ((1U 
                                                    == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))
                                                    ? 3U
                                                    : 6U))
                                               : 0U))))),3);
        bufp->chgCData(oldp+117,((((0U != (vlSymsp->TOP__top__idu.__PVT__MemMask 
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
        bufp->chgIData(oldp+118,(((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                   ? 0xffU : ((2U == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                               ? 0xffffU
                                               : 0xffffffffU))),32);
        bufp->chgIData(oldp+119,(vlSymsp->TOP__top__lsu.__PVT__read_loaded),32);
        bufp->chgBit(oldp+120,((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))));
        bufp->chgBit(oldp+121,((0U == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))));
        bufp->chgBit(oldp+122,(vlSymsp->TOP__top__exu.__PVT__current_state));
        bufp->chgBit(oldp+123,(vlSymsp->TOP__top__exu.__PVT__next_state));
        bufp->chgIData(oldp+124,((IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                          >> 0x11U))),32);
        bufp->chgCData(oldp+125,((7U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                >> 2U)))),3);
        bufp->chgCData(oldp+126,((3U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                >> 0xfU)))),2);
        bufp->chgCData(oldp+127,((7U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                >> 0xcU)))),3);
        bufp->chgCData(oldp+128,((0x1fU & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                   >> 5U)))),5);
        bufp->chgCData(oldp+129,((3U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                >> 0xaU)))),2);
        bufp->chgBit(oldp+130,(vlSymsp->TOP__top__exu.__PVT__ebreak));
        bufp->chgBit(oldp+131,((1U & (IData)(vlSymsp->TOP__top__idu.__PVT__exu_ctrl))));
        bufp->chgIData(oldp+132,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[3U]),32);
        bufp->chgIData(oldp+133,(vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[2U]),32);
        bufp->chgIData(oldp+134,(vlSymsp->TOP__top__exu.__PVT__alu_input1),32);
        bufp->chgIData(oldp+135,(vlSymsp->TOP__top__exu.__PVT__alu_input2),32);
        bufp->chgBit(oldp+136,((1U & ((0U == (7U & (IData)(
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
        bufp->chgBit(oldp+137,(vlSymsp->TOP__top__modcsr.__PVT__current_state));
        bufp->chgBit(oldp+138,(vlSymsp->TOP__top__modcsr.__PVT__next_state));
        bufp->chgIData(oldp+139,((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)),32);
        bufp->chgIData(oldp+140,((IData)((vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                          >> 0x20U))),32);
        bufp->chgCData(oldp+141,(vlSymsp->TOP__top__mpc.__PVT__update_reg),2);
        bufp->chgBit(oldp+142,(vlSymsp->TOP__top__wb_module.__PVT__current_state));
        bufp->chgBit(oldp+143,(((~ (IData)(vlSymsp->TOP__top__wb_module.__PVT__current_state)) 
                                & (IData)(vlSymsp->TOP__top__lsu.__PVT__lsu_to_wb_vaild))));
        bufp->chgCData(oldp+144,(vlSymsp->TOP__top__inst_sram.__PVT__delay_counter),4);
        bufp->chgBit(oldp+145,(vlSymsp->TOP__top__inst_sram.__PVT__delay_active));
        bufp->chgBit(oldp+146,(vlSymsp->TOP__top__inst_sram.__PVT__write_watting));
        bufp->chgBit(oldp+147,(vlSymsp->TOP__top__inst_sram.__PVT__read_watting));
        bufp->chgIData(oldp+148,(vlSymsp->TOP__top__inst_sram.__PVT__awaddr_reg),32);
        bufp->chgBit(oldp+149,(vlSymsp->TOP__top__inst_sram.__PVT__write_active));
        bufp->chgCData(oldp+150,(vlSymsp->TOP__top__lsu_sram.__PVT__delay_counter),4);
        bufp->chgBit(oldp+151,(vlSymsp->TOP__top__lsu_sram.__PVT__delay_active));
        bufp->chgBit(oldp+152,(vlSymsp->TOP__top__lsu_sram.__PVT__write_watting));
        bufp->chgBit(oldp+153,(vlSymsp->TOP__top__lsu_sram.__PVT__read_watting));
        bufp->chgIData(oldp+154,(vlSymsp->TOP__top__lsu_sram.__PVT__awaddr_reg),32);
        bufp->chgBit(oldp+155,(vlSymsp->TOP__top__lsu_sram.__PVT__write_active));
        bufp->chgBit(oldp+156,(vlSymsp->TOP__top__idu.__PVT__current_state));
        bufp->chgBit(oldp+157,(((IData)(vlSymsp->TOP__top__idu.__PVT__current_state)
                                 ? ((IData)(vlSymsp->TOP__top__idu.__PVT__current_state) 
                                    & (~ (IData)(vlSymsp->TOP__top__modcsr.__PVT__csr_to_idu_ready)))
                                 : (IData)(vlSymsp->TOP__top__ifu.__PVT__ifu_to_idu_valid))));
        bufp->chgIData(oldp+158,(vlSymsp->TOP__top__idu.__PVT__imm),32);
        bufp->chgCData(oldp+159,((((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                   | ((0x63U == (0x7fU 
                                                 & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                      | (0x6fU == (0x7fU 
                                                   & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))
                                   ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                            ? 2U : 0U))),2);
        bufp->chgCData(oldp+160,((((0x63U == (0x7fU 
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
        bufp->chgCData(oldp+161,((((IData)(vlSymsp->TOP__top__idu.__PVT__jalr) 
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
        bufp->chgCData(oldp+162,(((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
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
        bufp->chgCData(oldp+163,(((IData)((0x63U == 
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
        bufp->chgBit(oldp+164,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                                & (1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x14U)))));
        bufp->chgBit(oldp+165,((0x63U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgCData(oldp+166,((0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)),7);
        bufp->chgCData(oldp+167,((7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                        >> 0xcU))),3);
        bufp->chgCData(oldp+168,((0x1fU & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 7U))),5);
        bufp->chgCData(oldp+169,((vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                  >> 0x19U)),7);
        bufp->chgBit(oldp+170,((0U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+171,((1U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+172,((2U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+173,((3U == (3U & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+174,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+175,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+176,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+177,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+178,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+179,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+180,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+181,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+182,((0U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 5U)))));
        bufp->chgBit(oldp+183,((1U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 5U)))));
        bufp->chgBit(oldp+184,((2U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 5U)))));
        bufp->chgBit(oldp+185,((3U == (3U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 5U)))));
        bufp->chgBit(oldp+186,((0U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+187,((1U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+188,((2U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+189,((3U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+190,((4U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+191,((5U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+192,((6U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+193,((7U == (7U & (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+194,((0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+195,((0x20U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+196,((1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+197,((5U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+198,((9U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+199,((0xdU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                         >> 0x19U))));
        bufp->chgBit(oldp+200,((0x15U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+201,((0x21U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+202,((0x11U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+203,((0x2dU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+204,((0x7fU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+205,((4U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+206,((8U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+207,((0xcU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                         >> 0x19U))));
        bufp->chgBit(oldp+208,((0x2cU == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+209,((0x10U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+210,((0x14U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+211,((0x60U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+212,((0x70U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+213,((0x50U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+214,((0x68U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+215,((0x78U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+216,((0x51U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+217,((0x71U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+218,((0x61U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+219,((0x69U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+220,((0x73U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+221,((0x33U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+222,(vlSymsp->TOP__top__idu.__PVT__inst_type_i));
        bufp->chgBit(oldp+223,((0x23U == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+224,(vlSymsp->TOP__top__idu.__PVT__inst_type_u));
        bufp->chgBit(oldp+225,((0x6fU == (0x7fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+226,(vlSymsp->TOP__top__idu.__PVT__load));
        bufp->chgBit(oldp+227,((IData)(((0x20U == (0x60U 
                                                   & vlSymsp->TOP__top__ifu.__PVT__out_rdata)) 
                                        & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
        bufp->chgBit(oldp+228,(vlSymsp->TOP__top__idu.__PVT__jalr));
        bufp->chgBit(oldp+229,((IData)((0x6fU == (0x7fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+230,(vlSymsp->TOP__top__idu.__PVT__op_imm));
        bufp->chgBit(oldp+231,(vlSymsp->TOP__top__idu.__PVT__op));
        bufp->chgBit(oldp+232,(vlSymsp->TOP__top__idu.__PVT__system));
        bufp->chgBit(oldp+233,((IData)((0x17U == (0x7fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+234,((IData)((0x37U == (0x7fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+235,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0U == (0x7000U & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+236,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x2000U == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+237,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x3000U == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+238,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x4000U == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+239,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x6000U == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+240,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x7000U == (0x7000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+241,(vlSymsp->TOP__top__idu.__PVT__slli));
        bufp->chgBit(oldp+242,(vlSymsp->TOP__top__idu.__PVT__srli));
        bufp->chgBit(oldp+243,(vlSymsp->TOP__top__idu.__PVT__srai));
        bufp->chgBit(oldp+244,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                & (0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+245,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0x19U)))));
        bufp->chgBit(oldp+246,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x1000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+247,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (IData)((0x2000U 
                                           == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))));
        bufp->chgBit(oldp+248,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x3000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+249,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x4000U == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+250,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                & (0U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+251,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                & (0x20U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                             >> 0x19U)))));
        bufp->chgBit(oldp+252,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (IData)((0x6000U 
                                           == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))));
        bufp->chgBit(oldp+253,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (IData)((0x7000U 
                                           == (0xfe007000U 
                                               & vlSymsp->TOP__top__ifu.__PVT__out_rdata))))));
        bufp->chgBit(oldp+254,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                & (1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+255,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x2001000U == (0xfe007000U 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+256,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x2003000U == (0xfe007000U 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+257,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x2004000U == (0xfe007000U 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+258,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                & (1U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+259,((IData)((0x63U == (0x707fU 
                                                  & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+260,((IData)((0x1063U == 
                                        (0x707fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+261,((IData)((0x4063U == 
                                        (0x707fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+262,((IData)((0x5063U == 
                                        (0x707fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+263,((IData)((0x6063U == 
                                        (0x707fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+264,((IData)((0x7063U == 
                                        (0x707fU & vlSymsp->TOP__top__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+265,(vlSymsp->TOP__top__idu.__PVT__csrw));
        bufp->chgBit(oldp+266,(vlSymsp->TOP__top__idu.__PVT__ecall));
        bufp->chgBit(oldp+267,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                                & (0x302U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                              >> 0x14U)))));
        bufp->chgBit(oldp+268,((0x300U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 0x14U))));
        bufp->chgBit(oldp+269,((0x342U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 0x14U))));
        bufp->chgBit(oldp+270,((0x341U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 0x14U))));
        bufp->chgBit(oldp+271,((0x305U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                           >> 0x14U))));
        bufp->chgIData(oldp+272,(vlSymsp->TOP__top__register.__PVT__rf[0]),32);
        bufp->chgIData(oldp+273,(vlSymsp->TOP__top__register.__PVT__rf[1]),32);
        bufp->chgIData(oldp+274,(vlSymsp->TOP__top__register.__PVT__rf[2]),32);
        bufp->chgIData(oldp+275,(vlSymsp->TOP__top__register.__PVT__rf[3]),32);
        bufp->chgIData(oldp+276,(vlSymsp->TOP__top__register.__PVT__rf[4]),32);
        bufp->chgIData(oldp+277,(vlSymsp->TOP__top__register.__PVT__rf[5]),32);
        bufp->chgIData(oldp+278,(vlSymsp->TOP__top__register.__PVT__rf[6]),32);
        bufp->chgIData(oldp+279,(vlSymsp->TOP__top__register.__PVT__rf[7]),32);
        bufp->chgIData(oldp+280,(vlSymsp->TOP__top__register.__PVT__rf[8]),32);
        bufp->chgIData(oldp+281,(vlSymsp->TOP__top__register.__PVT__rf[9]),32);
        bufp->chgIData(oldp+282,(vlSymsp->TOP__top__register.__PVT__rf[10]),32);
        bufp->chgIData(oldp+283,(vlSymsp->TOP__top__register.__PVT__rf[11]),32);
        bufp->chgIData(oldp+284,(vlSymsp->TOP__top__register.__PVT__rf[12]),32);
        bufp->chgIData(oldp+285,(vlSymsp->TOP__top__register.__PVT__rf[13]),32);
        bufp->chgIData(oldp+286,(vlSymsp->TOP__top__register.__PVT__rf[14]),32);
        bufp->chgIData(oldp+287,(vlSymsp->TOP__top__register.__PVT__rf[15]),32);
        bufp->chgIData(oldp+288,(vlSymsp->TOP__top__register.__PVT__rf[16]),32);
        bufp->chgIData(oldp+289,(vlSymsp->TOP__top__register.__PVT__rf[17]),32);
        bufp->chgIData(oldp+290,(vlSymsp->TOP__top__register.__PVT__rf[18]),32);
        bufp->chgIData(oldp+291,(vlSymsp->TOP__top__register.__PVT__rf[19]),32);
        bufp->chgIData(oldp+292,(vlSymsp->TOP__top__register.__PVT__rf[20]),32);
        bufp->chgIData(oldp+293,(vlSymsp->TOP__top__register.__PVT__rf[21]),32);
        bufp->chgIData(oldp+294,(vlSymsp->TOP__top__register.__PVT__rf[22]),32);
        bufp->chgIData(oldp+295,(vlSymsp->TOP__top__register.__PVT__rf[23]),32);
        bufp->chgIData(oldp+296,(vlSymsp->TOP__top__register.__PVT__rf[24]),32);
        bufp->chgIData(oldp+297,(vlSymsp->TOP__top__register.__PVT__rf[25]),32);
        bufp->chgIData(oldp+298,(vlSymsp->TOP__top__register.__PVT__rf[26]),32);
        bufp->chgIData(oldp+299,(vlSymsp->TOP__top__register.__PVT__rf[27]),32);
        bufp->chgIData(oldp+300,(vlSymsp->TOP__top__register.__PVT__rf[28]),32);
        bufp->chgIData(oldp+301,(vlSymsp->TOP__top__register.__PVT__rf[29]),32);
        bufp->chgIData(oldp+302,(vlSymsp->TOP__top__register.__PVT__rf[30]),32);
        bufp->chgIData(oldp+303,(vlSymsp->TOP__top__register.__PVT__rf[31]),32);
        bufp->chgQData(oldp+304,(((QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input1)) 
                                  * (QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input2)))),64);
        bufp->chgQData(oldp+306,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input1), 
                                             VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input2))),64);
        bufp->chgIData(oldp+308,(((0x1fU >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                   ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                   : (- (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                         >> 0x1fU)))),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgCData(oldp+309,(vlSymsp->TOP__top__ifu.__PVT__current_state),3);
        bufp->chgCData(oldp+310,(vlSymsp->TOP__top__inst_sram__delay_generator.__PVT__out),4);
        bufp->chgCData(oldp+311,(vlSymsp->TOP__top__lsu_sram__delay_generator.__PVT__out),4);
    }
    bufp->chgBit(oldp+312,(vlSelf->clk));
    bufp->chgBit(oldp+313,(vlSelf->rst));
    bufp->chgIData(oldp+314,(vlSelf->pc),32);
    bufp->chgIData(oldp+315,(vlSelf->rf[0]),32);
    bufp->chgIData(oldp+316,(vlSelf->rf[1]),32);
    bufp->chgIData(oldp+317,(vlSelf->rf[2]),32);
    bufp->chgIData(oldp+318,(vlSelf->rf[3]),32);
    bufp->chgIData(oldp+319,(vlSelf->rf[4]),32);
    bufp->chgIData(oldp+320,(vlSelf->rf[5]),32);
    bufp->chgIData(oldp+321,(vlSelf->rf[6]),32);
    bufp->chgIData(oldp+322,(vlSelf->rf[7]),32);
    bufp->chgIData(oldp+323,(vlSelf->rf[8]),32);
    bufp->chgIData(oldp+324,(vlSelf->rf[9]),32);
    bufp->chgIData(oldp+325,(vlSelf->rf[10]),32);
    bufp->chgIData(oldp+326,(vlSelf->rf[11]),32);
    bufp->chgIData(oldp+327,(vlSelf->rf[12]),32);
    bufp->chgIData(oldp+328,(vlSelf->rf[13]),32);
    bufp->chgIData(oldp+329,(vlSelf->rf[14]),32);
    bufp->chgIData(oldp+330,(vlSelf->rf[15]),32);
    bufp->chgIData(oldp+331,(vlSelf->rf[16]),32);
    bufp->chgIData(oldp+332,(vlSelf->rf[17]),32);
    bufp->chgIData(oldp+333,(vlSelf->rf[18]),32);
    bufp->chgIData(oldp+334,(vlSelf->rf[19]),32);
    bufp->chgIData(oldp+335,(vlSelf->rf[20]),32);
    bufp->chgIData(oldp+336,(vlSelf->rf[21]),32);
    bufp->chgIData(oldp+337,(vlSelf->rf[22]),32);
    bufp->chgIData(oldp+338,(vlSelf->rf[23]),32);
    bufp->chgIData(oldp+339,(vlSelf->rf[24]),32);
    bufp->chgIData(oldp+340,(vlSelf->rf[25]),32);
    bufp->chgIData(oldp+341,(vlSelf->rf[26]),32);
    bufp->chgIData(oldp+342,(vlSelf->rf[27]),32);
    bufp->chgIData(oldp+343,(vlSelf->rf[28]),32);
    bufp->chgIData(oldp+344,(vlSelf->rf[29]),32);
    bufp->chgIData(oldp+345,(vlSelf->rf[30]),32);
    bufp->chgIData(oldp+346,(vlSelf->rf[31]),32);
    bufp->chgIData(oldp+347,(vlSelf->mstatus),32);
    bufp->chgIData(oldp+348,(vlSelf->mcause),32);
    bufp->chgIData(oldp+349,(vlSelf->mepc),32);
    bufp->chgIData(oldp+350,(vlSelf->mtvec),32);
    bufp->chgBit(oldp+351,(vlSelf->is_pcupdate_time));
    bufp->chgCData(oldp+352,(((4U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                               ? ((2U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                   ? ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                       ? 0U : ((IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready)
                                                ? 0U
                                                : 6U))
                                   : ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                       ? (((IData)(vlSymsp->TOP__top__inst_sram.__PVT__bvalid_reg) 
                                           & (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready))
                                           ? 0U : 5U)
                                       : ((IData)(vlSymsp->TOP__top__inst_sram.__PVT__wready_reg)
                                           ? 5U : 4U)))
                               : ((2U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                   ? ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                       ? ((IData)(vlSymsp->TOP__top__inst_sram.__PVT__awready_reg)
                                           ? 4U : 3U)
                                       : (((IData)(vlSymsp->TOP__top__inst_sram.__PVT__rvalid_reg) 
                                           & (IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_ifu_ready))
                                           ? 0U : 2U))
                                   : ((1U & (IData)(vlSymsp->TOP__top__ifu.__PVT__current_state))
                                       ? ((IData)(vlSymsp->TOP__top__inst_sram.__PVT__arready_reg)
                                           ? 2U : 1U)
                                       : ((vlSymsp->TOP__top__ifu.__PVT__addr_reg 
                                           != vlSymsp->TOP__top__mpc.__PVT__curr_pc)
                                           ? 1U : 0U))))),3);
    bufp->chgIData(oldp+353,(vlSymsp->TOP__top__ifu.__PVT__addr_reg),32);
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
