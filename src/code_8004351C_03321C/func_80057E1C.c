#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 randomRoll32000();
s32 sortRaceEntriesByByte9();
extern s32 gRaceObjectCount;
extern void *gameState;
inline static s8 *inline_fn(s8 *arg0)
{
  return arg0 + 0x296C;
}

inline static int inline_fn2(int arg0)
{
  return arg0 * 0x10;
}

/* Initialises the per-racer slot table in the race state: random slot indices, reset flags, and the order table built from them. */ void func_80057E1C(void *arg0, void *arg1)
{
  int __repair_literal;
  s32 temp_a1;
  s32 randomRoll;
  s32 var_a0_2;
  s32 var_s0_4;
  int __repair_phase_var_s0_4;
  u8 objectCount;
  s32 pad[4];
  objectCount = *((u8 *) (((s8 *) gameState) + 0x6E));
  gRaceObjectCount = (s32) objectCount;
  __repair_phase_var_s0_4 = 0;
  if (objectCount != 0)
  {
    do
    {
      randomRoll = randomRoll32000();
      {
        s8 *q = (s8 *) gameState;
        q = q + (__repair_phase_var_s0_4 * 0x10);
        *(q + 0x2989) = (s8) (randomRoll % ((s32) gRaceObjectCount));
      }
      __repair_literal = 0x10;
      *((u8 *) (((s8 *) (gameState + (__repair_phase_var_s0_4 * __repair_literal))) + 0x298A)) = (u8) (*((u8 *) (((s8 *) (gameState + __repair_phase_var_s0_4)) + 0x2964)));
      __repair_phase_var_s0_4 += 1;
    }
    while (__repair_phase_var_s0_4 < gRaceObjectCount);
  }
  sortRaceEntriesByByte9();
  __repair_phase_var_s0_4 = 0;
  do
  {
    *((u8 *) (((s8 *) (gameState + __repair_phase_var_s0_4)) + 0x296C)) = 0x80;
    __repair_phase_var_s0_4 += 1;
  }
  while (__repair_phase_var_s0_4 < 8);
  __repair_phase_var_s0_4 = 0;
  if (gRaceObjectCount > 0)
  {
    do
    {
      *((u8 *) inline_fn((s8 *) (gameState - (-(((__repair_phase_var_s0_4 >> 1) ^ 3) + ((__repair_phase_var_s0_4 & 1) << 2)))))) = (u8) (*((u8 *) (((s8 *) (gameState + inline_fn2(__repair_phase_var_s0_4))) + 0x298A)));
      __repair_phase_var_s0_4 += 1;
    }
    while (__repair_phase_var_s0_4 < gRaceObjectCount);
  }
  __repair_phase_var_s0_4 = 0;
  do
  {
    if (((*((u8 *) (((s8 *) (gameState + __repair_phase_var_s0_4)) + 0x296C))) == 0x80) && ((*((u8 *) (((s8 *) (gameState + __repair_phase_var_s0_4)) + 0x296D))) == (*((u8 *) (((s8 *) (gameState + __repair_phase_var_s0_4)) + 0x296C)))))
    {
      *((u8 *) (((s8 *) (gameState + (__repair_phase_var_s0_4 / 2))) + 0x2974)) = 0x80;
    }
    __repair_phase_var_s0_4 += 2;
  }
  while (__repair_phase_var_s0_4 < 8);
}


