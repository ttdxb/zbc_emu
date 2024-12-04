// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_SPI_TOP_H_
#define VERILATED_VYSYXSOCFULL_SPI_TOP_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_spi_clgen;
class VysyxSoCFull_spi_shift;


class VysyxSoCFull_spi_top final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_spi_clgen* __PVT__clgen;
    VysyxSoCFull_spi_shift* __PVT__shift;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__wb_clk_i,0,0);
    VL_IN8(__PVT__wb_rst_i,0,0);
    VL_IN8(__PVT__wb_adr_i,4,0);
    VL_IN8(__PVT__wb_sel_i,3,0);
    VL_IN8(__PVT__wb_we_i,0,0);
    VL_IN8(__PVT__wb_stb_i,0,0);
    VL_IN8(__PVT__wb_cyc_i,0,0);
    VL_OUT8(__PVT__wb_ack_o,0,0);
    VL_OUT8(__PVT__wb_err_o,0,0);
    VL_OUT8(__PVT__wb_int_o,0,0);
    VL_OUT8(__PVT__ss_pad_o,7,0);
    VL_OUT8(__PVT__sclk_pad_o,0,0);
    VL_OUT8(__PVT__mosi_pad_o,0,0);
    VL_IN8(__PVT__miso_pad_i,0,0);
    CData/*7:0*/ __PVT__ss;
    CData/*0:0*/ __VdfgTmp_h6152756d__0;
    SData/*15:0*/ __PVT__divider;
    SData/*13:0*/ __PVT__ctrl;
    SData/*13:0*/ __Vdly__ctrl;
    VL_IN(__PVT__wb_dat_i,31,0);
    VL_OUT(__PVT__wb_dat_o,31,0);
    IData/*31:0*/ __PVT__wb_dat;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_spi_top(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_spi_top();
    VL_UNCOPYABLE(VysyxSoCFull_spi_top);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
