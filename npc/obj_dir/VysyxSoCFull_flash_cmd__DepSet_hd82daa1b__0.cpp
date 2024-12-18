// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_flash_cmd.h"

void VysyxSoCFull___024unit____Vdpiimwrap_flash_read_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &data);

VL_INLINE_OPT void VysyxSoCFull_flash_cmd___nba_sequent__TOP__ysyxSoCFull__flash__flash_cmd_i__0(VysyxSoCFull_flash_cmd* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_flash_cmd___nba_sequent__TOP__ysyxSoCFull__flash__flash_cmd_i__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_flash_read__0__data;
    __Vtask_flash_read__0__data = 0;
    // Body
    if (((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state)) 
         & (0x17U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter)))) {
        if (VL_LIKELY((3U == (IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__cmd)))) {
            VysyxSoCFull___024unit____Vdpiimwrap_flash_read_TOP____024unit(
                                                                           (0xfffffffcU 
                                                                            & ((0xfffffcU 
                                                                                & (vlSymsp->TOP__ysyxSoCFull__flash.__PVT__addr 
                                                                                << 1U)) 
                                                                               | (0xfffffffcU 
                                                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out)))), __Vtask_flash_read__0__data);
            vlSelf->__PVT__data = __Vtask_flash_read__0__data;
        } else {
            VL_FWRITEF(0x80000002U,"Assertion failed: Unsupport command `%xh`, only support `03h` read command\n",
                       8,vlSymsp->TOP__ysyxSoCFull__flash.__PVT__cmd);
            if (0x80000002U) { VL_FFLUSH_I(0x80000002U); }
            VL_WRITEF("[%0t] %%Error: flash.v:101: Assertion failed in %NysyxSoCFull.flash.flash_cmd_i\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            Verilated::runFlushCallbacks();
            VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/perip/flash/flash.v", 101, "");
        }
    }
}
