#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void *gameState;
inline static s8 *inline_fn()
{
  return ((s8 *) gameState) + 0x297E;
}

inline static s8 *inline_fn2(void *arg0, int arg1)
{
  return ((s8 *) arg0) + arg1;
}

/* Runs one step of the race HUD slot queue for the current phase: phases 0 and 1 append the next slot to a queue and move finished slots along, phase 2 resets the queue and advances to phase 3. */ void func_800FEED8_code_800F784C(void)
{
  u8 temp_a1;
  u8 temp_a1_2;
  u8 temp_v1_1;
  u8 temp_v1_2_;
  u8 temp_v1_2;
  u8 temp;

  temp_v1_1 = *((u8 *) inline_fn2(gameState, 0x297D));
  switch (temp_v1_1) {
  case 0: goto state0;
  case 1: goto state1;
  case 2: goto state2;
  default: return;
  }
  return;
state0:
  {
    u8 *w = (u8 *) gameState;
    temp_v1_2_ = w[0x297E];
    w[0x297E] = (u8) (temp_v1_2_ + 1);
    (w + temp_v1_2_)[0x2974] = ((u8 *) gameState)[0x298A];
  }
  {
    u8 *q = gameState;
    u8 *p = q;
    temp_a1 = q[0x297E];
    if (temp_a1 < 4U) {
      while ((q + temp_a1 * 2)[0x296C] == 0x80) {
        u8 *r;
        unsigned int idx = p[0x297E];
        p[0x297E] = idx + 1;
        p += (u8)idx;
        r = gameState;
        r += r[0x297E] * 2;
        p[0x2974] = r[0x296B];
        p = gameState;
        temp_a1 = p[0x297E];
        q = gameState;
      }
    }
  }
  if ((*((u8 *) inline_fn())) == 4) {
    *((u8 *) inline_fn()) = 0U;
    *((u8 *) inline_fn2(gameState, 0x297D)) = 1U;
  }
  return;

state1:
  {
    u8 *w = (u8 *) gameState;
    temp = w[0x297E];
    w[0x297E] = (u8) (temp + 1);
    (w + temp)[0x2978] = ((u8 *) gameState)[0x298A];
  }
  {
    u8 *q = gameState;
    u8 *p = q;
    temp_a1_2 = q[0x297E];
    if (temp_a1_2 < 2U) {
      while ((q + temp_a1_2 * 2)[0x2974] == 0x80) {
        u8 *r;
        temp_v1_2 = p[0x297E];
        p[0x297E] = temp_v1_2 + 1;
        p += temp_v1_2;
        r = gameState;
        r += r[0x297E] * 2;
        p[0x2978] = r[0x2973];
        p = gameState;
        temp_a1_2 = p[0x297E];
        q = gameState;
      }
    }
  }
  if ((*((u8 *) inline_fn())) == 2) {
    *((u8 *) inline_fn()) = 0U;
    *((u8 *) inline_fn2(gameState, 0x297D)) = 2U;
  }
  return;

state2:
  *((u8 *) (((s8 *) gameState) + 0x297A)) = (u8) (*((u8 *) (((s8 *) gameState) + 0x298A)));
  *((u8 *) inline_fn()) = 0U;
  *((u8 *) (((s8 *) gameState) + 0x297D)) = 3U;
}

