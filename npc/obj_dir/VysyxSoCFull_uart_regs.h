// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_UART_REGS_H_
#define VERILATED_VYSYXSOCFULL_UART_REGS_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_uart_transmitter;
class VysyxSoCFull_uart_sync_flops__Iz1;
class VysyxSoCFull_uart_receiver;


class VysyxSoCFull_uart_regs final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_uart_transmitter* __PVT__transmitter;
    VysyxSoCFull_uart_sync_flops__Iz1* __PVT__i_uart_sync_flops;
    VysyxSoCFull_uart_receiver* __PVT__receiver;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__clk,0,0);
        VL_IN8(__PVT__wb_rst_i,0,0);
        VL_IN8(__PVT__wb_re_i,0,0);
        VL_IN8(__PVT__wb_addr_i,2,0);
        VL_IN8(__PVT__wb_dat_i,7,0);
        VL_OUT8(__PVT__wb_dat_o,7,0);
        VL_IN8(__PVT__wb_we_i,0,0);
        VL_IN8(__PVT__modem_inputs,3,0);
        VL_OUT8(__PVT__stx_pad_o,0,0);
        VL_IN8(__PVT__srx_pad_i,0,0);
        VL_OUT8(__PVT__rts_pad_o,0,0);
        VL_OUT8(__PVT__dtr_pad_o,0,0);
        VL_OUT8(__PVT__int_o,0,0);
        CData/*0:0*/ __PVT__enable;
        CData/*3:0*/ __PVT__ier;
        CData/*3:0*/ __PVT__iir;
        CData/*1:0*/ __PVT__fcr;
        CData/*4:0*/ __PVT__mcr;
        CData/*7:0*/ __PVT__lcr;
        CData/*7:0*/ __PVT__msr;
        CData/*7:0*/ __PVT__scratch;
        CData/*0:0*/ __PVT__start_dlc;
        CData/*0:0*/ __PVT__lsr_mask_d;
        CData/*0:0*/ __PVT__msi_reset;
        CData/*3:0*/ __PVT__trigger_level;
        CData/*0:0*/ __PVT__rx_reset;
        CData/*0:0*/ __PVT__tx_reset;
        CData/*0:0*/ __PVT__lsr0;
        CData/*0:0*/ __PVT__lsr5;
        CData/*0:0*/ __PVT__lsr6;
        CData/*0:0*/ __PVT__lsr7;
        CData/*0:0*/ __PVT__lsr0r;
        CData/*0:0*/ __PVT__lsr1r;
        CData/*0:0*/ __PVT__lsr2r;
        CData/*0:0*/ __PVT__lsr3r;
        CData/*0:0*/ __PVT__lsr4r;
        CData/*0:0*/ __PVT__lsr5r;
        CData/*0:0*/ __PVT__lsr6r;
        CData/*0:0*/ __PVT__lsr7r;
        CData/*0:0*/ __PVT__lsr_mask;
        CData/*0:0*/ __PVT__rls_int;
        CData/*0:0*/ __PVT__rda_int;
        CData/*0:0*/ __PVT__ti_int;
        CData/*0:0*/ __PVT__thre_int;
        CData/*0:0*/ __PVT__ms_int;
        CData/*0:0*/ __PVT__tf_push;
        CData/*0:0*/ __PVT__rf_pop;
        CData/*7:0*/ __PVT__block_cnt;
        CData/*7:0*/ __PVT__block_value;
        CData/*0:0*/ __PVT__serial_in;
        CData/*0:0*/ __PVT__lsr_mask_condition;
        CData/*0:0*/ __PVT__iir_read;
        CData/*0:0*/ __PVT__msr_read;
        CData/*0:0*/ __PVT__fifo_read;
        CData/*0:0*/ __PVT__fifo_write;
        CData/*3:0*/ __PVT__delayed_modem_signals;
        CData/*0:0*/ __PVT__lsr0_d;
        CData/*0:0*/ __PVT__lsr1_d;
        CData/*0:0*/ __PVT__lsr2_d;
        CData/*0:0*/ __PVT__lsr3_d;
        CData/*0:0*/ __PVT__lsr4_d;
        CData/*0:0*/ __PVT__lsr5_d;
        CData/*0:0*/ __PVT__lsr6_d;
        CData/*0:0*/ __PVT__lsr7_d;
    };
    struct {
        CData/*0:0*/ __PVT__rls_int_d;
        CData/*0:0*/ __PVT__thre_int_d;
        CData/*0:0*/ __PVT__ms_int_d;
        CData/*0:0*/ __PVT__ti_int_d;
        CData/*0:0*/ __PVT__rda_int_d;
        CData/*0:0*/ __PVT__rls_int_pnd;
        CData/*0:0*/ __PVT__rda_int_pnd;
        CData/*0:0*/ __PVT__thre_int_pnd;
        CData/*0:0*/ __PVT__ms_int_pnd;
        CData/*0:0*/ __PVT__ti_int_pnd;
        CData/*0:0*/ __VdfgTmp_h4267b00d__0;
        CData/*3:0*/ __VdfgTmp_h5e454d29__0;
        CData/*0:0*/ __Vdly__rf_pop;
        SData/*15:0*/ __PVT__dl;
        SData/*15:0*/ __PVT__dlc;
        SData/*15:0*/ __Vdly__dlc;
    };

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_uart_regs(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_uart_regs();
    VL_UNCOPYABLE(VysyxSoCFull_uart_regs);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
