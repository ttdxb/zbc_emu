// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_YSYX_23060196_IDU_H_
#define VERILATED_VYSYXSOCTOP_YSYX_23060196_IDU_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_ysyx_23060196_IDU final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__clk,0,0);
        VL_IN8(__PVT__rst,0,0);
        VL_IN8(__PVT__wb_done,0,0);
        VL_OUT8(__PVT__csr_wen,0,0);
        VL_OUT8(__PVT__csr_wdata,0,0);
        VL_OUT8(__PVT__ecall,0,0);
        VL_OUT8(__PVT__idu_jump_comtrol_risk,0,0);
        VL_IN8(__PVT__ifu_to_idu_valid,0,0);
        VL_OUT8(__PVT__idu_to_ifu_ready,0,0);
        VL_IN8(__PVT__exu_to_idu_ready,0,0);
        VL_OUT8(__PVT__idu_to_exu_vaild,0,0);
        CData/*1:0*/ __PVT__Asel;
        CData/*1:0*/ __PVT__Bsel;
        CData/*0:0*/ __PVT__ebreak;
        CData/*1:0*/ __PVT__MemRW;
        CData/*1:0*/ __PVT__WBSel;
        CData/*1:0*/ __PVT__load_signextern;
        CData/*0:0*/ __PVT__regwen;
        CData/*4:0*/ __PVT__rd;
        CData/*4:0*/ __PVT__rs1;
        CData/*4:0*/ __PVT__rs2;
        CData/*4:0*/ __PVT__data_risk_reg;
        CData/*0:0*/ __PVT__is_risk;
        CData/*0:0*/ __PVT__state;
        CData/*6:0*/ __PVT__opcode;
        CData/*0:0*/ __PVT__inst_type_i;
        CData/*0:0*/ __PVT__inst_type_u;
        CData/*0:0*/ __PVT__load;
        CData/*0:0*/ __PVT__store;
        CData/*0:0*/ __PVT__jalr;
        CData/*0:0*/ __PVT__jal;
        CData/*0:0*/ __PVT__op_imm;
        CData/*0:0*/ __PVT__op;
        CData/*0:0*/ __PVT__system;
        CData/*0:0*/ __PVT__lui;
        CData/*0:0*/ __PVT__addi;
        CData/*0:0*/ __PVT__slti;
        CData/*0:0*/ __PVT__sltiu;
        CData/*0:0*/ __PVT__xori;
        CData/*0:0*/ __PVT__ori;
        CData/*0:0*/ __PVT__andi;
        CData/*0:0*/ __PVT__slli;
        CData/*0:0*/ __PVT__srli;
        CData/*0:0*/ __PVT__srai;
        CData/*0:0*/ __PVT__add;
        CData/*0:0*/ __PVT__sub;
        CData/*0:0*/ __PVT__sll;
        CData/*0:0*/ __PVT__slt;
        CData/*0:0*/ __PVT__sltu;
        CData/*0:0*/ __PVT__xorr;
        CData/*0:0*/ __PVT__srl;
        CData/*0:0*/ __PVT__sra;
        CData/*0:0*/ __PVT__orr;
        CData/*0:0*/ __PVT__andd;
        CData/*0:0*/ __PVT__beq;
        CData/*0:0*/ __PVT__bne;
        CData/*0:0*/ __PVT__blt;
        CData/*0:0*/ __PVT__bge;
        CData/*0:0*/ __PVT__bltu;
        CData/*0:0*/ __PVT__bgeu;
        CData/*0:0*/ __PVT__mret;
        CData/*0:0*/ __VdfgTmp_h86730210__0;
        CData/*0:0*/ __VdfgTmp_h28710cc8__0;
        CData/*0:0*/ __VdfgTmp_h2e48ba69__0;
    };
    struct {
        CData/*0:0*/ __VdfgTmp_he6b094c6__0;
        CData/*0:0*/ __VdfgTmp_h013bfefa__0;
        CData/*0:0*/ __VdfgTmp_hda4ca522__0;
        CData/*0:0*/ __Vdly__state;
        VL_OUT16(__PVT__csr_addr,11,0);
        VL_IN(__PVT__inst,31,0);
        VL_IN(__PVT__ifu_to_idu_pc,31,0);
        VL_OUTW(__PVT__exu_ctrl,135,0,5);
        IData/*31:0*/ __PVT__inst_reg;
        IData/*31:0*/ __PVT__imm;
    };

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_ysyx_23060196_IDU(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_ysyx_23060196_IDU();
    VL_UNCOPYABLE(VysyxSoCTop_ysyx_23060196_IDU);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
