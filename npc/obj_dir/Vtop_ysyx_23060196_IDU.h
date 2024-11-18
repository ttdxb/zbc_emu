// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_YSYX_23060196_IDU_H_
#define VERILATED_VTOP_YSYX_23060196_IDU_H_  // guard

#include "verilated.h"

class Vtop__Syms;

class Vtop_ysyx_23060196_IDU final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_OUT8(__PVT__rd,4,0);
    VL_OUT8(__PVT__rs1,4,0);
    VL_OUT8(__PVT__rs2,4,0);
    VL_OUT8(__PVT__MemRW,1,0);
    VL_OUT8(__PVT__WBSel,1,0);
    VL_OUT8(__PVT__Memload_Extend,1,0);
    VL_OUT8(__PVT__load_signextern,1,0);
    VL_OUT8(__PVT__mstatus_wen,0,0);
    VL_OUT8(__PVT__mcause_wen,0,0);
    VL_OUT8(__PVT__mepc_wen,0,0);
    VL_OUT8(__PVT__mtvec_wen,0,0);
    VL_OUT8(__PVT__mstatus_data_sel,1,0);
    VL_OUT8(__PVT__mcause_data_sel,1,0);
    VL_OUT8(__PVT__mepc_data_sel,1,0);
    VL_OUT8(__PVT__mtvec_data_sel,1,0);
    VL_OUT8(__PVT__regwen,0,0);
    VL_IN8(__PVT__ifu_to_idu_valid,0,0);
    VL_OUT8(__PVT__idu_to_ifu_ready,0,0);
    VL_IN8(__PVT__csr_to_idu_ready,0,0);
    VL_OUT8(__PVT__idu_to_csr_vaild,0,0);
    CData/*0:0*/ __PVT__current_state;
    CData/*0:0*/ __PVT__next_state;
    CData/*0:0*/ __PVT__inst_type_i;
    CData/*0:0*/ __PVT__inst_type_u;
    CData/*0:0*/ __PVT__load;
    CData/*0:0*/ __PVT__jalr;
    CData/*0:0*/ __PVT__op_imm;
    CData/*0:0*/ __PVT__op;
    CData/*0:0*/ __PVT__system;
    CData/*0:0*/ __PVT__slli;
    CData/*0:0*/ __PVT__srli;
    CData/*0:0*/ __PVT__srai;
    CData/*0:0*/ __PVT__csrw;
    CData/*0:0*/ __PVT__ecall;
    CData/*0:0*/ __VdfgTmp_h298a5130__0;
    CData/*0:0*/ __VdfgTmp_hdce3a0c4__0;
    CData/*0:0*/ __VdfgTmp_he5e1c2b7__0;
    CData/*0:0*/ __VdfgTmp_hfa1de16c__0;
    CData/*0:0*/ __VdfgTmp_h23370bb6__0;
    CData/*0:0*/ __VdfgTmp_hdcc769da__0;
    CData/*0:0*/ __VdfgTmp_h93711e12__0;
    CData/*0:0*/ __VdfgTmp_h6e3e364e__0;
    VL_IN(__PVT__inst,31,0);
    VL_IN(__PVT__pc,31,0);
    VL_IN(__PVT__rdata1,31,0);
    VL_OUT(__PVT__MemMask,31,0);
    IData/*31:0*/ __PVT__imm;
    VL_OUT64(__PVT__csr_need_data,63,0);
    VL_OUT64(__PVT__exu_ctrl,48,0);

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_ysyx_23060196_IDU(Vtop__Syms* symsp, const char* v__name);
    ~Vtop_ysyx_23060196_IDU();
    VL_UNCOPYABLE(Vtop_ysyx_23060196_IDU);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
