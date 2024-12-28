#include "sdb.h"
#include "utils.h"
#include "isa.h"
#include "stdlib.h"
#include <cpu/decode.h>

#define NR_BP 32

int xargs_check(char* args);

static int bp_no = 0;

typedef struct breakpoint {
  int NO;
  struct breakpoint *next;
  paddr_t addr;
} BP;

static BP bp_pool[NR_BP] = {};
static BP *head = NULL, *free_ = NULL;

void init_bp_pool() {
  int i;
  for (i = 0; i < NR_BP; i ++) {
    bp_pool[i].NO = i;
    bp_pool[i].next = (i == NR_BP - 1 ? NULL : &bp_pool[i + 1]);
  }

  head = NULL;
  free_ = bp_pool;
}

static void insert_inend(BP* bp, BP** list)
{
	// 判断链表是否为空
	if (*list == NULL)
	{
		*list = bp;
		return;
	}

	// 找到链表最后一个节点
	BP* curr = *list;
	while (curr->next != NULL)
		curr = curr->next;
	curr->next = bp;
}

static BP* remove_node(BP* bp, BP** list)
{
	// 检测链表是否为空
	if (*list == NULL)
	{
		Log("error: list is null");
		return NULL;
	}

	// 检测链表内第一个节点是否能匹配
	if ((*list)->NO == bp->NO)
	{
		*list = (*list)->next;
		return bp;
	}

	// 无特殊情况，直接遍历
	BP* last = *list;
	while (last != NULL)
	{
		BP* curr = last->next;
		if (curr->NO == bp->NO)
		{
			last->next = curr->next;
			return curr;	
		}
		last = curr;
	}
	
	Log("error: No node was found to remove");	
	return NULL;
}

static BP* new_bp()
{
	// 检测free内是否有节点可以分配
	if (free_ == NULL)
	{
		Log("error: too many breakpoint");
		return NULL;
	}
	
	BP* bp = remove_node(free_, &free_);
	bp->next = NULL;
	return bp;

}

static void free_bp(BP* bp)
{
	insert_inend(bp, &free_);
}

paddr_t charaddr_topaddr(char* caddr)
{
    paddr_t addr;
    int model = xargs_check(caddr);
	switch (model)
	{
		case -1:
			return model;
		case 0:					// 16进制立即数
			{	
				addr = strtol(caddr, NULL, 16);
				break;
			}
		case 1:					// 十进制立即数
			{
				addr = atoi(caddr);
				break;
			}
		default:
			{
				Log("error: x args is not support");
				return -1;
			}
	}
    return addr;
}

bool add_breakpoint(char* caddr)
{
    paddr_t addr = charaddr_topaddr(caddr);
    if (addr == -1)
        return false;
    BP* bp = new_bp();
    if (bp == NULL)
		return false;
    bp->addr = addr;
    bp->NO = bp_no++;
    insert_inend(bp, &head);	
	return true;
}

bool del_breakpoint(int NO)
{
    if (head->NO == NO)
	{
		BP* removebp = remove_node(head, &head);
		free_bp(removebp);
		return true;
	}		

	BP* curr = head;
	while (curr != NULL)
	{
		if (curr->NO == NO)
		{
			BP* removebp = remove_node(curr, &head);
			free_bp(removebp);
			return true;
		}
		curr = curr->next;
	}
	return false;
}

void pflen (const char * pstr, int len);
void display_allbreakpoint()
{
	if (head == NULL)
	{
		printf("No watchpoints.\n");
		return;
	}
	pflen("Num", 6);
    pflen("What", 20);
    printf("\n");
	BP* curr = head;
	while (curr != NULL)
	{
		char number[3]; 
		sprintf(number, "%d", curr->NO);	
		pflen(number, 6);
		printf("%ld\n", (long int)curr->addr);
		curr = curr->next;
	}
}

void check_breakpoint(Decode *_this)
{
	BP* curr = head;
	// printf("check breakpoint!, pc = %x\n", cpu.pc);
	// 遍历断点链表 
	while (curr != NULL)
	{
		long int curr_value = cpu.pc;
		if (curr_value == curr->addr)
		// if (curr_value == 0xa0000524)
		{
			nemu_state.state = NEMU_STOP;
			//printf("Breakpoint %d: %ld\n", curr->NO, (long int)curr->addr);
			return;
		}
		curr = curr->next;
	}
}
