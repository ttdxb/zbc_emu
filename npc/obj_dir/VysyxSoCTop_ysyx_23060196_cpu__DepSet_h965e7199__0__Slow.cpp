// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ysyx_23060196_cpu.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_cpu___ctor_var_reset(VysyxSoCTop_ysyx_23060196_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_ysyx_23060196_cpu___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_interrupt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_awaddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_master_awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_awid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_master_awlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__io_master_awsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__io_master_awburst = VL_RAND_RESET_I(2);
    vlSelf->__PVT__io_master_wvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_wready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_master_wstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_master_wlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_bready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_bvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_bresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__io_master_bid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_master_araddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_master_arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_arid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_master_arlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__io_master_arsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__io_master_arburst = VL_RAND_RESET_I(2);
    vlSelf->__PVT__io_master_rready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_rvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_rresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__io_master_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_master_rlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_rid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_slave_awaddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_slave_awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_slave_awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_slave_awid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_slave_awlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__io_slave_awsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__io_slave_awburst = VL_RAND_RESET_I(2);
    vlSelf->__PVT__io_slave_wvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_slave_wready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_slave_wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_slave_wstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_slave_wlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_slave_bready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_slave_bvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_slave_bresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__io_slave_bid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_slave_araddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_slave_arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_slave_arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_slave_arid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_slave_arlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__io_slave_arsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__io_slave_arburst = VL_RAND_RESET_I(2);
    vlSelf->__PVT__io_slave_rready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_slave_rvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_slave_rresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__io_slave_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_slave_rlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_slave_rid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wdataddr = VL_RAND_RESET_I(5);
    vlSelf->__PVT__wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__regwen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__MemRW = VL_RAND_RESET_I(2);
    vlSelf->__PVT__WBSel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__mem_mask = VL_RAND_RESET_I(32);
    vlSelf->__PVT__Memload_Extend = VL_RAND_RESET_I(2);
    vlSelf->__PVT__load_signextern = VL_RAND_RESET_I(2);
    vlSelf->__PVT__pc_jmp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__alu_result = VL_RAND_RESET_I(32);
    vlSelf->__PVT__memrdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__exu_current_state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mret = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sram_get_inst_reg = VL_RAND_RESET_I(32);
    vlSelf->__PVT__ifu_out_pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__idu_to_exu_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ifu_to_exu_vaild = VL_RAND_RESET_I(1);
    vlSelf->__PVT__exu_to_ifu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ifu_awaddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__ifu_awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ifu_awid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__ifu_awlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__ifu_awsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__ifu_awburst = VL_RAND_RESET_I(2);
    vlSelf->__PVT__ifu_wvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ifu_wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__ifu_wstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__ifu_wlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ifu_bready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__out_rdata = VL_RAND_RESET_I(32);
}
