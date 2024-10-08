#include <device_addr.h>
#include <common.h>

void __attribute__((optimize("O0"))) serial_device_write_host(uint32_t data)
{
    putchar((int)data);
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
    }else
    {

    }
    return false;
}