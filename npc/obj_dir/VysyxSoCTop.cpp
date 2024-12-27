// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VysyxSoCTop.h"
#include "VysyxSoCTop__Syms.h"
#include "verilated_fst_c.h"
#include "verilated_dpi.h"

//============================================================
// Constructors

VysyxSoCTop::VysyxSoCTop(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VysyxSoCTop__Syms(contextp(), _vcname__, this)}
    , clock{vlSymsp->TOP.clock}
    , reset{vlSymsp->TOP.reset}
    , externalPins_gpio_seg0_out{vlSymsp->TOP.externalPins_gpio_seg0_out}
    , externalPins_gpio_seg1_out{vlSymsp->TOP.externalPins_gpio_seg1_out}
    , externalPins_gpio_seg2_out{vlSymsp->TOP.externalPins_gpio_seg2_out}
    , externalPins_gpio_seg3_out{vlSymsp->TOP.externalPins_gpio_seg3_out}
    , externalPins_gpio_seg4_out{vlSymsp->TOP.externalPins_gpio_seg4_out}
    , externalPins_gpio_seg5_out{vlSymsp->TOP.externalPins_gpio_seg5_out}
    , externalPins_gpio_seg6_out{vlSymsp->TOP.externalPins_gpio_seg6_out}
    , externalPins_gpio_seg7_out{vlSymsp->TOP.externalPins_gpio_seg7_out}
    , externalPins_uart_rx_in{vlSymsp->TOP.externalPins_uart_rx_in}
    , externalPins_uart_tx_out{vlSymsp->TOP.externalPins_uart_tx_out}
    , vga_r{vlSymsp->TOP.vga_r}
    , vga_g{vlSymsp->TOP.vga_g}
    , vga_b{vlSymsp->TOP.vga_b}
    , vga_hsync{vlSymsp->TOP.vga_hsync}
    , vga_vsync{vlSymsp->TOP.vga_vsync}
    , vga_valid{vlSymsp->TOP.vga_valid}
    , externalPins_gpio_button{vlSymsp->TOP.externalPins_gpio_button}
    , externalPins_gpio_led{vlSymsp->TOP.externalPins_gpio_led}
    , __PVT__ysyxSoCTop{vlSymsp->TOP.__PVT__ysyxSoCTop}
    , __PVT____024unit{vlSymsp->TOP.__PVT____024unit}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VysyxSoCTop::VysyxSoCTop(const char* _vcname__)
    : VysyxSoCTop(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VysyxSoCTop::~VysyxSoCTop() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VysyxSoCTop___024root___eval_debug_assertions(VysyxSoCTop___024root* vlSelf);
#endif  // VL_DEBUG
void VysyxSoCTop___024root___eval_static(VysyxSoCTop___024root* vlSelf);
void VysyxSoCTop___024root___eval_initial(VysyxSoCTop___024root* vlSelf);
void VysyxSoCTop___024root___eval_settle(VysyxSoCTop___024root* vlSelf);
void VysyxSoCTop___024root___eval(VysyxSoCTop___024root* vlSelf);

void VysyxSoCTop::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VysyxSoCTop::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VysyxSoCTop___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VysyxSoCTop___024root___eval_static(&(vlSymsp->TOP));
        VysyxSoCTop___024root___eval_initial(&(vlSymsp->TOP));
        VysyxSoCTop___024root___eval_settle(&(vlSymsp->TOP));
    }
    // MTask 0 start
    VL_DEBUG_IF(VL_DBG_MSGF("MTask0 starting\n"););
    Verilated::mtaskId(0);
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VysyxSoCTop___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VysyxSoCTop::eventsPending() { return false; }

uint64_t VysyxSoCTop::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VysyxSoCTop::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VysyxSoCTop___024root___eval_final(VysyxSoCTop___024root* vlSelf);

VL_ATTR_COLD void VysyxSoCTop::final() {
    VysyxSoCTop___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VysyxSoCTop::hierName() const { return vlSymsp->name(); }
const char* VysyxSoCTop::modelName() const { return "VysyxSoCTop"; }
unsigned VysyxSoCTop::threads() const { return 1; }
std::unique_ptr<VerilatedTraceConfig> VysyxSoCTop::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void VysyxSoCTop___024root__trace_init_top(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedFst* tracep, uint32_t code) {
    // Callback from tracep->open()
    VysyxSoCTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VysyxSoCTop___024root*>(voidSelf);
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->scopeEscape(' ');
    tracep->pushNamePrefix(std::string{vlSymsp->name()} + ' ');
    VysyxSoCTop___024root__trace_init_top(vlSelf, tracep);
    tracep->popNamePrefix();
    tracep->scopeEscape('.');
}

VL_ATTR_COLD void VysyxSoCTop___024root__trace_register(VysyxSoCTop___024root* vlSelf, VerilatedFst* tracep);

VL_ATTR_COLD void VysyxSoCTop::trace(VerilatedFstC* tfp, int levels, int options) {
    if (tfp->isOpen()) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'VysyxSoCTop::trace()' shall not be called after 'VerilatedFstC::open()'.");
    }
    if (false && levels && options) {}  // Prevent unused
    tfp->spTrace()->addModel(this);
    tfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    VysyxSoCTop___024root__trace_register(&(vlSymsp->TOP), tfp->spTrace());
}
