#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern char D_8025A5F0[];
extern char D_8025A620[];
typedef struct 
{
  s32 f[4];
} Rec16;
typedef struct 
{
  s32 f[2];
} Rec8;
void func_80237BBC_code_8022EED0(s32 arg0)
{
  unsigned int one;
  char flag;
  char *src;
  char *dst;
  s32 i;
  one = 1U;
  flag = ((u32) (arg0 & 0xFFFF)) > one;
  i = 1;
 do { if (flag) { do { dst = D_8025A5F0 + (((u16) i) * 0x38); src = D_8025A5F0; do { *((Rec16 *) dst) = *((Rec16 *) src); src += 0x10; dst += 0x10; } while (src != D_8025A620); *((Rec8 *) dst) = *((Rec8 *) src); i++; } while (((u16) i) < ((u32) (arg0 & 0xFFFF))); } } while (0);
}

