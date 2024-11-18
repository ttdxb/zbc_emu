/***************************************************************************************
* Copyright (c) 2014-2022 Zihao Yu, Nanjing University
*
* NEMU is licensed under Mulan PSL v2.
* You can use this software according to the terms and conditions of the Mulan PSL v2.
* You may obtain a copy of Mulan PSL v2 at:
*          http://license.coscl.org.cn/MulanPSL2
*
* THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
* EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
* MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
*
* See the Mulan PSL v2 for more details.
***************************************************************************************/

// #include <cpu/cpu.h>
// #include <cpu/decode.h>
// #include <cpu/difftest.h>
// #include <cpu/sim.h>
// #include <locale.h>

#include <cpu.h>
#include <decode.h>
#include <difftest.h>
#include <sim.h>
#include <locale.h>


void check_watchpoint(Decode *_this);
void check_breakpoint(Decode *_this);

// 用以控制是否每进行一步，就打印一下执行的指令，由cmd_set的sipinst控制
// 为0则不干扰原有设置，为1则表示及时用c，也会每一步都打印出来
int sipinst = 0;

/* The assembly code of instructions executed is only output to the screen
 * when the number of instructions executed is less than this value.
 * This is useful when you use the `si' command.
 * You can modify this value as you want.
 */
#define MAX_INST_TO_PRINT 10

CPU_state cpu = {};
uint64_t g_nr_guest_inst = 0;
static uint64_t g_timer = 0; // unit: us
static bool g_print_step = false;

void device_update();

// 由于目前npc为多周期，所以difftest并不是每周期都会执行一次，而是在每个指令执行完毕后执行一次
// 最合适的时机就是在pc要更新前，但是还没更新的时候
uint8_t is_diff = 1;
void is_difftest_time(Decode *_this, vaddr_t dnpc)
{
  // uint32_t pc_to_exu_ready = get_pc_to_exu_ready_data();
  // uint32_t pc_current_state = get_pc_current_state_data();
  int pcupdate_time = get_is_pcupdate_time_data();
  if (pcupdate_time == 1)
  {
    // printf("difftest!,pcupdate_time = %x", pcupdate_time);
    if (is_diff == 1)
    {
      // printf("difftest!\n");
      sim_once();
      // sim_once();
      // 先更新一下寄存器，因为寄存器只有在isa_exec_once这个函数中才会被更新
      // 为了对齐difftest，我们在is_difftest_time这个函数中检测到合适的时机后又让它的时钟反转了两次
      // 这两次时钟的翻转是不会引起寄存器的更新的，所以需要在这里手动更新一下寄存器
      update_npcreg_data();

      //printf("difftest run\n"); 
      // difftest_step(_this->pc, dnpc);
      // uint32_t currpc = get_npcpc_data();
      // printf("currpc: %x\n", currpc);
      difftest_step(get_npcpc_data(), dnpc);
      //is_diff = 0;
    }
  }
}

void trace_and_difftest(Decode *_this, vaddr_t dnpc) {
#ifdef CONFIG_ITRACE_COND
  if (ITRACE_COND) { log_write("%s\n", _this->logbuf); }
#endif
  if (g_print_step) { IFDEF(CONFIG_ITRACE, puts(_this->logbuf)); }
  //IFDEF(CONFIG_DIFFTEST, difftest_step(_this->pc, dnpc));
  IFDEF(CONFIG_DIFFTEST, is_difftest_time(_this, dnpc));
  IFDEF(CONFIG_TRACE_WATCHPOINT, check_watchpoint(_this));
  IFDEF(CONFIG_TRACE_BREAKPOINT, check_breakpoint(_this));
}

int isa_exec_once(Decode *s)
{
  // s->isa.inst.val = inst_fetch(&s->snpc, 4);
  // return decode_exec(s);
  sim_once();
  // sim_once内时钟会翻转两次，视为执行了一次完整的指令，此时pc的值应该也是正常变化了
  // pc和各个寄存器的值在这里更新
  update_npcreg_data();
  return get_npcpc_data();
}

