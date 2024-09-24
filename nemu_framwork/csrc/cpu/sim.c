#include "Vtop.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include "Vtop__Dpi.h"
#include "stdint.h"
#include "string.h"
#include "stdio.h"
#include "stdlib.h"
#include "common.h"

VerilatedVcdC* tfp = new VerilatedVcdC;
VerilatedContext* contextp = new VerilatedContext;
Vtop* top = new Vtop{contextp};

void breakend(void);
void sim_once();
void sim_close();
void get_npcreg_data(uint32_t reg);
int get_npcpc_data();

extern "C" {
	typedef struct {
		int state;
		vaddr_t halt_pc;
		uint32_t halt_ret;
	} NEMUState;
	extern NEMUState nemu_state;
	enum { NEMU_RUNNING, NEMU_STOP, NEMU_END, NEMU_ABORT, NEMU_QUIT };
	uint8_t* guest_to_host(paddr_t paddr) { return pmem + paddr - CONFIG_MBASE; }
	paddr_t host_to_guest(uint8_t *haddr) { return haddr - pmem + CONFIG_MBASE; }
	static word_t pmem_read(paddr_t addr, int len)；
}

void breakend(void)
{
	printf("111\n");
	tfp->close();
	nemu_state.state = NEMU_END;
}

uint32_t count = 0;

void evaldump(Vtop* top, VerilatedVcdC* tfp)
{
	top->eval();
	tfp->dump(count);	
	count++;
}

void clkupdate(Vtop* top)
{
	top->clk = !(top->clk);
}

void init_sim(char** argv)
{
	contextp->commandArgs(1, argv);
	contextp->traceEverOn(true);
	top->trace(tfp, 99);
	tfp->open("simx.vcd");
	top->clk = 0;
	evaldump(top, tfp);

	top->rst = 1;
	evaldump(top, tfp);
	clkupdate(top);
	evaldump(top, tfp);
	top->rst = 0;
	evaldump(top, tfp);
	clkupdate(top);
	evaldump(top, tfp);
	clkupdate(top);
	evaldump(top, tfp);
}
extern "C" {
	void sim_once()
	{
		top->inst = pmem_read(guest_to_host(top->pc));
		evaldump(top, tfp);
		clkupdate(top);
		evaldump(top, tfp);
	}

	void sim_close()
	{
		tfp->close();
		delete top;
		delete contextp;
	}

	void get_npcreg_data(uint32_t reg)
	{

	}

	int get_npcpc_data()
	{
		return top->pc;
	}
}

// int main(int argc, char** argv) {
	
// 	rst(top, tfp);
	
// 	printf("top->pc:%x\n", top->pc);
// 	for (int i = 0; i < 32; i++)
// 	{
// 		top->inst = pmem_read(guest_to_host(top->pc));
// 		evaldump(top, tfp);
// 		clkupdate(top);
// 		evaldump(top, tfp);
// 	}
// 	tfp->close();
// 	delete top;
// 	delete contextp;
// 	return 0;
// }
