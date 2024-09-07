#include <am.h>
#include <nemu.h>
#include <klib.h>

#define SYNC_ADDR (VGACTL_ADDR + 4)

void __am_gpu_init() {
  // int i;
  // int w = 400;  // TODO: get the correct width
  // int h = 300;  // TODO: get the correct height
  // uint32_t *fb = (uint32_t *)(uintptr_t)FB_ADDR;
  // for (i = 0; i < w * h; i ++) fb[i] = i;
  // outl(SYNC_ADDR, 1);
}

void __am_gpu_config(AM_GPU_CONFIG_T *cfg) {
  uint32_t gpu_config_info = inl(0xa0000100);
  uint32_t screen_width = gpu_config_info >> 16;
  uint32_t screen_height = gpu_config_info & 0xFFFF;
  *cfg = (AM_GPU_CONFIG_T) {
    .present = true, .has_accel = false,
    .width = screen_width, .height = screen_height,
    .vmemsz = screen_height * screen_width
  };
}

void __am_gpu_fbdraw(AM_GPU_FBDRAW_T *ctl) {
  // if (ctl->sync) {
  //   outl(SYNC_ADDR, 1);
  // }
  // if (ctl->sync)
  // {
  //   // am_gpu_fbdraw_t这个结构体一共占21个字节，所以需要5次outl
  //   for (int i = 0; i < 5; i++)
  //   {
  //     outl(SYNC_ADDR + i, *(((uint32_t*)ctl) + i));
  //   }
  // }
  //printf("%d\n", sizeof(AM_GPU_FBDRAW_T));

  // if (ctl->sync)
  // {
  //   // printf("//////////////////////////\n");
  //   // printf("x = %d\n", ctl->x);
  //   // printf("y = %d\n", ctl->y);
  //   // printf("w = %d\n", ctl->w);
  //   // printf("h = %d\n", ctl->h);
  //   // printf("sync = %d\n", ctl->sync);
  //   outl(SYNC_ADDR, 1);
  //   //printf("%u\n",(uint32_t)ctl);
  // }else
  // {
  //   // 获得屏幕相关数据
  //   //int32_t cur_screen_height = screen_height();
  //   int32_t cur_screen_width = inl(0xa0000100) >> 16;
  //   // 显存写入的起点
  //   uint32_t* pic_start = (uint32_t *)(uintptr_t)FB_ADDR + ctl->y * cur_screen_width;
  //   for (int line = 0; line < ctl->h; line++)
  //   {
  //     // 先将光标移动到矩形的起点
  //     pic_start += ctl->x;
  //     // 绘制矩形的第一行
  //     for(int row = 0; row < ctl->w; row++)
  //     {
  //       *pic_start = *((int*)ctl->pixels);
  //       pic_start++;
  //     }
  //     // 矩形的第一行绘制完了，把光标移动到矩形的第二行
  //     pic_start += cur_screen_width - ctl->w - ctl->x;
  //   }
  // }
    int x = ctl->x, y = ctl->y, w = ctl->w, h = ctl->h;
  uint32_t *pixels = ctl->pixels;
  uint32_t *fb = (uint32_t *)FB_ADDR;
  uint32_t screen_width = inl(VGACTL_ADDR) >> 16;
 
  for (int i = y; i < y + h; i++)
    for (int j = x; j < x + w; j++)
      fb[j + i * screen_width] = pixels[(j - x) + (i - y) * w]; 
  if (ctl->sync) {
    outl(SYNC_ADDR, 1);
  }
}

void __am_gpu_status(AM_GPU_STATUS_T *status) {
  status->ready = true;
}
