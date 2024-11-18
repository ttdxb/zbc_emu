// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_WB.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_WB___nba_sequent__TOP__top__wb_module__0(Vtop_ysyx_23060196_WB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_WB___nba_sequent__TOP__top__wb_module__0\n"); );
    // Body
    vlSelf->__PVT__wb_to_exu_ready = (1U & ((~ (IData)(vlSymsp->TOP.rst)) 
                                            & (~ (IData)(vlSelf->__PVT__current_state))));
    if ((1U & (~ (IData)(vlSymsp->TOP.rst)))) {
        if (vlSelf->__PVT__current_state) {
            if (vlSelf->__PVT__current_state) {
                vlSelf->__PVT__rd_output_reg = (((0x63U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                                 | (0x23U 
                                                    == 
                                                    (0x7fU 
                                                     & vlSymsp->TOP__top__ifu.__PVT__inst)))
                                                 ? 0U
                                                 : 
                                                (0x1fU 
                                                 & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                                    >> 7U)));
                vlSelf->__PVT__wb_data_reg = ((0U == 
                                               (((0x33U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                                 | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                                    | (0x63U 
                                                       == 
                                                       (0x7fU 
                                                        & vlSymsp->TOP__top__ifu.__PVT__inst))))
                                                 ? 0U
                                                 : 
                                                (((0x6fU 
                                                   == 
                                                   (0x7fU 
                                                    & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                                  | (IData)(vlSymsp->TOP__top__idu.__PVT__jalr))
                                                  ? 1U
                                                  : 
                                                 (((0x23U 
                                                    == 
                                                    (0x7fU 
                                                     & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                                   | (IData)(vlSymsp->TOP__top__idu.__PVT__load))
                                                   ? 2U
                                                   : 0U))))
                                               ? vlSymsp->TOP__top__exu__alu.__PVT__result
                                               : ((1U 
                                                   == 
                                                   (((0x33U 
                                                      == 
                                                      (0x7fU 
                                                       & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                                     | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                                        | (0x63U 
                                                           == 
                                                           (0x7fU 
                                                            & vlSymsp->TOP__top__ifu.__PVT__inst))))
                                                     ? 0U
                                                     : 
                                                    (((0x6fU 
                                                       == 
                                                       (0x7fU 
                                                        & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                                      | (IData)(vlSymsp->TOP__top__idu.__PVT__jalr))
                                                      ? 1U
                                                      : 
                                                     (((0x23U 
                                                        == 
                                                        (0x7fU 
                                                         & vlSymsp->TOP__top__ifu.__PVT__inst)) 
                                                       | (IData)(vlSymsp->TOP__top__idu.__PVT__load))
                                                       ? 2U
                                                       : 0U))))
                                                   ? 
                                                  ((IData)(4U) 
                                                   + vlSymsp->TOP__top__mpc.__PVT__curr_pc)
                                                   : 
                                                  ((0U 
                                                    == (IData)(vlSymsp->TOP__top__idu.__PVT__load_signextern))
                                                    ? 
                                                   (((- (IData)(
                                                                (1U 
                                                                 & (vlSymsp->TOP__top__lsu__sram.__PVT__rdata_reg 
                                                                    >> 7U)))) 
                                                     << 8U) 
                                                    | (0xffU 
                                                       & vlSymsp->TOP__top__lsu.__PVT__read_loaded))
                                                    : 
                                                   ((1U 
                                                     == (IData)(vlSymsp->TOP__top__idu.__PVT__load_signextern))
                                                     ? 
                                                    (((- (IData)(
                                                                 (1U 
                                                                  & (vlSymsp->TOP__top__lsu__sram.__PVT__rdata_reg 
                                                                     >> 0xfU)))) 
                                                      << 0x10U) 
                                                     | (0xffffU 
                                                        & vlSymsp->TOP__top__lsu.__PVT__read_loaded))
                                                     : 
                                                    ((2U 
                                                      == (IData)(vlSymsp->TOP__top__idu.__PVT__load_signextern))
                                                      ? vlSymsp->TOP__top__lsu.__PVT__read_loaded
                                                      : 0U)))));
            }
        }
    }
    vlSelf->__PVT__current_state = ((~ (IData)(vlSymsp->TOP.rst)) 
                                    & (IData)(vlSelf->__PVT__next_state));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_WB___nba_sequent__TOP__top__wb_module__1(Vtop_ysyx_23060196_WB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_WB___nba_sequent__TOP__top__wb_module__1\n"); );
    // Body
    vlSelf->__PVT__next_state = ((~ (IData)(vlSelf->__PVT__current_state)) 
                                 & (IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_wb_valid));
}
