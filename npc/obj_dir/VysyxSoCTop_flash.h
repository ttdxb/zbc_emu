// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_FLASH_H_
#define VERILATED_VYSYXSOCTOP_FLASH_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_flash_cmd;


class VysyxSoCTop_flash final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_flash_cmd* __PVT__flash_cmd_i;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__sck,0,0);
    VL_IN8(__PVT__ss,0,0);
    VL_IN8(__PVT__mosi,0,0);
    VL_OUT8(__PVT__miso,0,0);
    CData/*2:0*/ __PVT__state;
    CData/*7:0*/ __PVT__counter;
    CData/*7:0*/ __PVT__cmd;
    CData/*2:0*/ __Vdly__state;
    CData/*7:0*/ __Vdly__counter;
    CData/*7:0*/ __Vdly__cmd;
    IData/*23:0*/ __PVT__addr;
    IData/*31:0*/ __PVT__data;
    IData/*31:0*/ __PVT__data_bswap;
    IData/*23:0*/ __Vdly__addr;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_flash(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_flash();
    VL_UNCOPYABLE(VysyxSoCTop_flash);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
