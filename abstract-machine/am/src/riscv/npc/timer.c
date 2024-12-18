#include <am.h>
#include <npc.h>

uint64_t last_time = 0;
void __am_timer_init() {
  last_time = (((uint64_t)inl(0x2000000 + 4) << 32) | inl(0x2000000));
}

void __am_timer_uptime(AM_TIMER_UPTIME_T *uptime) {
  uint64_t now_time = (((uint64_t)inl(0x2000000 + 4) << 32) | inl(0x2000000));;
  uptime->us = now_time - last_time;
}

void __am_timer_rtc(AM_TIMER_RTC_T *rtc) {
  rtc->second = 0;
  rtc->minute = 0;
  rtc->hour   = 0;
  rtc->day    = 0;
  rtc->month  = 0;
  rtc->year   = 1900;
}
