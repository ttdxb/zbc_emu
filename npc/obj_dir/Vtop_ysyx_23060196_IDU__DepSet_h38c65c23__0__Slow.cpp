// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_IDU.h"

VL_ATTR_COLD void Vtop_ysyx_23060196_IDU___stl_sequent__TOP__top__idu__0(Vtop_ysyx_23060196_IDU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IDU___stl_sequent__TOP__top__idu__0\n"); );
    // Body
    vlSelf->__PVT__sxxi_shamt_legl = (1U & (~ VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x19U)));
    vlSelf->__PVT__raw_rd = (0x1fU & VL_SEL_IIII(32, vlSelf->__PVT__inst, 7U, 5U));
    vlSelf->__PVT__rs1 = (0x1fU & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0xfU, 5U));
    vlSelf->__PVT__rs2 = (0x1fU & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x14U, 5U));
    vlSelf->__PVT__inst_type_r = (0x33U == (0x7fU & 
                                            VL_SEL_IIII(32, vlSelf->__PVT__inst, 0U, 7U)));
    vlSelf->__PVT__inst_type_i = (((0x13U == (0x7fU 
                                              & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0U, 7U))) 
                                   | (3U == (0x7fU 
                                             & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0U, 7U)))) 
                                  | (0x67U == (0x7fU 
                                               & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0U, 7U))));
    vlSelf->__PVT__inst_type_s = (0x23U == (0x7fU & 
                                            VL_SEL_IIII(32, vlSelf->__PVT__inst, 0U, 7U)));
    vlSelf->__PVT__inst_type_u = ((0x37U == (0x7fU 
                                             & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0U, 7U))) 
                                  | (0x17U == (0x7fU 
                                               & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0U, 7U))));
    vlSelf->__PVT__inst_type_j = (0x6fU == (0x7fU & 
                                            VL_SEL_IIII(32, vlSelf->__PVT__inst, 0U, 7U)));
    vlSelf->__PVT__inst_type_b = (0x63U == (0x7fU & 
                                            VL_SEL_IIII(32, vlSelf->__PVT__inst, 0U, 7U)));
    vlSelf->__PVT__func7 = (0x7fU & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x19U, 7U));
    vlSelf->__PVT__funct3 = (7U & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0xcU, 3U));
    vlSelf->__PVT__opcode = (0x7fU & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0U, 7U));
    vlSelf->__PVT__regwen = ((((IData)(vlSelf->__PVT__inst_type_r) 
                               | (IData)(vlSelf->__PVT__inst_type_i)) 
                              | (IData)(vlSelf->__PVT__inst_type_u)) 
                             | (IData)(vlSelf->__PVT__inst_type_j));
    vlSelf->__PVT__rd = (((IData)(vlSelf->__PVT__inst_type_b) 
                          | (IData)(vlSelf->__PVT__inst_type_s))
                          ? 0U : (IData)(vlSelf->__PVT__raw_rd));
    vlSelf->__PVT__inst_b = vlSelf->__PVT__inst_type_b;
    vlSelf->__PVT__Asel = (((IData)(vlSelf->__PVT__inst_type_u) 
                            | (IData)(vlSelf->__PVT__inst_type_b)) 
                           | (IData)(vlSelf->__PVT__inst_type_j));
    vlSelf->__PVT__Bsel = (((((IData)(vlSelf->__PVT__inst_type_b) 
                              | (IData)(vlSelf->__PVT__inst_type_i)) 
                             | (IData)(vlSelf->__PVT__inst_type_u)) 
                            | (IData)(vlSelf->__PVT__inst_type_j)) 
                           | (IData)(vlSelf->__PVT__inst_type_s));
    vlSelf->__PVT__func7_0000101 = (5U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_0001001 = (9U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_0001101 = (0xdU == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_0010101 = (0x15U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_0100001 = (0x21U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_0010001 = (0x11U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_0101101 = (0x2dU == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_1111111 = (0x7fU == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_0000100 = (4U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_0001000 = (8U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_0001100 = (0xcU == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_0101100 = (0x2cU == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_0010000 = (0x10U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_0010100 = (0x14U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_1100000 = (0x60U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_1110000 = (0x70U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_1010000 = (0x50U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_1101000 = (0x68U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_1111000 = (0x78U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_1010001 = (0x51U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_1110001 = (0x71U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_1100001 = (0x61U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_1101001 = (0x69U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_0000001 = (1U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_0100000 = (0x20U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func7_0000000 = (0U == (IData)(vlSelf->__PVT__func7));
    vlSelf->__PVT__func3_010 = (2U == (IData)(vlSelf->__PVT__funct3));
    vlSelf->__PVT__func3_011 = (3U == (IData)(vlSelf->__PVT__funct3));
    vlSelf->__PVT__func3_110 = (6U == (IData)(vlSelf->__PVT__funct3));
    vlSelf->__PVT__func3_111 = (7U == (IData)(vlSelf->__PVT__funct3));
    vlSelf->__PVT__func3_100 = (4U == (IData)(vlSelf->__PVT__funct3));
    vlSelf->__PVT__func3_000 = (0U == (IData)(vlSelf->__PVT__funct3));
    vlSelf->__PVT__func3_001 = (1U == (IData)(vlSelf->__PVT__funct3));
    vlSelf->__PVT__func3_101 = (5U == (IData)(vlSelf->__PVT__funct3));
    vlSelf->__PVT__opcode_1_0_00 = (0U == (3U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 0U, 2U)));
    vlSelf->__PVT__opcode_1_0_01 = (1U == (3U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 0U, 2U)));
    vlSelf->__PVT__opcode_1_0_10 = (2U == (3U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 0U, 2U)));
    vlSelf->__PVT__opcode_4_2_111 = (7U == (7U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 2U, 3U)));
    vlSelf->__PVT__MemRW = ((IData)(vlSelf->__PVT__inst_type_s)
                             ? 1U : ((3U == (IData)(vlSelf->__PVT__opcode))
                                      ? 0U : 2U));
    vlSelf->__PVT__opcode_4_2_010 = (2U == (7U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 2U, 3U)));
    vlSelf->__PVT__opcode_4_2_110 = (6U == (7U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 2U, 3U)));
    vlSelf->__PVT__opcode_6_5_10 = (2U == (3U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 5U, 2U)));
    vlSelf->__PVT__opcode_4_2_011 = (3U == (7U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 2U, 3U)));
    vlSelf->__PVT__opcode_4_2_001 = (1U == (7U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 2U, 3U)));
    vlSelf->__PVT__opcode_4_2_101 = (5U == (7U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 2U, 3U)));
    vlSelf->__PVT__opcode_6_5_11 = (3U == (3U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 5U, 2U)));
    vlSelf->__PVT__opcode_4_2_000 = (0U == (7U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 2U, 3U)));
    vlSelf->__PVT__opcode_6_5_01 = (1U == (3U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 5U, 2U)));
    vlSelf->__PVT__opcode_6_5_00 = (0U == (3U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 5U, 2U)));
    vlSelf->__PVT__opcode_4_2_100 = (4U == (7U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 2U, 3U)));
    vlSelf->__PVT__opcode_1_0_11 = (3U == (3U & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__opcode), 0U, 2U)));
    vlSelf->__PVT__bltu = ((IData)(vlSelf->__PVT__inst_type_b) 
                           & (IData)(vlSelf->__PVT__func3_110));
    vlSelf->__PVT__bgeu = ((IData)(vlSelf->__PVT__inst_type_b) 
                           & (IData)(vlSelf->__PVT__func3_111));
    vlSelf->__PVT__blt = ((IData)(vlSelf->__PVT__inst_type_b) 
                          & (IData)(vlSelf->__PVT__func3_100));
    vlSelf->__PVT__beq = ((IData)(vlSelf->__PVT__inst_type_b) 
                          & (IData)(vlSelf->__PVT__func3_000));
    vlSelf->__PVT__bne = ((IData)(vlSelf->__PVT__inst_type_b) 
                          & (IData)(vlSelf->__PVT__func3_001));
    vlSelf->__PVT__MemMask = (((IData)(vlSelf->__PVT__func3_000) 
                               | (IData)(vlSelf->__PVT__func3_100))
                               ? 0xffU : (((IData)(vlSelf->__PVT__func3_001) 
                                           | (IData)(vlSelf->__PVT__func3_101))
                                           ? 0xffffU
                                           : 0xffffffffU));
    vlSelf->__PVT__bge = ((IData)(vlSelf->__PVT__inst_type_b) 
                          & (IData)(vlSelf->__PVT__func3_101));
    vlSelf->__PVT__madd = (((IData)(vlSelf->__PVT__opcode_6_5_10) 
                            & (IData)(vlSelf->__PVT__opcode_4_2_000)) 
                           & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__branch = (((IData)(vlSelf->__PVT__opcode_6_5_11) 
                              & (IData)(vlSelf->__PVT__opcode_4_2_000)) 
                             & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__load_fp = (((IData)(vlSelf->__PVT__opcode_6_5_00) 
                               & (IData)(vlSelf->__PVT__opcode_4_2_001)) 
                              & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__store_fp = (((IData)(vlSelf->__PVT__opcode_6_5_01) 
                                & (IData)(vlSelf->__PVT__opcode_4_2_001)) 
                               & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__msub = (((IData)(vlSelf->__PVT__opcode_6_5_10) 
                            & (IData)(vlSelf->__PVT__opcode_4_2_001)) 
                           & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__custom0 = (((IData)(vlSelf->__PVT__opcode_6_5_00) 
                               & (IData)(vlSelf->__PVT__opcode_4_2_010)) 
                              & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__custom1 = (((IData)(vlSelf->__PVT__opcode_6_5_01) 
                               & (IData)(vlSelf->__PVT__opcode_4_2_010)) 
                              & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__nmsub = (((IData)(vlSelf->__PVT__opcode_6_5_10) 
                             & (IData)(vlSelf->__PVT__opcode_4_2_010)) 
                            & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__resved0 = (((IData)(vlSelf->__PVT__opcode_6_5_11) 
                               & (IData)(vlSelf->__PVT__opcode_4_2_010)) 
                              & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__miscmem = (((IData)(vlSelf->__PVT__opcode_6_5_00) 
                               & (IData)(vlSelf->__PVT__opcode_4_2_011)) 
                              & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__nmadd = (((IData)(vlSelf->__PVT__opcode_6_5_10) 
                             & (IData)(vlSelf->__PVT__opcode_4_2_011)) 
                            & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__op_fp = (((IData)(vlSelf->__PVT__opcode_6_5_10) 
                             & (IData)(vlSelf->__PVT__opcode_4_2_100)) 
                            & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__auipc = (((IData)(vlSelf->__PVT__opcode_6_5_00) 
                             & (IData)(vlSelf->__PVT__opcode_4_2_101)) 
                            & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__resved1 = (((IData)(vlSelf->__PVT__opcode_6_5_10) 
                               & (IData)(vlSelf->__PVT__opcode_4_2_101)) 
                              & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__resved2 = (((IData)(vlSelf->__PVT__opcode_6_5_11) 
                               & (IData)(vlSelf->__PVT__opcode_4_2_101)) 
                              & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__op_imm_32 = (((IData)(vlSelf->__PVT__opcode_6_5_00) 
                                 & (IData)(vlSelf->__PVT__opcode_4_2_110)) 
                                & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__op_32 = (((IData)(vlSelf->__PVT__opcode_6_5_01) 
                             & (IData)(vlSelf->__PVT__opcode_4_2_110)) 
                            & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__custom2 = (((IData)(vlSelf->__PVT__opcode_6_5_10) 
                               & (IData)(vlSelf->__PVT__opcode_4_2_110)) 
                              & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__custom3 = (((IData)(vlSelf->__PVT__opcode_6_5_11) 
                               & (IData)(vlSelf->__PVT__opcode_4_2_110)) 
                              & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__system = (((IData)(vlSelf->__PVT__opcode_6_5_11) 
                              & (IData)(vlSelf->__PVT__opcode_4_2_100)) 
                             & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__jal = (((IData)(vlSelf->__PVT__opcode_6_5_11) 
                           & (IData)(vlSelf->__PVT__opcode_4_2_011)) 
                          & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__jalr = (((IData)(vlSelf->__PVT__opcode_6_5_11) 
                            & (IData)(vlSelf->__PVT__opcode_4_2_001)) 
                           & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__store = (((IData)(vlSelf->__PVT__opcode_6_5_01) 
                             & (IData)(vlSelf->__PVT__opcode_4_2_000)) 
                            & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__lui = (((IData)(vlSelf->__PVT__opcode_6_5_01) 
                           & (IData)(vlSelf->__PVT__opcode_4_2_101)) 
                          & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__load = (((IData)(vlSelf->__PVT__opcode_6_5_00) 
                            & (IData)(vlSelf->__PVT__opcode_4_2_000)) 
                           & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__op = (((IData)(vlSelf->__PVT__opcode_6_5_01) 
                          & (IData)(vlSelf->__PVT__opcode_4_2_100)) 
                         & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__op_imm = (((IData)(vlSelf->__PVT__opcode_6_5_00) 
                              & (IData)(vlSelf->__PVT__opcode_4_2_100)) 
                             & (IData)(vlSelf->__PVT__opcode_1_0_11));
    vlSelf->__PVT__CMPSel = ((IData)(vlSelf->__PVT__beq)
                              ? 0U : ((IData)(vlSelf->__PVT__bne)
                                       ? 1U : ((IData)(vlSelf->__PVT__blt)
                                                ? 2U
                                                : ((IData)(vlSelf->__PVT__bge)
                                                    ? 3U
                                                    : 
                                                   ((IData)(vlSelf->__PVT__bltu)
                                                     ? 4U
                                                     : 
                                                    ((IData)(vlSelf->__PVT__bgeu)
                                                      ? 5U
                                                      : 0U))))));
    vlSelf->__PVT__ebreak = vlSelf->__PVT__system;
    vlSelf->__PVT__PCSel = ((IData)(vlSelf->__PVT__jalr) 
                            | (IData)(vlSelf->__PVT__jal));
    vlSelf->__PVT__WBSel = (3U & VL_SEL_IIII(32, ((
                                                   ((IData)(vlSelf->__PVT__inst_type_r) 
                                                    | (IData)(vlSelf->__PVT__inst_type_u)) 
                                                   | (IData)(vlSelf->__PVT__inst_type_b))
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelf->__PVT__inst_type_j) 
                                                    | (IData)(vlSelf->__PVT__jalr))
                                                    ? 1U
                                                    : 
                                                   (((IData)(vlSelf->__PVT__inst_type_s) 
                                                     | (IData)(vlSelf->__PVT__load))
                                                     ? 2U
                                                     : 0U))), 0U, 2U));
    vlSelf->__PVT__load_signextern = (((IData)(vlSelf->__PVT__load) 
                                       & (IData)(vlSelf->__PVT__func3_000))
                                       ? 0U : (((IData)(vlSelf->__PVT__load) 
                                                & (IData)(vlSelf->__PVT__func3_001))
                                                ? 1U
                                                : 2U));
    vlSelf->__PVT__Memload_Extend = (((IData)(vlSelf->__PVT__load) 
                                      & ((IData)(vlSelf->__PVT__func3_000) 
                                         | (IData)(vlSelf->__PVT__func3_100)))
                                      ? 1U : (((IData)(vlSelf->__PVT__load) 
                                               & ((IData)(vlSelf->__PVT__func3_001) 
                                                  | (IData)(vlSelf->__PVT__func3_101)))
                                               ? 2U
                                               : 0U));
    vlSelf->__PVT__mul = (((IData)(vlSelf->__PVT__op) 
                           & (IData)(vlSelf->__PVT__func3_000)) 
                          & (IData)(vlSelf->__PVT__func7_0000001));
    vlSelf->__PVT__mulh = (((IData)(vlSelf->__PVT__op) 
                            & (IData)(vlSelf->__PVT__func3_001)) 
                           & (IData)(vlSelf->__PVT__func7_0000001));
    vlSelf->__PVT__mulhu = (((IData)(vlSelf->__PVT__op) 
                             & (IData)(vlSelf->__PVT__func3_011)) 
                            & (IData)(vlSelf->__PVT__func7_0000001));
    vlSelf->__PVT__div = (((IData)(vlSelf->__PVT__op) 
                           & (IData)(vlSelf->__PVT__func3_100)) 
                          & (IData)(vlSelf->__PVT__func7_0000001));
    vlSelf->__PVT__divu = (((IData)(vlSelf->__PVT__op) 
                            & (IData)(vlSelf->__PVT__func3_101)) 
                           & (IData)(vlSelf->__PVT__func7_0000001));
    vlSelf->__PVT__add = (((IData)(vlSelf->__PVT__op) 
                           & (IData)(vlSelf->__PVT__func3_000)) 
                          & (IData)(vlSelf->__PVT__func7_0000000));
    vlSelf->__PVT__sub = (((IData)(vlSelf->__PVT__op) 
                           & (IData)(vlSelf->__PVT__func3_000)) 
                          & (IData)(vlSelf->__PVT__func7_0100000));
    vlSelf->__PVT__sll = (((IData)(vlSelf->__PVT__op) 
                           & (IData)(vlSelf->__PVT__func3_001)) 
                          & (IData)(vlSelf->__PVT__func7_0000000));
    vlSelf->__PVT__slt = (((IData)(vlSelf->__PVT__op) 
                           & (IData)(vlSelf->__PVT__func3_010)) 
                          & (IData)(vlSelf->__PVT__func7_0000000));
    vlSelf->__PVT__sltu = (((IData)(vlSelf->__PVT__op) 
                            & (IData)(vlSelf->__PVT__func3_011)) 
                           & (IData)(vlSelf->__PVT__func7_0000000));
    vlSelf->__PVT__xorr = (((IData)(vlSelf->__PVT__op) 
                            & (IData)(vlSelf->__PVT__func3_100)) 
                           & (IData)(vlSelf->__PVT__func7_0000000));
    vlSelf->__PVT__srl = (((IData)(vlSelf->__PVT__op) 
                           & (IData)(vlSelf->__PVT__func3_101)) 
                          & (IData)(vlSelf->__PVT__func7_0000000));
    vlSelf->__PVT__sra = (((IData)(vlSelf->__PVT__op) 
                           & (IData)(vlSelf->__PVT__func3_101)) 
                          & (IData)(vlSelf->__PVT__func7_0100000));
    vlSelf->__PVT__orr = (((IData)(vlSelf->__PVT__op) 
                           & (IData)(vlSelf->__PVT__func3_110)) 
                          & (IData)(vlSelf->__PVT__func7_0000000));
    vlSelf->__PVT__andd = (((IData)(vlSelf->__PVT__op) 
                            & (IData)(vlSelf->__PVT__func3_111)) 
                           & (IData)(vlSelf->__PVT__func7_0000000));
    vlSelf->__PVT__addi = ((IData)(vlSelf->__PVT__op_imm) 
                           & (IData)(vlSelf->__PVT__func3_000));
    vlSelf->__PVT__slti = ((IData)(vlSelf->__PVT__op_imm) 
                           & (IData)(vlSelf->__PVT__func3_010));
    vlSelf->__PVT__sltiu = ((IData)(vlSelf->__PVT__op_imm) 
                            & (IData)(vlSelf->__PVT__func3_011));
    vlSelf->__PVT__xori = ((IData)(vlSelf->__PVT__op_imm) 
                           & (IData)(vlSelf->__PVT__func3_100));
    vlSelf->__PVT__ori = ((IData)(vlSelf->__PVT__op_imm) 
                          & (IData)(vlSelf->__PVT__func3_110));
    vlSelf->__PVT__andi = ((IData)(vlSelf->__PVT__op_imm) 
                           & (IData)(vlSelf->__PVT__func3_111));
    vlSelf->__PVT__slli = (((IData)(vlSelf->__PVT__op_imm) 
                            & (IData)(vlSelf->__PVT__func3_001)) 
                           & (0U == (0x3fU & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x1aU, 6U))));
    vlSelf->__PVT__srli = (((IData)(vlSelf->__PVT__op_imm) 
                            & (IData)(vlSelf->__PVT__func3_101)) 
                           & (0U == (0x3fU & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x1aU, 6U))));
    vlSelf->__PVT__srai = (((IData)(vlSelf->__PVT__op_imm) 
                            & (IData)(vlSelf->__PVT__func3_101)) 
                           & (0x10U == (0x3fU & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x1aU, 6U))));
    vlSelf->__PVT__sxxi_shamt_ilgl = ((((IData)(vlSelf->__PVT__slli) 
                                        | (IData)(vlSelf->__PVT__srli)) 
                                       | (IData)(vlSelf->__PVT__srai)) 
                                      & (~ (IData)(vlSelf->__PVT__sxxi_shamt_legl)));
    vlSelf->__PVT__ALUSel = (((((IData)(vlSelf->__PVT__add) 
                                | (IData)(vlSelf->__PVT__addi)) 
                               | (IData)(vlSelf->__PVT__load)) 
                              | (IData)(vlSelf->__PVT__store))
                              ? 0U : ((IData)(vlSelf->__PVT__sub)
                                       ? 1U : (((IData)(vlSelf->__PVT__andd) 
                                                | (IData)(vlSelf->__PVT__andi))
                                                ? 8U
                                                : (
                                                   ((IData)(vlSelf->__PVT__orr) 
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
                                                           : 0U)))))))))));
    vlSelf->__PVT__imm = ((((IData)(vlSelf->__PVT__slli) 
                            | (IData)(vlSelf->__PVT__srli)) 
                           | (IData)(vlSelf->__PVT__srai))
                           ? VL_EXTEND_II(32,5, (0x1fU 
                                                 & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x14U, 5U)))
                           : ((IData)(vlSelf->__PVT__inst_type_r)
                               ? 0U : ((IData)(vlSelf->__PVT__inst_type_i)
                                        ? VL_CONCAT_III(32,20,12, 
                                                        (0xfffffU 
                                                         & VL_REPLICATE_IOI(1,
                                                                            (1U 
                                                                             & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x1fU)), 0x14U)), 
                                                        (0xfffU 
                                                         & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x14U, 0xcU)))
                                        : ((IData)(vlSelf->__PVT__inst_type_s)
                                            ? VL_CONCAT_III(32,20,12, 
                                                            (0xfffffU 
                                                             & VL_REPLICATE_IOI(1,
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x1fU)), 0x14U)), 
                                                            VL_CONCAT_III(12,7,5, 
                                                                          (0x7fU 
                                                                           & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x19U, 7U)), 
                                                                          (0x1fU 
                                                                           & VL_SEL_IIII(32, vlSelf->__PVT__inst, 7U, 5U))))
                                            : ((IData)(vlSelf->__PVT__inst_type_b)
                                                ? VL_CONCAT_III(32,19,13, 
                                                                (0x7ffffU 
                                                                 & VL_REPLICATE_IOI(1,
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x1fU)), 0x13U)), 
                                                                VL_CONCAT_III(13,1,12, 
                                                                              (1U 
                                                                               & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x1fU)), 
                                                                              VL_CONCAT_III(12,1,11, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 7U)), 
                                                                                VL_CONCAT_III(11,6,5, 
                                                                                (0x3fU 
                                                                                & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x19U, 6U)), 
                                                                                VL_CONCAT_III(5,4,1, 
                                                                                (0xfU 
                                                                                & VL_SEL_IIII(32, vlSelf->__PVT__inst, 8U, 4U)), 0U)))))
                                                : ((IData)(vlSelf->__PVT__inst_type_u)
                                                    ? 
                                                   VL_CONCAT_III(32,20,12, 
                                                                 (0xfffffU 
                                                                  & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0xcU, 0x14U)), 0U)
                                                    : 
                                                   ((IData)(vlSelf->__PVT__inst_type_j)
                                                     ? 
                                                    VL_CONCAT_III(32,11,21, 
                                                                  (0x7ffU 
                                                                   & VL_REPLICATE_IOI(1,
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x1fU)), 0xbU)), 
                                                                  VL_CONCAT_III(21,1,20, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x1fU)), 
                                                                                VL_CONCAT_III(20,8,12, 
                                                                                (0xffU 
                                                                                & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0xcU, 8U)), 
                                                                                VL_CONCAT_III(12,1,11, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x14U)), 
                                                                                VL_CONCAT_III(11,10,1, 
                                                                                (0x3ffU 
                                                                                & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x15U, 0xaU)), 0U)))))
                                                     : 0U)))))));
}

