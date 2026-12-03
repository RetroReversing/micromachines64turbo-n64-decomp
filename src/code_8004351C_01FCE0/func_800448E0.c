#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8002FA20();
s32 func_8002FAD4();
s32 func_8002FC0C();
s32 func_80030E20();
s32 func_80031CC0();
s32 func_80041734();
extern s32 D_80094260;
extern void *D_800AD440;
extern s32 *D_800AD444;
extern void *D_800AD44C;
extern void *D_800AD450;
extern s32 D_800B2D68;
extern char D_80222C30[];
extern char D_B03E8320[];
inline static s32 inline_fn()
{
  return func_80041734(0);
}

void func_800448E0(void)
{
  char *s0;
  s32 s1;
  s32 mask;
  mask = -8;
  s0 = D_80222C30;
  func_8002FC0C();
  func_80031CC0();
  D_800AD444 = (s32 *) s0;
  s0 += 0x47B8;
  D_800AD440 = s0;
  s0 += 0xFB8;
  func_80030E20();
  D_800AD450 = s0;
  s0 += 0x1D58;
  D_800AD44C = s0;
  s0 += 0x1058;
  func_8002FAD4(D_800AD450, D_800AD44C);
  s1 = inline_fn();
  s0 = (char *) ((((s32) s0) + 7) & mask);
  D_80094260 = (s32) s0;
  s1 = s1 - ((s32) D_B03E8320);
  func_8002FA20(D_B03E8320, s0, s1);
  D_800B2D68 = ((s1 + D_80094260) + 7) & mask;
}


