// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_EXU.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__0(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__0\n"); );
    // Body
    vlSelf->__PVT__alu_input2 = ((0U == (((0x63U == 
                                           (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                          | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                              & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                             | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                                | ((0x6fU 
                                                    == 
                                                    (0x7fU 
                                                     & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                   | (0x23U 
                                                      == 
                                                      (0x7fU 
                                                       & vlSymsp->TOP__top.__PVT__inst_reg))))))
                                          ? 1U : ((0x300U 
                                                   == 
                                                   (vlSymsp->TOP__top.__PVT__inst_reg 
                                                    >> 0x14U))
                                                   ? 2U
                                                   : 
                                                  ((0x342U 
                                                    == 
                                                    (vlSymsp->TOP__top.__PVT__inst_reg 
                                                     >> 0x14U))
                                                    ? 3U
                                                    : 
                                                   ((0x341U 
                                                     == 
                                                     (vlSymsp->TOP__top.__PVT__inst_reg 
                                                      >> 0x14U))
                                                     ? 4U
                                                     : 
                                                    ((0x305U 
                                                      == 
                                                      (vlSymsp->TOP__top.__PVT__inst_reg 
                                                       >> 0x14U))
                                                      ? 5U
                                                      : 0U))))))
                                  ? vlSymsp->TOP__top__register.__PVT__rdata2
                                  : ((1U == (((0x63U 
                                               == (0x7fU 
                                                   & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                              | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                                  & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                                 | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                                    | ((0x6fU 
                                                        == 
                                                        (0x7fU 
                                                         & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                       | (0x23U 
                                                          == 
                                                          (0x7fU 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg))))))
                                              ? 1U : 
                                             ((0x300U 
                                               == (vlSymsp->TOP__top.__PVT__inst_reg 
                                                   >> 0x14U))
                                               ? 2U
                                               : ((0x342U 
                                                   == 
                                                   (vlSymsp->TOP__top.__PVT__inst_reg 
                                                    >> 0x14U))
                                                   ? 3U
                                                   : 
                                                  ((0x341U 
                                                    == 
                                                    (vlSymsp->TOP__top.__PVT__inst_reg 
                                                     >> 0x14U))
                                                    ? 4U
                                                    : 
                                                   ((0x305U 
                                                     == 
                                                     (vlSymsp->TOP__top.__PVT__inst_reg 
                                                      >> 0x14U))
                                                     ? 5U
                                                     : 0U))))))
                                      ? vlSymsp->TOP__top__idu.__PVT__imm
                                      : ((2U == (((0x63U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                  | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                                      & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                                     | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                                        | ((0x6fU 
                                                            == 
                                                            (0x7fU 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                           | (0x23U 
                                                              == 
                                                              (0x7fU 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg))))))
                                                  ? 1U
                                                  : 
                                                 ((0x300U 
                                                   == 
                                                   (vlSymsp->TOP__top.__PVT__inst_reg 
                                                    >> 0x14U))
                                                   ? 2U
                                                   : 
                                                  ((0x342U 
                                                    == 
                                                    (vlSymsp->TOP__top.__PVT__inst_reg 
                                                     >> 0x14U))
                                                    ? 3U
                                                    : 
                                                   ((0x341U 
                                                     == 
                                                     (vlSymsp->TOP__top.__PVT__inst_reg 
                                                      >> 0x14U))
                                                     ? 4U
                                                     : 
                                                    ((0x305U 
                                                      == 
                                                      (vlSymsp->TOP__top.__PVT__inst_reg 
                                                       >> 0x14U))
                                                      ? 5U
                                                      : 0U))))))
                                          ? vlSymsp->TOP__top__modcsr.__PVT__mstatus
                                          : ((3U == 
                                              (((0x63U 
                                                 == 
                                                 (0x7fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                                    & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                                   | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                                      | ((0x6fU 
                                                          == 
                                                          (0x7fU 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                         | (0x23U 
                                                            == 
                                                            (0x7fU 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg))))))
                                                ? 1U
                                                : (
                                                   (0x300U 
                                                    == 
                                                    (vlSymsp->TOP__top.__PVT__inst_reg 
                                                     >> 0x14U))
                                                    ? 2U
                                                    : 
                                                   ((0x342U 
                                                     == 
                                                     (vlSymsp->TOP__top.__PVT__inst_reg 
                                                      >> 0x14U))
                                                     ? 3U
                                                     : 
                                                    ((0x341U 
                                                      == 
                                                      (vlSymsp->TOP__top.__PVT__inst_reg 
                                                       >> 0x14U))
                                                      ? 4U
                                                      : 
                                                     ((0x305U 
                                                       == 
                                                       (vlSymsp->TOP__top.__PVT__inst_reg 
                                                        >> 0x14U))
                                                       ? 5U
                                                       : 0U))))))
                                              ? vlSymsp->TOP__top__modcsr.__PVT__mcause
                                              : ((4U 
                                                  == 
                                                  (((0x63U 
                                                     == 
                                                     (0x7fU 
                                                      & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                    | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                                        & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                                       | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                                          | ((0x6fU 
                                                              == 
                                                              (0x7fU 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                             | (0x23U 
                                                                == 
                                                                (0x7fU 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))))
                                                    ? 1U
                                                    : 
                                                   ((0x300U 
                                                     == 
                                                     (vlSymsp->TOP__top.__PVT__inst_reg 
                                                      >> 0x14U))
                                                     ? 2U
                                                     : 
                                                    ((0x342U 
                                                      == 
                                                      (vlSymsp->TOP__top.__PVT__inst_reg 
                                                       >> 0x14U))
                                                      ? 3U
                                                      : 
                                                     ((0x341U 
                                                       == 
                                                       (vlSymsp->TOP__top.__PVT__inst_reg 
                                                        >> 0x14U))
                                                       ? 4U
                                                       : 
                                                      ((0x305U 
                                                        == 
                                                        (vlSymsp->TOP__top.__PVT__inst_reg 
                                                         >> 0x14U))
                                                        ? 5U
                                                        : 0U))))))
                                                  ? vlSymsp->TOP__top__modcsr.__PVT__mepc
                                                  : vlSymsp->TOP__top__modcsr.__PVT__mtvec)))));
    vlSelf->__PVT__alu_input1 = ((1U == (((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                          | ((0x63U 
                                              == (0x7fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                             | (0x6fU 
                                                == 
                                                (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))
                                          ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                                   ? 2U
                                                   : 0U)))
                                  ? vlSymsp->TOP__top__mpc.__PVT__curr_pc
                                  : ((0U == (((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                              | ((0x63U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                 | (0x6fU 
                                                    == 
                                                    (0x7fU 
                                                     & vlSymsp->TOP__top.__PVT__inst_reg))))
                                              ? 1U : 
                                             ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                               ? 2U
                                               : 0U)))
                                      ? vlSymsp->TOP__top__register.__PVT__rdata1
                                      : 0U));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__1(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__1\n"); );
    // Body
    vlSelf->__PVT__wb = ((0U == (((0x33U == (0x7fU 
                                             & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                  | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                     | (0x63U == (0x7fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg))))
                                  ? 0U : (((0x6fU == 
                                            (0x7fU 
                                             & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                           | (IData)(vlSymsp->TOP__top__idu.__PVT__jalr))
                                           ? 1U : (
                                                   ((0x23U 
                                                     == 
                                                     (0x7fU 
                                                      & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                    | (IData)(vlSymsp->TOP__top__idu.__PVT__load))
                                                    ? 2U
                                                    : 0U))))
                          ? vlSymsp->TOP__top__exu__alu.__PVT__result
                          : ((1U == (((0x33U == (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                      | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                         | (0x63U == 
                                            (0x7fU 
                                             & vlSymsp->TOP__top.__PVT__inst_reg))))
                                      ? 0U : (((0x6fU 
                                                == 
                                                (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                               | (IData)(vlSymsp->TOP__top__idu.__PVT__jalr))
                                               ? 1U
                                               : ((
                                                   (0x23U 
                                                    == 
                                                    (0x7fU 
                                                     & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                   | (IData)(vlSymsp->TOP__top__idu.__PVT__load))
                                                   ? 2U
                                                   : 0U))))
                              ? ((IData)(4U) + vlSymsp->TOP__top__mpc.__PVT__curr_pc)
                              : ((0U == (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                          & (0U == 
                                             (0x7000U 
                                              & vlSymsp->TOP__top.__PVT__inst_reg)))
                                          ? 0U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                   & (0x1000U 
                                                      == 
                                                      (0x7000U 
                                                       & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                   ? 1U
                                                   : 2U)))
                                  ? (((- (IData)((1U 
                                                  & (vlSymsp->TOP__top__exu__mem.__PVT__rdata_reg 
                                                     >> 7U)))) 
                                      << 8U) | (0xffU 
                                                & vlSymsp->TOP__top__exu__mem.__PVT__read_loaded))
                                  : ((1U == (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                              & (0U 
                                                 == 
                                                 (0x7000U 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))
                                              ? 0U : 
                                             (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                               & (0x1000U 
                                                  == 
                                                  (0x7000U 
                                                   & vlSymsp->TOP__top.__PVT__inst_reg)))
                                               ? 1U
                                               : 2U)))
                                      ? (((- (IData)(
                                                     (1U 
                                                      & (vlSymsp->TOP__top__exu__mem.__PVT__rdata_reg 
                                                         >> 0xfU)))) 
                                          << 0x10U) 
                                         | (0xffffU 
                                            & vlSymsp->TOP__top__exu__mem.__PVT__read_loaded))
                                      : ((2U == (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                  & (0U 
                                                     == 
                                                     (0x7000U 
                                                      & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                  ? 0U
                                                  : 
                                                 (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                   & (0x1000U 
                                                      == 
                                                      (0x7000U 
                                                       & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                   ? 1U
                                                   : 2U)))
                                          ? vlSymsp->TOP__top__exu__mem.__PVT__read_loaded
                                          : 0U)))));
}

void Vtop___024unit____Vdpiimwrap_breakend_TOP____024unit();

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__0(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__0\n"); );
    // Body
    Vtop___024unit____Vdpiimwrap_breakend_TOP____024unit();
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__1(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__1\n"); );
    // Body
    vlSelf->__PVT__alu_input1 = ((1U == (((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                          | ((0x63U 
                                              == (0x7fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                             | (0x6fU 
                                                == 
                                                (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))
                                          ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                                   ? 2U
                                                   : 0U)))
                                  ? vlSymsp->TOP__top__mpc.__PVT__curr_pc
                                  : ((0U == (((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                              | ((0x63U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                 | (0x6fU 
                                                    == 
                                                    (0x7fU 
                                                     & vlSymsp->TOP__top.__PVT__inst_reg))))
                                              ? 1U : 
                                             ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                               ? 2U
                                               : 0U)))
                                      ? vlSymsp->TOP__top__register.__PVT__rdata1
                                      : 0U));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__2(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__2\n"); );
    // Body
    vlSelf->__PVT__alu_input2 = ((0U == (((0x63U == 
                                           (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                          | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                              & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                             | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                                | ((0x6fU 
                                                    == 
                                                    (0x7fU 
                                                     & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                   | (0x23U 
                                                      == 
                                                      (0x7fU 
                                                       & vlSymsp->TOP__top.__PVT__inst_reg))))))
                                          ? 1U : ((0x300U 
                                                   == 
                                                   (vlSymsp->TOP__top.__PVT__inst_reg 
                                                    >> 0x14U))
                                                   ? 2U
                                                   : 
                                                  ((0x342U 
                                                    == 
                                                    (vlSymsp->TOP__top.__PVT__inst_reg 
                                                     >> 0x14U))
                                                    ? 3U
                                                    : 
                                                   ((0x341U 
                                                     == 
                                                     (vlSymsp->TOP__top.__PVT__inst_reg 
                                                      >> 0x14U))
                                                     ? 4U
                                                     : 
                                                    ((0x305U 
                                                      == 
                                                      (vlSymsp->TOP__top.__PVT__inst_reg 
                                                       >> 0x14U))
                                                      ? 5U
                                                      : 0U))))))
                                  ? vlSymsp->TOP__top__register.__PVT__rdata2
                                  : ((1U == (((0x63U 
                                               == (0x7fU 
                                                   & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                              | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                                  & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                                 | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                                    | ((0x6fU 
                                                        == 
                                                        (0x7fU 
                                                         & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                       | (0x23U 
                                                          == 
                                                          (0x7fU 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg))))))
                                              ? 1U : 
                                             ((0x300U 
                                               == (vlSymsp->TOP__top.__PVT__inst_reg 
                                                   >> 0x14U))
                                               ? 2U
                                               : ((0x342U 
                                                   == 
                                                   (vlSymsp->TOP__top.__PVT__inst_reg 
                                                    >> 0x14U))
                                                   ? 3U
                                                   : 
                                                  ((0x341U 
                                                    == 
                                                    (vlSymsp->TOP__top.__PVT__inst_reg 
                                                     >> 0x14U))
                                                    ? 4U
                                                    : 
                                                   ((0x305U 
                                                     == 
                                                     (vlSymsp->TOP__top.__PVT__inst_reg 
                                                      >> 0x14U))
                                                     ? 5U
                                                     : 0U))))))
                                      ? vlSymsp->TOP__top__idu.__PVT__imm
                                      : ((2U == (((0x63U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                  | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                                      & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                                     | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                                        | ((0x6fU 
                                                            == 
                                                            (0x7fU 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                           | (0x23U 
                                                              == 
                                                              (0x7fU 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg))))))
                                                  ? 1U
                                                  : 
                                                 ((0x300U 
                                                   == 
                                                   (vlSymsp->TOP__top.__PVT__inst_reg 
                                                    >> 0x14U))
                                                   ? 2U
                                                   : 
                                                  ((0x342U 
                                                    == 
                                                    (vlSymsp->TOP__top.__PVT__inst_reg 
                                                     >> 0x14U))
                                                    ? 3U
                                                    : 
                                                   ((0x341U 
                                                     == 
                                                     (vlSymsp->TOP__top.__PVT__inst_reg 
                                                      >> 0x14U))
                                                     ? 4U
                                                     : 
                                                    ((0x305U 
                                                      == 
                                                      (vlSymsp->TOP__top.__PVT__inst_reg 
                                                       >> 0x14U))
                                                      ? 5U
                                                      : 0U))))))
                                          ? vlSymsp->TOP__top__modcsr.__PVT__mstatus
                                          : ((3U == 
                                              (((0x63U 
                                                 == 
                                                 (0x7fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                                    & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                                   | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                                      | ((0x6fU 
                                                          == 
                                                          (0x7fU 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                         | (0x23U 
                                                            == 
                                                            (0x7fU 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg))))))
                                                ? 1U
                                                : (
                                                   (0x300U 
                                                    == 
                                                    (vlSymsp->TOP__top.__PVT__inst_reg 
                                                     >> 0x14U))
                                                    ? 2U
                                                    : 
                                                   ((0x342U 
                                                     == 
                                                     (vlSymsp->TOP__top.__PVT__inst_reg 
                                                      >> 0x14U))
                                                     ? 3U
                                                     : 
                                                    ((0x341U 
                                                      == 
                                                      (vlSymsp->TOP__top.__PVT__inst_reg 
                                                       >> 0x14U))
                                                      ? 4U
                                                      : 
                                                     ((0x305U 
                                                       == 
                                                       (vlSymsp->TOP__top.__PVT__inst_reg 
                                                        >> 0x14U))
                                                       ? 5U
                                                       : 0U))))))
                                              ? vlSymsp->TOP__top__modcsr.__PVT__mcause
                                              : ((4U 
                                                  == 
                                                  (((0x63U 
                                                     == 
                                                     (0x7fU 
                                                      & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                    | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                                        & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                                       | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                                          | ((0x6fU 
                                                              == 
                                                              (0x7fU 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                             | (0x23U 
                                                                == 
                                                                (0x7fU 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))))
                                                    ? 1U
                                                    : 
                                                   ((0x300U 
                                                     == 
                                                     (vlSymsp->TOP__top.__PVT__inst_reg 
                                                      >> 0x14U))
                                                     ? 2U
                                                     : 
                                                    ((0x342U 
                                                      == 
                                                      (vlSymsp->TOP__top.__PVT__inst_reg 
                                                       >> 0x14U))
                                                      ? 3U
                                                      : 
                                                     ((0x341U 
                                                       == 
                                                       (vlSymsp->TOP__top.__PVT__inst_reg 
                                                        >> 0x14U))
                                                       ? 4U
                                                       : 
                                                      ((0x305U 
                                                        == 
                                                        (vlSymsp->TOP__top.__PVT__inst_reg 
                                                         >> 0x14U))
                                                        ? 5U
                                                        : 0U))))))
                                                  ? vlSymsp->TOP__top__modcsr.__PVT__mepc
                                                  : vlSymsp->TOP__top__modcsr.__PVT__mtvec)))));
}
