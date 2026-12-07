#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void * volatile gameState;
inline static u16 *inline_fn(s8 *arg0, s8 arg1)
{
  return (u16 *) ((arg0 + (((s32) arg1) * 0x510)) + 0x414);
}

/* For each racer, zeroes its counter at +0x414 and increments it once per flagged entry (flag at +0x443, 31 entries of 12 bytes). */ void func_8023E110(void)
{
  s8 racerIndex;
  s8 entryIndex;
  s8 *gameBase;
  s8 *racerBytes;
  s8 *stateBytes;
  u8 racerCount;
  stateBytes = (s8 *) gameState;
  racerCount = *(u8 *)(stateBytes + 0x84);
  gameBase = stateBytes;
  racerIndex = 0;
  if (racerCount != 0)
  {
    racerBytes = (s8 *) gameState;
    do
    {
      *inline_fn(gameBase, racerIndex) = 0;
      entryIndex = 0;
      do
      {
        if ((*(((u8 *) (racerBytes + ((((s32) racerIndex) * 0x510) + (((s32) entryIndex) * 12)))) + 0x443)) != 0)
        {
          *((u16 *) ((racerBytes + (((s32) racerIndex) * 0x510)) + 0x414)) = (u16) ((*inline_fn(racerBytes, racerIndex)) + 1);
        }
        entryIndex = (s8) (entryIndex + 1);
      }
      while (entryIndex < 0x1F);
      racerIndex = (s8) (racerIndex + 1);
    }
    while (racerIndex < (*(((u8 *) (gameBase = (s8 *) gameState)) + 0x84)));
  }
}

