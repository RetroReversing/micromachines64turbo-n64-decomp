#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void *gameState;
s32 hasSlotWithId(s32);

/* Returns 1 if any slot id from 0 up to the game state's slot count has no matching slot, otherwise 0. */ s32 func_8023E4E8_code_8022EED0(void) {
    s8 slotId;

    slotId = 0;
    if (*(u8 *)((s8 *)gameState + 0x84) != 0) {
        for (;;) {
            if ((hasSlotWithId((slotId << 24) >> 24) & 0xFF) == 0) {
                return 1;
            }
            slotId++;
            if ((s8)slotId >= *(u8 *)((s8 *)gameState + 0x84)) {
                return 0;
            }
        }
    }
    return 0;
}

