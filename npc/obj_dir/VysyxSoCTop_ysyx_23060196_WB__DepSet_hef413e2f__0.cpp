// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_WB.h"

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0(VysyxSoCTop_ysyx_23060196_WB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0\n"); );
    // Body
    if ((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)))) {
        if (vlSelf->__PVT__current_state) {
            if (vlSelf->__PVT__current_state) {
                vlSelf->__PVT__rd_output_reg = (((0x63U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                 | (0x23U 
                                                    == 
                                                    (0x7fU 
                                                     & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                 ? 0U
                                                 : 
                                                (0x1fU 
                                                 & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                    >> 7U)));
                vlSelf->__PVT__wb_data_reg = ((0U == 
                                               (((0x33U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                 | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                                    | (0x63U 
                                                       == 
                                                       (0x7fU 
                                                        & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                 ? 0U
                                                 : 
                                                (((0x6fU 
                                                   == 
                                                   (0x7fU 
                                                    & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                  | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__jalr))
                                                  ? 1U
                                                  : 
                                                 (((0x23U 
                                                    == 
                                                    (0x7fU 
                                                     & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                   | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__load))
                                                   ? 2U
                                                   : 0U))))
                                               ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu.__PVT__result
                                               : ((1U 
                                                   == 
                                                   (((0x33U 
                                                      == 
                                                      (0x7fU 
                                                       & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                     | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_type_u) 
                                                        | (0x63U 
                                                           == 
                                                           (0x7fU 
                                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                     ? 0U
                                                     : 
                                                    (((0x6fU 
                                                       == 
                                                       (0x7fU 
                                                        & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                      | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__jalr))
                                                      ? 1U
                                                      : 
                                                     (((0x23U 
                                                        == 
                                                        (0x7fU 
                                                         & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                       | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__load))
                                                       ? 2U
                                                       : 0U))))
                                                   ? 
                                                  ((IData)(4U) 
                                                   + vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc.__PVT__curr_pc)
                                                   : vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__out_rdata));
            }
        }
    }
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        vlSelf->__PVT__pc_need_update = 0U;
    } else if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            vlSelf->__PVT__pc_need_update = 1U;
        }
    } else {
        vlSelf->__PVT__pc_need_update = 0U;
    }
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__1(VysyxSoCTop_ysyx_23060196_WB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__1\n"); );
    // Body
    vlSelf->__PVT__wb_to_lsu_ready = (1U & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)) 
                                            & (~ (IData)(vlSelf->__PVT__current_state))));
    vlSelf->__PVT__current_state = ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)) 
                                    & (IData)(vlSelf->__PVT__next_state));
    vlSelf->__PVT__next_state = ((~ (IData)(vlSelf->__PVT__current_state)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_valid));
}
