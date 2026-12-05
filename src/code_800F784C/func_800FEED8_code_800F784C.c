#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern void *D_80096A0C;
inline static s8 *inline_fn()
{
  return ((s8 *) D_80096A0C) + 0x297E;
}

inline static s8 *inline_fn2(void *arg0, int arg1)
{
  return ((s8 *) arg0) + arg1;
}

void func_800FEED8_code_800F784C(void)
{
  u8 temp_a1;
  u8 temp_a1_2;
  u8 temp_v1_1;
  u8 temp_v1_2_;
  u8 temp_v1_2;
  u8 temp;

  temp_v1_1 = *((u8 *) inline_fn2(D_80096A0C, 0x297D));
  switch (temp_v1_1) {
  case 0: goto state0;
  case 1: goto state1;
  case 2: goto state2;
  default: return;
  }
  return;
state0:
  {
    u8 *w = (u8 *) D_80096A0C;
    temp_v1_2_ = w[0x297E];
    w[0x297E] = (u8) (temp_v1_2_ + 1);
    (w + temp_v1_2_)[0x2974] = ((u8 *) D_80096A0C)[0x298A];
  }
  {
    u8 *q = D_80096A0C;
    u8 *p = q;
    temp_a1 = q[0x297E];
    if (temp_a1 < 4U) {
      while ((q + temp_a1 * 2)[0x296C] == 0x80) {
        u8 *r;
        unsigned int idx = p[0x297E];
        p[0x297E] = idx + 1;
        p += (u8)idx;
        r = D_80096A0C;
        r += r[0x297E] * 2;
        p[0x2974] = r[0x296B];
        p = D_80096A0C;
        temp_a1 = p[0x297E];
        q = D_80096A0C;
      }
    }
  }
  if ((*((u8 *) inline_fn())) == 4) {
    *((u8 *) inline_fn()) = 0U;
    *((u8 *) inline_fn2(D_80096A0C, 0x297D)) = 1U;
  }
  return;

state1:
  {
    u8 *w = (u8 *) D_80096A0C;
    temp = w[0x297E];
    w[0x297E] = (u8) (temp + 1);
    (w + temp)[0x2978] = ((u8 *) D_80096A0C)[0x298A];
  }
  {
    u8 *q = D_80096A0C;
    u8 *p = q;
    temp_a1_2 = q[0x297E];
    if (temp_a1_2 < 2U) {
      while ((q + temp_a1_2 * 2)[0x2974] == 0x80) {
        u8 *r;
        temp_v1_2 = p[0x297E];
        p[0x297E] = temp_v1_2 + 1;
        p += temp_v1_2;
        r = D_80096A0C;
        r += r[0x297E] * 2;
        p[0x2978] = r[0x2973];
        p = D_80096A0C;
        temp_a1_2 = p[0x297E];
        q = D_80096A0C;
      }
    }
  }
  if ((*((u8 *) inline_fn())) == 2) {
    *((u8 *) inline_fn()) = 0U;
    *((u8 *) inline_fn2(D_80096A0C, 0x297D)) = 2U;
  }
  return;

state2:
  *((u8 *) (((s8 *) D_80096A0C) + 0x297A)) = (u8) (*((u8 *) (((s8 *) D_80096A0C) + 0x298A)));
  *((u8 *) inline_fn()) = 0U;
  *((u8 *) (((s8 *) D_80096A0C) + 0x297D)) = 3U;
}

