#include "sdb.h"
#include "utils.h"
#include "isa.h"
#include "stdlib.h"
#include <cpu/decode.h>

int regdisplay = 0;
int mtrace_nomal_info_sw = 0;
paddr_t watch_addr = -1;

#define COMMAND(op_size, opfun, str)     size = 0;\
    args = tmp;\
    opsize = op_size;\
	while (*args != '\0' && *args != ' ')\
	{\
		size++;\
		args++;\
	}\
	if ((size == opsize) && (memcmp(args, "str", size)))\
	{\
		opfun(args);\
        return;\
	}\

void set_sipinst(char* args)
{
    // 和上面一样，现在args指向的是空格，所以args还需要再+1
	args++;
	extern int sipinst;
	if (args[0] == 'o' && args[1] == 'n')
		sipinst = 0;
	if (args[0] == 'o' && args[1] == 'f' && args[2] == 'f')
		sipinst = 1;
    return;
}

void set_help(char* args)
{
	args++;
	printf("sipinst: open asm code trace in cmd_c\n");
	printf("regdisplay: display reg value at cmd_si \n");
	printf("mwa: add a watchaddr with mtrace, when mtrace traces an address equal to mwa, it prints a log\n");
	printf("	suppose HEX and DEC\n");
	printf("mninfo: Controls whether mtrace's normal info is printed\n");
}

void set_regdisplay(char* args)
{
	args++;
	if (args[0] == 'o' && args[1] == 'n')
		regdisplay = 1;
	else
	if (args[0] == 'o' && args[1] == 'f' && args[2] == 'f')
		regdisplay = 0;	
}

void set_mtrace_normal_info_printf(char* args)
{
	args++;
	if (args[0] == 'o' && args[1] == 'n')
		mtrace_nomal_info_sw = 1;
	else
	if (args[0] == 'o' && args[1] == 'f' && args[2] == 'f')
		mtrace_nomal_info_sw = 0;	
}

void set_mtrace_watchaddr(char* args)
{
	args++;
	enum {HEX, DEC, UNSUPPOSE};
	uint32_t type = UNSUPPOSE;
	if (args[0] == '0' && args[1] == 'x')
		type = HEX;
	else
		type = DEC;
	
	switch (type)
	{
		char* tmp_ptr;
		case HEX: {
			watch_addr = strtol(args, &tmp_ptr, 16);	
			break;
		}
		case DEC: {
			watch_addr = strtol(args, &tmp_ptr, 10);	
			break;	
		}	
	}
	// 16进制的方式去读取一个数据
		

}

void set_option(char* args)
{
    char* tmp = args;
    int opsize;
    int size;
    COMMAND(7, set_sipinst, sipinst);
	COMMAND(10, set_regdisplay, regdisplay);
	COMMAND(4, set_help, help);
	COMMAND(3, set_mtrace_watchaddr, mwa);
	COMMAND(6, set_mtrace_normal_info_printf, mninfo);
}

