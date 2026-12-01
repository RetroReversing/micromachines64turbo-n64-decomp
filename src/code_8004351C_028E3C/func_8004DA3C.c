#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u8 D_800B3C38[];
extern u8 D_800B8330[];
s32 func_8004D9A4(s32, s32);
inline static int inline_fn(u8 *arg0, u8 *arg1, s32 arg2)
{
  return arg0[2] + ((u8 *) (*((s32 *) (arg1 + 0x10))))[arg2];
}

s16 func_8004DA3C(u16 arg0, s32 arg1, u8 arg2, s8 arg3)
{
  u8 *s0;
  s32 a0;
  s32 v1;
  s32 t;
  s32 d;
  s0 = D_800B8330 + (D_800B3C38[arg0 * 0x34] << 5);
  a0 = func_8004D9A4(arg0, (arg1 + 1) & 0xFF);
  if ((a0 & 0xFF) == 0xFF) { v1 = ((s0[2] + s0[3]) * 2) / (arg2 & 0xFF); t = arg3 << 24; } else { v1 = (inline_fn(s0, s0, a0 & 0xFF) * 2) / (arg2 & 0xFF); t = arg3 << 24; }
  v1 = v1 * (t >> 24);
  return (s16) (-(((s16) v1) / 2));
}

