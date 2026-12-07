#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 hasSlotWithId();
s32 hasRacerSetupIndex();
s32 startMenuAnim(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
s32 isEntryExcludedFromSelect();
s32 hasEntryWithId();
s32 resetHudSlots();
s32 countRacerFlaggedEntries();
extern void *gameState;
extern s32 selectMode;
extern char selectCursor[];
extern char raceEntryOrder[];
/* Resets the cursor and menu animations, then fills the gameState slot list with the IDs that are free to select (the second pass runs only in mode 2). Finishes by resetting both HUD slot sets. */ void func_802253FC_code_80222D60(void)
{
  s32 entry;
  s32 slot;
  s32 entryCount;
  s32 pad[2];
  s8 temp_a1;
  u8 listLen;
  u8 listLenB;
  *((u8 *) (((s8 *) gameState) + 0x85)) = 0U;
  *((s16 *) selectCursor) = 0;
  *((s8 *) (selectCursor + 0xC)) = 2;
  *((s8 *) (selectCursor + 0xB)) = 0;
  startMenuAnim(selectCursor + 6, 1, 0xF, 0, -0x15E, 0, 1);
  startMenuAnim(selectCursor + 7, 0, 1, 0, 0, 0, 0);
  entry = 0;
  countRacerFlaggedEntries();
  entryCount = *((u8 *) (((s8 *) gameState) + 0x84));
  if (entryCount > 0)
  {
    do
    {
      if ((!(hasSlotWithId(entry) & 0xFF)) && (!(isEntryExcludedFromSelect(entry) & 0xFF)))
      {
        *((s8 *) ((((s8 *) gameState) + (*((u8 *) (((s8 *) gameState) + 0x85)))) + 0x8F)) = (s8) entry;
        listLen = *((u8 *) (((s8 *) gameState) + 0x85));
        *((u8 *) (((s8 *) gameState) + 0x85)) = (u8) (listLen + 1);
        raceEntryOrder[listLen & 0xFF] = (s8) entry;
      }
      entry += 1;
    }
    while (entry < ((s32) (*((u8 *) (((s8 *) gameState) + 0x84)))));
  }
  if (selectMode == 2)
  {
    slot = 0;
    do
    {
      if ((!(hasEntryWithId(slot) & 0xFF)) && (!(hasRacerSetupIndex(slot) & 0xFF)))
      {
        ;
        *((s8 *) ((((s8 *) gameState) + (*((u8 *) (((s8 *) gameState) + 0x85)))) + 0x8F)) = slot | (~0x7F);
        listLenB = *((u8 *) (((s8 *) gameState) + 0x85));
        *((u8 *) (((s8 *) gameState) + 0x85)) = (u8) (listLenB + 1);
        raceEntryOrder[listLenB & 0xFF] = slot | (~0x7F);
      }
      slot += 1;
    }
    while ((float) (slot < 8));
  }
  resetHudSlots(0);
  resetHudSlots(1);
}

