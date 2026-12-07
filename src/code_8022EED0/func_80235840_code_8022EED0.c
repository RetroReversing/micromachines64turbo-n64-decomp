#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 initAiRacerSlot(s32);
s32 setAiRacerSlot(s32, s32);
extern void *gameState;
extern f32 D_8022E454;
extern f32 D_8022E458;
extern f32 D_8022E45C;
extern s8 aiRacerSlots;
extern s32 aiPosX;
extern f32 D_80257AF8;
extern s8 cachedRacerCount;
/* Resets the AI racer slots for a new race, sets the starting position, and starts the countdown when the game state asks for it. */ void func_80235840_code_8022EED0(void)
{
  s32 slotIndex;
  s32 i;
  s32 racerCount;
  *((u8 *) (&cachedRacerCount)) = 1;
  *((f32 *) (((s8 *) (&aiPosX)) + 0)) = (f32) D_8022E454;
  *((s32 *) (((s8 *) (&aiPosX)) + 4)) = 0;
  *((f32 *) (((s8 *) (&aiPosX)) + 8)) = (f32) D_8022E458;
  i = 0;
  racerCount = 8;
__repair_rows:
  slotIndex = i & 0xFF;
  *((&aiRacerSlots) + (slotIndex * 0x3C)) = 0;
  i += 1;
  initAiRacerSlot(slotIndex);
  if ((i & ((char) 0xFF)) == racerCount)
  {
    if ((*((u8 *) (((s8 *) gameState) + 0x73))) != 0)
    {
      D_80257AF8 = D_8022E45C;
      setAiRacerSlot(0, 8);
    }
    else
    {
      D_80257AF8 = 0;
    }
    *((u8 *) (&aiRacerSlots)) = 1;
  }
  else {
    goto __repair_rows;
  }
}

