// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_CSR.h"

void VysyxSoCTop___024unit____Vdpiimwrap_update_csr_TOP____024unit(IData/*31:0*/ index, IData/*31:0*/ data);

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__0(VysyxSoCTop_ysyx_23060196_CSR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__0\n"); );
    // Init
    IData/*31:0*/ __Vdly__mcause;
    __Vdly__mcause = 0;
    IData/*31:0*/ __Vdly__mstatus;
    __Vdly__mstatus = 0;
    // Body
    VysyxSoCTop___024unit____Vdpiimwrap_update_csr_TOP____024unit(0U, vlSelf->__PVT__mstatus);
    VysyxSoCTop___024unit____Vdpiimwrap_update_csr_TOP____024unit(1U, vlSelf->__PVT__mcause);
    VysyxSoCTop___024unit____Vdpiimwrap_update_csr_TOP____024unit(2U, vlSelf->__PVT__mepc);
    VysyxSoCTop___024unit____Vdpiimwrap_update_csr_TOP____024unit(3U, vlSelf->__PVT__mtvec);
    __Vdly__mstatus = vlSelf->__PVT__mstatus;
    vlSelf->__Vdly__mtvec = vlSelf->__PVT__mtvec;
    __Vdly__mcause = vlSelf->__PVT__mcause;
    vlSelf->__Vdly__mepc = vlSelf->__PVT__mepc;
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        __Vdly__mstatus = 0x1800U;
        vlSelf->__Vdly__mtvec = 0U;
    } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_wen) {
        if ((0x300U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                        >> 0x14U))) {
            __Vdly__mstatus = ((1U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                             >> 0xcU)))
                                ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1
                                : (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                   | vlSelf->__PVT__mstatus));
        } else if ((0x342U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                               >> 0x14U))) {
            if ((0x341U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                            >> 0x14U))) {
                if ((0x305U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                >> 0x14U))) {
                    __Vdly__mstatus = vlSelf->__PVT__mstatus;
                }
            }
        }
        if ((0x300U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                        >> 0x14U))) {
            if ((0x342U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                            >> 0x14U))) {
                if ((0x341U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                >> 0x14U))) {
                    vlSelf->__Vdly__mtvec = ((0x305U 
                                              == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                  >> 0x14U))
                                              ? ((1U 
                                                  == 
                                                  (7U 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                      >> 0xcU)))
                                                  ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1
                                                  : 
                                                 (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                  | vlSelf->__PVT__mtvec))
                                              : vlSelf->__PVT__mtvec);
                }
            }
        }
    }
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__ecall) {
        __Vdly__mcause = 0x11U;
    }
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        __Vdly__mcause = 0U;
        vlSelf->__Vdly__mepc = 0U;
    } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_wen) {
        if ((0x300U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                        >> 0x14U))) {
            if ((0x342U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                            >> 0x14U))) {
                __Vdly__mcause = ((1U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                >> 0xcU)))
                                   ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1
                                   : (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                      | vlSelf->__PVT__mcause));
            } else if ((0x341U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                   >> 0x14U))) {
                if ((0x305U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                >> 0x14U))) {
                    __Vdly__mcause = vlSelf->__PVT__mcause;
                }
            }
            if ((0x342U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                            >> 0x14U))) {
                if ((0x341U == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                >> 0x14U))) {
                    vlSelf->__Vdly__mepc = ((1U == 
                                             (7U & 
                                              (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                               >> 0xcU)))
                                             ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1
                                             : (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                | vlSelf->__PVT__mepc));
                } else if ((0x305U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                       >> 0x14U))) {
                    vlSelf->__Vdly__mepc = vlSelf->__PVT__mepc;
                }
            }
        }
    }
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__ecall) {
        vlSelf->__Vdly__mepc = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__pc_out;
    }
    vlSelf->__PVT__mstatus = __Vdly__mstatus;
    vlSelf->__PVT__mcause = __Vdly__mcause;
}
