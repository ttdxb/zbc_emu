#include <am.h>
#include <riscv/riscv.h>
#include <klib.h>

static Context* (*user_handler)(Event, Context*) = NULL;

Context* __am_irq_handle(Context *c) {
  if (user_handler) {
    Event ev = {0};
    switch ((c->mcause) & 0x7FFFFFFF) {
      case 0x11: ev.event = EVENT_YIELD; break;
      default: ev.event = EVENT_ERROR; break;
    }
    c = user_handler(ev, c);
    assert(c != NULL);
  }
  return c;
}

extern void __am_asm_trap(void);

bool cte_init(Context*(*handler)(Event, Context*)) {
  // initialize exception entry
  asm volatile("csrw mtvec, %0" : : "r"(__am_asm_trap));

  // register event handler
  user_handler = handler;

  return true;
}

void func_loader(void (*entry)(void *), void *arg)
{
  entry(arg);
  while (1) {}
}

Context *kcontext(Area kstack, void (*entry)(void *), void *arg) {
  uint32_t sp = (uint32_t)kstack.end;
  // uint32_t sp = (uint32_t)kstack.start;

  Context *ctx = (Context*)kstack.start;
  // printf("kstack.start = %x\n", kstack.start);
  (ctx->gpr)[2] = (uint32_t)sp;
  // printf("context_sp = %x\n", (ctx->gpr)[2]);
  ctx->mepc = (uint32_t)func_loader;
  ctx->mstatus = 0x1800;
  (ctx->gpr)[10] = (uint32_t)entry;
  (ctx->gpr)[11] = (uint32_t)arg;
  return ctx;
}

void yield() {
  #ifdef __riscv_e
    asm volatile("li a5, -1; ecall");
  #else
    asm volatile("li a7, -1; ecall");
  #endif
}

bool ienabled() {
  return false;
}

void iset(bool enable) {
}
