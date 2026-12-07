#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 getCupRaceCount();
s32 getRaceSlotTier();
s32 beginAwardPresentation();
extern void *gameState;
extern u8 D_8010837C[];

/* Checks the race-award conditions for the player's slot; if they all hold, starts the award for that racer and returns 1, otherwise returns 0. */ s32 func_800F7FB4_code_800F784C(void)
{
    s32 slotIndex;
    void *playerRacer;

    playerRacer = (*(u8 *)((s8 *)gameState + 0x2953) * 0x510) + 0xA8 + gameState;
    slotIndex = *(u8 *)((s8 *)gameState + 0x2951);
    slotIndex = slotIndex < getCupRaceCount(*(u8 *)((s8 *)gameState + 0x2950)) - 1;
    if (slotIndex != 0) {
        return 0;
    }
    slotIndex = 0;
    while (slotIndex < getCupRaceCount(*(u8 *)((s8 *)gameState + 0x2950))) {
        if (getRaceSlotTier(playerRacer, *(u8 *)((s8 *)gameState + 0x2950), slotIndex) >= 2) {
            return 0;
        }
        slotIndex++;
    }
    beginAwardPresentation(playerRacer, *(D_8010837C + *(u8 *)((s8 *)gameState + 0x2950)));
    return 1;
}

