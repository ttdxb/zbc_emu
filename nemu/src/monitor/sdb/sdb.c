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

#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <isa.h>
#include <cpu/cpu.h>
#include <readline/readline.h>
#include <readline/history.h>
#include "sdb.h"
#include <regex.h>

static int is_batch_mode = false;
extern const char* regs[];

enum {NUM16, NUM10, NUMEXPR, NUMERR};

void init_regex();
void init_wp_pool();
void init_bp_pool();

void pflen (const char * pstr, int len)
{
	int str_len = strlen(pstr);
	if (str_len > len)
		printf("%s", pstr);
	else
	{
		printf("%s", pstr);
		for (int i = 0; i < len - str_len; i++)
			printf(" ");
	}

}	

int getargs_count(char* args)
{
	char* delim = " ";
	int num = 0;
	char* token;
	token = strtok(args, delim);
	while(token != NULL)
	{
		printf("%s\n", token);
		token = strtok(NULL, delim);
		num++;
	}
	return num;
}

/* We use the `readline' library to provide more flexibility to read from stdin. */
static char* rl_gets() {
  static char *line_read = NULL;

  if (line_read) {
    free(line_read);
    line_read = NULL;
  }

  line_read = readline("(nemu) ");

  if (line_read && *line_read) {
    add_history(line_read);
  }

  return line_read;
}

int xargs_check(char* args)
{
	// 创建正则匹配规则
	struct rule{
		const char* regex;
		int token_type;
	} tmprules[] = {
		{"0x[0-9A-Fa-f]+", NUM16},
		{"^[0-9]+$", NUM10},
	//	{"^\\d+([+\\-*/]\\d+)*$", NUMEXPR},
		{"^[0-9\\(\\)\\+\\-\\*\\/]*$"},
	};

	// 初始化正则
	regex_t tmpre[3] = {};
	char error_msg[128];
	int ret;
	for (int i = 0; i < 3; i++)
	{
		ret = regcomp(&tmpre[i], tmprules[i].regex, REG_EXTENDED);
		if (ret != 0)
		{
			regerror(ret, &tmpre[i], error_msg, 128);
			panic("regex compilation failed: %s\n%s", error_msg, tmprules[i].regex);
		}
	}	

	// 开始匹配
	int position = 0;
	regmatch_t pmatch;
	while(args[position] != '\0' && args[position] != '\n')
	{
		for (int i = 0; i < 3; i++)
		{
			if (regexec(&tmpre[i], args + position, 1, &pmatch, 0) == 0 && pmatch.rm_so == 0)
				return i;
		}	
	}	

	// 如果没被正则表达式匹配到，那就说明是不支持的类型
	return -1;
}

static int cmd_c(char *args) {
  cpu_exec(-1);
  return 0;
}

static int cmd_si(char *args) {
  if (args == NULL)
  {
    cpu_exec(1);
    return 0;
  }
	char* tmp = args;
	while (*tmp) {
    if (!isdigit((unsigned char)*tmp))
		{
			printf("cmd_si args is error\n");
			return 0;
		}
		tmp++;
	}	
	int si = atoi(args);
	cpu_exec(si);
  return 0;
}

static int cmd_info(char* args) {
  void display_allwatchpoint();
  if (args == NULL)
  {
    printf("this func must has a args, but you don't offer any args");
    return 0;
  }
	switch (*args)
	{
		case 'r':
			{
				isa_reg_display();
				break;
			}

		case 'w':
			{
				display_allwatchpoint();	
				break;	
			}
		default:
			break;
	}
	return 0;
}

static int cmd_p(char* args)
{
  if (args == NULL)
  {
    printf("this func must has a args, but you don't offer any args");
    return 0;
  }
	bool tof;
	printf("%u\n", expr(args, &tof));
	return tof;
}

static int cmd_x(char* args)
{
	// cmd_x比较复杂，参数检测和读取需要注意以下几点
	// x是不需要检测参数数量的，因为地址可能由表达式组成
	//getargs_num(args);
	return 0;
}

