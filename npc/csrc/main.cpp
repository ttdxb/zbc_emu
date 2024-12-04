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

#include "VysyxSoCFull.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include "VysyxSoCFull__Dpi.h"

#include <common.h>
#include <sim.h>
#include <device_addr.h>

void init_monitor(int, char *[]);
void sdb_mainloop();
int is_exit_status_bad();

void engine_start() {
  /* Receive commands from user. */
  sdb_mainloop();
}

int main(int argc, char *argv[]) {
  Verilated::commandArgs(argc, argv);
  /* Initialize the monitor. */
  init_monitor(argc, argv);

  /* Start engine. */
  engine_start();

  // 如果走到这里，就说明执行cmd_q了，需要保存波形
  sim_close();
  return is_exit_status_bad();
}
