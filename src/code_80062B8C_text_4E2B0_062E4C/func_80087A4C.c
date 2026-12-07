#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;

typedef struct {
    s32 flags;
    s32 pad_4[3];
    s32 state;
    s32 pad_14[2];
    s32 param;
    s32 pad_20[9];
    s32 ownerId;
    char pad_48[0xE8];
} FixedSlot;

/* Sets the state of every idle pool slot owned by ownerId to newState. A slot whose flags bit 0 is set is reset to state 0 and its flag cleared instead. Returns the number of slots changed. */
s32 func_80087A4C(s32 ownerId, s32 newState) {
    s32 i;
    s32 stateOrDefault;
    s32 count;
    FixedSlot *slot;

    if (ownerId == 0) return 0;
    stateOrDefault = newState ? newState : 1;
    i = 0;
    slot = gObjectSlotPool;
    count = 0;
    while (i < gObjectSlotCount) {
        if (slot->ownerId == ownerId && slot->state == -1) {
            if (slot->flags & 1) {
                slot->param = 1;
                slot->state = 0;
                slot->flags &= ~1;
            } else {
                slot->param = stateOrDefault;
                slot->state = newState;
            }
            count++;
        }
        i++;
        slot++;
    }
    return count;
}
