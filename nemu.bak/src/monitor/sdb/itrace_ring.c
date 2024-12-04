#include <stdio.h>
#include <string.h>
#include <utils.h>

itrace_circular cirbuf;

// 初始化itrace的缓冲区
void init_itrace_buffer()
{
    itrace_circular *cb = &cirbuf;
    cb->head = 0;
    cb->tail = 0;
    cb->count = 0;
}

// 初始化缓冲区
void initBuffer(itrace_circular *cb) {
    cb->head = 0;
    cb->tail = 0;
    cb->count = 0;
}

// 向缓冲区中写入数据
void itrace_write_string(itrace_circular *cb, const char *data) {
    strncpy(cb->buffer[cb->head], data, ITRACE_DATA_SIZE - 1);
    cb->buffer[cb->head][ITRACE_DATA_SIZE - 1] = '\0';

    if (cb->count == ITRACE_BUFFER_SIZE) {
        // 缓冲区已满，覆盖最早的数据
        cb->tail = (cb->tail + 1) % ITRACE_BUFFER_SIZE;
    } else {
        cb->count++;
    }

    cb->head = (cb->head + 1) % ITRACE_BUFFER_SIZE;
}

// 从缓冲区中读取数据
int dequeue(itrace_circular *cb, char *data) {
    if (cb->count == 0) {
        // 缓冲区为空
        return -1;
    }
    strncpy(data, cb->buffer[cb->tail], ITRACE_DATA_SIZE);
    cb->tail = (cb->tail + 1) % ITRACE_BUFFER_SIZE;
    cb->count--;
    return 0;
}

// 遍历并打印缓冲区内的数据
void print_itrace_data(itrace_circular *cb) {
    int i = cb->tail;
    int count = cb->count;

    while (count > 0) {
        printf("%s\n", cb->buffer[i]);
        i = (i + 1) % ITRACE_BUFFER_SIZE;
        count--;
    }
}
