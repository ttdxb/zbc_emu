// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYXSOCASIC_H_
#define VERILATED_VYSYXSOCFULL_YSYXSOCASIC_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_AXI4Xbar;
class VysyxSoCFull_AXI4Xbar_1;
class VysyxSoCFull_APBFanout;
class VysyxSoCFull_CPU;
class VysyxSoCFull_APBUart16550;
class VysyxSoCFull_APBGPIO;
class VysyxSoCFull_APBKeyboard;
class VysyxSoCFull_APBVGA;
class VysyxSoCFull_APBSPI;
class VysyxSoCFull_APBPSRAM;
class VysyxSoCFull_AXI4MROM;
class VysyxSoCFull_AXI4RAM;
class VysyxSoCFull_APBSDRAM;
class VysyxSoCFull_apb_delayer;
class VysyxSoCFull_AXI4ToAPB;
class VysyxSoCFull_AXI4UserYanker;
class VysyxSoCFull_AXI4Fragmenter;
class VysyxSoCFull_SynchronizerShiftReg_w1_d10;


class VysyxSoCFull_ysyxSoCASIC final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_AXI4Xbar* __PVT__axi4xbar;
    VysyxSoCFull_AXI4Xbar_1* __PVT__axi4xbar_1;
    VysyxSoCFull_APBFanout* __PVT__apbxbar;
    VysyxSoCFull_CPU* __PVT__cpu;
    VysyxSoCFull_APBUart16550* __PVT__luart;
    VysyxSoCFull_APBGPIO* __PVT__lgpio;
    VysyxSoCFull_APBKeyboard* __PVT__lkeyboard;
    VysyxSoCFull_APBVGA* __PVT__lvga;
    VysyxSoCFull_APBSPI* __PVT__lspi;
    VysyxSoCFull_APBPSRAM* __PVT__lpsram;
    VysyxSoCFull_AXI4MROM* __PVT__lmrom;
    VysyxSoCFull_AXI4RAM* __PVT__axi4ram;
    VysyxSoCFull_APBSDRAM* __PVT__lsdram_apb;
    VysyxSoCFull_apb_delayer* __PVT__apbdelay_delayer;
    VysyxSoCFull_AXI4ToAPB* __PVT__axi42apb;
    VysyxSoCFull_AXI4UserYanker* __PVT__axi4yank;
    VysyxSoCFull_AXI4Fragmenter* __PVT__axi4frag;
    VysyxSoCFull_SynchronizerShiftReg_w1_d10* __PVT__cpu_reset_chain;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __Vcellinp__cpu__reset;
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_OUT8(__PVT__spi_sck,0,0);
    VL_OUT8(__PVT__spi_ss,7,0);
    VL_OUT8(__PVT__spi_mosi,0,0);
    VL_IN8(__PVT__spi_miso,0,0);
    VL_IN8(__PVT__uart_rx,0,0);
    VL_OUT8(__PVT__uart_tx,0,0);
    VL_OUT8(__PVT__psram_sck,0,0);
    VL_OUT8(__PVT__psram_ce_n,0,0);
    VL_IN8(__PVT__psram_dio,3,0);
    VL_OUT8(__PVT__sdram_clk,0,0);
    VL_OUT8(__PVT__sdram_cke,0,0);
    VL_OUT8(__PVT__sdram_cs,0,0);
    VL_OUT8(__PVT__sdram_ras,0,0);
    VL_OUT8(__PVT__sdram_cas,0,0);
    VL_OUT8(__PVT__sdram_we,0,0);
    VL_OUT8(__PVT__sdram_ba,1,0);
    VL_OUT8(__PVT__sdram_dqm,1,0);
    VL_OUT8(__PVT__gpio_seg_0,7,0);
    VL_OUT8(__PVT__gpio_seg_1,7,0);
    VL_OUT8(__PVT__gpio_seg_2,7,0);
    VL_OUT8(__PVT__gpio_seg_3,7,0);
    VL_OUT8(__PVT__gpio_seg_4,7,0);
    VL_OUT8(__PVT__gpio_seg_5,7,0);
    VL_OUT8(__PVT__gpio_seg_6,7,0);
    VL_OUT8(__PVT__gpio_seg_7,7,0);
    VL_IN8(__PVT__ps2_clk,0,0);
    VL_IN8(__PVT__ps2_data,0,0);
    VL_OUT8(__PVT__vga_r,7,0);
    VL_OUT8(__PVT__vga_g,7,0);
    VL_OUT8(__PVT__vga_b,7,0);
    VL_OUT8(__PVT__vga_hsync,0,0);
    VL_OUT8(__PVT__vga_vsync,0,0);
    VL_OUT8(__PVT__vga_valid,0,0);
    VL_OUT8(psram_dio__out,3,0);
    VL_OUT8(psram_dio__en,3,0);
    VL_OUT16(__PVT__sdram_a,12,0);
    VL_IN16(__PVT__sdram_dq,15,0);
    VL_OUT16(__PVT__gpio_out,15,0);
    VL_IN16(__PVT__gpio_in,15,0);
    VL_OUT16(sdram_dq__out,15,0);
    VL_OUT16(sdram_dq__en,15,0);

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyxSoCASIC(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyxSoCASIC();
    VL_UNCOPYABLE(VysyxSoCFull_ysyxSoCASIC);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
