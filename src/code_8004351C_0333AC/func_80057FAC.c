#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 initRaceSlotOrder();
extern void *gameState;
inline static u8 *inline_fn(s8 *arg0)
{
  return (u8 *) (arg0 + 0x2978);
}

inline static u8 *inline_fn2(s32 arg0)
{
  return (u8 *) (((s8 *) (gameState + arg0)) + 0x2978);
}

inline static void *inline_fn23()
{
  return gameState;
}

/* Resets the race slot tables in gameState: sets the mode flags, fills the slot tables with 0xFF, copies the table when mode is 4, and otherwise calls initRaceSlotOrder. */
void func_80057FAC(void)
{
  s32 halfIndex;
  s32 i;
  s32 var_v0;
  s32 var_v0_2;
  *((s8 *) (((s8 *) inline_fn23()) + 0x297D)) = (s8) (((u8) (*((u8 *) (((s8 *) gameState) + 0x6E)))) < 5U);
  *((s8 *) (((s8 *) inline_fn23()) + 0x297E)) = 0;
  *((u8 *) (((s8 *) inline_fn23()) + 0x297A)) = 0xFF;
  do
  {
    i = 0;
  }
  while (0);
  if ((*((u8 *) (((s8 *) inline_fn23()) + 0x6E))) == 4)
  {
    for (;;)
    {
      do
      {
        *((u8 *) (((s8 *) (inline_fn23() + i)) + 0x296C)) = (u8) (*((u8 *) (((s8 *) (gameState + (halfIndex = i / 2))) + 0x2964)));
      }
      while (0);
      *((u8 *) (((s8 *) (gameState + halfIndex)) + 0x2974)) = (u8) (*((u8 *) (((s8 *) (inline_fn23() + halfIndex)) + 0x2964)));
      {
        s32 slotAddr = (s32) inline_fn23() + (i / 4);
        *((u8 *) slotAddr + 0x2978) = 0xFF;
      }
      do
      {
        i += 1;
      }
      while (0);
      if (i < 8)
      {
        continue;
      }
      break;
    }

  }
  else
  {
    do
    {
      do
      {
        *((u8 *) (((s8 *) (inline_fn23() + (i / 2))) + 0x2974)) = 0xFF;
      }
      while (0);
      {
        s32 slotAddr = (s32) inline_fn23() + (i / 4);
        *((u8 *) slotAddr + 0x2978) = 0xFF;
      }
      do
      {
        i += 1;
      }
      while (0);
    }
    while (i < 8);
    do
    {
      initRaceSlotOrder();
    }
    while (0);
  }
}
