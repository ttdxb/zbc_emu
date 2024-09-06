#include <am.h>
#include <nemu.h>
#include <klib.h>

#define KEYDOWN_MASK 0x8000

uint32_t downkeynumber = 0;

void __am_input_keybrd(AM_INPUT_KEYBRD_T *kbd)
{
    uint32_t curr_key;

    enum
    {
        KEYINIT,
        KEYDOWN,
        KEYUP
    };
    static uint32_t status = KEYINIT;
    curr_key = inl(0xa0000060);
    uint8_t curr1 = curr_key;
    uint8_t curr2 = curr_key >> 8;
    // 状态转移
    if (curr_key != 0)
    {
        // printf("curr_key:%d\n", curr_key);
        // printf("curr1:%d\n", curr1);
        // printf("curr2:%d\n", curr2);
        // printf("status:%d\n", status);
        // printf("downkeynumber:%d\n", downkeynumber);
    }
    switch (status)
    {
    case KEYINIT:
        if (curr_key != 0)
            status = KEYDOWN;
        break;
    case KEYDOWN:
        if (curr_key != 0 && curr2 == 0)
        {
            downkeynumber--;
            if (downkeynumber == 0)
                status = KEYUP;
        }

        break;
    case KEYUP:
        if (curr_key != 0)
            status = KEYDOWN;
        break;
    default:
        break;
    }

    // 状态处理
    switch (status)
    {
    case KEYINIT:
        kbd->keydown = 0;
        kbd->keycode = AM_KEY_NONE;
        break;
    case KEYDOWN:

        if (curr1 != 0 && curr2 != 0)
        {
            downkeynumber++;
            kbd->keydown = 1;
            kbd->keycode = curr1;
        }else
        {
            kbd->keydown = 0;
            kbd->keycode = curr1; 
        }
            
        break;
    case KEYUP:
        kbd->keydown = 0;
        kbd->keycode = curr1;
        break;

    default:
        break;
    }
}