static int cmd_w(char* args)
{
  if (args == NULL)
  {
    printf("this func must has a args, but you don't offer any args");
    return 0;
  }
	watchpoint_type type = WMEM;
  void add_watchpoint(char* expr_str, watchpoint_type type);
	// 判断类型
	for (int i = 0; i < 32; i++)
	{
		if (strcmp(args, regs[i]) == 0)
			type = WREG;	
	}	

	add_watchpoint(args, type);
	return 1;
}	

bool remove_watchpoint(int NO);
static int cmd_dw(char* args)
{
	remove_watchpoint(atoi(args));
	return 1;
}	

bool add_breakpoint(char* caddr);
static int cmd_b(char* args)
{
	add_breakpoint(args);
	return 1;
}

static int cmd_f(char* args)
{
	extern void printf_call();
	printf_call();
	return 0;
}

static int cmd_q(char *args) {
	extern NEMUState nemu_state;
	nemu_state.state = NEMU_QUIT;
  return -1;
}

void set_option(char* args);
static int cmd_set(char* args)
{
	
	set_option(args);
	return 1;
}

static int cmd_help(char *args);

extern itrace_circular cirbuf;
void print_itrace_data(itrace_circular *cb);
static int cmd_it(char* args)
{
	print_itrace_data(&cirbuf);
	return 1;
}

static struct {
  const char *name;
  const char *description;
  int (*handler) (char *);
} cmd_table [] = {
  { "help", "Display information about all supported commands", cmd_help },
  { "c", "Continue the execution of the program", cmd_c },
  { "q", "Exit NEMU", cmd_q },
  { "quit", "Exit NEMU", cmd_q },
	{	"s", "execution number step", cmd_si},
	{	"si", "execution number step", cmd_si},
	{	"info", "display reg or watchpoint info", cmd_info},
	{ "x", "display memory date", cmd_x},
	{ "p", "evaluating expressions", cmd_p},
  { "w", "watchpoint", cmd_w},
  { "watchpoint", "watchpoint", cmd_w},
  { "b", "breakpoint", cmd_b},
  { "breakpoint", "breakpoint", cmd_b},
  { "dw", "Delet watchpoint", cmd_dw},
  { "f", "print ftrace's record", cmd_f},
  {"set", "set option", cmd_set},
  {"it", "display itrace info", cmd_it},
  /* TODO: Add more commands */

};

#define NR_CMD ARRLEN(cmd_table)

static int cmd_help(char *args) {
  /* extract the first argument */
  char *arg = strtok(NULL, " ");
  int i;

  if (arg == NULL) {
    /* no argument given */
    for (i = 0; i < NR_CMD; i ++) {
      printf("%s - %s\n", cmd_table[i].name, cmd_table[i].description);
    }
  }
  else {
    for (i = 0; i < NR_CMD; i ++) {
      if (strcmp(arg, cmd_table[i].name) == 0) {
        printf("%s - %s\n", cmd_table[i].name, cmd_table[i].description);
        return 0;
      }
    }
    printf("Unknown command '%s'\n", arg);
  }
  return 0;
}

void sdb_set_batch_mode() {
  is_batch_mode = true;
}

void sdb_mainloop() {
  if (is_batch_mode) {
    cmd_c(NULL);
    return;
  }

  for (char *str; (str = rl_gets()) != NULL; ) {
    char *str_end = str + strlen(str);

    /* extract the first token as the command */
    char *cmd = strtok(str, " ");
    if (cmd == NULL) { continue; }

    /* treat the remaining string as the arguments,
     * which may need further parsing
     */
    char *args = cmd + strlen(cmd) + 1;
    if (args >= str_end) {
      args = NULL;
    }

#ifdef CONFIG_DEVICE
    extern void sdl_clear_event_queue();
    sdl_clear_event_queue();
#endif

    int i;
    for (i = 0; i < NR_CMD; i ++) {
      if (strcmp(cmd, cmd_table[i].name) == 0) {
        if (cmd_table[i].handler(args) < 0) { return; }
        break;
      }
    }

    if (i == NR_CMD) { printf("Unknown command '%s'\n", cmd); }
  }
}

void init_sdb() {
  /* Compile the regular expressions. */
  init_regex();

  /* Initialize the watchpoint pool. */
  init_wp_pool();
  init_bp_pool();
}
