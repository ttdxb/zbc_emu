#include <device_addr.h>
#include <common.h>
#include <time.h>


void __attribute__((optimize("O0"))) serial_device_write_host(uint32_t data)
{
    // putchar((int)data);
    // fflush(stdout);
    putc((int)data, stderr);
}

uint32_t __attribute__((optimize("O0"))) rtc_device_read_host(uint32_t addr)
{
    uint64_t get_time(void);
    uint64_t us = get_time();
    uint32_t rtc_addr = addr - RTC_ADDR;
    if (rtc_addr == 0)
    {
        return (uint32_t)us;
    }else
        return us >> 32;
}

bool __attribute__((optimize("O0"))) device_step(uint32_t addr, int direction, uint32_t* read_data, uint32_t write_data)
{
    if (direction == device_write_host)
    {
        switch (addr)
        {
        case SERIAL_PORT :
            serial_device_write_host(write_data);
            return true;
            break;
        
        default:
            break;
        }
    }else if (direction == device_read_host)
    {   
        void difftest_skip_ref();
        switch (addr)
        {
        case RTC_ADDR:
        case RTC_ADDR + 4:
            difftest_skip_ref();
            *read_data = rtc_device_read_host(addr);
            return true;
            break;
        
        // 这里不能直接结束switch，因为现在的写设备会先读一下设备（为了照顾1字节和2字节的读写）
        // 所以针对读不同的只能写的设备，需要有不同的处理方式
        case SERIAL_PORT:
            *read_data = 0;
            return true;
            break;

        default:
            break;
        }
    }
    return false;
}