#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfx(s32);
s32 startMenuAnim(void *, s32, s32, s32, s32, s32, s32);
s32 startMenuTransition(s32, s32);
s32 loadRaceScene(s16);
extern s32 gameState;
extern s16 localPlayerSlot;
extern u8 slotTable[];
extern u32 D_800BC0E4;
extern s32 D_800BC123;
extern u8 itemHudState;
extern s32 D_80247B90;
extern s32 objectBobAmount;
inline static s8 *inline_fn(s8 *arg0)
{
  return arg0 + 0x443;
}

inline static int inline_fn2(s32 arg0, s32 arg1)
{
  return arg0 + arg1;
}

/* Sets up the race results menu: starts its transition, collects the indices of the visible entries into a list, then starts the slide-in animations for the menu panels. */ void func_8023CB6C_code_8022EED0(void)
{
  u8 *gameStatePtr;
  u8 *rowPtr;
  u8 *visibleCountPtr;
  s16 *visibleIndexList;
  s32 entryIndex;
  s32 entryOffset;
  u8 visibleCount;
  D_80247B90 = 0xFFFF;
  startMenuTransition(5, 3);
  *((s8 *) (&D_800BC123)) = 0;
  *((s8 *) (&D_800BC123) - 1) = 0xB;
  do
  {
    *((s8 *) (&D_800BC123) + 2) = 0;
    do
    {
      entryIndex = 0;
    }
    while (0);
    gameStatePtr = (u8 *) gameState;
    rowPtr = gameStatePtr + (localPlayerSlot << 4);
    visibleCountPtr = &itemHudState;
    visibleIndexList = (s16 *) &D_800BC0E4;
    entryOffset = entryIndex * 2;
    do
    {
      do
      {
        if (*((u8 *) inline_fn((s8 *) inline_fn2((s32) gameStatePtr, inline_fn2(inline_fn2(inline_fn2(entryOffset, entryIndex), inline_fn2(entryIndex, entryOffset) * 3), *(u8 *) (rowPtr + 0x298A) * 0x510)))) != 0)
        {
do {
          visibleCount = *visibleCountPtr;
          *visibleCountPtr = visibleCount + 1;
          visibleIndexList[visibleCount] = entryIndex;
} while (0);
}
        do
        {
          entryIndex += 1;
        }
        while (0);
        entryOffset = entryIndex * 2;
      }
      while (0);
    }
    while (entryIndex < 0x1F);
  }
  while (0);
  *((s32 *) (((s8 *) slotTable) + 0)) = (s32) (*((u8 *) (((s8 *) slotTable) + 0x5D5)));
  startMenuAnim(slotTable + 0x5D6, 2, 0x1E, 0, 0x140, 0, 1);
  startMenuAnim(slotTable + 0x5D7, 2, 0x1E, 0, 0xC8, 0, 1);
  startMenuAnim(slotTable + 0x5D8, 2, 0x1E, 0, 0x140, 0, 1);
  startMenuAnim(slotTable + 0x5D9, 2, 0xF, 0, 0x500, 0, 1);
  playSfx(0xA);
  objectBobAmount = 0;
  loadRaceScene(*((s16 *) (((s8 *) (slotTable + ((*((u8 *) (((s8 *) slotTable) + 0x5D3))) * 2))) + 0x594)));
}

