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

#include "sdb.h"
#include "utils.h"
#include "isa.h"
#include "stdlib.h"
#include <cpu/decode.h>

#define NR_WP 32

static int wp_no = 0;

typedef struct watchpoint {
  int NO;
  struct watchpoint *next;
  watchpoint_type type;
  char expr[100];
  long int lastvalue;
} WP;

static WP wp_pool[NR_WP] = {};
static WP *head = NULL, *free_ = NULL;

void init_wp_pool() {
  int i;
  for (i = 0; i < NR_WP; i ++) {
    wp_pool[i].NO = i;
    wp_pool[i].next = (i == NR_WP - 1 ? NULL : &wp_pool[i + 1]);
  }

  head = NULL;
  free_ = wp_pool;
}

static void insert_inend(WP* wp, WP** list)
{
	// 判断链表是否为空
	if (*list == NULL)
	{
		*list = wp;
		return;
	}

	// 找到链表最后一个节点
	WP* curr = *list;
	while (curr->next != NULL)
		curr = curr->next;
	curr->next = wp;
}

static WP* remove_node(WP* wp, WP** list)
{
	// 检测链表是否为空
	if (*list == NULL)
	{
		Log("error: list is null");
		return NULL;
	}

	// 检测链表内第一个节点是否能匹配
	if ((*list)->NO == wp->NO)
	{
		*list = (*list)->next;
		return wp;
	}

	// 无特殊情况，直接遍历
	WP* last = *list;
	while (last != NULL)
	{
		WP* curr = last->next;
		if (curr->NO == wp->NO)
		{
			last->next = curr->next;
			return curr;	
		}
		last = curr;
	}
	
	Log("error: No node was found to remove");	
	return NULL;
}

static WP* new_wp()
{
	// 检测free内是否有节点可以分配
	if (free_ == NULL)
	{
		Log("error: too many watchpoint");
		return NULL;
	}
	
	WP* wp = remove_node(free_, &free_);
	wp->next = NULL;
	return wp;

}

static void free_wp(WP* wp)
{
	//WP* freewp = remove_node(wp, &head); 
	//if (freewp == NULL)
	//{
	//	Log("error: The freed wp does not have a head");
	//	return;
	//}
	insert_inend(wp, &free_);
}

void check_watchpoint(Decode *_this)
{
	WP* trigger_watchpoint[NR_WP];
	long int new_value[NR_WP];
	int trigger_number = 0;
	WP* curr = head;
	// 遍历监视点链表 
	while (curr != NULL)
	{
		long int curr_value = -1;
		switch (curr->type)
		{
			case WREG:
			{
				bool success;
				curr_value = isa_reg_str2val(curr->expr, &success);				
				break;
			}
			case WMEM:
			{
				bool success;
				curr_value = expr(curr->expr, &success);
				break;	
			}
		}
		if (curr_value != curr->lastvalue)
		{
			trigger_watchpoint[trigger_number] = curr;	
			new_value[trigger_number] = curr_value;
			trigger_number++;
		}
		curr = curr->next;
	}

	// 打印触发的监视点
	if (trigger_number == 0)
		return;
	nemu_state.state = NEMU_STOP;
	for (int i = 0;i < trigger_number; i++)
	{
		printf("Watchpoint %d: %s\n", trigger_watchpoint[i]->NO, trigger_watchpoint[i]->expr);
		printf("Old value = %ld\n", trigger_watchpoint[i]->lastvalue);
		printf("New value = %ld\n", new_value[i]);
		//puts(_this->logbuf);
		
	}
	
}

bool add_watchpoint(char* expr_str, watchpoint_type type)
{
	WP* wp = new_wp();
	if (wp == NULL)
		return false;
	
	bool success;

	wp->NO = wp_no;
	wp->type = type;
	int i = 0;
	while (expr_str[i] != '\0')
	{
		wp->expr[i] = expr_str[i];
		i++;
	}
	//memcpy(wp->expr, expr_str, sizeof(expr_str));
	//wp->expr = expr_str;
	switch (type)
	  {
		  case WREG:
		  {
			  wp->lastvalue = isa_reg_str2val(expr_str, &success);
			  break;
		  }
		  case WMEM:
		  {
			  wp->lastvalue = expr(expr_str, &success);
			  break;
		  }
	  }	
	
	if (success == false)
		return success;

	insert_inend(wp, &head);	
	wp_no++;
	return success;

}

bool remove_watchpoint(int NO)
{
	if (head->NO == NO)
	{
		WP* removewp = remove_node(head, &head);
		free_wp(removewp);
		return true;
	}		

	WP* curr = head;
	while (curr != NULL)
	{
		if (curr->NO == NO)
		{
			WP* removewp = remove_node(curr, &head);
			free_wp(removewp);
			return true;
		}
		curr = curr->next;
	}
	return false;
}

void pflen (const char * pstr, int len);
void display_allwatchpoint()
{
	if (head == NULL)
	{
		printf("No watchpoints.\n");
		return;
	}
	pflen("Num", 6);
	pflen("Type", 10);
    pflen("What", 20);
    printf("\n");
	WP* curr = head;
	while (curr != NULL)
	{
		char number[3]; 
		sprintf(number, "%d", curr->NO);	
		pflen(number, 6);	
		switch (curr->type)
		{
			case WREG:
				{
					pflen("WREG", 10);
					break;
				}	
			case WMEM:
				{
					pflen("WMEM", 10);
					break;
				}
		}
		pflen(curr->expr, 20);
		printf("\n");
		curr = curr->next;
	}
}

