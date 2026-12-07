#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* adapted from similar verified C in tryFinalStageAward (matched), with its names changed by decompdecomp */
s32 getCupRaceCount();
s32 beginAwardPresentation();
extern void *gameState;
extern u8 cupAwardTypeMode1[];

/* Same check as tryFinalStageAward, but awards from cupAwardTypeMode1. Used by the game mode 1 award path. */ s32 func_800F7F24_code_800F784C(void) {
    u8 raceIndex;
    void *playerRecord;

    playerRecord = (*(u8 *)((s8 *)gameState + 0x2953) * 0x510) + 0xA8 + gameState;
    raceIndex = *(u8 *)((s8 *)gameState + 0x2951);
    if (raceIndex == (getCupRaceCount(*(u8 *)((s8 *)gameState + 0x2950)) - 1)) {
        beginAwardPresentation(playerRecord, *(cupAwardTypeMode1 + *(u8 *)((s8 *)gameState + 0x2950)));
        return 1;
    }
    return 0;
}