static void exec_once(Decode *s, vaddr_t pc) {
  s->pc = pc;
  s->snpc = pc;
  isa_exec_once(s);
  //cpu.pc = s->dnpc;
#ifdef CONFIG_ITRACE
  char *p = s->logbuf;
  p += snprintf(p, sizeof(s->logbuf), FMT_WORD ":", s->pc);
  int ilen = s->snpc - s->pc;
  int i;
  uint8_t *inst = (uint8_t *)&s->isa.inst.val;
  for (i = ilen - 1; i >= 0; i --) {
   p += snprintf(p, 4, " %02x", inst[i]);
  }
  int ilen_max = MUXDEF(CONFIG_ISA_x86, 8, 4);
  int space_len = ilen_max - ilen;
  if (space_len < 0) space_len = 0;
  space_len = space_len * 3 + 1;
  memset(p, ' ', space_len);
  p += space_len;

#ifndef CONFIG_ISA_loongarch32r
  void disassemble(char *str, int size, uint64_t pc, uint8_t *code, int nbyte);
  disassemble(p, s->logbuf + sizeof(s->logbuf) - p,
      MUXDEF(CONFIG_ISA_x86, s->snpc, s->pc), (uint8_t *)&s->isa.inst.val, ilen);
#else
  p[0] = '\0'; // the upstream llvm does not support loongarch32r
#endif
#endif
}

static void execute(uint64_t n) {
  Decode s;
  for (;n > 0; n --) {
    exec_once(&s, cpu.pc);
    g_nr_guest_inst ++;
    // difftest_step((&s)->pc, cpu.pc);
    check_breakpoint(&s);
    trace_and_difftest(&s, cpu.pc);
    if (nemu_state.state != NEMU_RUNNING) break;
//    IFDEF(CONFIG_DEVICE, device_update());
  }
}

static void statistic() {
  IFNDEF(CONFIG_TARGET_AM, setlocale(LC_NUMERIC, ""));
#define NUMBERIC_FMT MUXDEF(CONFIG_TARGET_AM, "%", "%'") PRIu64
  Log("host time spent = " NUMBERIC_FMT " us", g_timer);
  Log("total guest instructions = " NUMBERIC_FMT, g_nr_guest_inst);
  if (g_timer > 0) Log("simulation frequency = " NUMBERIC_FMT " inst/s", g_nr_guest_inst * 1000000 / g_timer);
  else Log("Finish running in less than 1 us and can not calculate the simulation frequency");
}

void assert_fail_msg() {
  isa_reg_display();
  statistic();
}

/* Simulate how the CPU works. */
void cpu_exec(uint64_t n) {
  g_print_step = (n < MAX_INST_TO_PRINT);
  switch (nemu_state.state) {
    case NEMU_END: case NEMU_ABORT:
      printf("Program execution has ended. To restart the program, exit NEMU and run again.\n");
      return;
    default: nemu_state.state = NEMU_RUNNING;
  }

  uint64_t timer_start = get_time();

  execute(n);

  uint64_t timer_end = get_time();
  g_timer += timer_end - timer_start;

  switch (nemu_state.state) {
    case NEMU_RUNNING: nemu_state.state = NEMU_STOP; break;

    case NEMU_END: case NEMU_ABORT:
      Log("nemu: %s at pc = " FMT_WORD,
          (nemu_state.state == NEMU_ABORT ? ANSI_FMT("ABORT", ANSI_FG_RED) :
           (nemu_state.halt_ret == 0 ? ANSI_FMT("HIT GOOD TRAP", ANSI_FG_GREEN) :
            ANSI_FMT("HIT BAD TRAP", ANSI_FG_RED))),
          nemu_state.halt_pc);
      // fall through
    case NEMU_QUIT: statistic();
  }
}
