#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 sumGroupSlots(s32 arg0, s32 arg1);
s32 findHudEntry(s32 arg0);
extern u8 *gameState;
extern u8 hudEntryIndexTableNormal[];
extern u8 gHudEntryTableAlt[];

/* Returns the HUD entry to show for the current race state: the lap-counter entry in race mode 6, otherwise a table lookup keyed by the summed group slots, with the table chosen by the game mode. */ s32 func_800E8A8C(void)
{
  s32 groupSlotSum;

  if (gameState[0x2950] == 6)
  {
    return findHudEntry((gameState + gameState[0x2951])[0x2954]);
  }

  groupSlotSum = sumGroupSlots(gameState[0x2950], gameState[0x2951]);

  switch (gameState[0x70])
  {
  case 4:
  case 6:
    return findHudEntry(gHudEntryTableAlt[groupSlotSum & 0xFF]);
  case 0:
  case 1:
  case 2:
    return findHudEntry(hudEntryIndexTableNormal[groupSlotSum & 0xFF]);
  default:
    return 1;
  }
}

