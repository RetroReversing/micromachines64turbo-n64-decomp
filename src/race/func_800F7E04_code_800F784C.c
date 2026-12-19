#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
s32 getCupRaceCount();
s32 beginAwardPresentation();
extern void *gameState;
extern u8 cupAwardType[];

/* Awards the cup trophy when the player finishes the last race of the current cup. Returns 1 if the award was started, 0 otherwise. */ s32 func_800F7E04_code_800F784C(void) {
    u8 raceIndex;
    void *playerRecord;

    playerRecord = (*(u8 *)((s8 *)gameState + 0x2953) * 0x510) + 0xA8 + gameState;
    raceIndex = *(u8 *)((s8 *)gameState + 0x2951);
    if (raceIndex == (getCupRaceCount(*(u8 *)((s8 *)gameState + 0x2950)) - 1)) {
        beginAwardPresentation(playerRecord, *(cupAwardType + *(u8 *)((s8 *)gameState + 0x2950)));
        return 1;
    }
    return 0;
}

