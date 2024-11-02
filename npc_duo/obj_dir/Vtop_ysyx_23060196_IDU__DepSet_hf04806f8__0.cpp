// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_IDU.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_IDU___nba_sequent__TOP__top__idu__0(Vtop_ysyx_23060196_IDU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IDU___nba_sequent__TOP__top__idu__0\n"); );
    // Body
    if (vlSymsp->TOP.rst) {
        vlSelf->__PVT__idu_to_ifu_ready = 1U;
    } else if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            vlSelf->__PVT__idu_to_ifu_ready = 0U;
        }
    } else {
        vlSelf->__PVT__idu_to_ifu_ready = 1U;
    }
    vlSelf->__PVT__idu_to_exu_valid = ((~ (IData)(vlSymsp->TOP.rst)) 
                                       & (IData)(vlSelf->__PVT__current_state));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_IDU___nba_sequent__TOP__top__idu__1(Vtop_ysyx_23060196_IDU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IDU___nba_sequent__TOP__top__idu__1\n"); );
    // Init
    CData/*0:0*/ __VdfgTmp_h4df0cb4f__0;
    __VdfgTmp_h4df0cb4f__0 = 0;
    CData/*0:0*/ __VdfgTmp_h3f2f7d66__0;
    __VdfgTmp_h3f2f7d66__0 = 0;
    VlWide<3>/*95:0*/ __Vtemp_h5397dca7__0;
    // Body
    if (vlSymsp->TOP.rst) {
        vlSelf->__PVT__exu_ctrl[0U] = 0U;
        vlSelf->__PVT__exu_ctrl[1U] = 0U;
        vlSelf->__PVT__exu_ctrl[2U] = 0U;
    } else if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            __Vtemp_h5397dca7__0[0U] = (IData)((((QData)((IData)(
                                                                 (((IData)(vlSelf->__PVT__inst_type_u) 
                                                                   | ((0x63U 
                                                                       == 
                                                                       (0x7fU 
                                                                        & vlSelf->__PVT__inst_reg)) 
                                                                      | (0x6fU 
                                                                         == 
                                                                         (0x7fU 
                                                                          & vlSelf->__PVT__inst_reg))))
                                                                   ? 1U
                                                                   : 
                                                                  ((IData)(vlSelf->__PVT__csrw)
                                                                    ? 2U
                                                                    : 0U)))) 
                                                 << 0x37U) 
                                                | (((QData)((IData)(
                                                                    (((0x63U 
                                                                       == 
                                                                       (0x7fU 
                                                                        & vlSelf->__PVT__inst_reg)) 
                                                                      | (((~ (IData)(vlSelf->__PVT__system)) 
                                                                          & (IData)(vlSelf->__PVT__inst_type_i)) 
                                                                         | ((IData)(vlSelf->__PVT__inst_type_u) 
                                                                            | ((0x6fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg)) 
                                                                               | (0x23U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg))))))
                                                                      ? 1U
                                                                      : 
                                                                     ((0x300U 
                                                                       == 
                                                                       (vlSelf->__PVT__inst_reg 
                                                                        >> 0x14U))
                                                                       ? 2U
                                                                       : 
                                                                      ((0x342U 
                                                                        == 
                                                                        (vlSelf->__PVT__inst_reg 
                                                                         >> 0x14U))
                                                                        ? 3U
                                                                        : 
                                                                       ((0x341U 
                                                                         == 
                                                                         (vlSelf->__PVT__inst_reg 
                                                                          >> 0x14U))
                                                                         ? 4U
                                                                         : 
                                                                        ((0x305U 
                                                                          == 
                                                                          (vlSelf->__PVT__inst_reg 
                                                                           >> 0x14U))
                                                                          ? 5U
                                                                          : 0U))))))) 
                                                    << 0x34U) 
                                                   | (((QData)((IData)(
                                                                       ((0x23U 
                                                                         == 
                                                                         (0x7fU 
                                                                          & vlSelf->__PVT__inst_reg))
                                                                         ? 1U
                                                                         : 
                                                                        ((3U 
                                                                          == 
                                                                          (0x7fU 
                                                                           & vlSelf->__PVT__inst_reg))
                                                                          ? 0U
                                                                          : 2U)))) 
                                                       << 0x32U) 
                                                      | (((QData)((IData)(
                                                                          (((0x33U 
                                                                             == 
                                                                             (0x7fU 
                                                                              & vlSelf->__PVT__inst_reg)) 
                                                                            | ((IData)(vlSelf->__PVT__inst_type_u) 
                                                                               | (0x63U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg))))
                                                                            ? 0U
                                                                            : 
                                                                           (((0x6fU 
                                                                              == 
                                                                              (0x7fU 
                                                                               & vlSelf->__PVT__inst_reg)) 
                                                                             | (IData)(vlSelf->__PVT__jalr))
                                                                             ? 1U
                                                                             : 
                                                                            (((0x23U 
                                                                               == 
                                                                               (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg)) 
                                                                              | (IData)(vlSelf->__PVT__load))
                                                                              ? 2U
                                                                              : 0U))))) 
                                                          << 0x30U) 
                                                         | (((QData)((IData)(
                                                                             (((IData)(vlSelf->__PVT__jalr) 
                                                                               | (IData)(
                                                                                (0x6fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg))))
                                                                               ? 1U
                                                                               : 
                                                                              ((IData)(vlSelf->__PVT__ecall)
                                                                                ? 3U
                                                                                : 
                                                                               (((IData)(vlSelf->__VdfgTmp_h86730210__0) 
                                                                                & (0x302U 
                                                                                == 
                                                                                (vlSelf->__PVT__inst_reg 
                                                                                >> 0x14U)))
                                                                                 ? 2U
                                                                                 : 0U))))) 
                                                             << 0x2eU) 
                                                            | (((QData)((IData)(
                                                                                ((((IData)(vlSelf->__VdfgTmp_h013bfefa__0) 
                                                                                & (0U 
                                                                                == 
                                                                                (vlSelf->__PVT__inst_reg 
                                                                                >> 0x19U))) 
                                                                                | (((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg))) 
                                                                                | ((IData)(vlSelf->__PVT__load) 
                                                                                | (IData)(
                                                                                ((0x20U 
                                                                                == 
                                                                                (0x60U 
                                                                                & vlSelf->__PVT__inst_reg)) 
                                                                                & (IData)(vlSelf->__VdfgTmp_he6b094c6__0))))))
                                                                                 ? 0U
                                                                                 : 
                                                                                (((IData)(vlSelf->__VdfgTmp_h013bfefa__0) 
                                                                                & (0x20U 
                                                                                == 
                                                                                (vlSelf->__PVT__inst_reg 
                                                                                >> 0x19U)))
                                                                                 ? 1U
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (IData)(
                                                                                (0x7000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSelf->__PVT__inst_reg)))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x7000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg))))
                                                                                 ? 8U
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (IData)(
                                                                                (0x6000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSelf->__PVT__inst_reg)))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x6000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg))))
                                                                                 ? 9U
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (0x4000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSelf->__PVT__inst_reg))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x4000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg))))
                                                                                 ? 0xaU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (0x1000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSelf->__PVT__inst_reg))) 
                                                                                | (IData)(vlSelf->__PVT__slli))
                                                                                 ? 0xbU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__VdfgTmp_hda4ca522__0) 
                                                                                & (0U 
                                                                                == 
                                                                                (vlSelf->__PVT__inst_reg 
                                                                                >> 0x19U))) 
                                                                                | (IData)(vlSelf->__PVT__srli))
                                                                                 ? 0xcU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__VdfgTmp_hda4ca522__0) 
                                                                                & (0x20U 
                                                                                == 
                                                                                (vlSelf->__PVT__inst_reg 
                                                                                >> 0x19U))) 
                                                                                | (IData)(vlSelf->__PVT__srai))
                                                                                 ? 0xdU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (IData)(
                                                                                (0x2000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSelf->__PVT__inst_reg)))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x2000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg))))
                                                                                 ? 0xfU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (0x3000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSelf->__PVT__inst_reg))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x3000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg))))
                                                                                 ? 0x10U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x37U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 0x15U
                                                                                 : 0U))))))))))))) 
                                                                << 0x29U) 
                                                               | (((QData)((IData)(
                                                                                (((IData)(vlSelf->__PVT__load) 
                                                                                & (IData)(vlSelf->__VdfgTmp_h28710cc8__0))
                                                                                 ? 1U
                                                                                 : 
                                                                                (((IData)(vlSelf->__PVT__load) 
                                                                                & (IData)(vlSelf->__VdfgTmp_h2e48ba69__0))
                                                                                 ? 2U
                                                                                 : 0U)))) 
                                                                   << 0x27U) 
                                                                  | (((QData)((IData)(
                                                                                ((IData)(vlSelf->__VdfgTmp_h28710cc8__0)
                                                                                 ? 0xffU
                                                                                 : 
                                                                                ((IData)(vlSelf->__VdfgTmp_h2e48ba69__0)
                                                                                 ? 0xffffU
                                                                                 : 0xffffffffU)))) 
                                                                      << 7U) 
                                                                     | (QData)((IData)(
                                                                                ((((IData)(
                                                                                (0x63U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 0U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x1063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 1U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x4063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 2U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x5063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 3U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x6063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 4U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x7063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 5U
                                                                                 : 0U)))))) 
                                                                                << 4U) 
                                                                                | ((((IData)(vlSelf->__VdfgTmp_h86730210__0) 
                                                                                & (1U 
                                                                                == 
                                                                                (vlSelf->__PVT__inst_reg 
                                                                                >> 0x14U))) 
                                                                                << 3U) 
                                                                                | (((0x63U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg)) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->__PVT__load) 
                                                                                & (0U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 0U
                                                                                 : 
                                                                                (((IData)(vlSelf->__PVT__load) 
                                                                                & (0x1000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 1U
                                                                                 : 2U))))))))))))))));
            __Vtemp_h5397dca7__0[1U] = ((vlSelf->__PVT__imm 
                                         << 0x19U) 
                                        | (IData)((
                                                   (((QData)((IData)(
                                                                     (((IData)(vlSelf->__PVT__inst_type_u) 
                                                                       | ((0x63U 
                                                                           == 
                                                                           (0x7fU 
                                                                            & vlSelf->__PVT__inst_reg)) 
                                                                          | (0x6fU 
                                                                             == 
                                                                             (0x7fU 
                                                                              & vlSelf->__PVT__inst_reg))))
                                                                       ? 1U
                                                                       : 
                                                                      ((IData)(vlSelf->__PVT__csrw)
                                                                        ? 2U
                                                                        : 0U)))) 
                                                     << 0x37U) 
                                                    | (((QData)((IData)(
                                                                        (((0x63U 
                                                                           == 
                                                                           (0x7fU 
                                                                            & vlSelf->__PVT__inst_reg)) 
                                                                          | (((~ (IData)(vlSelf->__PVT__system)) 
                                                                              & (IData)(vlSelf->__PVT__inst_type_i)) 
                                                                             | ((IData)(vlSelf->__PVT__inst_type_u) 
                                                                                | ((0x6fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg)) 
                                                                                | (0x23U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg))))))
                                                                          ? 1U
                                                                          : 
                                                                         ((0x300U 
                                                                           == 
                                                                           (vlSelf->__PVT__inst_reg 
                                                                            >> 0x14U))
                                                                           ? 2U
                                                                           : 
                                                                          ((0x342U 
                                                                            == 
                                                                            (vlSelf->__PVT__inst_reg 
                                                                             >> 0x14U))
                                                                            ? 3U
                                                                            : 
                                                                           ((0x341U 
                                                                             == 
                                                                             (vlSelf->__PVT__inst_reg 
                                                                              >> 0x14U))
                                                                             ? 4U
                                                                             : 
                                                                            ((0x305U 
                                                                              == 
                                                                              (vlSelf->__PVT__inst_reg 
                                                                               >> 0x14U))
                                                                              ? 5U
                                                                              : 0U))))))) 
                                                        << 0x34U) 
                                                       | (((QData)((IData)(
                                                                           ((0x23U 
                                                                             == 
                                                                             (0x7fU 
                                                                              & vlSelf->__PVT__inst_reg))
                                                                             ? 1U
                                                                             : 
                                                                            ((3U 
                                                                              == 
                                                                              (0x7fU 
                                                                               & vlSelf->__PVT__inst_reg))
                                                                              ? 0U
                                                                              : 2U)))) 
                                                           << 0x32U) 
                                                          | (((QData)((IData)(
                                                                              (((0x33U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg)) 
                                                                                | ((IData)(vlSelf->__PVT__inst_type_u) 
                                                                                | (0x63U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg))))
                                                                                ? 0U
                                                                                : 
                                                                               (((0x6fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg)) 
                                                                                | (IData)(vlSelf->__PVT__jalr))
                                                                                 ? 1U
                                                                                 : 
                                                                                (((0x23U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg)) 
                                                                                | (IData)(vlSelf->__PVT__load))
                                                                                 ? 2U
                                                                                 : 0U))))) 
                                                              << 0x30U) 
                                                             | (((QData)((IData)(
                                                                                (((IData)(vlSelf->__PVT__jalr) 
                                                                                | (IData)(
                                                                                (0x6fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg))))
                                                                                 ? 1U
                                                                                 : 
                                                                                ((IData)(vlSelf->__PVT__ecall)
                                                                                 ? 3U
                                                                                 : 
                                                                                (((IData)(vlSelf->__VdfgTmp_h86730210__0) 
                                                                                & (0x302U 
                                                                                == 
                                                                                (vlSelf->__PVT__inst_reg 
                                                                                >> 0x14U)))
                                                                                 ? 2U
                                                                                 : 0U))))) 
                                                                 << 0x2eU) 
                                                                | (((QData)((IData)(
                                                                                ((((IData)(vlSelf->__VdfgTmp_h013bfefa__0) 
                                                                                & (0U 
                                                                                == 
                                                                                (vlSelf->__PVT__inst_reg 
                                                                                >> 0x19U))) 
                                                                                | (((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg))) 
                                                                                | ((IData)(vlSelf->__PVT__load) 
                                                                                | (IData)(
                                                                                ((0x20U 
                                                                                == 
                                                                                (0x60U 
                                                                                & vlSelf->__PVT__inst_reg)) 
                                                                                & (IData)(vlSelf->__VdfgTmp_he6b094c6__0))))))
                                                                                 ? 0U
                                                                                 : 
                                                                                (((IData)(vlSelf->__VdfgTmp_h013bfefa__0) 
                                                                                & (0x20U 
                                                                                == 
                                                                                (vlSelf->__PVT__inst_reg 
                                                                                >> 0x19U)))
                                                                                 ? 1U
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (IData)(
                                                                                (0x7000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSelf->__PVT__inst_reg)))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x7000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg))))
                                                                                 ? 8U
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (IData)(
                                                                                (0x6000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSelf->__PVT__inst_reg)))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x6000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg))))
                                                                                 ? 9U
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (0x4000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSelf->__PVT__inst_reg))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x4000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg))))
                                                                                 ? 0xaU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (0x1000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSelf->__PVT__inst_reg))) 
                                                                                | (IData)(vlSelf->__PVT__slli))
                                                                                 ? 0xbU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__VdfgTmp_hda4ca522__0) 
                                                                                & (0U 
                                                                                == 
                                                                                (vlSelf->__PVT__inst_reg 
                                                                                >> 0x19U))) 
                                                                                | (IData)(vlSelf->__PVT__srli))
                                                                                 ? 0xcU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__VdfgTmp_hda4ca522__0) 
                                                                                & (0x20U 
                                                                                == 
                                                                                (vlSelf->__PVT__inst_reg 
                                                                                >> 0x19U))) 
                                                                                | (IData)(vlSelf->__PVT__srai))
                                                                                 ? 0xdU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (IData)(
                                                                                (0x2000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSelf->__PVT__inst_reg)))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x2000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg))))
                                                                                 ? 0xfU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (0x3000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSelf->__PVT__inst_reg))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x3000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg))))
                                                                                 ? 0x10U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x37U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 0x15U
                                                                                 : 0U))))))))))))) 
                                                                    << 0x29U) 
                                                                   | (((QData)((IData)(
                                                                                (((IData)(vlSelf->__PVT__load) 
                                                                                & (IData)(vlSelf->__VdfgTmp_h28710cc8__0))
                                                                                 ? 1U
                                                                                 : 
                                                                                (((IData)(vlSelf->__PVT__load) 
                                                                                & (IData)(vlSelf->__VdfgTmp_h2e48ba69__0))
                                                                                 ? 2U
                                                                                 : 0U)))) 
                                                                       << 0x27U) 
                                                                      | (((QData)((IData)(
                                                                                ((IData)(vlSelf->__VdfgTmp_h28710cc8__0)
                                                                                 ? 0xffU
                                                                                 : 
                                                                                ((IData)(vlSelf->__VdfgTmp_h2e48ba69__0)
                                                                                 ? 0xffffU
                                                                                 : 0xffffffffU)))) 
                                                                          << 7U) 
                                                                         | (QData)((IData)(
                                                                                ((((IData)(
                                                                                (0x63U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 0U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x1063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 1U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x4063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 2U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x5063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 3U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x6063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 4U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x7063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 5U
                                                                                 : 0U)))))) 
                                                                                << 4U) 
                                                                                | ((((IData)(vlSelf->__VdfgTmp_h86730210__0) 
                                                                                & (1U 
                                                                                == 
                                                                                (vlSelf->__PVT__inst_reg 
                                                                                >> 0x14U))) 
                                                                                << 3U) 
                                                                                | (((0x63U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->__PVT__inst_reg)) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->__PVT__load) 
                                                                                & (0U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 0U
                                                                                 : 
                                                                                (((IData)(vlSelf->__PVT__load) 
                                                                                & (0x1000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSelf->__PVT__inst_reg)))
                                                                                 ? 1U
                                                                                 : 2U))))))))))))))) 
                                                   >> 0x20U)));
            vlSelf->__PVT__exu_ctrl[0U] = __Vtemp_h5397dca7__0[0U];
            vlSelf->__PVT__exu_ctrl[1U] = __Vtemp_h5397dca7__0[1U];
            vlSelf->__PVT__exu_ctrl[2U] = (vlSelf->__PVT__imm 
                                           >> 7U);
        }
    }
    if ((1U & (~ (IData)(vlSymsp->TOP.rst)))) {
        if (vlSelf->__PVT__current_state) {
            if (vlSelf->__PVT__current_state) {
                vlSelf->__PVT__inst_reg = vlSymsp->TOP__top__ifu.__PVT__inst;
            }
        }
    }
    vlSelf->__PVT__jalr = (IData)((0x67U == (0x7fU 
                                             & vlSelf->__PVT__inst_reg)));
    vlSelf->__VdfgTmp_h28710cc8__0 = ((0U == (7U & 
                                              (vlSelf->__PVT__inst_reg 
                                               >> 0xcU))) 
                                      | (4U == (7U 
                                                & (vlSelf->__PVT__inst_reg 
                                                   >> 0xcU))));
    vlSelf->__VdfgTmp_h2e48ba69__0 = ((1U == (7U & 
                                              (vlSelf->__PVT__inst_reg 
                                               >> 0xcU))) 
                                      | (5U == (7U 
                                                & (vlSelf->__PVT__inst_reg 
                                                   >> 0xcU))));
    vlSelf->__VdfgTmp_he6b094c6__0 = (IData)((3U == 
                                              (0x1fU 
                                               & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__inst_type_i = ((0x13U == (0x7fU 
                                             & vlSelf->__PVT__inst_reg)) 
                                  | ((3U == (0x7fU 
                                             & vlSelf->__PVT__inst_reg)) 
                                     | ((0x67U == (0x7fU 
                                                   & vlSelf->__PVT__inst_reg)) 
                                        | (0x73U == 
                                           (0x7fU & vlSelf->__PVT__inst_reg)))));
    vlSelf->__PVT__inst_type_u = ((0x37U == (0x7fU 
                                             & vlSelf->__PVT__inst_reg)) 
                                  | (0x17U == (0x7fU 
                                               & vlSelf->__PVT__inst_reg)));
    __VdfgTmp_h4df0cb4f__0 = (IData)((0x13U == (0x1fU 
                                                & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__load = (IData)(((0U == (0x60U & vlSelf->__PVT__inst_reg)) 
                                   & (IData)(vlSelf->__VdfgTmp_he6b094c6__0)));
    vlSelf->__PVT__op = (IData)(((0x20U == (0x60U & vlSelf->__PVT__inst_reg)) 
                                 & (IData)(__VdfgTmp_h4df0cb4f__0)));
    vlSelf->__PVT__op_imm = (IData)(((0U == (0x60U 
                                             & vlSelf->__PVT__inst_reg)) 
                                     & (IData)(__VdfgTmp_h4df0cb4f__0)));
    vlSelf->__PVT__system = (IData)(((0x60U == (0x60U 
                                                & vlSelf->__PVT__inst_reg)) 
                                     & (IData)(__VdfgTmp_h4df0cb4f__0)));
    vlSelf->__VdfgTmp_h013bfefa__0 = ((IData)(vlSelf->__PVT__op) 
                                      & (0U == (0x7000U 
                                                & vlSelf->__PVT__inst_reg)));
    vlSelf->__VdfgTmp_hda4ca522__0 = ((IData)(vlSelf->__PVT__op) 
                                      & (0x5000U == 
                                         (0x7000U & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__slli = ((IData)(vlSelf->__PVT__op_imm) 
                           & (IData)((0x1000U == (0xfc007000U 
                                                  & vlSelf->__PVT__inst_reg))));
    __VdfgTmp_h3f2f7d66__0 = ((IData)(vlSelf->__PVT__op_imm) 
                              & (0x5000U == (0x7000U 
                                             & vlSelf->__PVT__inst_reg)));
    vlSelf->__VdfgTmp_h86730210__0 = ((IData)(vlSelf->__PVT__system) 
                                      & (0U == (0x7000U 
                                                & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__csrw = ((IData)(vlSelf->__PVT__system) 
                           & ((1U == (7U & (vlSelf->__PVT__inst_reg 
                                            >> 0xcU))) 
                              | ((2U == (7U & (vlSelf->__PVT__inst_reg 
                                               >> 0xcU))) 
                                 | (3U == (7U & (vlSelf->__PVT__inst_reg 
                                                 >> 0xcU))))));
    vlSelf->__PVT__srli = ((IData)(__VdfgTmp_h3f2f7d66__0) 
                           & (0U == (vlSelf->__PVT__inst_reg 
                                     >> 0x1aU)));
    vlSelf->__PVT__srai = ((IData)(__VdfgTmp_h3f2f7d66__0) 
                           & (0x10U == (vlSelf->__PVT__inst_reg 
                                        >> 0x1aU)));
    vlSelf->__PVT__ecall = ((IData)(vlSelf->__VdfgTmp_h86730210__0) 
                            & (0U == (vlSelf->__PVT__inst_reg 
                                      >> 0x14U)));
    vlSelf->__VdfgTmp_h68f81199__0 = ((IData)(vlSelf->__PVT__csrw) 
                                      & (0x1000U == 
                                         (0x7000U & vlSelf->__PVT__inst_reg)));
    vlSelf->__VdfgTmp_h68f43f4a__0 = ((IData)(vlSelf->__PVT__csrw) 
                                      & (0x2000U == 
                                         (0x7000U & vlSelf->__PVT__inst_reg)));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_IDU___nba_sequent__TOP__top__idu__2(Vtop_ysyx_23060196_IDU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IDU___nba_sequent__TOP__top__idu__2\n"); );
    // Body
    vlSelf->__PVT__imm = (((IData)(vlSelf->__PVT__slli) 
                           | ((IData)(vlSelf->__PVT__srli) 
                              | (IData)(vlSelf->__PVT__srai)))
                           ? (0x1fU & (vlSymsp->TOP__top__ifu.__PVT__inst 
                                       >> 0x14U)) : 
                          ((0x33U == (0x7fU & vlSelf->__PVT__inst_reg))
                            ? 0U : ((IData)(vlSelf->__PVT__inst_type_i)
                                     ? (((- (IData)(
                                                    (vlSelf->__PVT__inst_reg 
                                                     >> 0x1fU))) 
                                         << 0xcU) | 
                                        (vlSelf->__PVT__inst_reg 
                                         >> 0x14U))
                                     : ((0x23U == (0x7fU 
                                                   & vlSelf->__PVT__inst_reg))
                                         ? (((- (IData)(
                                                        (vlSelf->__PVT__inst_reg 
                                                         >> 0x1fU))) 
                                             << 0xcU) 
                                            | ((0xfe0U 
                                                & (vlSelf->__PVT__inst_reg 
                                                   >> 0x14U)) 
                                               | (0x1fU 
                                                  & (vlSelf->__PVT__inst_reg 
                                                     >> 7U))))
                                         : ((0x63U 
                                             == (0x7fU 
                                                 & vlSelf->__PVT__inst_reg))
                                             ? (((- (IData)(
                                                            (vlSelf->__PVT__inst_reg 
                                                             >> 0x1fU))) 
                                                 << 0xdU) 
                                                | ((0x1000U 
                                                    & (vlSelf->__PVT__inst_reg 
                                                       >> 0x13U)) 
                                                   | ((0x800U 
                                                       & (vlSelf->__PVT__inst_reg 
                                                          << 4U)) 
                                                      | ((0x7e0U 
                                                          & (vlSelf->__PVT__inst_reg 
                                                             >> 0x14U)) 
                                                         | (0x1eU 
                                                            & (vlSelf->__PVT__inst_reg 
                                                               >> 7U))))))
                                             : ((IData)(vlSelf->__PVT__inst_type_u)
                                                 ? 
                                                (0xfffff000U 
                                                 & vlSelf->__PVT__inst_reg)
                                                 : 
                                                ((0x6fU 
                                                  == 
                                                  (0x7fU 
                                                   & vlSelf->__PVT__inst_reg))
                                                  ? 
                                                 (((- (IData)(
                                                              (vlSelf->__PVT__inst_reg 
                                                               >> 0x1fU))) 
                                                   << 0x15U) 
                                                  | ((0x100000U 
                                                      & (vlSelf->__PVT__inst_reg 
                                                         >> 0xbU)) 
                                                     | ((0xff000U 
                                                         & vlSelf->__PVT__inst_reg) 
                                                        | ((0x800U 
                                                            & (vlSelf->__PVT__inst_reg 
                                                               >> 9U)) 
                                                           | (0x7feU 
                                                              & (vlSelf->__PVT__inst_reg 
                                                                 >> 0x14U))))))
                                                  : 0U)))))));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_IDU___nba_sequent__TOP__top__idu__3(Vtop_ysyx_23060196_IDU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IDU___nba_sequent__TOP__top__idu__3\n"); );
    // Body
    vlSelf->__PVT__current_state = ((~ (IData)(vlSymsp->TOP.rst)) 
                                    & (IData)(vlSelf->__PVT__next_state));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_IDU___nba_comb__TOP__top__idu__0(Vtop_ysyx_23060196_IDU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IDU___nba_comb__TOP__top__idu__0\n"); );
    // Body
    vlSelf->__PVT__next_state = ((IData)(vlSelf->__PVT__current_state)
                                  ? ((IData)(vlSelf->__PVT__current_state) 
                                     & (~ (IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_idu_ready)))
                                  : (IData)(vlSymsp->TOP__top__ifu.__PVT__vaild));
}
