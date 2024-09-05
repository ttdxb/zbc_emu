#include <klib.h>
#include <klib-macros.h>
#include <stdint.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

size_t strlen(const char *s) {
  size_t i;
  for (i = 0; s[i] != '\0'; i++);
  return i;
}

char *strcpy(char *dst, const char *src) {
  size_t i;
  for (i = 0; src[i] != '\0'; i++)
    dst[i] = src[i];
  return dst;
}

char *strncpy(char *dst, const char *src, size_t n) {
  size_t i;
  for (i = 0; i < n && src[i] != '\0'; i++)
    dst[i] = src[i];
  for ( ; i < n; i++)
    dst[i] = '\0';
  return dst;
}

char *strcat(char *dst, const char *src) {
  size_t dest_len = strlen(dst);
  size_t i;
  for (i = 0; src[i] != '\0' ; i++)
    dst[dest_len + i] = src[i];
  dst[dest_len + i] = '\0';
  return dst;
}

int strcmp(const char *s1, const char *s2) {
  size_t i;
  for (i = 0; s1[i] != '\0' && s2[i] != '\0'; i++)
  {
    if (s1[i] < s2[i])
      return -1;
    else if (s1[i] > s2[i])
      return 1;
  }
  return 0;
}

int strncmp(const char *s1, const char *s2, size_t n) {
  size_t i;
  for (i = 0; i < n && s1[i] != '\0' && s2[i] != '\0'; i++)
  {
    if (s1[i] < s2[i])
      return -1;
    else if (s1[i] > s2[i])
      return 1;
  }
  return 0;
}

void *memset(void *s, int c, size_t n) {
  for (int i = 0; i < n; i++)
    ((char*)s)[i] = (char)c;
  return s;
}

void *memcpy(void *out, const void *in, size_t n) {
  for (int i = 0; i < n; i++)
    ((char*)out)[i] = ((char*)in)[i];
  return out;
}

void *memmove(void *dst, const void *src, size_t n) {
  if ((src + n - dst > 0) || (dst + n - src > 0) || (dst == src))
  {
    char* tmp[n];
    memcpy(tmp, src, n);
    memcpy(dst, tmp, n);
  } else
    memcmp(dst, src, n);
  return dst;
}

int memcmp(const void *s1, const void *s2, size_t n) {
  for (int i = 0; i < n; i++)
  {
    if (((char*)s1)[i] < ((char*)s2)[i])
      return -1;
    else if(((char*)s1)[i] > ((char*)s2)[i])
       return 1;
  }
  return 0;
}

#endif