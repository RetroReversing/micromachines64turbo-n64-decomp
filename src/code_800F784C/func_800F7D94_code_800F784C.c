#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 beginAwardPresentation();
extern void *gameState;
extern u8 D_8010835C[];

/* Starts the course award presentation for the current player unless the award-blocked flag is set; returns 1 if it started, 0 otherwise. */ s32 func_800F7D94_code_800F784C(void) {
    void *playerRecord;

    playerRecord = (*(u8 *)((s8 *)gameState + 0x2953) * 0x510) + 0xA8 + gameState;
    if (*(u8 *)((s8 *)gameState + 0x2989) != 0) goto L;
    beginAwardPresentation(playerRecord, *(D_8010835C + *(u8 *)((s8 *)gameState + 0x2950)));
    return 1;
L:
    return 0;
}

