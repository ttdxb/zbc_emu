#include "Vtop.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include "Vtop__Dpi.h"
#include "stdint.h"
#include "string.h"
#include "stdio.h"
#include "stdlib.h"

VerilatedVcdC* tfp = new VerilatedVcdC;
VerilatedContext* contextp = new VerilatedContext;
Vtop* top = new Vtop{contextp};

void breakend(void);

void breakend(void)
{
	printf("111\n");
	tfp->close();
	exit(0);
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

void sim_once()
{
	top->inst = pmem_read(guest_to_host(top->pc));
	evaldump(top, tfp);
	clkupdate(top);
	evaldump(top, tfp);
}

void sim_run()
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
