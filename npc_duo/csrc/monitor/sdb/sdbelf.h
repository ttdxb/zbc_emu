#ifndef SDB_ELF_H
#define SDB_ELF_H

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>
#include <string.h>
#include <stdint.h>
#include <elf.h>
#include <malloc.h>

typedef enum {CALL, RET} elf_type;

typedef struct _call_node
{
    uint32_t addr;
    uint32_t aff_addr;
    char name[100];
    elf_type type;
    struct _call_node* next;
}call_node;

typedef struct _call_list
{
    uint32_t count;
    call_node* first;
    call_node* last;
}call_list;

static inline void list_insert(call_list* list, uint32_t addr, uint32_t aff_addr, char* name, elf_type type)
{
    call_node* node = (call_node*)malloc(sizeof(call_node));    
    node->addr = addr;
    node->aff_addr = aff_addr;
    strcpy(node->name, name);
    node->type = type;
    node->next = NULL;
    if (list->count == 0)
    {
        list->count++;
        list->first = node;
        list->last = node;
    }else
    {
        list->count++;
        list->last->next = node;
        list->last = node;
    }
}


#endif