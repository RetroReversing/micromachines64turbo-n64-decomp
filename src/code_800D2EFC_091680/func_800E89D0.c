#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
extern void *gameState;
extern u8 groupSlotCounts[];
extern u8 groupSlotCountsAlt[];

/* Returns the race count for a cup from the alternate table when the game mode is 4 or 6, and from the default table otherwise. */ s32 func_800E89D0(s32 cupIndex) {
    u8 gameMode = *((u8 *)((char *)gameState + 0x70));
    switch (gameMode) {
    case 4:
    case 6:
        return groupSlotCountsAlt[cupIndex];
    default:
        return groupSlotCounts[cupIndex];
    }
}

