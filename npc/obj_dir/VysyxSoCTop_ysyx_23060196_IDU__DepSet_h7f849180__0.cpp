// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_IDU.h"

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__1(VysyxSoCTop_ysyx_23060196_IDU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__1\n"); );
    // Init
    CData/*0:0*/ __VdfgTmp_h4df0cb4f__0;
    __VdfgTmp_h4df0cb4f__0 = 0;
    CData/*0:0*/ __VdfgTmp_h3f2f7d66__0;
    __VdfgTmp_h3f2f7d66__0 = 0;
    VlWide<4>/*127:0*/ __Vtemp_h34b649ce__0;
    VlWide<4>/*127:0*/ __Vtemp_h8983c1c6__0;
    // Body
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        vlSelf->__Vdly__state = 0U;
        vlSelf->__PVT__exu_ctrl[0U] = 0U;
        vlSelf->__PVT__exu_ctrl[1U] = 0U;
        vlSelf->__PVT__exu_ctrl[2U] = 0U;
        vlSelf->__PVT__exu_ctrl[3U] = 0U;
        vlSelf->__PVT__exu_ctrl[4U] = 0U;
        vlSelf->__PVT__idu_to_ifu_ready = 1U;
        vlSelf->__PVT__idu_to_exu_vaild = 0U;
    } else if (vlSelf->__PVT__state) {
        if (vlSelf->__PVT__state) {
            if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_idu_ready) {
                vlSelf->__PVT__idu_to_exu_vaild = 0U;
                vlSelf->__PVT__idu_to_ifu_ready = 1U;
                vlSelf->__Vdly__state = 0U;
            }
        } else {
            vlSelf->__Vdly__state = 0U;
        }
    } else {
        vlSelf->__PVT__data_risk_reg = ((IData)(vlSelf->__PVT__is_risk)
                                         ? (IData)(vlSelf->__PVT__rd)
                                         : ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready)
                                             ? (IData)(vlSelf->__PVT__rd)
                                             : (IData)(vlSelf->__PVT__data_risk_reg)));
        if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__ifu_to_idu_valid) {
            if (vlSelf->__PVT__idu_jump_comtrol_risk) {
                vlSelf->__PVT__idu_to_ifu_ready = 1U;
                vlSelf->__PVT__idu_to_exu_vaild = 0U;
                vlSelf->__Vdly__state = 0U;
            } else if ((1U & ((~ (IData)(vlSelf->__PVT__is_risk)) 
                              | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready)))) {
                vlSelf->__PVT__inst_reg = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata;
                vlSelf->__PVT__idu_to_ifu_ready = 0U;
                vlSelf->__PVT__idu_to_exu_vaild = 1U;
                __Vtemp_h34b649ce__0[2U] = (((((IData)(vlSelf->__PVT__add) 
                                               | ((IData)(vlSelf->__PVT__addi) 
                                                  | ((IData)(vlSelf->__PVT__load) 
                                                     | (IData)(vlSelf->__PVT__store))))
                                               ? 0U
                                               : ((IData)(vlSelf->__PVT__sub)
                                                   ? 1U
                                                   : 
                                                  (((IData)(vlSelf->__PVT__andd) 
                                                    | (IData)(vlSelf->__PVT__andi))
                                                    ? 8U
                                                    : 
                                                   (((IData)(vlSelf->__PVT__orr) 
                                                     | (IData)(vlSelf->__PVT__ori))
                                                     ? 9U
                                                     : 
                                                    (((IData)(vlSelf->__PVT__xorr) 
                                                      | (IData)(vlSelf->__PVT__xori))
                                                      ? 0xaU
                                                      : 
                                                     (((IData)(vlSelf->__PVT__sll) 
                                                       | (IData)(vlSelf->__PVT__slli))
                                                       ? 0xbU
                                                       : 
                                                      (((IData)(vlSelf->__PVT__srl) 
                                                        | (IData)(vlSelf->__PVT__srli))
                                                        ? 0xcU
                                                        : 
                                                       (((IData)(vlSelf->__PVT__sra) 
                                                         | (IData)(vlSelf->__PVT__srai))
                                                         ? 0xdU
                                                         : 
                                                        (((IData)(vlSelf->__PVT__slt) 
                                                          | (IData)(vlSelf->__PVT__slti))
                                                          ? 0xfU
                                                          : 
                                                         (((IData)(vlSelf->__PVT__sltu) 
                                                           | (IData)(vlSelf->__PVT__sltiu))
                                                           ? 0x10U
                                                           : 
                                                          ((IData)(vlSelf->__PVT__lui)
                                                            ? 0x15U
                                                            : 0U))))))))))) 
                                             << 0x1dU) 
                                            | ((((IData)(vlSelf->__PVT__beq)
                                                  ? 0U
                                                  : 
                                                 ((IData)(vlSelf->__PVT__bne)
                                                   ? 1U
                                                   : 
                                                  ((IData)(vlSelf->__PVT__blt)
                                                    ? 2U
                                                    : 
                                                   ((IData)(vlSelf->__PVT__bge)
                                                     ? 3U
                                                     : 
                                                    ((IData)(vlSelf->__PVT__bltu)
                                                      ? 4U
                                                      : 
                                                     ((IData)(vlSelf->__PVT__bgeu)
                                                       ? 5U
                                                       : 0U)))))) 
                                                << 0x1aU) 
                                               | (((IData)(vlSelf->__PVT__ebreak) 
                                                   << 0x19U) 
                                                  | (((0x63U 
                                                       == (IData)(vlSelf->__PVT__opcode)) 
                                                      << 0x18U) 
                                                     | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__ifu_to_idu_pc 
                                                        >> 8U)))));
                __Vtemp_h8983c1c6__0[3U] = (((IData)(vlSelf->__PVT__Bsel) 
                                             << 4U) 
                                            | (((((IData)(vlSelf->__PVT__jalr) 
                                                  | (IData)(vlSelf->__PVT__jal))
                                                  ? 1U
                                                  : 
                                                 ((IData)(vlSelf->__PVT__ecall)
                                                   ? 3U
                                                   : 
                                                  ((IData)(vlSelf->__PVT__mret)
                                                    ? 2U
                                                    : 0U))) 
                                                << 2U) 
                                               | ((((IData)(vlSelf->__PVT__add) 
                                                    | ((IData)(vlSelf->__PVT__addi) 
                                                       | ((IData)(vlSelf->__PVT__load) 
                                                          | (IData)(vlSelf->__PVT__store))))
                                                    ? 0U
                                                    : 
                                                   ((IData)(vlSelf->__PVT__sub)
                                                     ? 1U
                                                     : 
                                                    (((IData)(vlSelf->__PVT__andd) 
                                                      | (IData)(vlSelf->__PVT__andi))
                                                      ? 8U
                                                      : 
                                                     (((IData)(vlSelf->__PVT__orr) 
                                                       | (IData)(vlSelf->__PVT__ori))
                                                       ? 9U
                                                       : 
                                                      (((IData)(vlSelf->__PVT__xorr) 
                                                        | (IData)(vlSelf->__PVT__xori))
                                                        ? 0xaU
                                                        : 
                                                       (((IData)(vlSelf->__PVT__sll) 
                                                         | (IData)(vlSelf->__PVT__slli))
                                                         ? 0xbU
                                                         : 
                                                        (((IData)(vlSelf->__PVT__srl) 
                                                          | (IData)(vlSelf->__PVT__srli))
                                                          ? 0xcU
                                                          : 
                                                         (((IData)(vlSelf->__PVT__sra) 
                                                           | (IData)(vlSelf->__PVT__srai))
                                                           ? 0xdU
                                                           : 
                                                          (((IData)(vlSelf->__PVT__slt) 
                                                            | (IData)(vlSelf->__PVT__slti))
                                                            ? 0xfU
                                                            : 
                                                           (((IData)(vlSelf->__PVT__sltu) 
                                                             | (IData)(vlSelf->__PVT__sltiu))
                                                             ? 0x10U
                                                             : 
                                                            ((IData)(vlSelf->__PVT__lui)
                                                              ? 0x15U
                                                              : 0U))))))))))) 
                                                  >> 3U)));
                vlSelf->__PVT__exu_ctrl[0U] = (IData)(
                                                      (((QData)((IData)(vlSelf->__PVT__MemRW)) 
                                                        << 0x36U) 
                                                       | (((QData)((IData)(
                                                                           ((IData)(vlSelf->__VdfgTmp_h28710cc8__0)
                                                                             ? 0xffU
                                                                             : 
                                                                            ((IData)(vlSelf->__VdfgTmp_h2e48ba69__0)
                                                                              ? 0xffffU
                                                                              : 0xffffffffU)))) 
                                                           << 0x16U) 
                                                          | (QData)((IData)(
                                                                            (((IData)(vlSelf->__PVT__WBSel) 
                                                                              << 0x14U) 
                                                                             | (((((IData)(vlSelf->__PVT__load) 
                                                                                & (IData)(vlSelf->__VdfgTmp_h28710cc8__0))
                                                                                 ? 1U
                                                                                 : 
                                                                                (((IData)(vlSelf->__PVT__load) 
                                                                                & (IData)(vlSelf->__VdfgTmp_h2e48ba69__0))
                                                                                 ? 2U
                                                                                 : 0U)) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->__PVT__load_signextern) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->__PVT__regwen) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->__PVT__rd) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->__PVT__rs1) 
                                                                                << 5U) 
                                                                                | (IData)(vlSelf->__PVT__rs2))))))))))));
                vlSelf->__PVT__exu_ctrl[1U] = ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__ifu_to_idu_pc 
                                                << 0x18U) 
                                               | (IData)(
                                                         ((((QData)((IData)(vlSelf->__PVT__MemRW)) 
                                                            << 0x36U) 
                                                           | (((QData)((IData)(
                                                                               ((IData)(vlSelf->__VdfgTmp_h28710cc8__0)
                                                                                 ? 0xffU
                                                                                 : 
                                                                                ((IData)(vlSelf->__VdfgTmp_h2e48ba69__0)
                                                                                 ? 0xffffU
                                                                                 : 0xffffffffU)))) 
                                                               << 0x16U) 
                                                              | (QData)((IData)(
                                                                                (((IData)(vlSelf->__PVT__WBSel) 
                                                                                << 0x14U) 
                                                                                | (((((IData)(vlSelf->__PVT__load) 
                                                                                & (IData)(vlSelf->__VdfgTmp_h28710cc8__0))
                                                                                 ? 1U
                                                                                 : 
                                                                                (((IData)(vlSelf->__PVT__load) 
                                                                                & (IData)(vlSelf->__VdfgTmp_h2e48ba69__0))
                                                                                 ? 2U
                                                                                 : 0U)) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->__PVT__load_signextern) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->__PVT__regwen) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->__PVT__rd) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->__PVT__rs1) 
                                                                                << 5U) 
                                                                                | (IData)(vlSelf->__PVT__rs2))))))))))) 
                                                          >> 0x20U)));
                vlSelf->__PVT__exu_ctrl[2U] = __Vtemp_h34b649ce__0[2U];
                vlSelf->__PVT__exu_ctrl[3U] = ((vlSelf->__PVT__imm 
                                                << 8U) 
                                               | (((IData)(vlSelf->__PVT__Asel) 
                                                   << 6U) 
                                                  | __Vtemp_h8983c1c6__0[3U]));
                vlSelf->__PVT__exu_ctrl[4U] = (vlSelf->__PVT__imm 
                                               >> 0x18U);
                vlSelf->__Vdly__state = 1U;
            }
        }
    }
    vlSelf->__PVT__state = vlSelf->__Vdly__state;
    vlSelf->__PVT__idu_jump_comtrol_risk = ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)) 
                                            & ((IData)(vlSelf->__PVT__jal) 
                                               | (IData)(vlSelf->__PVT__jalr)));
    vlSelf->__PVT__MemRW = ((0x23U == (0x7fU & vlSelf->__PVT__inst_reg))
                             ? 1U : ((3U == (0x7fU 
                                             & vlSelf->__PVT__inst_reg))
                                      ? 0U : 2U));
    vlSelf->__PVT__rs1 = (0x1fU & (vlSelf->__PVT__inst_reg 
                                   >> 0xfU));
    vlSelf->__PVT__rs2 = (0x1fU & (vlSelf->__PVT__inst_reg 
                                   >> 0x14U));
    vlSelf->__PVT__lui = (IData)((0x37U == (0x7fU & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__beq = (IData)((0x63U == (0x707fU 
                                            & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__bne = (IData)((0x1063U == (0x707fU 
                                              & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__blt = (IData)((0x4063U == (0x707fU 
                                              & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__bge = (IData)((0x5063U == (0x707fU 
                                              & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__bltu = (IData)((0x6063U == (0x707fU 
                                               & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__bgeu = (IData)((0x7063U == (0x707fU 
                                               & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__opcode = (0x7fU & vlSelf->__PVT__inst_reg);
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
    vlSelf->__PVT__rd = (((0x63U == (0x7fU & vlSelf->__PVT__inst_reg)) 
                          | (0x23U == (0x7fU & vlSelf->__PVT__inst_reg)))
                          ? 0U : (0x1fU & (vlSelf->__PVT__inst_reg 
                                           >> 7U)));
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
    vlSelf->__PVT__jal = (IData)((0x6fU == (0x7fU & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__jalr = (IData)((0x67U == (0x7fU 
                                             & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__is_risk = ((IData)(vlSelf->__PVT__rd) 
                              == (IData)(vlSelf->__PVT__data_risk_reg));
    vlSelf->__PVT__store = (IData)(((0x20U == (0x60U 
                                               & vlSelf->__PVT__inst_reg)) 
                                    & (IData)(vlSelf->__VdfgTmp_he6b094c6__0)));
    vlSelf->__PVT__load = (IData)(((0U == (0x60U & vlSelf->__PVT__inst_reg)) 
                                   & (IData)(vlSelf->__VdfgTmp_he6b094c6__0)));
    vlSelf->__PVT__op = (IData)(((0x20U == (0x60U & vlSelf->__PVT__inst_reg)) 
                                 & (IData)(__VdfgTmp_h4df0cb4f__0)));
    vlSelf->__PVT__system = (IData)(((0x60U == (0x60U 
                                                & vlSelf->__PVT__inst_reg)) 
                                     & (IData)(__VdfgTmp_h4df0cb4f__0)));
    vlSelf->__PVT__op_imm = (IData)(((0U == (0x60U 
                                             & vlSelf->__PVT__inst_reg)) 
                                     & (IData)(__VdfgTmp_h4df0cb4f__0)));
    vlSelf->__PVT__load_signextern = (((IData)(vlSelf->__PVT__load) 
                                       & (0U == (0x7000U 
                                                 & vlSelf->__PVT__inst_reg)))
                                       ? 0U : (((IData)(vlSelf->__PVT__load) 
                                                & (0x1000U 
                                                   == 
                                                   (0x7000U 
                                                    & vlSelf->__PVT__inst_reg)))
                                                ? 1U
                                                : 2U));
    vlSelf->__PVT__WBSel = (((0x33U == (0x7fU & vlSelf->__PVT__inst_reg)) 
                             | ((IData)(vlSelf->__PVT__inst_type_u) 
                                | (0x63U == (0x7fU 
                                             & vlSelf->__PVT__inst_reg))))
                             ? 0U : (((0x6fU == (0x7fU 
                                                 & vlSelf->__PVT__inst_reg)) 
                                      | (IData)(vlSelf->__PVT__jalr))
                                      ? 1U : (((0x23U 
                                                == 
                                                (0x7fU 
                                                 & vlSelf->__PVT__inst_reg)) 
                                               | (IData)(vlSelf->__PVT__load))
                                               ? 2U
                                               : 0U)));
    vlSelf->__PVT__andd = ((IData)(vlSelf->__PVT__op) 
                           & (IData)((0x7000U == (0xfe007000U 
                                                  & vlSelf->__PVT__inst_reg))));
    vlSelf->__PVT__orr = ((IData)(vlSelf->__PVT__op) 
                          & (IData)((0x6000U == (0xfe007000U 
                                                 & vlSelf->__PVT__inst_reg))));
    vlSelf->__PVT__xorr = ((IData)(vlSelf->__PVT__op) 
                           & (0x4000U == (0xfe007000U 
                                          & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__sll = ((IData)(vlSelf->__PVT__op) 
                          & (0x1000U == (0xfe007000U 
                                         & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__slt = ((IData)(vlSelf->__PVT__op) 
                          & (IData)((0x2000U == (0xfe007000U 
                                                 & vlSelf->__PVT__inst_reg))));
    vlSelf->__PVT__sltu = ((IData)(vlSelf->__PVT__op) 
                           & (0x3000U == (0xfe007000U 
                                          & vlSelf->__PVT__inst_reg)));
    vlSelf->__VdfgTmp_h013bfefa__0 = ((IData)(vlSelf->__PVT__op) 
                                      & (0U == (0x7000U 
                                                & vlSelf->__PVT__inst_reg)));
    vlSelf->__VdfgTmp_hda4ca522__0 = ((IData)(vlSelf->__PVT__op) 
                                      & (0x5000U == 
                                         (0x7000U & vlSelf->__PVT__inst_reg)));
    vlSelf->__VdfgTmp_h86730210__0 = ((IData)(vlSelf->__PVT__system) 
                                      & (0U == (0x7000U 
                                                & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__csr_wen = ((IData)(vlSelf->__PVT__system) 
                              & ((1U == (7U & (vlSelf->__PVT__inst_reg 
                                               >> 0xcU))) 
                                 | ((2U == (7U & (vlSelf->__PVT__inst_reg 
                                                  >> 0xcU))) 
                                    | (3U == (7U & 
                                              (vlSelf->__PVT__inst_reg 
                                               >> 0xcU))))));
    vlSelf->__PVT__addi = ((IData)(vlSelf->__PVT__op_imm) 
                           & (0U == (0x7000U & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__andi = ((IData)(vlSelf->__PVT__op_imm) 
                           & (0x7000U == (0x7000U & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__ori = ((IData)(vlSelf->__PVT__op_imm) 
                          & (0x6000U == (0x7000U & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__xori = ((IData)(vlSelf->__PVT__op_imm) 
                           & (0x4000U == (0x7000U & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__slti = ((IData)(vlSelf->__PVT__op_imm) 
                           & (0x2000U == (0x7000U & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__sltiu = ((IData)(vlSelf->__PVT__op_imm) 
                            & (0x3000U == (0x7000U 
                                           & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__slli = ((IData)(vlSelf->__PVT__op_imm) 
                           & (IData)((0x1000U == (0xfc007000U 
                                                  & vlSelf->__PVT__inst_reg))));
    __VdfgTmp_h3f2f7d66__0 = ((IData)(vlSelf->__PVT__op_imm) 
                              & (0x5000U == (0x7000U 
                                             & vlSelf->__PVT__inst_reg)));
    vlSelf->__PVT__add = ((IData)(vlSelf->__VdfgTmp_h013bfefa__0) 
                          & (0U == (vlSelf->__PVT__inst_reg 
                                    >> 0x19U)));
    vlSelf->__PVT__sub = ((IData)(vlSelf->__VdfgTmp_h013bfefa__0) 
                          & (0x20U == (vlSelf->__PVT__inst_reg 
                                       >> 0x19U)));
    vlSelf->__PVT__srl = ((IData)(vlSelf->__VdfgTmp_hda4ca522__0) 
                          & (0U == (vlSelf->__PVT__inst_reg 
                                    >> 0x19U)));
    vlSelf->__PVT__sra = ((IData)(vlSelf->__VdfgTmp_hda4ca522__0) 
                          & (0x20U == (vlSelf->__PVT__inst_reg 
                                       >> 0x19U)));
    vlSelf->__PVT__ecall = ((IData)(vlSelf->__VdfgTmp_h86730210__0) 
                            & (0U == (vlSelf->__PVT__inst_reg 
                                      >> 0x14U)));
    vlSelf->__PVT__ebreak = ((IData)(vlSelf->__VdfgTmp_h86730210__0) 
                             & (1U == (vlSelf->__PVT__inst_reg 
                                       >> 0x14U)));
    vlSelf->__PVT__mret = ((IData)(vlSelf->__VdfgTmp_h86730210__0) 
                           & (0x302U == (vlSelf->__PVT__inst_reg 
                                         >> 0x14U)));
    vlSelf->__PVT__Asel = (((IData)(vlSelf->__PVT__inst_type_u) 
                            | ((0x63U == (0x7fU & vlSelf->__PVT__inst_reg)) 
                               | (0x6fU == (0x7fU & vlSelf->__PVT__inst_reg))))
                            ? 1U : ((IData)(vlSelf->__PVT__csr_wen)
                                     ? 2U : 0U));
    vlSelf->__PVT__Bsel = (((0x63U == (0x7fU & vlSelf->__PVT__inst_reg)) 
                            | (((~ (IData)(vlSelf->__PVT__system)) 
                                & (IData)(vlSelf->__PVT__inst_type_i)) 
                               | ((IData)(vlSelf->__PVT__inst_type_u) 
                                  | ((0x6fU == (0x7fU 
                                                & vlSelf->__PVT__inst_reg)) 
                                     | (0x23U == (0x7fU 
                                                  & vlSelf->__PVT__inst_reg))))))
                            ? 1U : ((IData)(vlSelf->__PVT__csr_wen)
                                     ? 2U : 0U));
    vlSelf->__PVT__regwen = ((0x33U == (0x7fU & vlSelf->__PVT__inst_reg)) 
                             | (((~ ((~ (IData)(vlSelf->__PVT__csr_wen)) 
                                     & (IData)(vlSelf->__PVT__system))) 
                                 & (IData)(vlSelf->__PVT__inst_type_i)) 
                                | ((IData)(vlSelf->__PVT__inst_type_u) 
                                   | (0x6fU == (0x7fU 
                                                & vlSelf->__PVT__inst_reg)))));
    vlSelf->__PVT__srli = ((IData)(__VdfgTmp_h3f2f7d66__0) 
                           & (0U == (vlSelf->__PVT__inst_reg 
                                     >> 0x1aU)));
    vlSelf->__PVT__srai = ((IData)(__VdfgTmp_h3f2f7d66__0) 
                           & (0x10U == (vlSelf->__PVT__inst_reg 
                                        >> 0x1aU)));
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__2(VysyxSoCTop_ysyx_23060196_IDU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__2\n"); );
    // Body
    vlSelf->__PVT__imm = (((IData)(vlSelf->__PVT__slli) 
                           | ((IData)(vlSelf->__PVT__srli) 
                              | (IData)(vlSelf->__PVT__srai)))
                           ? (0x1fU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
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
