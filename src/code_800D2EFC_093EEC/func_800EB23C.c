#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 randomRoll32000(void);
extern s32 gameState;
extern char gHudGroupEntryIds[];

/* Fills the five HUD group slots in gameState (at 0x2954) with random entries from
 * gHudGroupEntryIds, rerolling each slot until it differs from the slots before it. */
void func_800EB23C(s32 entryCount) {
    u8 isDuplicate;
    s32 slot;
    s32 index;
    s32 k;
    s32 prevIdx;
    s32 roll;
    s32 state;
    s32 hasPrev;

    slot = 0;
    do {
        index = slot & 0xFF;
        hasPrev = (index != 0);
        do {
            isDuplicate = 0;
            roll = randomRoll32000();
            state = gameState;
            for (prevIdx = index; 0; ) {}
            *(u8 *)((s8 *)(state + index) + 0x2954) = (u8) gHudGroupEntryIds[roll % entryCount];
            k = 0;
            if (hasPrev) {
                do {
                    if (*(u8 *)((s8 *)(gameState + prevIdx) + 0x2954) == *(u8 *)((s8 *)(gameState + (k & 0xFF)) + 0x2954)) {
                        isDuplicate = 1;
                    }
                    k += 1;
                } while ((u32)(k & 0xFF) < (u32)(prevIdx = slot & 0xFF));
            }
        } while (isDuplicate & 0xFF);
        slot += 1;
    } while ((u32)(slot & 0xFF) < 5U);
}
