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
  if (ctl->sync)
  {
    // printf("//////////////////////////\n");
    // printf("x = %d\n", ctl->x);
    // printf("y = %d\n", ctl->y);
    // printf("w = %d\n", ctl->w);
    // printf("h = %d\n", ctl->h);
    // printf("sync = %d\n", ctl->sync);
    outl(SYNC_ADDR, (uint32_t)ctl);
    //printf("%u\n",(uint32_t)ctl);
  }
}

void __am_gpu_status(AM_GPU_STATUS_T *status) {
  status->ready = true;
}
