#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern u8 slotEntryCount[];
extern u8 slotEntryPresent[];
extern u8 gSlotMenuState;
extern u8 slotMenuIndex;
extern u8 slotMenuEntryCursor;
void playSfx(s32 arg0);
inline static int inline_fn()
{
  return slotMenuIndex * 308;
}

/* Moves the slot menu cursor to the next selectable entry, checking the current slot page and then the other page, and plays a sound when it lands on a free entry. */ void func_8023E564_code_8022EED0(void)
{
  s32 pass;
  
s32 __repair_phase_s0;
  s32 v0;
  s32 v0_b1;
s32 __repair_phase_v0;
  s32 candidate;
s32 __repair_phase_a0;
  s32 entryOffset;
s32 __repair_phase_off;
  s32 cursorDefault;
  u8 *menuPtr;
  pass = 0;
  menuPtr = &slotMenuIndex;
  cursorDefault = 9;
  L58C:
  if (((s8) pass) == 1)
  {
    s32 menuIndex = *menuPtr;
    entryOffset = menuIndex * 308;
    if (slotEntryCount[entryOffset] & 1)
    {
      v0_b1 = menuPtr[1];
      __repair_phase_s0 = v0_b1 - 1;
      goto L5EC;
    }
  }

  __repair_phase_v0 = slotMenuEntryCursor;
  __repair_phase_s0 = __repair_phase_v0 ^ pass;
  L5EC:
  v0 = __repair_phase_s0 - 2;

  L5F0:
  __repair_phase_s0 = v0;

  candidate = (s8) __repair_phase_s0;
  do
  {
    if (candidate < 0)
    {
      goto L6BC;
    }
    entryOffset = (*menuPtr) * 308;
  }
  while (0);
  if (candidate < slotEntryCount[entryOffset])
  {
    s32 presentIdx; presentIdx = candidate * 0xF;
    if (slotEntryPresent[presentIdx+entryOffset] == 0)
    {
      playSfx(0);
      menuPtr[0xF5] = cursorDefault;
      menuPtr[1] = __repair_phase_s0;
      return;
    }
  }
  __repair_phase_a0 = (s8) __repair_phase_s0;
  if (__repair_phase_a0 < 0)
  {
    goto L6BC;
  }
  __repair_phase_off = inline_fn();
  if (__repair_phase_a0 < slotEntryCount[__repair_phase_off])
  {
    v0 = __repair_phase_s0 - 2;
    goto L5F0;
  }
  L6BC:
  v0 = pass + 1;
  pass = v0;
  if (((s8) v0) < 2)
  {
    goto L58C;
  }
}


