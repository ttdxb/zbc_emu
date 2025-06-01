// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_IDU.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_IDU___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__0(VysyxSoCTop_ysyx_23060196_IDU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_IDU___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__0\n"); );
    // Init
    CData/*0:0*/ __VdfgTmp_h4df0cb4f__0;
    __VdfgTmp_h4df0cb4f__0 = 0;
    CData/*0:0*/ __VdfgTmp_h3f2f7d66__0;
    __VdfgTmp_h3f2f7d66__0 = 0;
    // Body
    vlSelf->__PVT__MemRW = ((0x23U == (0x7fU & vlSelf->__PVT__inst_reg))
                             ? 1U : ((3U == (0x7fU 
                                             & vlSelf->__PVT__inst_reg))
                                      ? 0U : 2U));
    vlSelf->__PVT__rs1 = (0x1fU & (vlSelf->__PVT__inst_reg 
                                   >> 0xfU));
    vlSelf->__PVT__rs2 = (0x1fU & (vlSelf->__PVT__inst_reg 
                                   >> 0x14U));
    vlSelf->__PVT__jal = (IData)((0x6fU == (0x7fU & vlSelf->__PVT__inst_reg)));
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
    vlSelf->__PVT__jalr = (IData)((0x67U == (0x7fU 
                                             & vlSelf->__PVT__inst_reg)));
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
