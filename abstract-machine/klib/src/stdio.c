#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <stdarg.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

// mode 0代表sprintf调用，mode 1代表printf调用，printf调用时out直接传null即可
int generalprintf(int mode, char *out, const char *fmt, va_list args)
{
    enum sta
    {
        STA_INIT,
        STA_BAIFEN,
        STA_STR,
        STA_FOR
    };
    //va_list args;
    //va_start(args, fmt);
    int i;
    int status = STA_INIT;
    for (i = 0; fmt[i] != '\0'; i++)
    {
        switch (status)
        {
        case STA_INIT:
            if (fmt[i] != '%')
                status = 2;
            else
                status = 1;
            break;
        case STA_BAIFEN:
            status = STA_FOR;
            break;
        case STA_STR:
            if (fmt[i] == '%')
                status = STA_BAIFEN;
            break;
        case STA_FOR:
            if (fmt[i] != '%')
                status = 2;
            else
                status = 1;
            break;
        default:
            break;
        }

        switch (status)
        {
        case STA_STR:
        if (mode == 0)
        {
            *out = fmt[i];
            out++;
        }else
        {
            putch(fmt[i]);
        }
            break;
        case STA_FOR:
            if (fmt[i] == 'd')
            {
                int num = va_arg(args, int);
                // 负数
                if (num < 0)
                {
                    num = -num;
                    if (mode == 0)
                    {
                        *out = '-';
                        out++;
                    }else 
                    {
                        putch('-');
                    }
                }
                // 把数字先转成反过来的字符串
                int tmp = 0;
                char str[10];
                if (num == 0)
                {
                    str[tmp++] = '0';
                }
                else
                {
                    while (num != 0)
                    {
                        int rem = num % 10;
                        str[tmp++] = rem + '0';
                        num = num / 10;
                    }
                }
                // 再把它一个字节一个字节的往外拷贝
                for (int b = 0; b < tmp; b++)
                {
                    if (mode == 0)
                    {
                        out[b] = str[tmp - b - 1];
                    } else
                    {
                        putch(str[tmp - b - 1]);
                    }
                }
                if (mode == 0) 
                    out += tmp;
            }
            if (fmt[i] == 'u')
            {
                uint32_t num = va_arg(args, uint32_t);
                // 把数字先转成反过来的字符串
                uint32_t tmp = 0;
                char str[10];
                if (num == 0)
                {
                    str[tmp++] = '0';
                }
                else
                {
                    while (num != 0)
                    {
                        uint32_t rem = num % 10;
                        str[tmp++] = rem + '0';
                        num = num / 10;
                    }
                }
                // 再把它一个字节一个字节的往外拷贝
                for (int b = 0; b < tmp; b++)
                {
                    if (mode == 0)
                    {
                        out[b] = str[tmp - b - 1];
                    } else
                    {
                        putch(str[tmp - b - 1]);
                    }
                }
                if (mode == 0) 
                    out += tmp;
            }
            else if (fmt[i] == 's')
            {
                char *str = va_arg(args, char *);
                for (int d = 0; str[d] != '\0'; d++)
                {
                    if (mode == 0)
                    {
                        *out = str[d];
                        out++;
                    }else 
                    {
                        putch(str[d]); 
                    }
                }
            }
            else if (fmt[i] == 'c')
            {
                char str = va_arg(args, int);
                if (mode == 0)
                    {
                        *out = str;
                        out++;
                    }else 
                    {
                        putch(str); 
                    } 
            }
            if (fmt[i] == 'x' || fmt[i] == 'X')
            {
                uint32_t num = va_arg(args, uint32_t);
                // 把数字先转成反过来的字符串
                int tmp = 0;
                char str[10];
                
                // 判断是小写还是大写的十六进制
                char base_char = (fmt[i] == 'x') ? 'a' : 'A';

                if (num == 0)
                {
                    str[tmp++] = '0';
                }
                else
                {
                    while (num != 0)
                    {
                        int rem = num % 16;
                        if (rem < 10)
                            str[tmp++] = rem + '0';
                        else
                            str[tmp++] = rem - 10 + base_char;
                        num = num / 16;
                    }
                }

                // 再把它一个字节一个字节的往外拷贝
                for (int b = 0; b < tmp; b++)
                {
                    if (mode == 0)
                    {
                        out[b] = str[tmp - b - 1];
                    }
                    else
                    {
                        putch(str[tmp - b - 1]);
                    }
                }
                if (mode == 0) 
                    out += tmp;
            }
                    break;
                    default:
                        break;
                    }
                }
                if (mode == 0)
                    *out = '\0';
    return 1;
}

int printf(const char *fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    void* out = NULL;
    generalprintf(1, out, fmt, args);
    return 1; 
    //panic("Not implemented");

}

int vsprintf(char *out, const char *fmt, va_list ap)
{
    panic("Not implemented");
}

int sprintf(char *out, const char *fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    generalprintf(0, out, fmt, args);
    return 1;
    // enum sta
    // {
    //     STA_INIT,
    //     STA_BAIFEN,
    //     STA_STR,
    //     STA_FOR
    // };
    // va_list args;
    // va_start(args, fmt);
    // int i;
    // int status = STA_INIT;
    // for (i = 0; fmt[i] != '\0'; i++)
    // {
    //     switch (status)
    //     {
    //     case STA_INIT:
    //         if (fmt[i] != '%')
    //             status = 2;
    //         else
    //             status = 1;
    //         break;
    //     case STA_BAIFEN:
    //         status = STA_FOR;
    //         break;
    //     case STA_STR:
    //         if (fmt[i] == '%')
    //             status = STA_BAIFEN;
    //         break;
    //     case STA_FOR:
    //         if (fmt[i] != '%')
    //             status = 2;
    //         else
    //             status = 1;
    //         break;
    //     default:
    //         break;
    //     }

    //     switch (status)
    //     {
    //     case STA_STR:
    //         *out = fmt[i];
    //         out++;
    //         break;
    //     case STA_FOR:
    //         if (fmt[i] == 'd')
    //         {
    //             int num = va_arg(args, int);
    //             // 负数
    //             if (num < 0)
    //             {
    //                 num = -num;
    //                 *out = '-';
    //                 out++;
    //             }
    //             // 把数字先转成反过来的字符串
    //             int tmp = 0;
    //             char str[10];
    //             if (num == 0)
    //             {
    //                 str[tmp++] = '0';
    //             }
    //             else
    //             {
    //                 while (num != 0)
    //                 {
    //                     int rem = num % 10;
    //                     str[tmp++] = rem + '0';
    //                     num = num / 10;
    //                 }
    //             }
    //             // 再把它一个字节一个字节的往外拷贝
    //             for (int b = 0; b < tmp; b++)
    //                 out[b] = str[tmp - b - 1];
    //             out += tmp;
    //         }
    //         else if (fmt[i] == 's')
    //         {
    //             char *str = va_arg(args, char *);
    //             for (int d = 0; str[d] != '\0'; d++)
    //             {
    //                 *out = str[d];
    //                 out++;
    //             }
    //         }
    //         break;
    //     default:
    //         break;
    //     }
    // }
    // *out = '\0';
    // return 1;
}

int snprintf(char *out, size_t n, const char *fmt, ...)
{
    panic("Not implemented");
}

int vsnprintf(char *out, size_t n, const char *fmt, va_list ap)
{
    panic("Not implemented");
}

#endif
