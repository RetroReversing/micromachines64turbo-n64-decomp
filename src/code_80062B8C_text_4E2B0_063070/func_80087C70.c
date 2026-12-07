#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;

typedef struct {
    char pad_0[0x44];
    s32 objectId;
    char pad_48[0x56];
    u16 level;
    char pad_A0[0x90];
} ObjectSlot;

/* Sets the level of every object slot owned by objectId to level. Returns how many slots were updated; objectId 0 means no owner and returns 0. */
s32 func_80087C70(s32 objectId, s32 level)
{
    ObjectSlot *slot;
    s32 slotIndex;
    s32 updated;
    if (objectId == 0) return 0;
start:
    slotIndex = 0;
    slot = (ObjectSlot *)gObjectSlotPool;
    updated = 0;
    while (slotIndex < gObjectSlotCount) {
        if (slot->objectId == objectId) {
            slot->level = (u16)level;
            updated++;
        }
        slotIndex++;
        slot++;
    }
    return updated;
}
