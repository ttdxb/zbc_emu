// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_IDU.h"

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__0(VysyxSoCTop_ysyx_23060196_IDU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__0\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_hfc801813__0;
    // Body
    vlSelf->__PVT__idu_to_csr_vaild = ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)) 
                                       & (IData)(vlSelf->__PVT__current_state));
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        vlSelf->__PVT__idu_to_ifu_ready = 1U;
        vlSelf->__PVT__exu_ctrl[0U] = 0U;
        vlSelf->__PVT__exu_ctrl[1U] = 0U;
        vlSelf->__PVT__exu_ctrl[2U] = 0U;
    } else if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            vlSelf->__PVT__idu_to_ifu_ready = 0U;
        }
    } else {
        vlSelf->__PVT__idu_to_ifu_ready = 1U;
    }
    if ((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)))) {
        if (vlSelf->__PVT__current_state) {
            if (vlSelf->__PVT__current_state) {
                vlSelf->__PVT__csr_need_data = (((QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc.__PVT__curr_pc)) 
                                                 << 0x20U) 
                                                | (QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1)));
                __Vtemp_hfc801813__0[0U] = (IData)(
                                                   (((QData)((IData)(
                                                                     (((IData)(vlSelf->__PVT__inst_type_u) 
                                                                       | ((0x63U 
                                                                           == 
                                                                           (0x7fU 
                                                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                                          | (0x6fU 
                                                                             == 
                                                                             (0x7fU 
                                                                              & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                                       ? 1U
                                                                       : 
                                                                      ((IData)(vlSelf->__PVT__csrw)
                                                                        ? 2U
                                                                        : 0U)))) 
                                                     << 0x2fU) 
                                                    | (((QData)((IData)(
                                                                        (((0x63U 
                                                                           == 
                                                                           (0x7fU 
                                                                            & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                                          | (((~ (IData)(vlSelf->__PVT__system)) 
                                                                              & (IData)(vlSelf->__PVT__inst_type_i)) 
                                                                             | ((IData)(vlSelf->__PVT__inst_type_u) 
                                                                                | ((0x6fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                                                | (0x23U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))))
                                                                          ? 1U
                                                                          : 
                                                                         ((0x300U 
                                                                           == 
                                                                           (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                            >> 0x14U))
                                                                           ? 2U
                                                                           : 
                                                                          ((0x342U 
                                                                            == 
                                                                            (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                             >> 0x14U))
                                                                            ? 3U
                                                                            : 
                                                                           ((0x341U 
                                                                             == 
                                                                             (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                              >> 0x14U))
                                                                             ? 4U
                                                                             : 
                                                                            ((0x305U 
                                                                              == 
                                                                              (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                               >> 0x14U))
                                                                              ? 5U
                                                                              : 0U))))))) 
                                                        << 0x2cU) 
                                                       | (((QData)((IData)(
                                                                           (((IData)(vlSelf->__PVT__jalr) 
                                                                             | (IData)(
                                                                                (0x6fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                                             ? 1U
                                                                             : 
                                                                            ((IData)(vlSelf->__PVT__ecall)
                                                                              ? 3U
                                                                              : 
                                                                             (((IData)(vlSelf->__VdfgTmp_h23370bb6__0) 
                                                                               & (0x302U 
                                                                                == 
                                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x14U)))
                                                                               ? 2U
                                                                               : 0U))))) 
                                                           << 0x2aU) 
                                                          | (((QData)((IData)(
                                                                              ((((IData)(vlSelf->__VdfgTmp_h93711e12__0) 
                                                                                & (0U 
                                                                                == 
                                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x19U))) 
                                                                                | (((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                                                                | ((IData)(vlSelf->__PVT__load) 
                                                                                | (IData)(
                                                                                ((0x20U 
                                                                                == 
                                                                                (0x60U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                                                & (IData)(vlSelf->__VdfgTmp_hdcc769da__0))))))
                                                                                ? 0U
                                                                                : 
                                                                               (((IData)(vlSelf->__VdfgTmp_h93711e12__0) 
                                                                                & (0x20U 
                                                                                == 
                                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x19U)))
                                                                                 ? 1U
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (IData)(
                                                                                (0x7000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x7000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                                                 ? 8U
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (IData)(
                                                                                (0x6000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x6000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                                                 ? 9U
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (0x4000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x4000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                                                 ? 0xaU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (0x1000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                                                                | (IData)(vlSelf->__PVT__slli))
                                                                                 ? 0xbU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__VdfgTmp_h6e3e364e__0) 
                                                                                & (0U 
                                                                                == 
                                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x19U))) 
                                                                                | (IData)(vlSelf->__PVT__srli))
                                                                                 ? 0xcU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__VdfgTmp_h6e3e364e__0) 
                                                                                & (0x20U 
                                                                                == 
                                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x19U))) 
                                                                                | (IData)(vlSelf->__PVT__srai))
                                                                                 ? 0xdU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (IData)(
                                                                                (0x2000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x2000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                                                 ? 0xfU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (0x3000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x3000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                                                 ? 0x10U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x37U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                                                 ? 0x15U
                                                                                 : 0U))))))))))))) 
                                                              << 0x25U) 
                                                             | (((QData)((IData)(
                                                                                ((IData)(
                                                                                (0x63U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                                                 ? 0U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x1063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                                                 ? 1U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x4063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                                                 ? 2U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x5063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                                                 ? 3U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x6063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                                                 ? 4U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x7063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                                                 ? 5U
                                                                                 : 0U)))))))) 
                                                                 << 0x22U) 
                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->__VdfgTmp_h23370bb6__0) 
                                                                                & (1U 
                                                                                == 
                                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x14U))))) 
                                                                    << 0x21U) 
                                                                   | (((QData)((IData)(
                                                                                (0x63U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))) 
                                                                       << 0x20U) 
                                                                      | (QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1))))))))));
                __Vtemp_hfc801813__0[1U] = ((vlSelf->__PVT__imm 
                                             << 0x11U) 
                                            | (IData)(
                                                      ((((QData)((IData)(
                                                                         (((IData)(vlSelf->__PVT__inst_type_u) 
                                                                           | ((0x63U 
                                                                               == 
                                                                               (0x7fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                                              | (0x6fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                                           ? 1U
                                                                           : 
                                                                          ((IData)(vlSelf->__PVT__csrw)
                                                                            ? 2U
                                                                            : 0U)))) 
                                                         << 0x2fU) 
                                                        | (((QData)((IData)(
                                                                            (((0x63U 
                                                                               == 
                                                                               (0x7fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                                              | (((~ (IData)(vlSelf->__PVT__system)) 
                                                                                & (IData)(vlSelf->__PVT__inst_type_i)) 
                                                                                | ((IData)(vlSelf->__PVT__inst_type_u) 
                                                                                | ((0x6fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                                                | (0x23U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))))
                                                                              ? 1U
                                                                              : 
                                                                             ((0x300U 
                                                                               == 
                                                                               (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x14U))
                                                                               ? 2U
                                                                               : 
                                                                              ((0x342U 
                                                                                == 
                                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x14U))
                                                                                ? 3U
                                                                                : 
                                                                               ((0x341U 
                                                                                == 
                                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x14U))
                                                                                 ? 4U
                                                                                 : 
                                                                                ((0x305U 
                                                                                == 
                                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x14U))
                                                                                 ? 5U
                                                                                 : 0U))))))) 
                                                            << 0x2cU) 
                                                           | (((QData)((IData)(
                                                                               (((IData)(vlSelf->__PVT__jalr) 
                                                                                | (IData)(
                                                                                (0x6fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                                                 ? 1U
                                                                                 : 
                                                                                ((IData)(vlSelf->__PVT__ecall)
                                                                                 ? 3U
                                                                                 : 
                                                                                (((IData)(vlSelf->__VdfgTmp_h23370bb6__0) 
                                                                                & (0x302U 
                                                                                == 
                                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x14U)))
                                                                                 ? 2U
                                                                                 : 0U))))) 
                                                               << 0x2aU) 
                                                              | (((QData)((IData)(
                                                                                ((((IData)(vlSelf->__VdfgTmp_h93711e12__0) 
                                                                                & (0U 
                                                                                == 
                                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x19U))) 
                                                                                | (((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                                                                | ((IData)(vlSelf->__PVT__load) 
                                                                                | (IData)(
                                                                                ((0x20U 
                                                                                == 
                                                                                (0x60U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                                                                & (IData)(vlSelf->__VdfgTmp_hdcc769da__0))))))
                                                                                 ? 0U
                                                                                 : 
                                                                                (((IData)(vlSelf->__VdfgTmp_h93711e12__0) 
                                                                                & (0x20U 
                                                                                == 
                                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x19U)))
                                                                                 ? 1U
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (IData)(
                                                                                (0x7000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x7000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                                                 ? 8U
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (IData)(
                                                                                (0x6000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x6000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                                                 ? 9U
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (0x4000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x4000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                                                 ? 0xaU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (0x1000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                                                                | (IData)(vlSelf->__PVT__slli))
                                                                                 ? 0xbU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__VdfgTmp_h6e3e364e__0) 
                                                                                & (0U 
                                                                                == 
                                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x19U))) 
                                                                                | (IData)(vlSelf->__PVT__srli))
                                                                                 ? 0xcU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__VdfgTmp_h6e3e364e__0) 
                                                                                & (0x20U 
                                                                                == 
                                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x19U))) 
                                                                                | (IData)(vlSelf->__PVT__srai))
                                                                                 ? 0xdU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (IData)(
                                                                                (0x2000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x2000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                                                 ? 0xfU
                                                                                 : 
                                                                                ((((IData)(vlSelf->__PVT__op) 
                                                                                & (0x3000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))) 
                                                                                | ((IData)(vlSelf->__PVT__op_imm) 
                                                                                & (0x3000U 
                                                                                == 
                                                                                (0x7000U 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))))
                                                                                 ? 0x10U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x37U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                                                 ? 0x15U
                                                                                 : 0U))))))))))))) 
                                                                  << 0x25U) 
                                                                 | (((QData)((IData)(
                                                                                ((IData)(
                                                                                (0x63U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                                                 ? 0U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x1063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                                                 ? 1U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x4063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                                                 ? 2U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x5063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                                                 ? 3U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x6063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                                                 ? 4U
                                                                                 : 
                                                                                ((IData)(
                                                                                (0x7063U 
                                                                                == 
                                                                                (0x707fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                                                 ? 5U
                                                                                 : 0U)))))))) 
                                                                     << 0x22U) 
                                                                    | (((QData)((IData)(
                                                                                ((IData)(vlSelf->__VdfgTmp_h23370bb6__0) 
                                                                                & (1U 
                                                                                == 
                                                                                (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                                >> 0x14U))))) 
                                                                        << 0x21U) 
                                                                       | (((QData)((IData)(
                                                                                (0x63U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))) 
                                                                           << 0x20U) 
                                                                          | (QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1))))))))) 
                                                       >> 0x20U)));
                vlSelf->__PVT__exu_ctrl[0U] = __Vtemp_hfc801813__0[0U];
                vlSelf->__PVT__exu_ctrl[1U] = __Vtemp_hfc801813__0[1U];
                vlSelf->__PVT__exu_ctrl[2U] = (vlSelf->__PVT__imm 
                                               >> 0xfU);
            }
        }
    }
    vlSelf->__PVT__current_state = ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)) 
                                    & (IData)(vlSelf->__PVT__next_state));
    vlSelf->__PVT__next_state = ((IData)(vlSelf->__PVT__current_state)
                                  ? ((IData)(vlSelf->__PVT__current_state) 
                                     & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__csr_to_idu_ready)))
                                  : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__ifu_to_idu_valid));
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__1(VysyxSoCTop_ysyx_23060196_IDU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu__1\n"); );
    // Init
    CData/*0:0*/ __VdfgTmp_h298a5130__0;
    __VdfgTmp_h298a5130__0 = 0;
    CData/*0:0*/ __VdfgTmp_hdce3a0c4__0;
    __VdfgTmp_hdce3a0c4__0 = 0;
    CData/*0:0*/ __VdfgTmp_h7bbdb29a__0;
    __VdfgTmp_h7bbdb29a__0 = 0;
    CData/*0:0*/ __VdfgTmp_h840ba0c3__0;
    __VdfgTmp_h840ba0c3__0 = 0;
    // Body
    vlSelf->__PVT__MemRW = ((0x23U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))
                             ? 1U : ((3U == (0x7fU 
                                             & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))
                                      ? 0U : 2U));
    vlSelf->__PVT__jalr = (IData)((0x67U == (0x7fU 
                                             & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)));
    vlSelf->__PVT__inst_type_u = ((0x37U == (0x7fU 
                                             & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                  | (0x17U == (0x7fU 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)));
    vlSelf->__PVT__inst_type_i = ((0x13U == (0x7fU 
                                             & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                  | ((3U == (0x7fU 
                                             & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                     | ((0x67U == (0x7fU 
                                                   & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                        | (0x73U == 
                                           (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)))));
    vlSelf->__VdfgTmp_hdcc769da__0 = (IData)((3U == 
                                              (0x1fU 
                                               & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)));
    __VdfgTmp_h298a5130__0 = ((0U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                            >> 0xcU))) 
                              | (4U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                              >> 0xcU))));
    __VdfgTmp_hdce3a0c4__0 = ((1U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                            >> 0xcU))) 
                              | (5U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                              >> 0xcU))));
    __VdfgTmp_h7bbdb29a__0 = (IData)((0x13U == (0x1fU 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)));
    vlSelf->__PVT__load = (IData)(((0U == (0x60U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                   & (IData)(vlSelf->__VdfgTmp_hdcc769da__0)));
    vlSelf->__PVT__MemMask = ((IData)(__VdfgTmp_h298a5130__0)
                               ? 0xffU : ((IData)(__VdfgTmp_hdce3a0c4__0)
                                           ? 0xffffU
                                           : 0xffffffffU));
    vlSelf->__PVT__op = (IData)(((0x20U == (0x60U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                 & (IData)(__VdfgTmp_h7bbdb29a__0)));
    vlSelf->__PVT__system = (IData)(((0x60U == (0x60U 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                     & (IData)(__VdfgTmp_h7bbdb29a__0)));
    vlSelf->__PVT__op_imm = (IData)(((0U == (0x60U 
                                             & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)) 
                                     & (IData)(__VdfgTmp_h7bbdb29a__0)));
    vlSelf->__PVT__Memload_Extend = (((IData)(vlSelf->__PVT__load) 
                                      & (IData)(__VdfgTmp_h298a5130__0))
                                      ? 1U : (((IData)(vlSelf->__PVT__load) 
                                               & (IData)(__VdfgTmp_hdce3a0c4__0))
                                               ? 2U
                                               : 0U));
    vlSelf->__VdfgTmp_h93711e12__0 = ((IData)(vlSelf->__PVT__op) 
                                      & (0U == (0x7000U 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)));
    vlSelf->__VdfgTmp_h6e3e364e__0 = ((IData)(vlSelf->__PVT__op) 
                                      & (0x5000U == 
                                         (0x7000U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)));
    vlSelf->__VdfgTmp_h23370bb6__0 = ((IData)(vlSelf->__PVT__system) 
                                      & (0U == (0x7000U 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)));
    vlSelf->__PVT__csrw = ((IData)(vlSelf->__PVT__system) 
                           & ((1U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                            >> 0xcU))) 
                              | ((2U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                               >> 0xcU))) 
                                 | (3U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                 >> 0xcU))))));
    vlSelf->__PVT__slli = ((IData)(vlSelf->__PVT__op_imm) 
                           & (IData)((0x1000U == (0xfc007000U 
                                                  & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))));
    __VdfgTmp_h840ba0c3__0 = ((IData)(vlSelf->__PVT__op_imm) 
                              & (0x5000U == (0x7000U 
                                             & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)));
    vlSelf->__PVT__ecall = ((IData)(vlSelf->__VdfgTmp_h23370bb6__0) 
                            & (0U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                      >> 0x14U)));
    vlSelf->__VdfgTmp_he5e1c2b7__0 = ((IData)(vlSelf->__PVT__csrw) 
                                      & (0x2000U == 
                                         (0x7000U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)));
    vlSelf->__VdfgTmp_hfa1de16c__0 = ((IData)(vlSelf->__PVT__csrw) 
                                      & (0x1000U == 
                                         (0x7000U & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)));
    vlSelf->__PVT__srli = ((IData)(__VdfgTmp_h840ba0c3__0) 
                           & (0U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                     >> 0x1aU)));
    vlSelf->__PVT__srai = ((IData)(__VdfgTmp_h840ba0c3__0) 
                           & (0x10U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                        >> 0x1aU)));
    vlSelf->__PVT__imm = (((IData)(vlSelf->__PVT__slli) 
                           | ((IData)(vlSelf->__PVT__srli) 
                              | (IData)(vlSelf->__PVT__srai)))
                           ? (0x1fU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                       >> 0x14U)) : 
                          ((0x33U == (0x7fU & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))
                            ? 0U : ((IData)(vlSelf->__PVT__inst_type_i)
                                     ? (((- (IData)(
                                                    (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                     >> 0x1fU))) 
                                         << 0xcU) | 
                                        (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                         >> 0x14U))
                                     : ((0x23U == (0x7fU 
                                                   & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))
                                         ? (((- (IData)(
                                                        (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                         >> 0x1fU))) 
                                             << 0xcU) 
                                            | ((0xfe0U 
                                                & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                   >> 0x14U)) 
                                               | (0x1fU 
                                                  & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                     >> 7U))))
                                         : ((0x63U 
                                             == (0x7fU 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))
                                             ? (((- (IData)(
                                                            (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                             >> 0x1fU))) 
                                                 << 0xdU) 
                                                | ((0x1000U 
                                                    & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                       >> 0x13U)) 
                                                   | ((0x800U 
                                                       & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                          << 4U)) 
                                                      | ((0x7e0U 
                                                          & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                             >> 0x14U)) 
                                                         | (0x1eU 
                                                            & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                               >> 7U))))))
                                             : ((IData)(vlSelf->__PVT__inst_type_u)
                                                 ? 
                                                (0xfffff000U 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata)
                                                 : 
                                                ((0x6fU 
                                                  == 
                                                  (0x7fU 
                                                   & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata))
                                                  ? 
                                                 (((- (IData)(
                                                              (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                               >> 0x1fU))) 
                                                   << 0x15U) 
                                                  | ((0x100000U 
                                                      & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                         >> 0xbU)) 
                                                     | ((0xff000U 
                                                         & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata) 
                                                        | ((0x800U 
                                                            & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                               >> 9U)) 
                                                           | (0x7feU 
                                                              & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                                 >> 0x14U))))))
                                                  : 0U)))))));
}
