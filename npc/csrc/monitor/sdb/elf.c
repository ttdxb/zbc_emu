#include "sdbelf.h"

static Elf32_Ehdr* elf_hdr;
static uint32_t elf_size;
extern char* elf_file;
call_list* list;

void* read_file(char* filename, uint32_t* size)
{
	int fd;
    struct stat sb;
    void *mapped;

    // 打开文件
    fd = open(filename, O_RDWR);
    if (fd == -1) {
        perror("Error opening file");
        return NULL;
    }

    // 获取文件的大小
    if (fstat(fd, &sb) == -1) {
        perror("Error getting file size");
        close(fd);
        return NULL;
    }

    // 将文件大小保存到提供的指针中
    if (size) {
        *size = sb.st_size;
    }

    // 将文件映射到内存
    mapped = mmap(NULL, sb.st_size, PROT_READ | PROT_WRITE, MAP_SHARED, fd, 0);
    if (mapped == MAP_FAILED) {
        perror("Error mapping file");
        close(fd);
        return NULL;
    }

    // 完成映射后立即关闭文件描述符
    close(fd);

    // 返回指向映射区域开始地址的指针
    return mapped;
}

// 所属函数名通过参数funname返回，本身的返回值返回的是所属函数地址
// 如果没查到，就返回-1
uint32_t _findfunnamebyaddr(Elf32_Ehdr* elf_hdr, uint32_t addr, char* funname)
{
    Elf32_Shdr* elf_shdr = (Elf32_Shdr*)((uint64_t)elf_hdr + (uint64_t)(elf_hdr->e_shoff));
	Elf32_Shdr* shstrtab = elf_shdr + elf_hdr->e_shstrndx;
    char *shstrtab_content = (char *)elf_hdr + shstrtab->sh_offset;
    Elf32_Shdr* strtab_shdr = NULL;
    Elf32_Shdr* symtab_shdr = NULL; 
    for (int i = 0; i < elf_hdr->e_shnum; i++) 
    {
        char *section_name = shstrtab_content + elf_shdr[i].sh_name; // 获得节名称
        //printf("Section %d: %s\n", i, section_name);
        if (memcmp(section_name, ".symtab", 7) == 0)
            symtab_shdr = &(elf_shdr[i]);
        if (memcmp(section_name, ".strtab", 7) == 0)
            strtab_shdr = &(elf_shdr[i]);
    }


    char* strtab = (char*)elf_hdr + strtab_shdr->sh_offset;
    Elf32_Sym* symtab = (Elf32_Sym*)((uint64_t)elf_hdr + symtab_shdr->sh_offset);

    for (int i = 0; i < symtab_shdr->sh_size / sizeof(Elf32_Sym); i++)
    {
        //printf("symname %d: %s, addr: %x, type: %d\n", i, &strtab[symtab[i].st_name], symtab[i].st_value, symtab[i].st_info);
        uint8_t type = symtab[i].st_info & 0xF;
        if (type == 2 && (symtab[i].st_value <= addr && symtab[i].st_value + symtab[i].st_size >= addr))
        {
            strcpy(funname, &strtab[symtab[i].st_name]);
            return symtab[i].st_value;
        }
    }

	return -1;
}

uint32_t findfunnamebyaddr(uint32_t addr, char* funname)
{
    return _findfunnamebyaddr(elf_hdr, addr, funname);
}

extern char* elf_file;

void init_elf(void)
{
    elf_hdr = (Elf32_Ehdr*)read_file(elf_file, &elf_size); 
    list = (call_list*)malloc(sizeof(call_list));
    list->count = 0;
    list->first = NULL;
    list->last = NULL;
}

void elf_insert(uint32_t addr, uint32_t aff_addr, char* name, elf_type type)
{
    list_insert(list, addr, aff_addr, name, type);
}

void printf_call()
{
    uint32_t space_count = 0;
    call_node* cur = list->first;
    for (int i = 0; i < list->count; i++)
    {
        if (cur->type == CALL)
            space_count++;
        else
            space_count--;

        printf("%x:", cur->addr);
        for (int j = 0; j < space_count; j++)
            printf(" ");
        
        if (cur->type == CALL)
        {
            printf("call [%s@%x]\n", cur->name, cur->aff_addr);
        }
        else
        {
            printf("ret [%s]\n", cur->name);
        }
             
        printf("[%s@%x]", cur->name, cur->aff_addr);
        cur = cur->next;
    }
}

// int main(void)
// {
// 	uint32_t size;	
// 	Elf32_Ehdr* elf_hdr =  read_file("test.elf", &size);
//     char funname[100];
//     findfunnamebyaddr(elf_hdr, 0x80000010, funname);
//     printf("---------------------------------\n");
//     printf("%s\n", funname);

// }
