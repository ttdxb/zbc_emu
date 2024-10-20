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
        bufp->chgCData(oldp+0,((((0x63U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                 | (0x23U == (0x7fU 
                                              & vlSymsp->TOP__top.__PVT__inst_reg)))
                                 ? 0U : (0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                                  >> 7U)))),5);
        bufp->chgCData(oldp+1,((0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0xfU))),5);
        bufp->chgCData(oldp+2,((0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x14U))),5);
        bufp->chgIData(oldp+3,(vlSymsp->TOP__top__idu.__PVT__imm),32);
        bufp->chgBit(oldp+4,(((0x33U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)) 
                              | (((~ ((~ (IData)(vlSymsp->TOP__top__idu.__PVT__csrw)) 
                                      & (IData)(vlSymsp->TOP__top__idu.__PVT__system))) 
                                  & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                 | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                    | (0x6fU == (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))))));
        bufp->chgCData(oldp+5,((((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                 | ((0x63U == (0x7fU 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                    | (0x6fU == (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))
                                 ? 1U : ((IData)(vlSymsp->TOP__top__idu.__PVT__csrw)
                                          ? 2U : 0U))),2);
        bufp->chgCData(oldp+6,((((0x63U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                 | (((~ (IData)(vlSymsp->TOP__top__idu.__PVT__system)) 
                                     & (IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_i)) 
                                    | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                       | ((0x6fU == 
                                           (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                          | (0x23U 
                                             == (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))))
                                 ? 1U : ((0x300U == 
                                          (vlSymsp->TOP__top.__PVT__inst_reg 
                                           >> 0x14U))
                                          ? 2U : ((0x342U 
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
                                                     : 0U)))))),3);
        bufp->chgCData(oldp+7,(vlSymsp->TOP__top__idu.__PVT__MemRW),2);
        bufp->chgCData(oldp+8,((((0x33U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                 | ((IData)(vlSymsp->TOP__top__idu.__PVT__inst_type_u) 
                                    | (0x63U == (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))
                                 ? 0U : (((0x6fU == 
                                           (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                          | (IData)(vlSymsp->TOP__top__idu.__PVT__jalr))
                                          ? 1U : ((
                                                   (0x23U 
                                                    == 
                                                    (0x7fU 
                                                     & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                   | (IData)(vlSymsp->TOP__top__idu.__PVT__load))
                                                   ? 2U
                                                   : 0U)))),2);
        bufp->chgCData(oldp+9,(vlSymsp->TOP__top__idu.__PVT__PCSel),2);
        bufp->chgCData(oldp+10,(((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                   & (0U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                             >> 0x19U))) 
                                  | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                      & (0U == (0x7000U 
                                                & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                     | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                        | (IData)((
                                                   (0x20U 
                                                    == 
                                                    (0x60U 
                                                     & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                   & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                  ? 0U : (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                           & (0x20U 
                                              == (vlSymsp->TOP__top.__PVT__inst_reg 
                                                  >> 0x19U)))
                                           ? 1U : (
                                                   (((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                     & (IData)(
                                                               (0x7000U 
                                                                == 
                                                                (0xfe007000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                    | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                       & (0x7000U 
                                                          == 
                                                          (0x7000U 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                    ? 8U
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                      & (IData)(
                                                                (0x6000U 
                                                                 == 
                                                                 (0xfe007000U 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                     | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                        & (0x6000U 
                                                           == 
                                                           (0x7000U 
                                                            & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                     ? 9U
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                       & (0x4000U 
                                                          == 
                                                          (0xfe007000U 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                      | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                         & (0x4000U 
                                                            == 
                                                            (0x7000U 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                      ? 0xaU
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                        & (0x1000U 
                                                           == 
                                                           (0xfe007000U 
                                                            & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                       | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                       ? 0xbU
                                                       : 
                                                      ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                         & (0U 
                                                            == 
                                                            (vlSymsp->TOP__top.__PVT__inst_reg 
                                                             >> 0x19U))) 
                                                        | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                        ? 0xcU
                                                        : 
                                                       ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                          & (0x20U 
                                                             == 
                                                             (vlSymsp->TOP__top.__PVT__inst_reg 
                                                              >> 0x19U))) 
                                                         | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                         ? 0xdU
                                                         : 
                                                        ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                           & (IData)(
                                                                     (0x2000U 
                                                                      == 
                                                                      (0xfe007000U 
                                                                       & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                          | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                             & (0x2000U 
                                                                == 
                                                                (0x7000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                          ? 0xfU
                                                          : 
                                                         ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                            & (0x3000U 
                                                               == 
                                                               (0xfe007000U 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                           | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                              & (0x3000U 
                                                                 == 
                                                                 (0x7000U 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                           ? 0x10U
                                                           : 
                                                          ((IData)(
                                                                   (0x37U 
                                                                    == 
                                                                    (0x7fU 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                            ? 0x15U
                                                            : 0U)))))))))))),5);
        bufp->chgIData(oldp+11,(vlSymsp->TOP__top__idu.__PVT__MemMask),32);
        bufp->chgCData(oldp+12,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                  & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h298a5130__0))
                                  ? 1U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                           & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdce3a0c4__0))
                                           ? 2U : 0U))),2);
        bufp->chgCData(oldp+13,(((IData)((0x63U == 
                                          (0x707fU 
                                           & vlSymsp->TOP__top.__PVT__inst_reg)))
                                  ? 0U : ((IData)((0x1063U 
                                                   == 
                                                   (0x707fU 
                                                    & vlSymsp->TOP__top.__PVT__inst_reg)))
                                           ? 1U : ((IData)(
                                                           (0x4063U 
                                                            == 
                                                            (0x707fU 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                    ? 2U
                                                    : 
                                                   ((IData)(
                                                            (0x5063U 
                                                             == 
                                                             (0x707fU 
                                                              & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                     ? 3U
                                                     : 
                                                    ((IData)(
                                                             (0x6063U 
                                                              == 
                                                              (0x707fU 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                      ? 4U
                                                      : 
                                                     ((IData)(
                                                              (0x7063U 
                                                               == 
                                                               (0x707fU 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                       ? 5U
                                                       : 0U))))))),3);
        bufp->chgBit(oldp+14,(vlSymsp->TOP__top__idu.__PVT__ebreak));
        bufp->chgBit(oldp+15,((0x63U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg))));
        bufp->chgCData(oldp+16,((((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                  & (0U == (0x7000U 
                                            & vlSymsp->TOP__top.__PVT__inst_reg)))
                                  ? 0U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                           & (0x1000U 
                                              == (0x7000U 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))
                                           ? 1U : 2U))),2);
        bufp->chgBit(oldp+17,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                               & (0x300U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                             >> 0x14U)))));
        bufp->chgBit(oldp+18,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                                & (0x342U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                              >> 0x14U))) 
                               | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
        bufp->chgBit(oldp+19,((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                                & (0x341U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                              >> 0x14U))) 
                               | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))));
        bufp->chgBit(oldp+20,(((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                               & (0x305U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                             >> 0x14U)))));
        bufp->chgCData(oldp+21,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                  ? 0U : 1U)),2);
        bufp->chgCData(oldp+22,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                  ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                           ? 1U : 2U))),2);
        bufp->chgCData(oldp+23,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                  ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                           ? 1U : 3U))),2);
        bufp->chgIData(oldp+24,(vlSymsp->TOP__top.__PVT__inst_reg),32);
        bufp->chgCData(oldp+25,((0x7fU & vlSymsp->TOP__top.__PVT__inst_reg)),7);
        bufp->chgCData(oldp+26,((7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                       >> 0xcU))),3);
        bufp->chgCData(oldp+27,((0x1fU & (vlSymsp->TOP__top.__PVT__inst_reg 
                                          >> 7U))),5);
        bufp->chgCData(oldp+28,((vlSymsp->TOP__top.__PVT__inst_reg 
                                 >> 0x19U)),7);
        bufp->chgBit(oldp+29,((0U == (3U & vlSymsp->TOP__top.__PVT__inst_reg))));
        bufp->chgBit(oldp+30,((1U == (3U & vlSymsp->TOP__top.__PVT__inst_reg))));
        bufp->chgBit(oldp+31,((2U == (3U & vlSymsp->TOP__top.__PVT__inst_reg))));
        bufp->chgBit(oldp+32,((3U == (3U & vlSymsp->TOP__top.__PVT__inst_reg))));
        bufp->chgBit(oldp+33,((0U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 2U)))));
        bufp->chgBit(oldp+34,((1U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 2U)))));
        bufp->chgBit(oldp+35,((2U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 2U)))));
        bufp->chgBit(oldp+36,((3U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 2U)))));
        bufp->chgBit(oldp+37,((4U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 2U)))));
        bufp->chgBit(oldp+38,((5U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 2U)))));
        bufp->chgBit(oldp+39,((6U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 2U)))));
        bufp->chgBit(oldp+40,((7U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 2U)))));
        bufp->chgBit(oldp+41,((0U == (3U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 5U)))));
        bufp->chgBit(oldp+42,((1U == (3U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 5U)))));
        bufp->chgBit(oldp+43,((2U == (3U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 5U)))));
        bufp->chgBit(oldp+44,((3U == (3U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 5U)))));
        bufp->chgBit(oldp+45,((0U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 0xcU)))));
        bufp->chgBit(oldp+46,((1U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 0xcU)))));
        bufp->chgBit(oldp+47,((2U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 0xcU)))));
        bufp->chgBit(oldp+48,((3U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 0xcU)))));
        bufp->chgBit(oldp+49,((4U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 0xcU)))));
        bufp->chgBit(oldp+50,((5U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 0xcU)))));
        bufp->chgBit(oldp+51,((6U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 0xcU)))));
        bufp->chgBit(oldp+52,((7U == (7U & (vlSymsp->TOP__top.__PVT__inst_reg 
                                            >> 0xcU)))));
        bufp->chgBit(oldp+53,((0U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
        bufp->chgBit(oldp+54,((0x20U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+55,((1U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
        bufp->chgBit(oldp+56,((5U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
        bufp->chgBit(oldp+57,((9U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
        bufp->chgBit(oldp+58,((0xdU == (vlSymsp->TOP__top.__PVT__inst_reg 
                                        >> 0x19U))));
        bufp->chgBit(oldp+59,((0x15U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+60,((0x21U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+61,((0x11U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+62,((0x2dU == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+63,((0x7fU == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+64,((4U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
        bufp->chgBit(oldp+65,((8U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                      >> 0x19U))));
        bufp->chgBit(oldp+66,((0xcU == (vlSymsp->TOP__top.__PVT__inst_reg 
                                        >> 0x19U))));
        bufp->chgBit(oldp+67,((0x2cU == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+68,((0x10U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+69,((0x14U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+70,((0x60U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+71,((0x70U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+72,((0x50U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+73,((0x68U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+74,((0x78U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+75,((0x51U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+76,((0x71U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+77,((0x61U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+78,((0x69U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+79,((0x73U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U))));
        bufp->chgBit(oldp+80,((0x33U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg))));
        bufp->chgBit(oldp+81,(vlSymsp->TOP__top__idu.__PVT__inst_type_i));
        bufp->chgBit(oldp+82,((0x23U == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg))));
        bufp->chgBit(oldp+83,(vlSymsp->TOP__top__idu.__PVT__inst_type_u));
        bufp->chgBit(oldp+84,((0x6fU == (0x7fU & vlSymsp->TOP__top.__PVT__inst_reg))));
        bufp->chgBit(oldp+85,(vlSymsp->TOP__top__idu.__PVT__load));
        bufp->chgBit(oldp+86,((IData)(((0x20U == (0x60U 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                       & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
        bufp->chgBit(oldp+87,((IData)(((0x40U == (0x60U 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                       & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
        bufp->chgBit(oldp+88,((IData)(((0x60U == (0x60U 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                       & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0)))));
        bufp->chgBit(oldp+89,((IData)((7U == (0x7fU 
                                              & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+90,((IData)((0x27U == (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+91,((IData)((0x47U == (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+92,(vlSymsp->TOP__top__idu.__PVT__jalr));
        bufp->chgBit(oldp+93,((IData)((0xbU == (0x7fU 
                                                & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+94,((IData)((0x2bU == (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+95,((IData)((0x4bU == (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+96,((IData)((0x6bU == (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+97,((IData)((0xfU == (0x7fU 
                                                & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+98,((IData)((0x4fU == (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+99,((IData)((0x6fU == (0x7fU 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+100,(vlSymsp->TOP__top__idu.__PVT__op_imm));
        bufp->chgBit(oldp+101,(vlSymsp->TOP__top__idu.__PVT__op));
        bufp->chgBit(oldp+102,((IData)(((0x40U == (0x60U 
                                                   & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                        & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h7bbdb29a__0)))));
        bufp->chgBit(oldp+103,(vlSymsp->TOP__top__idu.__PVT__system));
        bufp->chgBit(oldp+104,((IData)((0x17U == (0x7fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+105,((IData)((0x37U == (0x7fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+106,((IData)((0x57U == (0x7fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+107,((IData)((0x77U == (0x7fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+108,((IData)((0x1bU == (0x7fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+109,((IData)((0x3bU == (0x7fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+110,((IData)((0x5bU == (0x7fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+111,((IData)((0x7bU == (0x7fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+112,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0U == (0x7000U & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+113,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x2000U == (0x7000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+114,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x3000U == (0x7000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+115,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x4000U == (0x7000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+116,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x6000U == (0x7000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+117,(((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                & (0x7000U == (0x7000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+118,(vlSymsp->TOP__top__idu.__PVT__slli));
        bufp->chgBit(oldp+119,(vlSymsp->TOP__top__idu.__PVT__srli));
        bufp->chgBit(oldp+120,(vlSymsp->TOP__top__idu.__PVT__srai));
        bufp->chgBit(oldp+121,((1U & (~ (vlSymsp->TOP__top.__PVT__inst_reg 
                                         >> 0x19U)))));
        bufp->chgBit(oldp+122,(((vlSymsp->TOP__top.__PVT__inst_reg 
                                 >> 0x19U) & ((IData)(vlSymsp->TOP__top__idu.__PVT__slli) 
                                              | ((IData)(vlSymsp->TOP__top__idu.__PVT__srli) 
                                                 | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))))));
        bufp->chgBit(oldp+123,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                & (0U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+124,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                & (0x20U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                             >> 0x19U)))));
        bufp->chgBit(oldp+125,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x1000U == (0xfe007000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+126,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (IData)((0x2000U 
                                           == (0xfe007000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg))))));
        bufp->chgBit(oldp+127,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x3000U == (0xfe007000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+128,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x4000U == (0xfe007000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+129,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                & (0U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+130,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                & (0x20U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                             >> 0x19U)))));
        bufp->chgBit(oldp+131,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (IData)((0x6000U 
                                           == (0xfe007000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg))))));
        bufp->chgBit(oldp+132,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (IData)((0x7000U 
                                           == (0xfe007000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg))))));
        bufp->chgBit(oldp+133,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                & (1U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+134,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x2001000U == (0xfe007000U 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+135,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x2003000U == (0xfe007000U 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+136,(((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                & (0x2004000U == (0xfe007000U 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+137,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                & (1U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                          >> 0x19U)))));
        bufp->chgBit(oldp+138,((IData)((0x63U == (0x707fU 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+139,((IData)((0x1063U == 
                                        (0x707fU & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+140,((IData)((0x4063U == 
                                        (0x707fU & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+141,((IData)((0x5063U == 
                                        (0x707fU & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+142,((IData)((0x6063U == 
                                        (0x707fU & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+143,((IData)((0x7063U == 
                                        (0x707fU & vlSymsp->TOP__top.__PVT__inst_reg)))));
        bufp->chgBit(oldp+144,(vlSymsp->TOP__top__idu.__PVT__csrw));
        bufp->chgBit(oldp+145,(vlSymsp->TOP__top__idu.__PVT__ecall));
        bufp->chgBit(oldp+146,(((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h23370bb6__0) 
                                & (0x302U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                              >> 0x14U)))));
        bufp->chgBit(oldp+147,((0x300U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                           >> 0x14U))));
        bufp->chgBit(oldp+148,((0x342U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                           >> 0x14U))));
        bufp->chgBit(oldp+149,((0x341U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                           >> 0x14U))));
        bufp->chgBit(oldp+150,((0x305U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                           >> 0x14U))));
        bufp->chgIData(oldp+151,(vlSymsp->TOP__top__exu__mem.__PVT__load_mask),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[3U]))) {
        bufp->chgIData(oldp+152,(vlSymsp->TOP__top__register.__PVT__rdata2),32);
        bufp->chgCData(oldp+153,(((0U == (IData)(vlSymsp->TOP__top__idu.__PVT__PCSel))
                                   ? ((IData)(vlSymsp->TOP__top__exu__cmp.__PVT__result) 
                                      & (0x63U == (0x7fU 
                                                   & vlSymsp->TOP__top.__PVT__inst_reg)))
                                   : ((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__PCSel))
                                       ? 1U : ((2U 
                                                == (IData)(vlSymsp->TOP__top__idu.__PVT__PCSel))
                                                ? 2U
                                                : 3U)))),2);
        bufp->chgIData(oldp+154,(vlSymsp->TOP__top__exu__alu.__PVT__result),32);
        bufp->chgIData(oldp+155,(vlSymsp->TOP__top__exu.__PVT__alu_input2),32);
        bufp->chgBit(oldp+156,(vlSymsp->TOP__top__exu__cmp.__PVT__result));
        bufp->chgIData(oldp+157,(vlSymsp->TOP__top__modcsr.__PVT__mstatus_wdata),32);
        bufp->chgIData(oldp+158,(vlSymsp->TOP__top__modcsr.__PVT__mcause_wdata),32);
        bufp->chgIData(oldp+159,(vlSymsp->TOP__top__modcsr.__PVT__mepc_wdata),32);
        bufp->chgIData(oldp+160,(vlSymsp->TOP__top__modcsr.__PVT__mtvec_wdata),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgIData(oldp+161,(vlSymsp->TOP__top__mpc.__PVT__curr_pc),32);
        bufp->chgIData(oldp+162,(vlSymsp->TOP__top.rf[0]),32);
        bufp->chgIData(oldp+163,(vlSymsp->TOP__top.rf[1]),32);
        bufp->chgIData(oldp+164,(vlSymsp->TOP__top.rf[2]),32);
        bufp->chgIData(oldp+165,(vlSymsp->TOP__top.rf[3]),32);
        bufp->chgIData(oldp+166,(vlSymsp->TOP__top.rf[4]),32);
        bufp->chgIData(oldp+167,(vlSymsp->TOP__top.rf[5]),32);
        bufp->chgIData(oldp+168,(vlSymsp->TOP__top.rf[6]),32);
        bufp->chgIData(oldp+169,(vlSymsp->TOP__top.rf[7]),32);
        bufp->chgIData(oldp+170,(vlSymsp->TOP__top.rf[8]),32);
        bufp->chgIData(oldp+171,(vlSymsp->TOP__top.rf[9]),32);
        bufp->chgIData(oldp+172,(vlSymsp->TOP__top.rf[10]),32);
        bufp->chgIData(oldp+173,(vlSymsp->TOP__top.rf[11]),32);
        bufp->chgIData(oldp+174,(vlSymsp->TOP__top.rf[12]),32);
        bufp->chgIData(oldp+175,(vlSymsp->TOP__top.rf[13]),32);
        bufp->chgIData(oldp+176,(vlSymsp->TOP__top.rf[14]),32);
        bufp->chgIData(oldp+177,(vlSymsp->TOP__top.rf[15]),32);
        bufp->chgIData(oldp+178,(vlSymsp->TOP__top.rf[16]),32);
        bufp->chgIData(oldp+179,(vlSymsp->TOP__top.rf[17]),32);
        bufp->chgIData(oldp+180,(vlSymsp->TOP__top.rf[18]),32);
        bufp->chgIData(oldp+181,(vlSymsp->TOP__top.rf[19]),32);
        bufp->chgIData(oldp+182,(vlSymsp->TOP__top.rf[20]),32);
        bufp->chgIData(oldp+183,(vlSymsp->TOP__top.rf[21]),32);
        bufp->chgIData(oldp+184,(vlSymsp->TOP__top.rf[22]),32);
        bufp->chgIData(oldp+185,(vlSymsp->TOP__top.rf[23]),32);
        bufp->chgIData(oldp+186,(vlSymsp->TOP__top.rf[24]),32);
        bufp->chgIData(oldp+187,(vlSymsp->TOP__top.rf[25]),32);
        bufp->chgIData(oldp+188,(vlSymsp->TOP__top.rf[26]),32);
        bufp->chgIData(oldp+189,(vlSymsp->TOP__top.rf[27]),32);
        bufp->chgIData(oldp+190,(vlSymsp->TOP__top.rf[28]),32);
        bufp->chgIData(oldp+191,(vlSymsp->TOP__top.rf[29]),32);
        bufp->chgIData(oldp+192,(vlSymsp->TOP__top.rf[30]),32);
        bufp->chgIData(oldp+193,(vlSymsp->TOP__top.rf[31]),32);
        bufp->chgIData(oldp+194,(vlSymsp->TOP__top__modcsr.__PVT__mstatus),32);
        bufp->chgIData(oldp+195,(vlSymsp->TOP__top__modcsr.__PVT__mcause),32);
        bufp->chgIData(oldp+196,(vlSymsp->TOP__top__modcsr.__PVT__mepc),32);
        bufp->chgIData(oldp+197,(vlSymsp->TOP__top__modcsr.__PVT__mtvec),32);
        bufp->chgIData(oldp+198,(vlSymsp->TOP__top__register.__PVT__rf[0]),32);
        bufp->chgIData(oldp+199,(vlSymsp->TOP__top__register.__PVT__rf[1]),32);
        bufp->chgIData(oldp+200,(vlSymsp->TOP__top__register.__PVT__rf[2]),32);
        bufp->chgIData(oldp+201,(vlSymsp->TOP__top__register.__PVT__rf[3]),32);
        bufp->chgIData(oldp+202,(vlSymsp->TOP__top__register.__PVT__rf[4]),32);
        bufp->chgIData(oldp+203,(vlSymsp->TOP__top__register.__PVT__rf[5]),32);
        bufp->chgIData(oldp+204,(vlSymsp->TOP__top__register.__PVT__rf[6]),32);
        bufp->chgIData(oldp+205,(vlSymsp->TOP__top__register.__PVT__rf[7]),32);
        bufp->chgIData(oldp+206,(vlSymsp->TOP__top__register.__PVT__rf[8]),32);
        bufp->chgIData(oldp+207,(vlSymsp->TOP__top__register.__PVT__rf[9]),32);
        bufp->chgIData(oldp+208,(vlSymsp->TOP__top__register.__PVT__rf[10]),32);
        bufp->chgIData(oldp+209,(vlSymsp->TOP__top__register.__PVT__rf[11]),32);
        bufp->chgIData(oldp+210,(vlSymsp->TOP__top__register.__PVT__rf[12]),32);
        bufp->chgIData(oldp+211,(vlSymsp->TOP__top__register.__PVT__rf[13]),32);
        bufp->chgIData(oldp+212,(vlSymsp->TOP__top__register.__PVT__rf[14]),32);
        bufp->chgIData(oldp+213,(vlSymsp->TOP__top__register.__PVT__rf[15]),32);
        bufp->chgIData(oldp+214,(vlSymsp->TOP__top__register.__PVT__rf[16]),32);
        bufp->chgIData(oldp+215,(vlSymsp->TOP__top__register.__PVT__rf[17]),32);
        bufp->chgIData(oldp+216,(vlSymsp->TOP__top__register.__PVT__rf[18]),32);
        bufp->chgIData(oldp+217,(vlSymsp->TOP__top__register.__PVT__rf[19]),32);
        bufp->chgIData(oldp+218,(vlSymsp->TOP__top__register.__PVT__rf[20]),32);
        bufp->chgIData(oldp+219,(vlSymsp->TOP__top__register.__PVT__rf[21]),32);
        bufp->chgIData(oldp+220,(vlSymsp->TOP__top__register.__PVT__rf[22]),32);
        bufp->chgIData(oldp+221,(vlSymsp->TOP__top__register.__PVT__rf[23]),32);
        bufp->chgIData(oldp+222,(vlSymsp->TOP__top__register.__PVT__rf[24]),32);
        bufp->chgIData(oldp+223,(vlSymsp->TOP__top__register.__PVT__rf[25]),32);
        bufp->chgIData(oldp+224,(vlSymsp->TOP__top__register.__PVT__rf[26]),32);
        bufp->chgIData(oldp+225,(vlSymsp->TOP__top__register.__PVT__rf[27]),32);
        bufp->chgIData(oldp+226,(vlSymsp->TOP__top__register.__PVT__rf[28]),32);
        bufp->chgIData(oldp+227,(vlSymsp->TOP__top__register.__PVT__rf[29]),32);
        bufp->chgIData(oldp+228,(vlSymsp->TOP__top__register.__PVT__rf[30]),32);
        bufp->chgIData(oldp+229,(vlSymsp->TOP__top__register.__PVT__rf[31]),32);
    }
    bufp->chgBit(oldp+230,(vlSelf->clk));
    bufp->chgBit(oldp+231,(vlSelf->rst));
    bufp->chgIData(oldp+232,(vlSelf->pc),32);
    bufp->chgIData(oldp+233,(vlSelf->rf[0]),32);
    bufp->chgIData(oldp+234,(vlSelf->rf[1]),32);
    bufp->chgIData(oldp+235,(vlSelf->rf[2]),32);
    bufp->chgIData(oldp+236,(vlSelf->rf[3]),32);
    bufp->chgIData(oldp+237,(vlSelf->rf[4]),32);
    bufp->chgIData(oldp+238,(vlSelf->rf[5]),32);
    bufp->chgIData(oldp+239,(vlSelf->rf[6]),32);
    bufp->chgIData(oldp+240,(vlSelf->rf[7]),32);
    bufp->chgIData(oldp+241,(vlSelf->rf[8]),32);
    bufp->chgIData(oldp+242,(vlSelf->rf[9]),32);
    bufp->chgIData(oldp+243,(vlSelf->rf[10]),32);
    bufp->chgIData(oldp+244,(vlSelf->rf[11]),32);
    bufp->chgIData(oldp+245,(vlSelf->rf[12]),32);
    bufp->chgIData(oldp+246,(vlSelf->rf[13]),32);
    bufp->chgIData(oldp+247,(vlSelf->rf[14]),32);
    bufp->chgIData(oldp+248,(vlSelf->rf[15]),32);
    bufp->chgIData(oldp+249,(vlSelf->rf[16]),32);
    bufp->chgIData(oldp+250,(vlSelf->rf[17]),32);
    bufp->chgIData(oldp+251,(vlSelf->rf[18]),32);
    bufp->chgIData(oldp+252,(vlSelf->rf[19]),32);
    bufp->chgIData(oldp+253,(vlSelf->rf[20]),32);
    bufp->chgIData(oldp+254,(vlSelf->rf[21]),32);
    bufp->chgIData(oldp+255,(vlSelf->rf[22]),32);
    bufp->chgIData(oldp+256,(vlSelf->rf[23]),32);
    bufp->chgIData(oldp+257,(vlSelf->rf[24]),32);
    bufp->chgIData(oldp+258,(vlSelf->rf[25]),32);
    bufp->chgIData(oldp+259,(vlSelf->rf[26]),32);
    bufp->chgIData(oldp+260,(vlSelf->rf[27]),32);
    bufp->chgIData(oldp+261,(vlSelf->rf[28]),32);
    bufp->chgIData(oldp+262,(vlSelf->rf[29]),32);
    bufp->chgIData(oldp+263,(vlSelf->rf[30]),32);
    bufp->chgIData(oldp+264,(vlSelf->rf[31]),32);
    bufp->chgIData(oldp+265,(vlSelf->mstatus),32);
    bufp->chgIData(oldp+266,(vlSelf->mcause),32);
    bufp->chgIData(oldp+267,(vlSelf->mepc),32);
    bufp->chgIData(oldp+268,(vlSelf->mtvec),32);
    bufp->chgIData(oldp+269,(vlSymsp->TOP__top__register.__PVT__rdata1),32);
    bufp->chgIData(oldp+270,(vlSymsp->TOP__top__exu.__PVT__wb),32);
    bufp->chgIData(oldp+271,(vlSymsp->TOP__top__exu.__PVT__alu_input1),32);
    bufp->chgIData(oldp+272,(((0U == (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                       & (0U == (0x7000U 
                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))
                                       ? 0U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                & (0x1000U 
                                                   == 
                                                   (0x7000U 
                                                    & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                ? 1U
                                                : 2U)))
                               ? (((- (IData)((1U & 
                                               (vlSymsp->TOP__top__exu__mem.__PVT__rdata_reg 
                                                >> 7U)))) 
                                   << 8U) | (0xffU 
                                             & vlSymsp->TOP__top__exu__mem.__PVT__read_loaded))
                               : ((1U == (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                           & (0U == 
                                              (0x7000U 
                                               & vlSymsp->TOP__top.__PVT__inst_reg)))
                                           ? 0U : (
                                                   ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                    & (0x1000U 
                                                       == 
                                                       (0x7000U 
                                                        & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                    ? 1U
                                                    : 2U)))
                                   ? (((- (IData)((1U 
                                                   & (vlSymsp->TOP__top__exu__mem.__PVT__rdata_reg 
                                                      >> 0xfU)))) 
                                       << 0x10U) | 
                                      (0xffffU & vlSymsp->TOP__top__exu__mem.__PVT__read_loaded))
                                   : ((2U == (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                               & (0U 
                                                  == 
                                                  (0x7000U 
                                                   & vlSymsp->TOP__top.__PVT__inst_reg)))
                                               ? 0U
                                               : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                   & (0x1000U 
                                                      == 
                                                      (0x7000U 
                                                       & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                   ? 1U
                                                   : 2U)))
                                       ? vlSymsp->TOP__top__exu__mem.__PVT__read_loaded
                                       : 0U)))),32);
    bufp->chgIData(oldp+273,(vlSymsp->TOP__top__exu__mem.__PVT__rdata_reg),32);
    bufp->chgIData(oldp+274,(vlSymsp->TOP__top__exu__mem.__PVT__read_loaded),32);
    bufp->chgQData(oldp+275,(((QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input1)) 
                              * (QData)((IData)(vlSymsp->TOP__top__exu.__PVT__alu_input2)))),64);
    bufp->chgQData(oldp+277,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input1), 
                                         VL_EXTENDS_QI(64,32, vlSymsp->TOP__top__exu.__PVT__alu_input2))),64);
    bufp->chgIData(oldp+279,(((0x1fU >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                               ? VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                               : (- (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                     >> 0x1fU)))),32);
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
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
