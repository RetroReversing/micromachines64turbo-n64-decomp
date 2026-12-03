#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80058C94();
s32 func_80059094();
extern s32 D_80093274;
extern void *D_80096A0C;
inline static s8 *inline_fn(s8 *arg0)
{
  return arg0 + 0x296C;
}

inline static int inline_fn2(int arg0)
{
  return arg0 * 0x10;
}

void func_80057E1C(void *arg0, void *arg1)
{
  int __repair_literal;
  s32 temp_a1;
  s32 temp_v0_2;
  s32 var_a0_2;
  s32 var_s0_4;
  int __repair_phase_var_s0_4;
  u8 temp_v0;
  s32 pad[4];
  temp_v0 = *((u8 *) (((s8 *) D_80096A0C) + 0x6E));
  D_80093274 = (s32) temp_v0;
  __repair_phase_var_s0_4 = 0;
  if (temp_v0 != 0)
  {
    do
    {
      temp_v0_2 = func_80058C94();
      {
        s8 *q = (s8 *) D_80096A0C;
        q = q + (__repair_phase_var_s0_4 * 0x10);
        *(q + 0x2989) = (s8) (temp_v0_2 % ((s32) D_80093274));
      }
      __repair_literal = 0x10;
      *((u8 *) (((s8 *) (D_80096A0C + (__repair_phase_var_s0_4 * __repair_literal))) + 0x298A)) = (u8) (*((u8 *) (((s8 *) (D_80096A0C + __repair_phase_var_s0_4)) + 0x2964)));
      __repair_phase_var_s0_4 += 1;
    }
    while (__repair_phase_var_s0_4 < D_80093274);
  }
  func_80059094();
  __repair_phase_var_s0_4 = 0;
  do
  {
    *((u8 *) (((s8 *) (D_80096A0C + __repair_phase_var_s0_4)) + 0x296C)) = 0x80;
    __repair_phase_var_s0_4 += 1;
  }
  while (__repair_phase_var_s0_4 < 8);
  __repair_phase_var_s0_4 = 0;
  if (D_80093274 > 0)
  {
    do
    {
      *((u8 *) inline_fn((s8 *) (D_80096A0C - (-(((__repair_phase_var_s0_4 >> 1) ^ 3) + ((__repair_phase_var_s0_4 & 1) << 2)))))) = (u8) (*((u8 *) (((s8 *) (D_80096A0C + inline_fn2(__repair_phase_var_s0_4))) + 0x298A)));
      __repair_phase_var_s0_4 += 1;
    }
    while (__repair_phase_var_s0_4 < D_80093274);
  }
  __repair_phase_var_s0_4 = 0;
  do
  {
    if (((*((u8 *) (((s8 *) (D_80096A0C + __repair_phase_var_s0_4)) + 0x296C))) == 0x80) && ((*((u8 *) (((s8 *) (D_80096A0C + __repair_phase_var_s0_4)) + 0x296D))) == (*((u8 *) (((s8 *) (D_80096A0C + __repair_phase_var_s0_4)) + 0x296C)))))
    {
      *((u8 *) (((s8 *) (D_80096A0C + (__repair_phase_var_s0_4 / 2))) + 0x2974)) = 0x80;
    }
    __repair_phase_var_s0_4 += 2;
  }
  while (__repair_phase_var_s0_4 < 8);
}


