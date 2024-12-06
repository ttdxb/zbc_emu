// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VysyxSoCFull__Syms.h"


void VysyxSoCFull___024root__trace_chg_sub_0(VysyxSoCFull___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void VysyxSoCFull___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_chg_top_0\n"); );
    // Init
    VysyxSoCFull___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VysyxSoCFull___024root*>(voidSelf);
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    VysyxSoCFull___024root__trace_chg_sub_0((&vlSymsp->TOP), bufp);
}

void VysyxSoCFull___024root__trace_chg_sub_0(VysyxSoCFull___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_chg_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[9U]))) {
        bufp->chgBit(oldp+0,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr_mask));
        bufp->chgBit(oldp+1,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr_mask_condition));
        bufp->chgBit(oldp+2,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__iir_read));
        bufp->chgBit(oldp+3,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msr_read));
        bufp->chgBit(oldp+4,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__fifo_read));
        bufp->chgBit(oldp+5,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__fifo_write));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgBit(oldp+6,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state))));
        bufp->chgBit(oldp+7,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full)))));
        bufp->chgBit(oldp+8,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__full)))));
        bufp->chgBit(oldp+9,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full)))));
        bufp->chgBit(oldp+10,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_full));
        bufp->chgCData(oldp+11,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_id),4);
        bufp->chgCData(oldp+12,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_sel1)
                                  ? 0U : 3U)),2);
        bufp->chgBit(oldp+13,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_full));
        bufp->chgCData(oldp+14,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_id),4);
        bufp->chgIData(oldp+15,(((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG)
                                    ? (vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data 
                                       >> 0x18U) : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r3)) 
                                  << 0x18U) | ((0xff0000U 
                                                & (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG)
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                     >> 0x10U)
                                                     : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r2)) 
                                                   << 0x10U)) 
                                               | ((0xff00U 
                                                   & (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG)
                                                        ? 
                                                       (vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                        >> 8U)
                                                        : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r1)) 
                                                      << 8U)) 
                                                  | (0xffU 
                                                     & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG)
                                                         ? vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data
                                                         : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r0))))))),32);
        bufp->chgCData(oldp+16,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_sel1)
                                  ? 0U : 3U)),2);
        bufp->chgBit(oldp+17,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__state)))));
        bufp->chgBit(oldp+18,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__state));
        bufp->chgCData(oldp+19,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__nodeIn_rid_r),4);
        bufp->chgIData(oldp+20,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__nodeIn_rdata_r),32);
        bufp->chgCData(oldp+21,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__bid_reg),4);
        bufp->chgCData(oldp+22,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__rid_reg),4);
        bufp->chgBit(oldp+23,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_0_count));
        bufp->chgBit(oldp+24,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_0_count));
        bufp->chgBit(oldp+25,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_1_count));
        bufp->chgBit(oldp+26,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_1_count));
        bufp->chgBit(oldp+27,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_2_count));
        bufp->chgBit(oldp+28,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_2_count));
        bufp->chgBit(oldp+29,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_3_count));
        bufp->chgBit(oldp+30,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_3_count));
        bufp->chgBit(oldp+31,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_4_count));
        bufp->chgBit(oldp+32,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_4_count));
        bufp->chgBit(oldp+33,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_5_count));
        bufp->chgBit(oldp+34,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_5_count));
        bufp->chgBit(oldp+35,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_6_count));
        bufp->chgBit(oldp+36,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_6_count));
        bufp->chgBit(oldp+37,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_7_count));
        bufp->chgBit(oldp+38,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_7_count));
        bufp->chgBit(oldp+39,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_8_count));
        bufp->chgBit(oldp+40,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_8_count));
        bufp->chgBit(oldp+41,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_9_count));
        bufp->chgBit(oldp+42,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_9_count));
        bufp->chgBit(oldp+43,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_10_count));
        bufp->chgBit(oldp+44,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_10_count));
        bufp->chgBit(oldp+45,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_11_count));
        bufp->chgBit(oldp+46,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_11_count));
        bufp->chgBit(oldp+47,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_12_count));
        bufp->chgBit(oldp+48,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_12_count));
        bufp->chgBit(oldp+49,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_13_count));
        bufp->chgBit(oldp+50,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_13_count));
        bufp->chgBit(oldp+51,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_14_count));
        bufp->chgBit(oldp+52,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_14_count));
        bufp->chgBit(oldp+53,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_15_count));
        bufp->chgBit(oldp+54,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_15_count));
        bufp->chgBit(oldp+55,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__latched));
        bufp->chgBit(oldp+56,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_3));
        bufp->chgCData(oldp+57,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_mask),3);
        bufp->chgBit(oldp+58,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_0));
        bufp->chgBit(oldp+59,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_1));
        bufp->chgBit(oldp+60,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_2));
        bufp->chgBit(oldp+61,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_4));
        bufp->chgCData(oldp+62,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_mask_1),3);
        bufp->chgBit(oldp+63,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_4_0));
        bufp->chgBit(oldp+64,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_4_2));
        bufp->chgIData(oldp+65,(((vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data
                                  [3U] << 0x18U) | 
                                 ((vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data
                                   [2U] << 0x10U) | 
                                  ((vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data
                                    [1U] << 8U) | vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data
                                   [0U])))),32);
        bufp->chgBit(oldp+66,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_sel1));
        bufp->chgBit(oldp+67,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_sel1));
        bufp->chgBit(oldp+68,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG));
        bufp->chgCData(oldp+69,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r0),8);
        bufp->chgCData(oldp+70,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r1),8);
        bufp->chgCData(oldp+71,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r2),8);
        bufp->chgCData(oldp+72,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r3),8);
        bufp->chgCData(oldp+73,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state),2);
        bufp->chgBit(oldp+74,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__is_write_r));
        bufp->chgIData(oldp+75,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__araddr_reg_r),32);
        bufp->chgIData(oldp+76,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__awaddr_reg_r),32);
        bufp->chgIData(oldp+77,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__wdata_reg_r),32);
        bufp->chgCData(oldp+78,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__wstrb_reg_r),4);
        bufp->chgCData(oldp+79,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__resp_hold_r),2);
        bufp->chgIData(oldp+80,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeIn_rdata_r),32);
        bufp->chgBit(oldp+81,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_counter))));
        bufp->chgBit(oldp+82,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__busy));
        bufp->chgIData(oldp+83,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_addr),32);
        bufp->chgCData(oldp+84,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_len),8);
        bufp->chgBit(oldp+85,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__busy_1));
        bufp->chgIData(oldp+86,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_addr_1),32);
        bufp->chgCData(oldp+87,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_len_1),8);
        bufp->chgBit(oldp+88,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__wbeats_latched));
        bufp->chgSData(oldp+89,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_counter),9);
        bufp->chgCData(oldp+90,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_0),2);
        bufp->chgCData(oldp+91,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_1),2);
        bufp->chgCData(oldp+92,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_2),2);
        bufp->chgCData(oldp+93,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_3),2);
        bufp->chgCData(oldp+94,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_4),2);
        bufp->chgCData(oldp+95,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_5),2);
        bufp->chgCData(oldp+96,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_6),2);
        bufp->chgCData(oldp+97,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_7),2);
        bufp->chgCData(oldp+98,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_8),2);
        bufp->chgCData(oldp+99,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_9),2);
        bufp->chgCData(oldp+100,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_10),2);
        bufp->chgCData(oldp+101,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_11),2);
        bufp->chgCData(oldp+102,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_12),2);
        bufp->chgCData(oldp+103,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_13),2);
        bufp->chgCData(oldp+104,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_14),2);
        bufp->chgCData(oldp+105,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_15),2);
        bufp->chgBit(oldp+106,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_0));
        bufp->chgIData(oldp+107,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mpc.__PVT__curr_pc),32);
        bufp->chgCData(oldp+108,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__rd_output_reg),5);
        bufp->chgIData(oldp+109,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__wb_data_reg),32);
        bufp->chgWData(oldp+110,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata),128);
        bufp->chgIData(oldp+114,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata[1U]),32);
        bufp->chgIData(oldp+115,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata[0U]),32);
        bufp->chgQData(oldp+116,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csr_need_data),64);
        bufp->chgBit(oldp+118,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__pc_need_update));
        bufp->chgBit(oldp+119,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready));
        bufp->chgBit(oldp+120,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__ifu_to_idu_valid));
        bufp->chgBit(oldp+121,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_to_exu_vaild));
        bufp->chgBit(oldp+122,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_csr_ready));
        bufp->chgBit(oldp+123,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__idu_to_csr_vaild));
        bufp->chgBit(oldp+124,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_to_idu_ready));
        bufp->chgIData(oldp+125,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awaddr),32);
        bufp->chgCData(oldp+126,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awid),4);
        bufp->chgCData(oldp+127,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awlen),8);
        bufp->chgCData(oldp+128,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awsize),3);
        bufp->chgCData(oldp+129,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awburst),2);
        bufp->chgIData(oldp+130,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_araddr),32);
        bufp->chgCData(oldp+131,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arid),4);
        bufp->chgCData(oldp+132,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arlen),8);
        bufp->chgCData(oldp+133,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arsize),3);
        bufp->chgCData(oldp+134,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arburst),2);
        bufp->chgIData(oldp+135,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awaddr),32);
        bufp->chgCData(oldp+136,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awid),4);
        bufp->chgCData(oldp+137,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awlen),8);
        bufp->chgCData(oldp+138,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awsize),3);
        bufp->chgCData(oldp+139,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awburst),2);
        bufp->chgBit(oldp+140,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wvalid));
        bufp->chgIData(oldp+141,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wdata),32);
        bufp->chgCData(oldp+142,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wstrb),4);
        bufp->chgBit(oldp+143,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wlast));
        bufp->chgBit(oldp+144,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_bready));
        bufp->chgIData(oldp+145,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_araddr),32);
        bufp->chgCData(oldp+146,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arid),4);
        bufp->chgCData(oldp+147,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arlen),8);
        bufp->chgCData(oldp+148,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arsize),3);
        bufp->chgCData(oldp+149,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arburst),2);
        bufp->chgBit(oldp+150,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_rready));
        bufp->chgCData(oldp+151,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_dat8_w_reg),8);
        bufp->chgCData(oldp+152,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__state),2);
        bufp->chgBit(oldp+153,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__full)))));
        bufp->chgBit(oldp+154,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap));
        bufp->chgBit(oldp+155,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap_1));
        bufp->chgBit(oldp+156,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__maybe_full));
        bufp->chgBit(oldp+157,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__ptr_match));
        bufp->chgBit(oldp+158,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__empty));
        bufp->chgBit(oldp+159,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__full));
        bufp->chgIData(oldp+160,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data),32);
        bufp->chgBit(oldp+161,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__full)))));
        bufp->chgBit(oldp+162,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__full));
        bufp->chgBit(oldp+163,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__ram_real_last));
        bufp->chgBit(oldp+164,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+165,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__full)))));
        bufp->chgBit(oldp+166,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__full));
        bufp->chgBit(oldp+167,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__ram_real_last));
        bufp->chgBit(oldp+168,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+169,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__full)))));
        bufp->chgBit(oldp+170,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__full));
        bufp->chgBit(oldp+171,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__ram_real_last));
        bufp->chgBit(oldp+172,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+173,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__full)))));
        bufp->chgBit(oldp+174,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__full));
        bufp->chgBit(oldp+175,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__ram_real_last));
        bufp->chgBit(oldp+176,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+177,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__full)))));
        bufp->chgBit(oldp+178,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__full));
        bufp->chgBit(oldp+179,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__ram_real_last));
        bufp->chgBit(oldp+180,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+181,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__full)))));
        bufp->chgBit(oldp+182,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__full));
        bufp->chgBit(oldp+183,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__ram_real_last));
        bufp->chgBit(oldp+184,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+185,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__full)))));
        bufp->chgBit(oldp+186,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__full));
        bufp->chgBit(oldp+187,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__ram_real_last));
        bufp->chgBit(oldp+188,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+189,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__full)))));
        bufp->chgBit(oldp+190,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__full));
        bufp->chgBit(oldp+191,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__ram_real_last));
        bufp->chgBit(oldp+192,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+193,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__full)))));
        bufp->chgBit(oldp+194,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__full));
        bufp->chgBit(oldp+195,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__ram_real_last));
        bufp->chgBit(oldp+196,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+197,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__full)))));
        bufp->chgBit(oldp+198,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__full));
        bufp->chgBit(oldp+199,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__ram_real_last));
        bufp->chgBit(oldp+200,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+201,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__full)))));
        bufp->chgBit(oldp+202,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__full));
        bufp->chgBit(oldp+203,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__ram_real_last));
        bufp->chgBit(oldp+204,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+205,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__full)))));
        bufp->chgBit(oldp+206,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__full));
        bufp->chgBit(oldp+207,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__ram_real_last));
        bufp->chgBit(oldp+208,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+209,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__full)))));
        bufp->chgBit(oldp+210,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__full));
        bufp->chgBit(oldp+211,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__ram_real_last));
        bufp->chgBit(oldp+212,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+213,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__full)))));
        bufp->chgBit(oldp+214,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__full));
        bufp->chgBit(oldp+215,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__ram_real_last));
        bufp->chgBit(oldp+216,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+217,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__full)))));
        bufp->chgBit(oldp+218,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__full));
        bufp->chgBit(oldp+219,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__ram_real_last));
        bufp->chgBit(oldp+220,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+221,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__full)))));
        bufp->chgBit(oldp+222,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__full));
        bufp->chgBit(oldp+223,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last));
        bufp->chgBit(oldp+224,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+225,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__full)))));
        bufp->chgBit(oldp+226,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__full));
        bufp->chgBit(oldp+227,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__ram_real_last));
        bufp->chgBit(oldp+228,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+229,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__full)))));
        bufp->chgBit(oldp+230,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__full));
        bufp->chgBit(oldp+231,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__ram_real_last));
        bufp->chgBit(oldp+232,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+233,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__full)))));
        bufp->chgBit(oldp+234,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__full));
        bufp->chgBit(oldp+235,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__ram_real_last));
        bufp->chgBit(oldp+236,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+237,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__full)))));
        bufp->chgBit(oldp+238,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__full));
        bufp->chgBit(oldp+239,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__ram_real_last));
        bufp->chgBit(oldp+240,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+241,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__full)))));
        bufp->chgBit(oldp+242,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__full));
        bufp->chgBit(oldp+243,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__ram_real_last));
        bufp->chgBit(oldp+244,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+245,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__full)))));
        bufp->chgBit(oldp+246,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__full));
        bufp->chgBit(oldp+247,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__ram_real_last));
        bufp->chgBit(oldp+248,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+249,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__full)))));
        bufp->chgBit(oldp+250,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__full));
        bufp->chgBit(oldp+251,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__ram_real_last));
        bufp->chgBit(oldp+252,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+253,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__full)))));
        bufp->chgBit(oldp+254,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__full));
        bufp->chgBit(oldp+255,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__ram_real_last));
        bufp->chgBit(oldp+256,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+257,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__full)))));
        bufp->chgBit(oldp+258,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__full));
        bufp->chgBit(oldp+259,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__ram_real_last));
        bufp->chgBit(oldp+260,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+261,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__full)))));
        bufp->chgBit(oldp+262,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__full));
        bufp->chgBit(oldp+263,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__ram_real_last));
        bufp->chgBit(oldp+264,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+265,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__full)))));
        bufp->chgBit(oldp+266,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__full));
        bufp->chgBit(oldp+267,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__ram_real_last));
        bufp->chgBit(oldp+268,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+269,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__full)))));
        bufp->chgBit(oldp+270,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__full));
        bufp->chgBit(oldp+271,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__ram_real_last));
        bufp->chgBit(oldp+272,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+273,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__full)))));
        bufp->chgBit(oldp+274,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__full));
        bufp->chgBit(oldp+275,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__ram_real_last));
        bufp->chgBit(oldp+276,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+277,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__full)))));
        bufp->chgBit(oldp+278,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__full));
        bufp->chgBit(oldp+279,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__ram_real_last));
        bufp->chgBit(oldp+280,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+281,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__full)))));
        bufp->chgBit(oldp+282,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__full));
        bufp->chgBit(oldp+283,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__ram_real_last));
        bufp->chgBit(oldp+284,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgBit(oldp+285,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__full)))));
        bufp->chgBit(oldp+286,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__full));
        bufp->chgBit(oldp+287,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__ram_real_last));
        bufp->chgBit(oldp+288,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__unnamedblk1__DOT__do_enq));
        bufp->chgQData(oldp+289,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__ram),49);
        bufp->chgBit(oldp+291,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full));
        bufp->chgQData(oldp+292,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__ram),49);
        bufp->chgBit(oldp+294,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full));
        bufp->chgQData(oldp+295,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__ram),37);
        bufp->chgBit(oldp+297,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__full));
        bufp->chgBit(oldp+298,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_1));
        bufp->chgBit(oldp+299,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_2));
        bufp->chgBit(oldp+300,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_3));
        bufp->chgBit(oldp+301,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_4));
        bufp->chgBit(oldp+302,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_5));
        bufp->chgBit(oldp+303,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_6));
        bufp->chgBit(oldp+304,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_7));
        bufp->chgBit(oldp+305,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_8));
        bufp->chgBit(oldp+306,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_9));
        bufp->chgCData(oldp+307,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__burst_counter),8);
        bufp->chgIData(oldp+308,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__addr_reg),32);
        bufp->chgCData(oldp+309,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__awid),4);
        bufp->chgCData(oldp+310,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__b_state),3);
        bufp->chgCData(oldp+311,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__skip_state),3);
        bufp->chgIData(oldp+312,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata[3U]),32);
        bufp->chgIData(oldp+313,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_rdata[2U]),32);
        bufp->chgIData(oldp+314,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mstatus),32);
        bufp->chgIData(oldp+315,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mcause),32);
        bufp->chgIData(oldp+316,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mepc),32);
        bufp->chgIData(oldp+317,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__mtvec),32);
        bufp->chgBit(oldp+318,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__current_state));
        bufp->chgBit(oldp+319,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__next_state));
        bufp->chgIData(oldp+320,((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csr_need_data)),32);
        bufp->chgIData(oldp+321,((IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csr_need_data 
                                          >> 0x20U))),32);
        bufp->chgBit(oldp+322,((IData)((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mpc.__PVT__update_reg)))));
        bufp->chgCData(oldp+323,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mpc.__PVT__update_reg),2);
        bufp->chgBit(oldp+324,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__current_state));
        bufp->chgBit(oldp+325,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__current_state)
                                 ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__current_state) 
                                    & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__PVT__csr_to_idu_ready)))
                                 : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__ifu_to_idu_valid))));
        bufp->chgIData(oldp+326,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[0]),32);
        bufp->chgIData(oldp+327,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[1]),32);
        bufp->chgIData(oldp+328,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[2]),32);
        bufp->chgIData(oldp+329,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[3]),32);
        bufp->chgIData(oldp+330,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[4]),32);
        bufp->chgIData(oldp+331,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[5]),32);
        bufp->chgIData(oldp+332,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[6]),32);
        bufp->chgIData(oldp+333,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[7]),32);
        bufp->chgIData(oldp+334,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[8]),32);
        bufp->chgIData(oldp+335,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[9]),32);
        bufp->chgIData(oldp+336,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[10]),32);
        bufp->chgIData(oldp+337,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[11]),32);
        bufp->chgIData(oldp+338,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[12]),32);
        bufp->chgIData(oldp+339,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[13]),32);
        bufp->chgIData(oldp+340,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[14]),32);
        bufp->chgIData(oldp+341,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[15]),32);
        bufp->chgIData(oldp+342,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[16]),32);
        bufp->chgIData(oldp+343,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[17]),32);
        bufp->chgIData(oldp+344,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[18]),32);
        bufp->chgIData(oldp+345,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[19]),32);
        bufp->chgIData(oldp+346,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[20]),32);
        bufp->chgIData(oldp+347,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[21]),32);
        bufp->chgIData(oldp+348,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[22]),32);
        bufp->chgIData(oldp+349,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[23]),32);
        bufp->chgIData(oldp+350,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[24]),32);
        bufp->chgIData(oldp+351,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[25]),32);
        bufp->chgIData(oldp+352,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[26]),32);
        bufp->chgIData(oldp+353,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[27]),32);
        bufp->chgIData(oldp+354,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[28]),32);
        bufp->chgIData(oldp+355,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[29]),32);
        bufp->chgIData(oldp+356,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[30]),32);
        bufp->chgIData(oldp+357,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rf[31]),32);
        bufp->chgIData(oldp+358,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__unnamedblk1__DOT__i),32);
        bufp->chgCData(oldp+359,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory
                                 [vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap_1]),3);
        bufp->chgCData(oldp+360,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[0]),3);
        bufp->chgCData(oldp+361,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[1]),3);
        bufp->chgCData(oldp+362,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[0]),8);
        bufp->chgCData(oldp+363,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[1]),8);
        bufp->chgCData(oldp+364,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[2]),8);
        bufp->chgCData(oldp+365,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[3]),8);
        bufp->chgCData(oldp+366,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[0]),8);
        bufp->chgCData(oldp+367,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[1]),8);
        bufp->chgCData(oldp+368,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[2]),8);
        bufp->chgCData(oldp+369,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[3]),8);
        bufp->chgCData(oldp+370,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[4]),8);
        bufp->chgCData(oldp+371,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[5]),8);
        bufp->chgCData(oldp+372,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[6]),8);
        bufp->chgCData(oldp+373,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[7]),8);
        bufp->chgCData(oldp+374,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[8]),8);
        bufp->chgCData(oldp+375,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[9]),8);
        bufp->chgCData(oldp+376,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[10]),8);
        bufp->chgCData(oldp+377,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[11]),8);
        bufp->chgCData(oldp+378,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[12]),8);
        bufp->chgCData(oldp+379,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[13]),8);
        bufp->chgCData(oldp+380,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[14]),8);
        bufp->chgCData(oldp+381,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[15]),8);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[2U] 
                     | vlSelf->__Vm_traceActivity[6U]))) {
        bufp->chgBit(oldp+382,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_6) 
                                & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
        bufp->chgBit(oldp+383,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_5) 
                                & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
        bufp->chgBit(oldp+384,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_4) 
                                & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
        bufp->chgBit(oldp+385,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_3) 
                                & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
        bufp->chgBit(oldp+386,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_2) 
                                & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state)))));
        bufp->chgCData(oldp+387,((3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full)
                                         ? (IData)(
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__ram 
                                                    >> 0x2fU))
                                         : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arburst)))),2);
        bufp->chgCData(oldp+388,((3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full)
                                         ? (IData)(
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__ram 
                                                    >> 0x2fU))
                                         : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awburst)))),2);
        bufp->chgBit(oldp+389,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__full)
                                       ? (IData)((vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__ram 
                                                  >> 0x24U))
                                       : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wlast)))));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgBit(oldp+390,((IData)((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                         >> 4U) | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o)))));
        bufp->chgBit(oldp+391,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__cke_q));
        bufp->chgBit(oldp+392,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                      >> 3U))));
        bufp->chgBit(oldp+393,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                      >> 2U))));
        bufp->chgBit(oldp+394,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                                      >> 1U))));
        bufp->chgBit(oldp+395,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))));
        bufp->chgSData(oldp+396,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q),13);
        bufp->chgCData(oldp+397,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__bank_q),2);
        bufp->chgCData(oldp+398,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_q),2);
        bufp->chgSData(oldp+399,(((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                     ? 0U : 0xffffU) 
                                   & ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                         ? 0U : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_q)) 
                                       & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                           ? 0U : 0xffffU)) 
                                      & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                          ? 0U : 0xffffU))) 
                                  & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                      ? 0U : 0xffffU))),16);
        bufp->chgBit(oldp+400,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out));
        bufp->chgBit(oldp+401,(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__flash__ss));
        bufp->chgCData(oldp+402,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ss_pad_o),8);
        bufp->chgBit(oldp+403,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ack_q));
        bufp->chgIData(oldp+404,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data_q) 
                                   << 0x10U) | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_buffer_q))),32);
        bufp->chgBit(oldp+405,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o));
        bufp->chgIData(oldp+406,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o),32);
        bufp->chgBit(oldp+407,((1U & (~ ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                         >> 1U)))));
        bufp->chgBit(oldp+408,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr))));
        bufp->chgBit(oldp+409,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__int_o));
        bufp->chgBit(oldp+410,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                      >> 1U))));
        bufp->chgBit(oldp+411,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)))));
        bufp->chgSData(oldp+412,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_q),16);
        bufp->chgBit(oldp+413,(((4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q)) 
                                | (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q)))));
        bufp->chgBit(oldp+414,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_int_o));
        bufp->chgBit(oldp+415,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__enable));
        bufp->chgBit(oldp+416,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__sync_dat_o));
        bufp->chgCData(oldp+417,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ier),4);
        bufp->chgCData(oldp+418,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__iir),4);
        bufp->chgCData(oldp+419,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__fcr),2);
        bufp->chgCData(oldp+420,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr),5);
        bufp->chgCData(oldp+421,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lcr),8);
        bufp->chgCData(oldp+422,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msr),8);
        bufp->chgSData(oldp+423,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dl),16);
        bufp->chgCData(oldp+424,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__scratch),8);
        bufp->chgBit(oldp+425,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__start_dlc));
        bufp->chgBit(oldp+426,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr_mask_d));
        bufp->chgBit(oldp+427,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msi_reset));
        bufp->chgSData(oldp+428,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dlc),16);
        bufp->chgCData(oldp+429,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__trigger_level),4);
        bufp->chgBit(oldp+430,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rx_reset));
        bufp->chgBit(oldp+431,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tx_reset));
        bufp->chgBit(oldp+432,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lcr) 
                                      >> 7U))));
        bufp->chgBit(oldp+433,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                      >> 4U))));
        bufp->chgBit(oldp+434,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                      >> 3U))));
        bufp->chgBit(oldp+435,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                      >> 2U))));
        bufp->chgBit(oldp+436,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0) 
                                      >> 1U))));
        bufp->chgBit(oldp+437,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__VdfgTmp_h5e454d29__0))));
        bufp->chgCData(oldp+438,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7r) 
                                   << 7U) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6r) 
                                              << 6U) 
                                             | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5r) 
                                                 << 5U) 
                                                | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4r) 
                                                    << 4U) 
                                                   | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3r) 
                                                       << 3U) 
                                                      | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2r) 
                                                          << 2U) 
                                                         | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1r) 
                                                             << 1U) 
                                                            | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0r))))))))),8);
        bufp->chgBit(oldp+439,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0));
        bufp->chgBit(oldp+440,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__overrun));
        bufp->chgBit(oldp+441,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5));
        bufp->chgBit(oldp+442,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6));
        bufp->chgBit(oldp+443,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7));
        bufp->chgBit(oldp+444,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0r));
        bufp->chgBit(oldp+445,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1r));
        bufp->chgBit(oldp+446,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2r));
        bufp->chgBit(oldp+447,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3r));
        bufp->chgBit(oldp+448,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4r));
        bufp->chgBit(oldp+449,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5r));
        bufp->chgBit(oldp+450,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6r));
        bufp->chgBit(oldp+451,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7r));
        bufp->chgBit(oldp+452,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int));
        bufp->chgBit(oldp+453,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int));
        bufp->chgBit(oldp+454,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int));
        bufp->chgBit(oldp+455,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int));
        bufp->chgBit(oldp+456,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int));
        bufp->chgBit(oldp+457,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tf_push));
        bufp->chgBit(oldp+458,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_pop));
        bufp->chgBit(oldp+459,((0U != (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                       [0U] | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                               [1U] 
                                               | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                  [2U] 
                                                  | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                     [3U] 
                                                     | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                        [4U] 
                                                        | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                           [5U] 
                                                           | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                              [6U] 
                                                              | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                 [7U] 
                                                                 | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                    [8U] 
                                                                    | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                       [9U] 
                                                                       | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                          [0xaU] 
                                                                          | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                             [0xbU] 
                                                                             | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                                [0xcU] 
                                                                                | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                                [0xdU] 
                                                                                | (vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                                [0xeU] 
                                                                                | vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                                [0xfU]))))))))))))))))));
        bufp->chgBit(oldp+460,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse));
        bufp->chgCData(oldp+461,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count),5);
        bufp->chgCData(oldp+462,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__count),5);
        bufp->chgCData(oldp+463,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tstate),3);
        bufp->chgCData(oldp+464,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rstate),4);
        bufp->chgSData(oldp+465,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_t),10);
        bufp->chgBit(oldp+466,((1U & (~ (IData)((0U 
                                                 != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_cnt)))))));
        bufp->chgCData(oldp+467,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_cnt),8);
        bufp->chgCData(oldp+468,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_value),8);
        bufp->chgBit(oldp+469,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o));
        bufp->chgBit(oldp+470,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__serial_in));
        bufp->chgCData(oldp+471,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__delayed_modem_signals),4);
        bufp->chgBit(oldp+472,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0_d));
        bufp->chgBit(oldp+473,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1_d));
        bufp->chgBit(oldp+474,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2_d));
        bufp->chgBit(oldp+475,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3_d));
        bufp->chgBit(oldp+476,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4_d));
        bufp->chgBit(oldp+477,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5_d));
        bufp->chgBit(oldp+478,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6_d));
        bufp->chgBit(oldp+479,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7_d));
        bufp->chgBit(oldp+480,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_d));
        bufp->chgBit(oldp+481,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_d));
        bufp->chgBit(oldp+482,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_d));
        bufp->chgBit(oldp+483,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_d));
        bufp->chgBit(oldp+484,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_d));
        bufp->chgBit(oldp+485,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_d)) 
                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int))));
        bufp->chgBit(oldp+486,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_d)) 
                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int))));
        bufp->chgBit(oldp+487,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_d)) 
                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int))));
        bufp->chgBit(oldp+488,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_d)) 
                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int))));
        bufp->chgBit(oldp+489,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_d)) 
                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int))));
        bufp->chgBit(oldp+490,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_pnd));
        bufp->chgBit(oldp+491,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_pnd));
        bufp->chgBit(oldp+492,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_pnd));
        bufp->chgBit(oldp+493,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_pnd));
        bufp->chgBit(oldp+494,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_pnd));
        bufp->chgBit(oldp+495,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__sck));
        bufp->chgBit(oldp+496,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__ce_n));
        bufp->chgCData(oldp+497,((0xfU & ((8U > (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                           ? (1U & 
                                              (0xebU 
                                               >> (7U 
                                                   & ((IData)(7U) 
                                                      - (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter)))))
                                           : ((8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                               ? (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                  >> 0x14U)
                                               : ((9U 
                                                   == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                   ? 
                                                  (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                   >> 0x10U)
                                                   : 
                                                  ((0xaU 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                    >> 0xcU)
                                                    : 
                                                   ((0xbU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                     >> 8U)
                                                     : 
                                                    ((0xcU 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                      ? 
                                                     (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                      >> 4U)
                                                      : 
                                                     ((0xdU 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                       ? vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr
                                                       : 0U))))))))),4);
        bufp->chgBit(oldp+498,((0xeU > (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))));
        bufp->chgBit(oldp+499,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__sck));
        bufp->chgBit(oldp+500,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n));
        bufp->chgBit(oldp+501,((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n)))));
        bufp->chgBit(oldp+502,((0x1cU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))));
        bufp->chgBit(oldp+503,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__state));
        bufp->chgSData(oldp+504,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__divider),16);
        bufp->chgSData(oldp+505,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl),14);
        bufp->chgCData(oldp+506,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ss),8);
        bufp->chgWData(oldp+507,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__data),128);
        bufp->chgBit(oldp+511,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                      >> 9U))));
        bufp->chgBit(oldp+512,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                      >> 0xaU))));
        bufp->chgCData(oldp+513,((0x7fU & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))),7);
        bufp->chgBit(oldp+514,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                      >> 8U))));
        bufp->chgBit(oldp+515,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                      >> 0xbU))));
        bufp->chgBit(oldp+516,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                      >> 0xcU))));
        bufp->chgBit(oldp+517,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                      >> 0xdU))));
        bufp->chgBit(oldp+518,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip));
        bufp->chgBit(oldp+519,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge));
        bufp->chgBit(oldp+520,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__neg_edge));
        bufp->chgBit(oldp+521,((1U & (~ (IData)((0U 
                                                 != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt)))))));
        bufp->chgCData(oldp+522,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q),4);
        bufp->chgBit(oldp+523,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q));
        bufp->chgSData(oldp+524,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_buffer_q),16);
        bufp->chgCData(oldp+525,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_buffer_q),2);
        bufp->chgBit(oldp+526,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_q));
        bufp->chgCData(oldp+527,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__row_open_q),4);
        bufp->chgSData(oldp+528,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[0]),13);
        bufp->chgSData(oldp+529,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[1]),13);
        bufp->chgSData(oldp+530,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[2]),13);
        bufp->chgSData(oldp+531,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[3]),13);
        bufp->chgCData(oldp+532,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q),4);
        bufp->chgCData(oldp+533,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_q),4);
        bufp->chgCData(oldp+534,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_state_q),4);
        bufp->chgCData(oldp+535,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_q),4);
        bufp->chgIData(oldp+536,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_timer_q),17);
        bufp->chgSData(oldp+537,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data0_q),16);
        bufp->chgSData(oldp+538,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data_q),16);
        bufp->chgIData(oldp+539,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__idx),32);
        bufp->chgCData(oldp+540,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__rd_q),4);
        bufp->chgWData(oldp+541,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dbg_state),80);
        bufp->chgCData(oldp+544,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16),4);
        bufp->chgCData(oldp+545,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rbit_counter),3);
        bufp->chgCData(oldp+546,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rshift),8);
        bufp->chgBit(oldp+547,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity));
        bufp->chgBit(oldp+548,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity_error));
        bufp->chgBit(oldp+549,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rframing_error));
        bufp->chgBit(oldp+550,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rbit_in));
        bufp->chgBit(oldp+551,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity_xor));
        bufp->chgCData(oldp+552,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_b),8);
        bufp->chgBit(oldp+553,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push_q));
        bufp->chgSData(oldp+554,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in),11);
        bufp->chgBit(oldp+555,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push));
        bufp->chgBit(oldp+556,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_b))));
        bufp->chgBit(oldp+557,((7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
        bufp->chgBit(oldp+558,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
        bufp->chgBit(oldp+559,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16))));
        bufp->chgCData(oldp+560,((0xfU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16) 
                                          - (IData)(1U)))),4);
        bufp->chgSData(oldp+561,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__toc_value),10);
        bufp->chgCData(oldp+562,((0xffU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__toc_value) 
                                           >> 2U))),8);
        bufp->chgCData(oldp+563,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__counter),5);
        bufp->chgCData(oldp+564,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__bit_counter),3);
        bufp->chgCData(oldp+565,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__shift_out),7);
        bufp->chgBit(oldp+566,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_o_tmp));
        bufp->chgBit(oldp+567,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__parity_xor));
        bufp->chgBit(oldp+568,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_pop));
        bufp->chgBit(oldp+569,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__bit_out));
        bufp->chgBit(oldp+570,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__overrun));
        bufp->chgBit(oldp+571,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__state));
        bufp->chgCData(oldp+572,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter),8);
        bufp->chgIData(oldp+573,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr),24);
        bufp->chgCData(oldp+574,((3U & (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter) 
                                         >> 1U) - (IData)(2U)))),2);
        bufp->chgBit(oldp+575,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__state));
        bufp->chgCData(oldp+576,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__counter),8);
        bufp->chgIData(oldp+577,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__saddr),24);
        bufp->chgSData(oldp+578,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt),16);
        bufp->chgBit(oldp+579,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt))));
        bufp->chgBit(oldp+580,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt))));
        bufp->chgCData(oldp+581,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt),8);
        bufp->chgCData(oldp+582,((0xffU & ((0x800U 
                                            & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                                            ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__VdfgTmp_h72d11e0c__0) 
                                               - (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt))
                                            : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt) 
                                               - (IData)(1U))))),8);
        bufp->chgCData(oldp+583,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_bit_pos),8);
        bufp->chgBit(oldp+584,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_clk));
        bufp->chgBit(oldp+585,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tx_clk));
        bufp->chgBit(oldp+586,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__flop_0));
        bufp->chgCData(oldp+587,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top),4);
        bufp->chgCData(oldp+588,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom),4);
        bufp->chgCData(oldp+589,((0xfU & ((IData)(1U) 
                                          + (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top)))),4);
        bufp->chgCData(oldp+590,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[0]),3);
        bufp->chgCData(oldp+591,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[1]),3);
        bufp->chgCData(oldp+592,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[2]),3);
        bufp->chgCData(oldp+593,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[3]),3);
        bufp->chgCData(oldp+594,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[4]),3);
        bufp->chgCData(oldp+595,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[5]),3);
        bufp->chgCData(oldp+596,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[6]),3);
        bufp->chgCData(oldp+597,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[7]),3);
        bufp->chgCData(oldp+598,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[8]),3);
        bufp->chgCData(oldp+599,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[9]),3);
        bufp->chgCData(oldp+600,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[10]),3);
        bufp->chgCData(oldp+601,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[11]),3);
        bufp->chgCData(oldp+602,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[12]),3);
        bufp->chgCData(oldp+603,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[13]),3);
        bufp->chgCData(oldp+604,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[14]),3);
        bufp->chgCData(oldp+605,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[15]),3);
        bufp->chgCData(oldp+606,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top),4);
        bufp->chgCData(oldp+607,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__bottom),4);
        bufp->chgCData(oldp+608,((0xfU & ((IData)(1U) 
                                          + (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top)))),4);
        bufp->chgCData(oldp+609,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [0U]),3);
        bufp->chgCData(oldp+610,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [1U]),3);
        bufp->chgCData(oldp+611,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [2U]),3);
        bufp->chgCData(oldp+612,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [3U]),3);
        bufp->chgCData(oldp+613,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [4U]),3);
        bufp->chgCData(oldp+614,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [5U]),3);
        bufp->chgCData(oldp+615,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [6U]),3);
        bufp->chgCData(oldp+616,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [7U]),3);
        bufp->chgCData(oldp+617,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [8U]),3);
        bufp->chgCData(oldp+618,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [9U]),3);
        bufp->chgCData(oldp+619,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [0xaU]),3);
        bufp->chgCData(oldp+620,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [0xbU]),3);
        bufp->chgCData(oldp+621,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [0xcU]),3);
        bufp->chgCData(oldp+622,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [0xdU]),3);
        bufp->chgCData(oldp+623,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [0xeU]),3);
        bufp->chgCData(oldp+624,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                 [0xfU]),3);
        bufp->chgCData(oldp+625,((0xffU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in) 
                                           >> 3U))),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgBit(oldp+626,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                      >> 1U))));
        bufp->chgBit(oldp+627,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out))));
        bufp->chgBit(oldp+628,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                      >> 2U))));
        bufp->chgSData(oldp+629,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out),11);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[5U])) {
        bufp->chgCData(oldp+630,((((0x63U == (0x7fU 
                                              & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                   | (0x23U == (0x7fU 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                   ? 0U : (0x1fU & 
                                           (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                            >> 7U)))),5);
        bufp->chgCData(oldp+631,((0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0xfU))),5);
        bufp->chgCData(oldp+632,((0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0x14U))),5);
        bufp->chgIData(oldp+633,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1),32);
        bufp->chgIData(oldp+634,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2),32);
        bufp->chgBit(oldp+635,(((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                | (((~ ((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw)) 
                                        & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__system))) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_i)) 
                                   | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                      | (0x6fU == (0x7fU 
                                                   & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))))));
        bufp->chgQData(oldp+636,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl),49);
        bufp->chgCData(oldp+638,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW),2);
        bufp->chgCData(oldp+639,((((0x33U == (0x7fU 
                                              & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                   | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                      | (0x63U == (0x7fU 
                                                   & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                   ? 0U : (((0x6fU 
                                             == (0x7fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                            | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__jalr))
                                            ? 1U : 
                                           (((0x23U 
                                              == (0x7fU 
                                                  & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                             | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load))
                                             ? 2U : 0U)))),2);
        bufp->chgIData(oldp+640,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemMask),32);
        bufp->chgCData(oldp+641,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__Memload_Extend),2);
        bufp->chgCData(oldp+642,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                   & (0U == (0x7000U 
                                             & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                   ? 0U : (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                            & (0x1000U 
                                               == (0x7000U 
                                                   & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                            ? 1U : 2U))),2);
        bufp->chgCData(oldp+643,(((0U == (3U & (IData)(
                                                       (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                        >> 0xaU))))
                                   ? (1U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl) 
                                            & ((0U 
                                                == 
                                                (7U 
                                                 & (IData)(
                                                           (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                            >> 2U))))
                                                ? (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                                   == vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                : (
                                                   (1U 
                                                    == 
                                                    (7U 
                                                     & (IData)(
                                                               (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                                >> 2U))))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                                    != vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                    : 
                                                   ((2U 
                                                     == 
                                                     (7U 
                                                      & (IData)(
                                                                (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                                 >> 2U))))
                                                     ? 
                                                    VL_LTS_III(32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                     : 
                                                    ((3U 
                                                      == 
                                                      (7U 
                                                       & (IData)(
                                                                 (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                                  >> 2U))))
                                                      ? 
                                                     VL_GTES_III(32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                      : 
                                                     ((4U 
                                                       == 
                                                       (7U 
                                                        & (IData)(
                                                                  (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                                   >> 2U))))
                                                       ? 
                                                      (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                                       < vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                       : 
                                                      ((5U 
                                                        == 
                                                        (7U 
                                                         & (IData)(
                                                                   (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                                    >> 2U))))
                                                        ? 
                                                       (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                                        >= vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                        : 0U))))))))
                                   : ((1U == (3U & (IData)(
                                                           (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                            >> 0xaU))))
                                       ? 1U : ((2U 
                                                == 
                                                (3U 
                                                 & (IData)(
                                                           (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                            >> 0xaU))))
                                                ? 2U
                                                : 3U)))),2);
        bufp->chgIData(oldp+644,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result),32);
        bufp->chgBit(oldp+645,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                                & (0x300U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                              >> 0x14U)))));
        bufp->chgBit(oldp+646,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                                 & (0x342U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                               >> 0x14U))) 
                                | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__ecall))));
        bufp->chgBit(oldp+647,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                                 & (0x341U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                               >> 0x14U))) 
                                | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__ecall))));
        bufp->chgBit(oldp+648,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw) 
                                & (0x305U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                              >> 0x14U)))));
        bufp->chgCData(oldp+649,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                   ? 0U : 1U)),2);
        bufp->chgCData(oldp+650,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                   ? 0U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_hfa1de16c__0)
                                            ? 1U : 2U))),2);
        bufp->chgCData(oldp+651,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                   ? 0U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_hfa1de16c__0)
                                            ? 1U : 3U))),2);
        bufp->chgIData(oldp+652,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata),32);
        bufp->chgBit(oldp+653,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready));
        bufp->chgBit(oldp+654,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid));
        bufp->chgBit(oldp+655,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_awvalid));
        bufp->chgBit(oldp+656,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wvalid));
        bufp->chgIData(oldp+657,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wdata),32);
        bufp->chgCData(oldp+658,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wstrb),4);
        bufp->chgBit(oldp+659,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_wlast));
        bufp->chgBit(oldp+660,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_arvalid));
        bufp->chgBit(oldp+661,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_rready));
        bufp->chgBit(oldp+662,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_awvalid));
        bufp->chgBit(oldp+663,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_arvalid));
        bufp->chgIData(oldp+664,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__out_rdata),32);
        bufp->chgCData(oldp+665,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state),3);
        bufp->chgCData(oldp+666,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__arid),4);
        bufp->chgCData(oldp+667,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__ar_state),2);
        bufp->chgCData(oldp+668,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__r_state),3);
        bufp->chgCData(oldp+669,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__aw_state),3);
        bufp->chgBit(oldp+670,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__need_write_data));
        bufp->chgCData(oldp+671,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__w_state),3);
        bufp->chgIData(oldp+672,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__load_mask),32);
        bufp->chgBit(oldp+673,((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))));
        bufp->chgBit(oldp+674,((1U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))));
        bufp->chgBit(oldp+675,((2U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))));
        bufp->chgIData(oldp+676,(((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                   ? vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__load_mask
                                   : ((1U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                       ? (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__load_mask 
                                          << 8U) : 
                                      ((2U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                        ? (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__load_mask 
                                           << 0x10U)
                                        : (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__load_mask 
                                           << 0x18U))))),32);
        bufp->chgCData(oldp+677,(((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                   ? 0U : ((1U == (3U 
                                                   & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                            ? 8U : 
                                           ((2U == 
                                             (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                             ? 0x10U
                                             : 0x18U)))),5);
        bufp->chgIData(oldp+678,((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2 
                                  << ((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                       ? 0U : ((1U 
                                                == 
                                                (3U 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                                ? 8U
                                                : (
                                                   (2U 
                                                    == 
                                                    (3U 
                                                     & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                                    ? 0x10U
                                                    : 0x18U))))),32);
        bufp->chgIData(oldp+679,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__mask_true),32);
        bufp->chgCData(oldp+680,((((0U != (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__mask_true 
                                           >> 0x18U)) 
                                   << 3U) | (((0U != 
                                               (0xffU 
                                                & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__mask_true 
                                                   >> 0x10U))) 
                                              << 2U) 
                                             | (((0U 
                                                  != 
                                                  (0xffU 
                                                   & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__mask_true 
                                                      >> 8U))) 
                                                 << 1U) 
                                                | (0U 
                                                   != 
                                                   (0xffU 
                                                    & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__mask_true)))))),4);
        bufp->chgCData(oldp+681,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__arsize),3);
        bufp->chgCData(oldp+682,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__awsize),3);
        bufp->chgBit(oldp+683,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW))));
        bufp->chgBit(oldp+684,((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW))));
        bufp->chgBit(oldp+685,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__current_state));
        bufp->chgBit(oldp+686,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__next_state));
        bufp->chgIData(oldp+687,((IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                          >> 0x11U))),32);
        bufp->chgCData(oldp+688,((7U & (IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                >> 2U)))),3);
        bufp->chgCData(oldp+689,((3U & (IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                >> 0xfU)))),2);
        bufp->chgCData(oldp+690,((7U & (IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                >> 0xcU)))),3);
        bufp->chgCData(oldp+691,((0x1fU & (IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                   >> 5U)))),5);
        bufp->chgCData(oldp+692,((3U & (IData)((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                >> 0xaU)))),2);
        bufp->chgBit(oldp+693,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__ebreak));
        bufp->chgBit(oldp+694,((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl))));
        bufp->chgIData(oldp+695,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1),32);
        bufp->chgIData(oldp+696,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2),32);
        bufp->chgBit(oldp+697,((1U & ((0U == (7U & (IData)(
                                                           (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                            >> 2U))))
                                       ? (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                          == vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                       : ((1U == (7U 
                                                  & (IData)(
                                                            (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                             >> 2U))))
                                           ? (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                              != vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                           : ((2U == 
                                               (7U 
                                                & (IData)(
                                                          (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                           >> 2U))))
                                               ? VL_LTS_III(32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                               : ((3U 
                                                   == 
                                                   (7U 
                                                    & (IData)(
                                                              (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                               >> 2U))))
                                                   ? 
                                                  VL_GTES_III(32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                   : 
                                                  ((4U 
                                                    == 
                                                    (7U 
                                                     & (IData)(
                                                               (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                                >> 2U))))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                                    < vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                    : 
                                                   ((5U 
                                                     == 
                                                     (7U 
                                                      & (IData)(
                                                                (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                                 >> 2U))))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata1 
                                                     >= vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2)
                                                     : 0U)))))))));
        bufp->chgBit(oldp+698,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__current_state));
        bufp->chgIData(oldp+699,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__imm),32);
        bufp->chgCData(oldp+700,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                   | ((0x63U == (0x7fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                      | (0x6fU == (0x7fU 
                                                   & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                   ? 1U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw)
                                            ? 2U : 0U))),2);
        bufp->chgCData(oldp+701,((((0x63U == (0x7fU 
                                              & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                   | (((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__system)) 
                                       & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_i)) 
                                      | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                         | ((0x6fU 
                                             == (0x7fU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                            | (0x23U 
                                               == (0x7fU 
                                                   & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))))
                                   ? 1U : ((0x300U 
                                            == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                >> 0x14U))
                                            ? 2U : 
                                           ((0x342U 
                                             == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                 >> 0x14U))
                                             ? 3U : 
                                            ((0x341U 
                                              == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                  >> 0x14U))
                                              ? 4U : 
                                             ((0x305U 
                                               == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                   >> 0x14U))
                                               ? 5U
                                               : 0U)))))),3);
        bufp->chgCData(oldp+702,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__jalr) 
                                   | (IData)((0x6fU 
                                              == (0x7fU 
                                                  & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                   ? 1U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__ecall)
                                            ? 3U : 
                                           (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h23370bb6__0) 
                                             & (0x302U 
                                                == 
                                                (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                 >> 0x14U)))
                                             ? 2U : 0U)))),2);
        bufp->chgCData(oldp+703,(((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                                    & (0U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                              >> 0x19U))) 
                                   | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                       & (0U == (0x7000U 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                      | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                         | (IData)(
                                                   ((0x20U 
                                                     == 
                                                     (0x60U 
                                                      & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_hdcc769da__0))))))
                                   ? 0U : (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                                            & (0x20U 
                                               == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                   >> 0x19U)))
                                            ? 1U : 
                                           ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                              & (IData)(
                                                        (0x7000U 
                                                         == 
                                                         (0xfe007000U 
                                                          & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))) 
                                             | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                                & (0x7000U 
                                                   == 
                                                   (0x7000U 
                                                    & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                             ? 8U : 
                                            ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                               & (IData)(
                                                         (0x6000U 
                                                          == 
                                                          (0xfe007000U 
                                                           & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))) 
                                              | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                                 & (0x6000U 
                                                    == 
                                                    (0x7000U 
                                                     & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                              ? 9U : 
                                             ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                                & (0x4000U 
                                                   == 
                                                   (0xfe007000U 
                                                    & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                               | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                                  & (0x4000U 
                                                     == 
                                                     (0x7000U 
                                                      & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                               ? 0xaU
                                               : ((
                                                   ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                                    & (0x1000U 
                                                       == 
                                                       (0xfe007000U 
                                                        & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                                   | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__slli))
                                                   ? 0xbU
                                                   : 
                                                  ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                                                     & (0U 
                                                        == 
                                                        (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                         >> 0x19U))) 
                                                    | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__srli))
                                                    ? 0xcU
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                                                      & (0x20U 
                                                         == 
                                                         (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                          >> 0x19U))) 
                                                     | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__srai))
                                                     ? 0xdU
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                                       & (IData)(
                                                                 (0x2000U 
                                                                  == 
                                                                  (0xfe007000U 
                                                                   & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))) 
                                                      | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                                         & (0x2000U 
                                                            == 
                                                            (0x7000U 
                                                             & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                      ? 0xfU
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                                        & (0x3000U 
                                                           == 
                                                           (0xfe007000U 
                                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                                       | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                                          & (0x3000U 
                                                             == 
                                                             (0x7000U 
                                                              & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                       ? 0x10U
                                                       : 
                                                      ((IData)(
                                                               (0x37U 
                                                                == 
                                                                (0x7fU 
                                                                 & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                        ? 0x15U
                                                        : 0U)))))))))))),5);
        bufp->chgCData(oldp+704,(((IData)((0x63U == 
                                           (0x707fU 
                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                   ? 0U : ((IData)(
                                                   (0x1063U 
                                                    == 
                                                    (0x707fU 
                                                     & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                            ? 1U : 
                                           ((IData)(
                                                    (0x4063U 
                                                     == 
                                                     (0x707fU 
                                                      & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                             ? 2U : 
                                            ((IData)(
                                                     (0x5063U 
                                                      == 
                                                      (0x707fU 
                                                       & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                              ? 3U : 
                                             ((IData)(
                                                      (0x6063U 
                                                       == 
                                                       (0x707fU 
                                                        & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                               ? 4U
                                               : ((IData)(
                                                          (0x7063U 
                                                           == 
                                                           (0x707fU 
                                                            & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                   ? 5U
                                                   : 0U))))))),3);
        bufp->chgBit(oldp+705,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h23370bb6__0) 
                                & (1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x14U)))));
        bufp->chgBit(oldp+706,((0x63U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
        bufp->chgCData(oldp+707,((0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)),7);
        bufp->chgCData(oldp+708,((7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0xcU))),3);
        bufp->chgCData(oldp+709,((0x1fU & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 7U))),5);
        bufp->chgCData(oldp+710,((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                  >> 0x19U)),7);
        bufp->chgBit(oldp+711,((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+712,((1U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+713,((2U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+714,((3U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+715,((0U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+716,((1U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+717,((2U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+718,((3U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+719,((4U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+720,((5U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+721,((6U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+722,((7U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 2U)))));
        bufp->chgBit(oldp+723,((0U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 5U)))));
        bufp->chgBit(oldp+724,((1U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 5U)))));
        bufp->chgBit(oldp+725,((2U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 5U)))));
        bufp->chgBit(oldp+726,((3U == (3U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 5U)))));
        bufp->chgBit(oldp+727,((0U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+728,((1U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+729,((2U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+730,((3U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+731,((4U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+732,((5U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+733,((6U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+734,((7U == (7U & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 0xcU)))));
        bufp->chgBit(oldp+735,((0U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+736,((0x20U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+737,((1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+738,((5U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+739,((9U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+740,((0xdU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                         >> 0x19U))));
        bufp->chgBit(oldp+741,((0x15U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+742,((0x21U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+743,((0x11U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+744,((0x2dU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+745,((0x7fU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+746,((4U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+747,((8U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x19U))));
        bufp->chgBit(oldp+748,((0xcU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                         >> 0x19U))));
        bufp->chgBit(oldp+749,((0x2cU == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+750,((0x10U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+751,((0x14U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+752,((0x60U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+753,((0x70U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+754,((0x50U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+755,((0x68U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+756,((0x78U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+757,((0x51U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+758,((0x71U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+759,((0x61U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+760,((0x69U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+761,((0x73U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U))));
        bufp->chgBit(oldp+762,((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+763,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_i));
        bufp->chgBit(oldp+764,((0x23U == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+765,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__inst_type_u));
        bufp->chgBit(oldp+766,((0x6fU == (0x7fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))));
        bufp->chgBit(oldp+767,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load));
        bufp->chgBit(oldp+768,((IData)(((0x20U == (0x60U 
                                                   & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                        & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_hdcc769da__0)))));
        bufp->chgBit(oldp+769,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__jalr));
        bufp->chgBit(oldp+770,((IData)((0x6fU == (0x7fU 
                                                  & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+771,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm));
        bufp->chgBit(oldp+772,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op));
        bufp->chgBit(oldp+773,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__system));
        bufp->chgBit(oldp+774,((IData)((0x17U == (0x7fU 
                                                  & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+775,((IData)((0x37U == (0x7fU 
                                                  & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+776,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                & (0U == (0x7000U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+777,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                & (0x2000U == (0x7000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+778,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                & (0x3000U == (0x7000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+779,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                & (0x4000U == (0x7000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+780,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                & (0x6000U == (0x7000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+781,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op_imm) 
                                & (0x7000U == (0x7000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+782,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__slli));
        bufp->chgBit(oldp+783,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__srli));
        bufp->chgBit(oldp+784,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__srai));
        bufp->chgBit(oldp+785,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                                & (0U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+786,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                                & (0x20U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 0x19U)))));
        bufp->chgBit(oldp+787,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                & (0x1000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+788,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                & (IData)((0x2000U 
                                           == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))));
        bufp->chgBit(oldp+789,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                & (0x3000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+790,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                & (0x4000U == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+791,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                                & (0U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+792,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                                & (0x20U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                             >> 0x19U)))));
        bufp->chgBit(oldp+793,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                & (IData)((0x6000U 
                                           == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))));
        bufp->chgBit(oldp+794,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                & (IData)((0x7000U 
                                           == (0xfe007000U 
                                               & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata))))));
        bufp->chgBit(oldp+795,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h93711e12__0) 
                                & (1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+796,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                & (0x2001000U == (0xfe007000U 
                                                  & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+797,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                & (0x2003000U == (0xfe007000U 
                                                  & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+798,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__op) 
                                & (0x2004000U == (0xfe007000U 
                                                  & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+799,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h6e3e364e__0) 
                                & (1U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+800,((IData)((0x63U == (0x707fU 
                                                  & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+801,((IData)((0x1063U == 
                                        (0x707fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+802,((IData)((0x4063U == 
                                        (0x707fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+803,((IData)((0x5063U == 
                                        (0x707fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+804,((IData)((0x6063U == 
                                        (0x707fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+805,((IData)((0x7063U == 
                                        (0x707fU & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
        bufp->chgBit(oldp+806,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__csrw));
        bufp->chgBit(oldp+807,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__ecall));
        bufp->chgBit(oldp+808,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__VdfgTmp_h23370bb6__0) 
                                & (0x302U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                              >> 0x14U)))));
        bufp->chgBit(oldp+809,((0x300U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0x14U))));
        bufp->chgBit(oldp+810,((0x342U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0x14U))));
        bufp->chgBit(oldp+811,((0x341U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0x14U))));
        bufp->chgBit(oldp+812,((0x305U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                           >> 0x14U))));
        bufp->chgQData(oldp+813,(((QData)((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1)) 
                                  * (QData)((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2)))),64);
        bufp->chgQData(oldp+815,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1), 
                                             VL_EXTENDS_QI(64,32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2))),64);
        bufp->chgIData(oldp+817,(((0x1fU >= vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2)
                                   ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input2)
                                   : (- (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu_input1 
                                         >> 0x1fU)))),32);
        bufp->chgCData(oldp+818,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[0]),8);
        bufp->chgCData(oldp+819,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[1]),8);
        bufp->chgCData(oldp+820,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[2]),8);
        bufp->chgCData(oldp+821,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[3]),8);
        bufp->chgCData(oldp+822,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[4]),8);
        bufp->chgCData(oldp+823,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[5]),8);
        bufp->chgCData(oldp+824,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[6]),8);
        bufp->chgCData(oldp+825,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[7]),8);
        bufp->chgCData(oldp+826,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[8]),8);
        bufp->chgCData(oldp+827,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[9]),8);
        bufp->chgCData(oldp+828,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[10]),8);
        bufp->chgCData(oldp+829,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[11]),8);
        bufp->chgCData(oldp+830,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[12]),8);
        bufp->chgCData(oldp+831,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[13]),8);
        bufp->chgCData(oldp+832,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[14]),8);
        bufp->chgCData(oldp+833,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[15]),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[6U])) {
        bufp->chgIData(oldp+834,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr),32);
        bufp->chgBit(oldp+835,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel));
        bufp->chgBit(oldp+836,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwrite));
        bufp->chgIData(oldp+837,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata),32);
        bufp->chgCData(oldp+838,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb),4);
        bufp->chgBit(oldp+839,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pslverr));
        bufp->chgBit(oldp+840,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awvalid));
        bufp->chgCData(oldp+841,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awid),4);
        bufp->chgIData(oldp+842,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awaddr),32);
        bufp->chgCData(oldp+843,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awlen),8);
        bufp->chgCData(oldp+844,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awsize),3);
        bufp->chgCData(oldp+845,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awburst),2);
        bufp->chgBit(oldp+846,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wvalid));
        bufp->chgIData(oldp+847,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wdata),32);
        bufp->chgCData(oldp+848,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wstrb),4);
        bufp->chgBit(oldp+849,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wlast));
        bufp->chgBit(oldp+850,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_bready));
        bufp->chgBit(oldp+851,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arvalid));
        bufp->chgCData(oldp+852,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arid),4);
        bufp->chgIData(oldp+853,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_araddr),32);
        bufp->chgCData(oldp+854,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arlen),8);
        bufp->chgCData(oldp+855,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arsize),3);
        bufp->chgCData(oldp+856,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arburst),2);
        bufp->chgBit(oldp+857,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_rready));
        bufp->chgBit(oldp+858,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awvalid));
        bufp->chgCData(oldp+859,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id),4);
        bufp->chgIData(oldp+860,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr),32);
        bufp->chgCData(oldp+861,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_size),3);
        bufp->chgBit(oldp+862,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wvalid));
        bufp->chgIData(oldp+863,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data),32);
        bufp->chgCData(oldp+864,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb),4);
        bufp->chgBit(oldp+865,((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_todo))));
        bufp->chgBit(oldp+866,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid));
        bufp->chgCData(oldp+867,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id),4);
        bufp->chgIData(oldp+868,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr),32);
        bufp->chgCData(oldp+869,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_size),3);
        bufp->chgBit(oldp+870,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid));
        bufp->chgIData(oldp+871,((0xfffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr)),28);
        bufp->chgBit(oldp+872,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wvalid) 
                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                                   >> 2U))));
        bufp->chgBit(oldp+873,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid) 
                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_2))));
        bufp->chgIData(oldp+874,((0xfffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr)),28);
        bufp->chgBit(oldp+875,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_awvalid) 
                                & (0U == ((0x10U & 
                                           (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                            >> 0x1bU)) 
                                          | ((0xcU 
                                              & (8U 
                                                 ^ 
                                                 (0x3cU 
                                                  & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                     >> 0x1aU)))) 
                                             | ((2U 
                                                 & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                    >> 0x17U)) 
                                                | (1U 
                                                   & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                      >> 0xcU)))))))));
        bufp->chgBit(oldp+876,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wvalid) 
                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                                   >> 1U))));
        bufp->chgBit(oldp+877,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid) 
                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_1))));
        bufp->chgIData(oldp+878,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr)),30);
        bufp->chgBit(oldp+879,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awready));
        bufp->chgBit(oldp+880,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awvalid));
        bufp->chgBit(oldp+881,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wvalid));
        bufp->chgCData(oldp+882,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bresp),2);
        bufp->chgBit(oldp+883,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arready));
        bufp->chgBit(oldp+884,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arvalid));
        bufp->chgBit(oldp+885,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_0));
        bufp->chgBit(oldp+886,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_1));
        bufp->chgBit(oldp+887,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_2));
        bufp->chgBit(oldp+888,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestAWIO_0_0));
        bufp->chgBit(oldp+889,((0U == ((0x10U & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                 >> 0x1bU)) 
                                       | ((0xcU & (8U 
                                                   ^ 
                                                   (0x3cU 
                                                    & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                       >> 0x1aU)))) 
                                          | ((2U & 
                                              (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                               >> 0x17U)) 
                                             | (1U 
                                                & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                   >> 0xcU))))))));
        bufp->chgBit(oldp+890,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestAWIO_0_2));
        bufp->chgBit(oldp+891,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_awvalid));
        bufp->chgBit(oldp+892,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awIn_0_io_enq_valid));
        bufp->chgBit(oldp+893,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wvalid));
        bufp->chgBit(oldp+894,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_6) 
                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
        bufp->chgBit(oldp+895,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_5) 
                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
        bufp->chgIData(oldp+896,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),30);
        bufp->chgBit(oldp+897,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_4) 
                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
        bufp->chgIData(oldp+898,((0x1fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),29);
        bufp->chgBit(oldp+899,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_3) 
                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel))));
        bufp->chgBit(oldp+900,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_psel));
        bufp->chgBit(oldp+901,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_psel));
        bufp->chgBit(oldp+902,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_penable));
        bufp->chgBit(oldp+903,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_penable) 
                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_psel))));
        bufp->chgBit(oldp+904,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_psel));
        bufp->chgBit(oldp+905,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_penable));
        bufp->chgBit(oldp+906,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_0));
        bufp->chgBit(oldp+907,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_1));
        bufp->chgBit(oldp+908,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_2));
        bufp->chgBit(oldp+909,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_3));
        bufp->chgBit(oldp+910,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_4));
        bufp->chgBit(oldp+911,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_5));
        bufp->chgBit(oldp+912,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_6));
        bufp->chgBit(oldp+913,((0x7800U == (0x7fffU 
                                            & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                               >> 0xdU)))));
        bufp->chgCData(oldp+914,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pslverr) 
                                  << 1U)),2);
        bufp->chgBit(oldp+915,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awvalid));
        bufp->chgBit(oldp+916,((1U & (~ (IData)((0U 
                                                 != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len_1)))))));
        bufp->chgBit(oldp+917,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_valid));
        bufp->chgBit(oldp+918,((1U & (~ (IData)((0U 
                                                 != (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len)))))));
        bufp->chgCData(oldp+919,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len),8);
        bufp->chgIData(oldp+920,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__addr),32);
        bufp->chgCData(oldp+921,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len_1),8);
        bufp->chgIData(oldp+922,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__addr_1),32);
        bufp->chgBit(oldp+923,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__wbeats_valid));
        bufp->chgSData(oldp+924,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_todo),9);
        bufp->chgBit(oldp+925,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_awready));
        bufp->chgBit(oldp+926,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_wready));
        bufp->chgBit(oldp+927,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_arready));
        bufp->chgBit(oldp+928,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_awready));
        bufp->chgBit(oldp+929,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_wready));
        bufp->chgBit(oldp+930,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_arready));
        bufp->chgIData(oldp+931,((0x1fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),32);
        bufp->chgCData(oldp+932,((7U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),3);
        bufp->chgCData(oldp+933,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_dat8_w),8);
        bufp->chgBit(oldp+934,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__is_read));
        bufp->chgBit(oldp+935,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__is_write));
        bufp->chgIData(oldp+936,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),32);
        bufp->chgCData(oldp+937,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__Vcellinp__awIn_0__io_enq_bits),3);
        bufp->chgBit(oldp+938,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_valid));
        bufp->chgCData(oldp+939,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits),3);
        bufp->chgSData(oldp+940,((0x7ffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                            >> 2U))),11);
        bufp->chgSData(oldp+941,((0x7ffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                            >> 2U))),11);
        bufp->chgIData(oldp+942,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_addr),32);
        bufp->chgCData(oldp+943,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_len),8);
        bufp->chgBit(oldp+944,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_valid));
        bufp->chgIData(oldp+945,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_addr),32);
        bufp->chgCData(oldp+946,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_len),8);
        bufp->chgBit(oldp+947,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_valid));
        bufp->chgIData(oldp+948,((0x3fffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr)),32);
        bufp->chgBit(oldp+949,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT___nodeIn_rid_T));
        bufp->chgIData(oldp+950,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__rdata),32);
        bufp->chgCData(oldp+951,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i),8);
        bufp->chgBit(oldp+952,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we));
        bufp->chgBit(oldp+953,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_re));
        bufp->chgCData(oldp+954,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size),3);
        bufp->chgCData(oldp+955,((0xffU & ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                            ? vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata
                                            : ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                 >> 1U) 
                                                & (1U 
                                                   == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                                ? (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                   >> 8U)
                                                : (
                                                   (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                     >> 2U) 
                                                    & (1U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                    >> 0x10U)
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                      >> 3U) 
                                                     & (1U 
                                                        == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                     >> 0x18U)
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                       >> 2U) 
                                                      & (2U 
                                                         == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                                      ? 
                                                     (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                      >> 0x10U)
                                                      : vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata))))))),8);
        bufp->chgCData(oldp+956,((0xffU & ((2U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                            ? (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                               >> 8U)
                                            : (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                               >> 0x18U)))),8);
        bufp->chgCData(oldp+957,((0xffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                           >> 0x10U))),8);
        bufp->chgCData(oldp+958,((vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                  >> 0x18U)),8);
        bufp->chgIData(oldp+959,(((0xffff0000U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata) 
                                  | ((0xff00U & (((2U 
                                                   & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                                   ? 
                                                  (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                   >> 8U)
                                                   : 
                                                  (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                   >> 0x18U)) 
                                                 << 8U)) 
                                     | (0xffU & ((1U 
                                                  & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                                  ? vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata
                                                  : 
                                                 ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                    >> 1U) 
                                                   & (1U 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                                   ? 
                                                  (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                   >> 8U)
                                                   : 
                                                  ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                     >> 2U) 
                                                    & (1U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                    >> 0x10U)
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                      >> 3U) 
                                                     & (1U 
                                                        == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                     >> 0x18U)
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                       >> 2U) 
                                                      & (2U 
                                                         == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size)))
                                                      ? 
                                                     (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata 
                                                      >> 0x10U)
                                                      : vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata))))))))),32);
        bufp->chgCData(oldp+960,((0x1fU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),5);
        bufp->chgBit(oldp+961,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                & (0x14U == (0x1cU 
                                             & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)))));
        bufp->chgBit(oldp+962,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                & (0x10U == (0x1cU 
                                             & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)))));
        bufp->chgCData(oldp+963,(((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                    & (0xcU == (0x1cU 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                   << 3U) | ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                               & (8U 
                                                  == 
                                                  (0x1cU 
                                                   & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                              << 2U) 
                                             | ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                                  & (4U 
                                                     == 
                                                     (0x1cU 
                                                      & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                                 << 1U) 
                                                | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                                   & (0U 
                                                      == 
                                                      (0x1cU 
                                                       & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))))))),4);
        bufp->chgBit(oldp+964,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                & (0x18U == (0x1cU 
                                             & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)))));
        bufp->chgCData(oldp+965,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__Vcellinp__u_sdram_ctrl__inport_wr_i),4);
        bufp->chgBit(oldp+966,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_req_w));
        bufp->chgSData(oldp+967,((0x1feU & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr 
                                            >> 1U))),13);
        bufp->chgSData(oldp+968,((0x1fffU & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr 
                                             >> 0xcU))),13);
        bufp->chgCData(oldp+969,((3U & (vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr 
                                        >> 0xaU))),2);
        bufp->chgIData(oldp+970,((0xfffffcU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),24);
        bufp->chgIData(oldp+971,((0xffffffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)),24);
        bufp->chgCData(oldp+972,((0xffU & ((IData)(0xdU) 
                                           + ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size) 
                                              << 1U)))),8);
        bufp->chgCData(oldp+973,((((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                     & (0xcU == (0x1cU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                    << 3U) | ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                                & (8U 
                                                   == 
                                                   (0x1cU 
                                                    & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                               << 2U) 
                                              | ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                                   & (4U 
                                                      == 
                                                      (0x1cU 
                                                       & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                                  << 1U) 
                                                 | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                                    & (0U 
                                                       == 
                                                       (0x1cU 
                                                        & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)))))) 
                                  & (- (IData)((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwrite))))),4);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[6U] 
                     | vlSelf->__Vm_traceActivity[9U]))) {
        bufp->chgBit(oldp+974,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid) 
                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__VdfgTmp_h8d807e6f__0))));
        bufp->chgIData(oldp+975,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_psel)
                                   ? (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                       << 0x18U) | 
                                      (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                        << 0x10U) | 
                                       (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                         << 8U) | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o))))
                                   : 0U)),32);
        bufp->chgBit(oldp+976,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT___GEN) 
                                & (0xf000000U == (0xfffe000U 
                                                  & vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr)))));
        bufp->chgBit(oldp+977,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+978,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+979,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+980,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+981,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+982,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+983,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+984,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+985,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+986,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+987,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+988,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+989,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+990,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+991,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+992,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_2) 
                                & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+993,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+994,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+995,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                & (2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+996,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                & (3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+997,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                & (4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+998,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                & (5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+999,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                & (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+1000,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                 & (7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+1001,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                 & (8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+1002,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                 & (9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+1003,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                 & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+1004,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                 & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+1005,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                 & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+1006,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                 & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+1007,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                 & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
        bufp->chgBit(oldp+1008,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_8) 
                                 & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)))));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[7U])) {
        bufp->chgCData(oldp+1009,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state),3);
        bufp->chgCData(oldp+1010,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter),8);
        bufp->chgCData(oldp+1011,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__cmd),8);
        bufp->chgIData(oldp+1012,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__addr),24);
        bufp->chgBit(oldp+1013,(((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state)) 
                                 & (0x17U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter)))));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[8U])) {
        bufp->chgCData(oldp+1014,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__shift_reg),8);
        bufp->chgCData(oldp+1015,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__bit_count),3);
        bufp->chgBit(oldp+1016,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__ready));
        bufp->chgCData(oldp+1017,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__reversed),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[9U])) {
        bufp->chgCData(oldp+1018,((((((3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__out__strong__out0) 
                                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten))) 
                                      | (0xcU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__out__strong__out1) 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten)))) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__en)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__en)) 
                                   & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__en))),4);
        bufp->chgBit(oldp+1019,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pready));
        bufp->chgIData(oldp+1020,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_prdata),32);
        bufp->chgBit(oldp+1021,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bvalid));
        bufp->chgCData(oldp+1022,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid),4);
        bufp->chgCData(oldp+1023,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bresp),2);
        bufp->chgBit(oldp+1024,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rvalid));
        bufp->chgCData(oldp+1025,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid),4);
        bufp->chgIData(oldp+1026,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rdata),32);
        bufp->chgCData(oldp+1027,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rresp),2);
        bufp->chgBit(oldp+1028,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rlast));
        bufp->chgBit(oldp+1029,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awready));
        bufp->chgBit(oldp+1030,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wready));
        bufp->chgBit(oldp+1031,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bready));
        bufp->chgBit(oldp+1032,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bvalid));
        bufp->chgCData(oldp+1033,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp),2);
        bufp->chgBit(oldp+1034,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arready));
        bufp->chgBit(oldp+1035,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast));
        bufp->chgBit(oldp+1036,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awready));
        bufp->chgBit(oldp+1037,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bready));
        bufp->chgBit(oldp+1038,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_arready));
        bufp->chgBit(oldp+1039,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rready));
        bufp->chgBit(oldp+1040,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bvalid));
        bufp->chgBit(oldp+1041,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rvalid));
        bufp->chgBit(oldp+1042,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__anyValid));
        bufp->chgCData(oldp+1043,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_valid),3);
        bufp->chgCData(oldp+1044,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys),3);
        bufp->chgBit(oldp+1045,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__prefixOR_1));
        bufp->chgBit(oldp+1046,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_3_1));
        bufp->chgBit(oldp+1047,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_3_2));
        bufp->chgBit(oldp+1048,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_0));
        bufp->chgBit(oldp+1049,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_1));
        bufp->chgBit(oldp+1050,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_2));
        bufp->chgBit(oldp+1051,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__anyValid_1));
        bufp->chgCData(oldp+1052,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_valid_1),3);
        bufp->chgCData(oldp+1053,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys_1),3);
        bufp->chgBit(oldp+1054,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_4_0));
        bufp->chgBit(oldp+1055,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_4_2));
        bufp->chgBit(oldp+1056,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_4_0));
        bufp->chgBit(oldp+1057,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_4_2));
        bufp->chgBit(oldp+1058,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__ren));
        bufp->chgBit(oldp+1059,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awready));
        bufp->chgBit(oldp+1060,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last));
        bufp->chgBit(oldp+1061,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arready));
        bufp->chgBit(oldp+1062,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__in_awready));
        bufp->chgBit(oldp+1063,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_bvalid));
        bufp->chgCData(oldp+1064,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_bresp),2);
        bufp->chgCData(oldp+1065,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_bid),4);
        bufp->chgBit(oldp+1066,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rvalid));
        bufp->chgCData(oldp+1067,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rresp),2);
        bufp->chgIData(oldp+1068,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rdata),32);
        bufp->chgBit(oldp+1069,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rlast));
        bufp->chgCData(oldp+1070,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rid),4);
        bufp->chgBit(oldp+1071,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_bvalid));
        bufp->chgCData(oldp+1072,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_bresp),2);
        bufp->chgCData(oldp+1073,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_bid),4);
        bufp->chgBit(oldp+1074,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rvalid));
        bufp->chgCData(oldp+1075,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rresp),2);
        bufp->chgIData(oldp+1076,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rdata),32);
        bufp->chgBit(oldp+1077,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rlast));
        bufp->chgCData(oldp+1078,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rid),4);
        bufp->chgCData(oldp+1079,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o),8);
        bufp->chgCData(oldp+1080,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__dout),4);
        bufp->chgCData(oldp+1081,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten),4);
        bufp->chgBit(oldp+1082,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__Vcellinp__awIn_0__io_deq_ready));
        bufp->chgBit(oldp+1083,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__do_deq));
        bufp->chgBit(oldp+1084,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__do_enq));
        bufp->chgBit(oldp+1085,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1086,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1087,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1088,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1089,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1090,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1091,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1092,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1093,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1094,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1095,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1096,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1097,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1098,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1099,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1100,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_1) 
                                 & ((0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast)))));
        bufp->chgBit(oldp+1101,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1102,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1103,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1104,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1105,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1106,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1107,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1108,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1109,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1110,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1111,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1112,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1113,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1114,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1115,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1116,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT___GEN_7) 
                                 & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)))));
        bufp->chgBit(oldp+1117,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__Vcellinp__deq_q__io_deq_ready));
        bufp->chgBit(oldp+1118,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__do_enq));
        bufp->chgBit(oldp+1119,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__Vcellinp__deq_q_1__io_deq_ready));
        bufp->chgBit(oldp+1120,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__do_enq));
        bufp->chgBit(oldp+1121,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__Vcellinp__in_wdeq_q__io_deq_ready));
        bufp->chgBit(oldp+1122,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__do_enq));
        bufp->chgIData(oldp+1123,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__read_loaded),32);
        bufp->chgCData(oldp+1124,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__dout),4);
        bufp->chgBit(oldp+1125,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_rd));
        bufp->chgBit(oldp+1126,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_wr));
        bufp->chgBit(oldp+1127,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done));
        bufp->chgBit(oldp+1128,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__nstate));
        bufp->chgIData(oldp+1129,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat),32);
        bufp->chgCData(oldp+1130,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__next_state_r),4);
        bufp->chgCData(oldp+1131,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_r),4);
        bufp->chgCData(oldp+1132,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_r),4);
        bufp->chgBit(oldp+1133,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__nstate));
        bufp->chgBit(oldp+1134,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__nstate));
    }
    bufp->chgBit(oldp+1135,(vlSelf->clock));
    bufp->chgBit(oldp+1136,(vlSelf->reset));
    bufp->chgSData(oldp+1137,(vlSelf->externalPins_gpio_out),16);
    bufp->chgSData(oldp+1138,(vlSelf->externalPins_gpio_in),16);
    bufp->chgCData(oldp+1139,(vlSelf->externalPins_gpio_seg_0),8);
    bufp->chgCData(oldp+1140,(vlSelf->externalPins_gpio_seg_1),8);
    bufp->chgCData(oldp+1141,(vlSelf->externalPins_gpio_seg_2),8);
    bufp->chgCData(oldp+1142,(vlSelf->externalPins_gpio_seg_3),8);
    bufp->chgCData(oldp+1143,(vlSelf->externalPins_gpio_seg_4),8);
    bufp->chgCData(oldp+1144,(vlSelf->externalPins_gpio_seg_5),8);
    bufp->chgCData(oldp+1145,(vlSelf->externalPins_gpio_seg_6),8);
    bufp->chgCData(oldp+1146,(vlSelf->externalPins_gpio_seg_7),8);
    bufp->chgBit(oldp+1147,(vlSelf->externalPins_ps2_clk));
    bufp->chgBit(oldp+1148,(vlSelf->externalPins_ps2_data));
    bufp->chgCData(oldp+1149,(vlSelf->externalPins_vga_r),8);
    bufp->chgCData(oldp+1150,(vlSelf->externalPins_vga_g),8);
    bufp->chgCData(oldp+1151,(vlSelf->externalPins_vga_b),8);
    bufp->chgBit(oldp+1152,(vlSelf->externalPins_vga_hsync));
    bufp->chgBit(oldp+1153,(vlSelf->externalPins_vga_vsync));
    bufp->chgBit(oldp+1154,(vlSelf->externalPins_vga_valid));
    bufp->chgBit(oldp+1155,(vlSelf->externalPins_uart_rx));
    bufp->chgBit(oldp+1156,(vlSelf->externalPins_uart_tx));
    bufp->chgBit(oldp+1157,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we)
                              ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__sck)
                              : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__sck))));
    bufp->chgBit(oldp+1158,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we)
                              ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n)
                              : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__ce_n))));
    bufp->chgBit(oldp+1159,((1U & (~ (IData)(vlSelf->clock)))));
    bufp->chgBit(oldp+1160,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out));
    bufp->chgBit(oldp+1161,((1U & ((IData)(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__flash__ss) 
                                   | ((((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state)) 
                                        & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter)))
                                        ? vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data_bswap
                                        : vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data) 
                                      >> 0x1fU)))));
    bufp->chgIData(oldp+1162,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data),32);
    bufp->chgIData(oldp+1163,(vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__data),32);
    bufp->chgIData(oldp+1164,(((0xfffffeU & (vlSymsp->TOP__ysyxSoCFull__flash.__PVT__addr 
                                             << 1U)) 
                               | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out))),32);
    bufp->chgIData(oldp+1165,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data_bswap),32);
    bufp->chgBit(oldp+1166,(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__bitrev__ss));
    bufp->chgBit(oldp+1167,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__miso));
    bufp->chgBit(oldp+1168,(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__asic__spi_miso));
    bufp->chgBit(oldp+1169,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_rready) 
                             & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_3)
                                 ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys) 
                                    >> 1U) : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_1)))));
    bufp->chgBit(oldp+1170,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bready) 
                             & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_4)
                                 ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys_1)
                                 : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_4_0)))));
    bufp->chgBit(oldp+1171,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_rready) 
                             & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_3)
                                 ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys)
                                 : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_0)))));
    bufp->chgIData(oldp+1172,(((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state))
                                ? vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_prdata
                                : vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeIn_rdata_r)),32);
    bufp->chgBit(oldp+1173,((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we)
                               ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done)
                               : (0x1cU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_psel))));
    bufp->chgBit(oldp+1174,(vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset));
    bufp->chgBit(oldp+1175,((1U & ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last) 
                                     << 0xfU) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__ram_real_last) 
                                                  << 0xeU) 
                                                 | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__ram_real_last) 
                                                     << 0xdU) 
                                                    | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__ram_real_last) 
                                                        << 0xcU) 
                                                       | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__ram_real_last) 
                                                           << 0xbU) 
                                                          | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__ram_real_last) 
                                                              << 0xaU) 
                                                             | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__ram_real_last) 
                                                                 << 9U) 
                                                                | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__ram_real_last) 
                                                                    << 8U) 
                                                                   | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__ram_real_last) 
                                                                       << 7U) 
                                                                      | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__ram_real_last) 
                                                                          << 6U) 
                                                                         | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__ram_real_last) 
                                                                             << 5U) 
                                                                            | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__ram_real_last) 
                                                                                << 4U) 
                                                                               | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__ram_real_last) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__ram_real_last) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__ram_real_last) 
                                                                                << 1U) 
                                                                                | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__ram_real_last)))))))))))))))) 
                                   >> (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)))));
    bufp->chgBit(oldp+1176,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_valid));
    bufp->chgBit(oldp+1177,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__lsu_to_exu_ready));
    bufp->chgBit(oldp+1178,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__io_master_bready));
    bufp->chgBit(oldp+1179,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_we));
    bufp->chgBit(oldp+1180,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_re));
    bufp->chgBit(oldp+1181,(((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we)
                              ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done)
                              : (0x1cU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter)))));
    bufp->chgCData(oldp+1182,(((4U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
                                ? ((2U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
                                    ? ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
                                        ? 0U : ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready)
                                                 ? 0U
                                                 : 6U))
                                    : ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
                                        ? (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_bvalid) 
                                            & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready))
                                            ? 0U : 5U)
                                        : (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_wready) 
                                            & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__io_master_wlast))
                                            ? 5U : 4U)))
                                : ((2U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
                                    ? ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
                                        ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_awready)
                                            ? 4U : 3U)
                                        : ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rvalid) 
                                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready)) 
                                            & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_rlast))
                                            ? 0U : 2U))
                                    : ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__current_state))
                                        ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m0_arready)
                                            ? 2U : 1U)
                                        : ((vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__addr_reg 
                                            != vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mpc.__PVT__curr_pc)
                                            ? 1U : 0U))))),3);
    bufp->chgBit(oldp+1183,(((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__current_state)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_valid))));
    bufp->chgCData(oldp+1184,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__aw_state),2);
    bufp->chgCData(oldp+1185,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__ar_state),2);
    bufp->chgCData(oldp+1186,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram
                              [vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom]),8);
    bufp->chgBit(oldp+1187,((1U & (~ (IData)(vlSelf->reset)))));
    bufp->chgCData(oldp+1188,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram
                              [vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__bottom]),8);
}

void VysyxSoCFull___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_cleanup\n"); );
    // Init
    VysyxSoCFull___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VysyxSoCFull___024root*>(voidSelf);
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[7U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[8U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[9U] = 0U;
}
