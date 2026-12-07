#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfx(s32);
s32 findFreeSlotByParity();
extern u8 slotEntryCount[];
extern u8 D_800BC807[];
extern u8 slotMenuIndex;
extern u8 gSlotMenuState[];

/* Steps the slot menu state machine through its transition states and plays the cue when the state changes. */ void func_80240E80_code_8022EED0(void)
{
  u8 *state;
  u8 var_v0;
  s32 newState;
  u8 prevState;

  { u8 *p = gSlotMenuState; prevState = *p; }
  switch (gSlotMenuState[0])
  {
  case 9:
    findFreeSlotByParity();
    newState = prevState;
    break;
  case 0xC:
    do { state = gSlotMenuState; } while (0);
    if (state[-0xE9] == 0) goto fallback;
    if (slotEntryCount[state[-0xF5] * 0x134] != 0) goto write_e;
fallback:
    if (D_800BC807[slotMenuIndex * 0x134] != 4) goto write_b;
write_e:
    *state = 0xE;
    goto done;
write_b:
    *state = 0xB;
done:
    ;
    newState = prevState;
    break;
  case 0xB:
    gSlotMenuState[0] = 0xD;
    newState = prevState;
    break;
  case 0xE:
    gSlotMenuState[0] = 0xB;
    newState = prevState;
    break;
  default:
    newState = prevState;
    break;
  }
  if (newState != gSlotMenuState[0])
  {
    playSfx(0);
  }
}


