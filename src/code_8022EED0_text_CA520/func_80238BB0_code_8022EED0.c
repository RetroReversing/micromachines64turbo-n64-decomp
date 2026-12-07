#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void *gameState;
s32 resetRaceState(void *);

/* Resets each race state entry in the game state, then clears the entry count */ void func_80238BB0_code_8022EED0(void) {
    s32 entryIndex;

    for (entryIndex = 0; entryIndex < *((u8 *)gameState + 0x84); entryIndex++) {
        resetRaceState((s8 *)gameState + (entryIndex * 0x510 + 0xA8));
    }
    *((u8 *)gameState + 0x84) = 0;
}

