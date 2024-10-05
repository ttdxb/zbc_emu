// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval_triggers__ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.at(0U) = (0U == vlSelf->__VicoIterCount);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

void Vtop___024unit____Vdpiimwrap_memread_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &memread__Vfuncrtn);
void Vtop___024unit____Vdpiimwrap_memwrite_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ data, IData/*31:0*/ mask);

VL_INLINE_OPT void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    // Body
    vlSelf->top__DOT__CMPSel = ((IData)((0x63U == (0x707fU 
                                                   & vlSelf->inst)))
                                 ? 0U : ((IData)((0x1063U 
                                                  == 
                                                  (0x707fU 
                                                   & vlSelf->inst)))
                                          ? 1U : ((IData)(
                                                          (0x4063U 
                                                           == 
                                                           (0x707fU 
                                                            & vlSelf->inst)))
                                                   ? 2U
                                                   : 
                                                  ((IData)(
                                                           (0x5063U 
                                                            == 
                                                            (0x707fU 
                                                             & vlSelf->inst)))
                                                    ? 3U
                                                    : 
                                                   ((IData)(
                                                            (0x6063U 
                                                             == 
                                                             (0x707fU 
                                                              & vlSelf->inst)))
                                                     ? 4U
                                                     : 
                                                    ((IData)(
                                                             (0x7063U 
                                                              == 
                                                              (0x707fU 
                                                               & vlSelf->inst)))
                                                      ? 5U
                                                      : 0U))))));
    vlSelf->top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0 
        = (IData)((0xbU == (0x1fU & vlSelf->inst)));
    vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0 
        = (IData)((0xfU == (0x1fU & vlSelf->inst)));
    vlSelf->top__DOT__idu__DOT____VdfgTmp_hd73657e7__0 
        = (IData)((0x1bU == (0x1fU & vlSelf->inst)));
    vlSelf->top__DOT__MemRW = ((0x23U == (0x7fU & vlSelf->inst))
                                ? 1U : ((0xbU == (0x7fU 
                                                  & vlSelf->inst))
                                         ? 0U : 2U));
    vlSelf->top__DOT__idu__DOT____VdfgTmp_h66321acc__0 
        = (IData)((7U == (0x1fU & vlSelf->inst)));
    vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0 
        = (IData)((0x17U == (0x1fU & vlSelf->inst)));
    vlSelf->top__DOT__rdata1 = ((0U == (0x1fU & (vlSelf->inst 
                                                 >> 0xfU)))
                                 ? 0U : vlSelf->top__DOT____Vcellout__register__rf
                                [(0x1fU & (vlSelf->inst 
                                           >> 0xfU))]);
    vlSelf->top__DOT__rdata2 = ((0U == (0x1fU & (vlSelf->inst 
                                                 >> 0x14U)))
                                 ? 0U : vlSelf->top__DOT____Vcellout__register__rf
                                [(0x1fU & (vlSelf->inst 
                                           >> 0x14U))]);
    vlSelf->top__DOT__idu__DOT____VdfgTmp_hdcc769da__0 
        = (IData)((3U == (0x1fU & vlSelf->inst)));
    vlSelf->top__DOT__idu__DOT__inst_type_i = ((0x13U 
                                                == 
                                                (0x7fU 
                                                 & vlSelf->inst)) 
                                               | (3U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSelf->inst)));
    vlSelf->top__DOT__idu__DOT__inst_type_u = ((0x37U 
                                                == 
                                                (0x7fU 
                                                 & vlSelf->inst)) 
                                               | (0x17U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSelf->inst)));
    vlSelf->top__DOT__idu__DOT____VdfgTmp_h7bbdb29a__0 
        = (IData)((0x13U == (0x1fU & vlSelf->inst)));
    vlSelf->top__DOT__idu__DOT__jalr = (IData)(((0x60U 
                                                 == 
                                                 (0x60U 
                                                  & vlSelf->inst)) 
                                                & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h66321acc__0)));
    vlSelf->top__DOT__idu__DOT__load = (IData)(((0U 
                                                 == 
                                                 (0x60U 
                                                  & vlSelf->inst)) 
                                                & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hdcc769da__0)));
    vlSelf->top__DOT__exu__DOT__alu_input1 = (((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                                               | ((0x63U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->inst)) 
                                                  | (0x6fU 
                                                     == 
                                                     (0x7fU 
                                                      & vlSelf->inst))))
                                               ? vlSelf->top__DOT__mpc__DOT__curr_pc
                                               : vlSelf->top__DOT__rdata1);
    vlSelf->top__DOT__ebreak = (IData)(((0x60U == (0x60U 
                                                   & vlSelf->inst)) 
                                        & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h7bbdb29a__0)));
    vlSelf->top__DOT__idu__DOT__op = (IData)(((0x20U 
                                               == (0x60U 
                                                   & vlSelf->inst)) 
                                              & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h7bbdb29a__0)));
    vlSelf->top__DOT__idu__DOT__op_imm = (IData)(((0U 
                                                   == 
                                                   (0x60U 
                                                    & vlSelf->inst)) 
                                                  & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h7bbdb29a__0)));
    vlSelf->top__DOT__WBSel = (((0x33U == (0x7fU & vlSelf->inst)) 
                                | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                                   | (0x63U == (0x7fU 
                                                & vlSelf->inst))))
                                ? 0U : (((0x6fU == 
                                          (0x7fU & vlSelf->inst)) 
                                         | (IData)(vlSelf->top__DOT__idu__DOT__jalr))
                                         ? 1U : (((0x23U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->inst)) 
                                                  | (IData)(vlSelf->top__DOT__idu__DOT__load))
                                                  ? 2U
                                                  : 0U)));
    vlSelf->top__DOT__Memload_Extend = (((IData)(vlSelf->top__DOT__idu__DOT__load) 
                                         | (0U == (7U 
                                                   & (vlSelf->inst 
                                                      >> 0xcU))))
                                         ? 1U : (((IData)(vlSelf->top__DOT__idu__DOT__load) 
                                                  | (1U 
                                                     == 
                                                     (7U 
                                                      & (vlSelf->inst 
                                                         >> 0xcU))))
                                                  ? 2U
                                                  : 0U));
    vlSelf->top__DOT__idu__DOT____VdfgTmp_h93711e12__0 
        = ((IData)(vlSelf->top__DOT__idu__DOT__op) 
           & (0U == (0x7000U & vlSelf->inst)));
    vlSelf->top__DOT__idu__DOT____VdfgTmp_h937d1e55__0 
        = ((IData)(vlSelf->top__DOT__idu__DOT__op) 
           & (0x1000U == (0x7000U & vlSelf->inst)));
    vlSelf->top__DOT__idu__DOT____VdfgTmp_h916fc8f4__0 
        = ((IData)(vlSelf->top__DOT__idu__DOT__op) 
           & (0x3000U == (0x7000U & vlSelf->inst)));
    vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3777ae__0 
        = ((IData)(vlSelf->top__DOT__idu__DOT__op) 
           & (0x4000U == (0x7000U & vlSelf->inst)));
    vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0 
        = ((IData)(vlSelf->top__DOT__idu__DOT__op) 
           & (0x5000U == (0x7000U & vlSelf->inst)));
    vlSelf->top__DOT__idu__DOT__slli = ((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                                        & (IData)((0x1000U 
                                                   == 
                                                   (0xfc007000U 
                                                    & vlSelf->inst))));
    vlSelf->top__DOT__idu__DOT____VdfgTmp_h840ba0c3__0 
        = ((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
           & (0x5000U == (0x7000U & vlSelf->inst)));
    vlSelf->top__DOT__idu__DOT__srli = ((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h840ba0c3__0) 
                                        & (0U == (vlSelf->inst 
                                                  >> 0x1aU)));
    vlSelf->top__DOT__idu__DOT__srai = ((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h840ba0c3__0) 
                                        & (0x10U == 
                                           (vlSelf->inst 
                                            >> 0x1aU)));
    vlSelf->top__DOT__ALUSel = ((((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h93711e12__0) 
                                  & (0U == (vlSelf->inst 
                                            >> 0x19U))) 
                                 | (((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                                     & (0U == (0x7000U 
                                               & vlSelf->inst))) 
                                    | ((IData)(vlSelf->top__DOT__idu__DOT__load) 
                                       | (IData)(((0x20U 
                                                   == 
                                                   (0x60U 
                                                    & vlSelf->inst)) 
                                                  & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_hdcc769da__0))))))
                                 ? 0U : (((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h93711e12__0) 
                                          & (0x20U 
                                             == (vlSelf->inst 
                                                 >> 0x19U)))
                                          ? 1U : ((
                                                   ((IData)(vlSelf->top__DOT__idu__DOT__op) 
                                                    & (IData)(
                                                              (0x7000U 
                                                               == 
                                                               (0xfe007000U 
                                                                & vlSelf->inst)))) 
                                                   | ((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                                                      & (0x7000U 
                                                         == 
                                                         (0x7000U 
                                                          & vlSelf->inst))))
                                                   ? 8U
                                                   : 
                                                  ((((IData)(vlSelf->top__DOT__idu__DOT__op) 
                                                     & (IData)(
                                                               (0x6000U 
                                                                == 
                                                                (0xfe007000U 
                                                                 & vlSelf->inst)))) 
                                                    | ((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                                                       & (0x6000U 
                                                          == 
                                                          (0x7000U 
                                                           & vlSelf->inst))))
                                                    ? 9U
                                                    : 
                                                   ((((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3777ae__0) 
                                                      & (0U 
                                                         == 
                                                         (vlSelf->inst 
                                                          >> 0x19U))) 
                                                     | ((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                                                        & (0x4000U 
                                                           == 
                                                           (0x7000U 
                                                            & vlSelf->inst))))
                                                     ? 0xaU
                                                     : 
                                                    ((((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h937d1e55__0) 
                                                       & (0U 
                                                          == 
                                                          (vlSelf->inst 
                                                           >> 0x19U))) 
                                                      | (IData)(vlSelf->top__DOT__idu__DOT__slli))
                                                      ? 0xbU
                                                      : 
                                                     ((((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0) 
                                                        & (0U 
                                                           == 
                                                           (vlSelf->inst 
                                                            >> 0x19U))) 
                                                       | (IData)(vlSelf->top__DOT__idu__DOT__srli))
                                                       ? 0xcU
                                                       : 
                                                      ((((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0) 
                                                         & (0x20U 
                                                            == 
                                                            (vlSelf->inst 
                                                             >> 0x19U))) 
                                                        | (IData)(vlSelf->top__DOT__idu__DOT__srai))
                                                        ? 0xdU
                                                        : 
                                                       ((((IData)(vlSelf->top__DOT__idu__DOT__op) 
                                                          & (IData)(
                                                                    (0x2000U 
                                                                     == 
                                                                     (0xfe007000U 
                                                                      & vlSelf->inst)))) 
                                                         | ((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                                                            & (0x2000U 
                                                               == 
                                                               (0x7000U 
                                                                & vlSelf->inst))))
                                                         ? 0xfU
                                                         : 
                                                        ((((IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h916fc8f4__0) 
                                                           & (0U 
                                                              == 
                                                              (vlSelf->inst 
                                                               >> 0x19U))) 
                                                          | ((IData)(vlSelf->top__DOT__idu__DOT__op_imm) 
                                                             & (0x3000U 
                                                                == 
                                                                (0x7000U 
                                                                 & vlSelf->inst))))
                                                          ? 0x10U
                                                          : 
                                                         ((IData)(
                                                                  ((0x20U 
                                                                    == 
                                                                    (0x60U 
                                                                     & vlSelf->inst)) 
                                                                   & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))
                                                           ? 0x13U
                                                           : 
                                                          ((IData)(
                                                                   ((0U 
                                                                     == 
                                                                     (0x60U 
                                                                      & vlSelf->inst)) 
                                                                    & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h70e47a00__0)))
                                                            ? 0x14U
                                                            : 0U))))))))))));
    vlSelf->top__DOT__imm = (((vlSelf->inst >> 0x19U) 
                              & ((IData)(vlSelf->top__DOT__idu__DOT__slli) 
                                 | ((IData)(vlSelf->top__DOT__idu__DOT__srli) 
                                    | (IData)(vlSelf->top__DOT__idu__DOT__srai))))
                              ? (0x1fU & (vlSelf->inst 
                                          >> 0x14U))
                              : ((0x33U == (0x7fU & vlSelf->inst))
                                  ? 0U : ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_i)
                                           ? (((- (IData)(
                                                          (vlSelf->inst 
                                                           >> 0x1fU))) 
                                               << 0xcU) 
                                              | (vlSelf->inst 
                                                 >> 0x14U))
                                           : ((0x23U 
                                               == (0x7fU 
                                                   & vlSelf->inst))
                                               ? ((
                                                   (- (IData)(
                                                              (vlSelf->inst 
                                                               >> 0x1fU))) 
                                                   << 0xcU) 
                                                  | ((0xfe0U 
                                                      & (vlSelf->inst 
                                                         >> 0x14U)) 
                                                     | (0x1fU 
                                                        & (vlSelf->inst 
                                                           >> 7U))))
                                               : ((0x63U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->inst))
                                                   ? 
                                                  (((- (IData)(
                                                               (vlSelf->inst 
                                                                >> 0x1fU))) 
                                                    << 0xdU) 
                                                   | ((0x1000U 
                                                       & (vlSelf->inst 
                                                          >> 0x13U)) 
                                                      | ((0x800U 
                                                          & (vlSelf->inst 
                                                             << 4U)) 
                                                         | ((0x7e0U 
                                                             & (vlSelf->inst 
                                                                >> 0x14U)) 
                                                            | (0x1eU 
                                                               & (vlSelf->inst 
                                                                  >> 7U))))))
                                                   : 
                                                  ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u)
                                                    ? 
                                                   (0xfffff000U 
                                                    & vlSelf->inst)
                                                    : 
                                                   ((0x6fU 
                                                     == 
                                                     (0x7fU 
                                                      & vlSelf->inst))
                                                     ? 
                                                    (((- (IData)(
                                                                 (vlSelf->inst 
                                                                  >> 0x1fU))) 
                                                      << 0x15U) 
                                                     | ((0x100000U 
                                                         & (vlSelf->inst 
                                                            >> 0xbU)) 
                                                        | ((0xff000U 
                                                            & vlSelf->inst) 
                                                           | ((0x800U 
                                                               & (vlSelf->inst 
                                                                  >> 9U)) 
                                                              | (0x7feU 
                                                                 & (vlSelf->inst 
                                                                    >> 0x14U))))))
                                                     : 0U)))))));
    vlSelf->top__DOT__exu__DOT__alu_input2 = (((0x63U 
                                                == 
                                                (0x7fU 
                                                 & vlSelf->inst)) 
                                               | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_i) 
                                                  | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                                                     | ((0x6fU 
                                                         == 
                                                         (0x7fU 
                                                          & vlSelf->inst)) 
                                                        | (0x23U 
                                                           == 
                                                           (0x7fU 
                                                            & vlSelf->inst))))))
                                               ? vlSelf->top__DOT__imm
                                               : vlSelf->top__DOT__rdata2);
    vlSelf->top__DOT__exu__DOT__alu__DOT____VdfgTmp_h1dbdeeb5__0 
        = ((0x1fU >= vlSelf->top__DOT__exu__DOT__alu_input2)
            ? (vlSelf->top__DOT__exu__DOT__alu_input1 
               >> vlSelf->top__DOT__exu__DOT__alu_input2)
            : 0U);
    vlSelf->top__DOT__alu_result = ((0U == (IData)(vlSelf->top__DOT__ALUSel))
                                     ? (vlSelf->top__DOT__exu__DOT__alu_input1 
                                        + vlSelf->top__DOT__exu__DOT__alu_input2)
                                     : ((1U == (IData)(vlSelf->top__DOT__ALUSel))
                                         ? (vlSelf->top__DOT__exu__DOT__alu_input1 
                                            - vlSelf->top__DOT__exu__DOT__alu_input2)
                                         : ((8U == (IData)(vlSelf->top__DOT__ALUSel))
                                             ? (vlSelf->top__DOT__exu__DOT__alu_input1 
                                                & vlSelf->top__DOT__exu__DOT__alu_input2)
                                             : ((9U 
                                                 == (IData)(vlSelf->top__DOT__ALUSel))
                                                 ? 
                                                (vlSelf->top__DOT__exu__DOT__alu_input1 
                                                 | vlSelf->top__DOT__exu__DOT__alu_input2)
                                                 : 
                                                ((0xaU 
                                                  == (IData)(vlSelf->top__DOT__ALUSel))
                                                  ? 
                                                 (vlSelf->top__DOT__exu__DOT__alu_input1 
                                                  ^ vlSelf->top__DOT__exu__DOT__alu_input2)
                                                  : 
                                                 ((0xbU 
                                                   == (IData)(vlSelf->top__DOT__ALUSel))
                                                   ? 
                                                  ((0x1fU 
                                                    >= vlSelf->top__DOT__exu__DOT__alu_input2)
                                                    ? 
                                                   (vlSelf->top__DOT__exu__DOT__alu_input1 
                                                    << vlSelf->top__DOT__exu__DOT__alu_input2)
                                                    : 0U)
                                                   : 
                                                  ((0xcU 
                                                    == (IData)(vlSelf->top__DOT__ALUSel))
                                                    ? vlSelf->top__DOT__exu__DOT__alu__DOT____VdfgTmp_h1dbdeeb5__0
                                                    : 
                                                   ((0xdU 
                                                     == (IData)(vlSelf->top__DOT__ALUSel))
                                                     ? vlSelf->top__DOT__exu__DOT__alu__DOT____VdfgTmp_h1dbdeeb5__0
                                                     : 
                                                    ((0xeU 
                                                      == (IData)(vlSelf->top__DOT__ALUSel))
                                                      ? 
                                                     (vlSelf->top__DOT__exu__DOT__alu_input1 
                                                      == vlSelf->top__DOT__exu__DOT__alu_input2)
                                                      : 
                                                     ((0xfU 
                                                       == (IData)(vlSelf->top__DOT__ALUSel))
                                                       ? 
                                                      VL_LTS_III(32, vlSelf->top__DOT__exu__DOT__alu_input1, vlSelf->top__DOT__exu__DOT__alu_input2)
                                                       : 
                                                      ((0x10U 
                                                        == (IData)(vlSelf->top__DOT__ALUSel))
                                                        ? 
                                                       (vlSelf->top__DOT__exu__DOT__alu_input1 
                                                        < vlSelf->top__DOT__exu__DOT__alu_input2)
                                                        : 
                                                       ((0x12U 
                                                         == (IData)(vlSelf->top__DOT__ALUSel))
                                                         ? 
                                                        VL_MODDIV_III(32, vlSelf->top__DOT__exu__DOT__alu_input1, vlSelf->top__DOT__exu__DOT__alu_input2)
                                                         : 
                                                        ((0x13U 
                                                          == (IData)(vlSelf->top__DOT__ALUSel))
                                                          ? 
                                                         (vlSelf->top__DOT__exu__DOT__alu_input2 
                                                          >> 0xcU)
                                                          : 
                                                         ((0x14U 
                                                           == (IData)(vlSelf->top__DOT__ALUSel))
                                                           ? 
                                                          ((vlSelf->top__DOT__exu__DOT__alu_input2 
                                                            >> 0xcU) 
                                                           + vlSelf->top__DOT__exu__DOT__alu_input1)
                                                           : 0U))))))))))))));
    vlSelf->top__DOT__exu__DOT__mem__DOT__rdata_reg = 0U;
    if ((0U == (IData)(vlSelf->top__DOT__MemRW))) {
        Vtop___024unit____Vdpiimwrap_memread_TOP____024unit(vlSelf->top__DOT__alu_result, vlSelf->__Vfunc_memread__1__Vfuncout);
        vlSelf->top__DOT__exu__DOT__mem__DOT__rdata_reg 
            = (vlSelf->__Vfunc_memread__1__Vfuncout 
               & ((1U == (IData)(vlSelf->top__DOT__Memload_Extend))
                   ? 0xffU : ((2U == (IData)(vlSelf->top__DOT__Memload_Extend))
                               ? 0xffffU : 0xffffffffU)));
    } else if ((1U == (IData)(vlSelf->top__DOT__MemRW))) {
        Vtop___024unit____Vdpiimwrap_memwrite_TOP____024unit(vlSelf->top__DOT__alu_result, vlSelf->top__DOT__rdata2, 
                                                             (((0U 
                                                                == 
                                                                (7U 
                                                                 & (vlSelf->inst 
                                                                    >> 0xcU))) 
                                                               | (4U 
                                                                  == 
                                                                  (7U 
                                                                   & (vlSelf->inst 
                                                                      >> 0xcU))))
                                                               ? 0xffU
                                                               : 
                                                              (((1U 
                                                                 == 
                                                                 (7U 
                                                                  & (vlSelf->inst 
                                                                     >> 0xcU))) 
                                                                | (5U 
                                                                   == 
                                                                   (7U 
                                                                    & (vlSelf->inst 
                                                                       >> 0xcU))))
                                                                ? 0xffffU
                                                                : 0xffffffffU)));
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.at(0U) = ((IData)(vlSelf->top__DOT__ebreak) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__top__DOT__ebreak)));
    vlSelf->__VactTriggered.at(1U) = ((IData)(vlSelf->clk) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clk)));
    vlSelf->__Vtrigrprev__TOP__top__DOT__ebreak = vlSelf->top__DOT__ebreak;
    vlSelf->__Vtrigrprev__TOP__clk = vlSelf->clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vtop___024unit____Vdpiimwrap_breakend_TOP____024unit();

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    // Body
    Vtop___024unit____Vdpiimwrap_breakend_TOP____024unit();
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__2(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__2\n"); );
    // Body
    vlSelf->top__DOT__exu__DOT__alu_input1 = (((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                                               | ((0x63U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->inst)) 
                                                  | (0x6fU 
                                                     == 
                                                     (0x7fU 
                                                      & vlSelf->inst))))
                                               ? vlSelf->top__DOT__mpc__DOT__curr_pc
                                               : vlSelf->top__DOT__rdata1);
    vlSelf->top__DOT__exu__DOT__alu_input2 = (((0x63U 
                                                == 
                                                (0x7fU 
                                                 & vlSelf->inst)) 
                                               | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_i) 
                                                  | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                                                     | ((0x6fU 
                                                         == 
                                                         (0x7fU 
                                                          & vlSelf->inst)) 
                                                        | (0x23U 
                                                           == 
                                                           (0x7fU 
                                                            & vlSelf->inst))))))
                                               ? vlSelf->top__DOT__imm
                                               : vlSelf->top__DOT__rdata2);
    vlSelf->top__DOT__exu__DOT__alu__DOT____VdfgTmp_h1dbdeeb5__0 
        = ((0x1fU >= vlSelf->top__DOT__exu__DOT__alu_input2)
            ? (vlSelf->top__DOT__exu__DOT__alu_input1 
               >> vlSelf->top__DOT__exu__DOT__alu_input2)
            : 0U);
    vlSelf->top__DOT__alu_result = ((0U == (IData)(vlSelf->top__DOT__ALUSel))
                                     ? (vlSelf->top__DOT__exu__DOT__alu_input1 
                                        + vlSelf->top__DOT__exu__DOT__alu_input2)
                                     : ((1U == (IData)(vlSelf->top__DOT__ALUSel))
                                         ? (vlSelf->top__DOT__exu__DOT__alu_input1 
                                            - vlSelf->top__DOT__exu__DOT__alu_input2)
                                         : ((8U == (IData)(vlSelf->top__DOT__ALUSel))
                                             ? (vlSelf->top__DOT__exu__DOT__alu_input1 
                                                & vlSelf->top__DOT__exu__DOT__alu_input2)
                                             : ((9U 
                                                 == (IData)(vlSelf->top__DOT__ALUSel))
                                                 ? 
                                                (vlSelf->top__DOT__exu__DOT__alu_input1 
                                                 | vlSelf->top__DOT__exu__DOT__alu_input2)
                                                 : 
                                                ((0xaU 
                                                  == (IData)(vlSelf->top__DOT__ALUSel))
                                                  ? 
                                                 (vlSelf->top__DOT__exu__DOT__alu_input1 
                                                  ^ vlSelf->top__DOT__exu__DOT__alu_input2)
                                                  : 
                                                 ((0xbU 
                                                   == (IData)(vlSelf->top__DOT__ALUSel))
                                                   ? 
                                                  ((0x1fU 
                                                    >= vlSelf->top__DOT__exu__DOT__alu_input2)
                                                    ? 
                                                   (vlSelf->top__DOT__exu__DOT__alu_input1 
                                                    << vlSelf->top__DOT__exu__DOT__alu_input2)
                                                    : 0U)
                                                   : 
                                                  ((0xcU 
                                                    == (IData)(vlSelf->top__DOT__ALUSel))
                                                    ? vlSelf->top__DOT__exu__DOT__alu__DOT____VdfgTmp_h1dbdeeb5__0
                                                    : 
                                                   ((0xdU 
                                                     == (IData)(vlSelf->top__DOT__ALUSel))
                                                     ? vlSelf->top__DOT__exu__DOT__alu__DOT____VdfgTmp_h1dbdeeb5__0
                                                     : 
                                                    ((0xeU 
                                                      == (IData)(vlSelf->top__DOT__ALUSel))
                                                      ? 
                                                     (vlSelf->top__DOT__exu__DOT__alu_input1 
                                                      == vlSelf->top__DOT__exu__DOT__alu_input2)
                                                      : 
                                                     ((0xfU 
                                                       == (IData)(vlSelf->top__DOT__ALUSel))
                                                       ? 
                                                      VL_LTS_III(32, vlSelf->top__DOT__exu__DOT__alu_input1, vlSelf->top__DOT__exu__DOT__alu_input2)
                                                       : 
                                                      ((0x10U 
                                                        == (IData)(vlSelf->top__DOT__ALUSel))
                                                        ? 
                                                       (vlSelf->top__DOT__exu__DOT__alu_input1 
                                                        < vlSelf->top__DOT__exu__DOT__alu_input2)
                                                        : 
                                                       ((0x12U 
                                                         == (IData)(vlSelf->top__DOT__ALUSel))
                                                         ? 
                                                        VL_MODDIV_III(32, vlSelf->top__DOT__exu__DOT__alu_input1, vlSelf->top__DOT__exu__DOT__alu_input2)
                                                         : 
                                                        ((0x13U 
                                                          == (IData)(vlSelf->top__DOT__ALUSel))
                                                          ? 
                                                         (vlSelf->top__DOT__exu__DOT__alu_input2 
                                                          >> 0xcU)
                                                          : 
                                                         ((0x14U 
                                                           == (IData)(vlSelf->top__DOT__ALUSel))
                                                           ? 
                                                          ((vlSelf->top__DOT__exu__DOT__alu_input2 
                                                            >> 0xcU) 
                                                           + vlSelf->top__DOT__exu__DOT__alu_input1)
                                                           : 0U))))))))))))));
    vlSelf->top__DOT__exu__DOT__mem__DOT__rdata_reg = 0U;
    if ((0U == (IData)(vlSelf->top__DOT__MemRW))) {
        Vtop___024unit____Vdpiimwrap_memread_TOP____024unit(vlSelf->top__DOT__alu_result, vlSelf->__Vfunc_memread__1__Vfuncout);
        vlSelf->top__DOT__exu__DOT__mem__DOT__rdata_reg 
            = (vlSelf->__Vfunc_memread__1__Vfuncout 
               & ((1U == (IData)(vlSelf->top__DOT__Memload_Extend))
                   ? 0xffU : ((2U == (IData)(vlSelf->top__DOT__Memload_Extend))
                               ? 0xffffU : 0xffffffffU)));
    } else if ((1U == (IData)(vlSelf->top__DOT__MemRW))) {
        Vtop___024unit____Vdpiimwrap_memwrite_TOP____024unit(vlSelf->top__DOT__alu_result, vlSelf->top__DOT__rdata2, 
                                                             (((0U 
                                                                == 
                                                                (7U 
                                                                 & (vlSelf->inst 
                                                                    >> 0xcU))) 
                                                               | (4U 
                                                                  == 
                                                                  (7U 
                                                                   & (vlSelf->inst 
                                                                      >> 0xcU))))
                                                               ? 0xffU
                                                               : 
                                                              (((1U 
                                                                 == 
                                                                 (7U 
                                                                  & (vlSelf->inst 
                                                                     >> 0xcU))) 
                                                                | (5U 
                                                                   == 
                                                                   (7U 
                                                                    & (vlSelf->inst 
                                                                       >> 0xcU))))
                                                                ? 0xffffU
                                                                : 0xffffffffU)));
    }
}
