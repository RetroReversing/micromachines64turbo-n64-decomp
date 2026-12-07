#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfx(s32);
s32 advanceSlotSelection();
s32 findFreeMenuSlot(s32);
extern u8 gCurrentSlotIndex;
extern struct { u8 value; } gSlotMenuState;

/* Runs one step of the slot menu state machine: state 9 finds a free menu slot, state 10 advances the slot selection (sound on change), state 15 moves to 0xD. Plays a sound when the state changes. */
void func_80240B00_code_8022EED0(void)
{
  u8 *slotIndexPtr;
  u8 prevSlotIndex;
  u8 prevState;
  u8 initialState;

  initialState = gSlotMenuState.value;
  switch (gSlotMenuState.value)
  {
  case 9:
    findFreeMenuSlot(0);
    prevState = initialState;
    break;
  case 10:
    slotIndexPtr = &gCurrentSlotIndex;/*__repair_loop_weight*/do {
    prevSlotIndex = *slotIndexPtr;} while (0);
    advanceSlotSelection();
    prevState = initialState;
    if (prevSlotIndex != *slotIndexPtr)
    {
      playSfx(0);
      prevState = initialState;
    }
    break;
  case 15:
    gSlotMenuState.value = 0xD;
    prevState = initialState;
    break;
  default:
    prevState = initialState;
    break;
  }
  if (prevState != gSlotMenuState.value)
  {
    playSfx(0);
  }
}