VL_ATTR_COLD void Vtop_ysyx_23060196_IDU___ctor_var_reset(Vtop_ysyx_23060196_IDU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IDU___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__inst = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rd = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__PVT__imm = VL_RAND_RESET_I(32);
    vlSelf->__PVT__Asel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__Bsel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__MemRW = VL_RAND_RESET_I(2);
    vlSelf->__PVT__WBSel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__PCSel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ALUSel = VL_RAND_RESET_I(5);
    vlSelf->__PVT__Memload_Extend = VL_RAND_RESET_I(2);
    vlSelf->__PVT__MemMask = VL_RAND_RESET_I(32);
    vlSelf->__PVT__CMPSel = VL_RAND_RESET_I(3);
    vlSelf->__PVT__ebreak = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inst_b = VL_RAND_RESET_I(1);
    vlSelf->__PVT__regwen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__load_signextern = VL_RAND_RESET_I(2);
    vlSelf->__PVT__opcode = VL_RAND_RESET_I(7);
    vlSelf->__PVT__funct3 = VL_RAND_RESET_I(3);
    vlSelf->__PVT__raw_rd = VL_RAND_RESET_I(5);
    vlSelf->__PVT__func7 = VL_RAND_RESET_I(7);
    vlSelf->__PVT__opcode_1_0_00 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode_1_0_01 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode_1_0_10 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode_1_0_11 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode_4_2_000 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode_4_2_001 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode_4_2_010 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode_4_2_011 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode_4_2_100 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode_4_2_101 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode_4_2_110 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode_4_2_111 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode_6_5_00 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode_6_5_01 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode_6_5_10 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode_6_5_11 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func3_000 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func3_001 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func3_010 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func3_011 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func3_100 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func3_101 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func3_110 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func3_111 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0000000 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0100000 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0000001 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0000101 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0001001 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0001101 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0010101 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0100001 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0010001 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0101101 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_1111111 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0000100 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0001000 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0001100 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0101100 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0010000 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_0010100 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_1100000 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_1110000 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_1010000 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_1101000 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_1111000 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_1010001 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_1110001 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_1100001 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__func7_1101001 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inst_type_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inst_type_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inst_type_s = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inst_type_b = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inst_type_u = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inst_type_j = VL_RAND_RESET_I(1);
    vlSelf->__PVT__load = VL_RAND_RESET_I(1);
    vlSelf->__PVT__store = VL_RAND_RESET_I(1);
    vlSelf->__PVT__madd = VL_RAND_RESET_I(1);
    vlSelf->__PVT__branch = VL_RAND_RESET_I(1);
    vlSelf->__PVT__load_fp = VL_RAND_RESET_I(1);
    vlSelf->__PVT__store_fp = VL_RAND_RESET_I(1);
    vlSelf->__PVT__msub = VL_RAND_RESET_I(1);
    vlSelf->__PVT__jalr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__custom0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__custom1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__nmsub = VL_RAND_RESET_I(1);
    vlSelf->__PVT__resved0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__miscmem = VL_RAND_RESET_I(1);
    vlSelf->__PVT__nmadd = VL_RAND_RESET_I(1);
    vlSelf->__PVT__jal = VL_RAND_RESET_I(1);
    vlSelf->__PVT__op_imm = VL_RAND_RESET_I(1);
    vlSelf->__PVT__op = VL_RAND_RESET_I(1);
    vlSelf->__PVT__op_fp = VL_RAND_RESET_I(1);
    vlSelf->__PVT__system = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auipc = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lui = VL_RAND_RESET_I(1);
    vlSelf->__PVT__resved1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__resved2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__op_imm_32 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__op_32 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__custom2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__custom3 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__addi = VL_RAND_RESET_I(1);
    vlSelf->__PVT__slti = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sltiu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__xori = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ori = VL_RAND_RESET_I(1);
    vlSelf->__PVT__andi = VL_RAND_RESET_I(1);
    vlSelf->__PVT__slli = VL_RAND_RESET_I(1);
    vlSelf->__PVT__srli = VL_RAND_RESET_I(1);
    vlSelf->__PVT__srai = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sxxi_shamt_legl = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sxxi_shamt_ilgl = VL_RAND_RESET_I(1);
    vlSelf->__PVT__add = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sub = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sll = VL_RAND_RESET_I(1);
    vlSelf->__PVT__slt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sltu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__xorr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__srl = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sra = VL_RAND_RESET_I(1);
    vlSelf->__PVT__orr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__andd = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mul = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mulh = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mulhu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__div = VL_RAND_RESET_I(1);
    vlSelf->__PVT__divu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__beq = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bne = VL_RAND_RESET_I(1);
    vlSelf->__PVT__blt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bltu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bgeu = VL_RAND_RESET_I(1);
}
