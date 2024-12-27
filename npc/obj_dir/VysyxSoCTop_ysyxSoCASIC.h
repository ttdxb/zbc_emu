// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_YSYXSOCASIC_H_
#define VERILATED_VYSYXSOCTOP_YSYXSOCASIC_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_AXI4Xbar;
class VysyxSoCTop_AXI4Xbar_1;
class VysyxSoCTop_APBFanout;
class VysyxSoCTop_CPU;
class VysyxSoCTop_APBUart16550;
class VysyxSoCTop_APBGPIO;
class VysyxSoCTop_APBKeyboard;
class VysyxSoCTop_APBVGA;
class VysyxSoCTop_APBSPI;
class VysyxSoCTop_APBPSRAM;
class VysyxSoCTop_AXI4MROM;
class VysyxSoCTop_AXI4RAM;
class VysyxSoCTop_APBSDRAM;
class VysyxSoCTop_apb_delayer;
class VysyxSoCTop_AXI4ToAPB;
class VysyxSoCTop_AXI4UserYanker;
class VysyxSoCTop_AXI4Fragmenter;
class VysyxSoCTop_SynchronizerShiftReg_w1_d10;


class VysyxSoCTop_ysyxSoCASIC final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_AXI4Xbar* __PVT__axi4xbar;
    VysyxSoCTop_AXI4Xbar_1* __PVT__axi4xbar_1;
    VysyxSoCTop_APBFanout* __PVT__apbxbar;
    VysyxSoCTop_CPU* __PVT__cpu;
    VysyxSoCTop_APBUart16550* __PVT__luart;
    VysyxSoCTop_APBGPIO* __PVT__lgpio;
    VysyxSoCTop_APBKeyboard* __PVT__lkeyboard;
    VysyxSoCTop_APBVGA* __PVT__lvga;
    VysyxSoCTop_APBSPI* __PVT__lspi;
    VysyxSoCTop_APBPSRAM* __PVT__lpsram;
    VysyxSoCTop_AXI4MROM* __PVT__lmrom;
    VysyxSoCTop_AXI4RAM* __PVT__axi4ram;
    VysyxSoCTop_APBSDRAM* __PVT__lsdram_apb;
    VysyxSoCTop_apb_delayer* __PVT__apbdelay_delayer;
    VysyxSoCTop_AXI4ToAPB* __PVT__axi42apb;
    VysyxSoCTop_AXI4UserYanker* __PVT__axi4yank;
    VysyxSoCTop_AXI4Fragmenter* __PVT__axi4frag;
    VysyxSoCTop_SynchronizerShiftReg_w1_d10* __PVT__cpu_reset_chain;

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
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_ysyxSoCASIC(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_ysyxSoCASIC();
    VL_UNCOPYABLE(VysyxSoCTop_ysyxSoCASIC);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
