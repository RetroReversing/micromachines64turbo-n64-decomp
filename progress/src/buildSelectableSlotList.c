s32 hasSlotWithId();
s32 func_8022530C_code_80222D60();
s32 startMenuAnim(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
s32 func_80225218_code_80222D60();
s32 func_80225388_code_80222D60();
s32 resetHudSlots();
s32 countRacerFlaggedEntries();
extern void *gameState;
extern s32 D_80096B14;
extern char selectCursor[];
extern char raceEntryOrder[];
/* Resets the cursor and menu animations, then fills the gameState slot list with the IDs that are free to select (the second pass runs only in mode 2). Finishes by resetting both HUD slot sets. */ void buildSelectableSlotList(void)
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
      if ((!(hasSlotWithId(entry) & 0xFF)) && (!(func_80225218_code_80222D60(entry) & 0xFF)))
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
  if (D_80096B14 == 2)
  {
    slot = 0;
    do
    {
      if ((!(func_80225388_code_80222D60(slot) & 0xFF)) && (!(func_8022530C_code_80222D60(slot) & 0xFF)))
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
