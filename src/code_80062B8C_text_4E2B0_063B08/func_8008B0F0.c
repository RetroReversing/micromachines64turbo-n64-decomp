#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[4];
    s32 active;
    u8 pad08[0x40];
    s32 priority;
    u8 pad4C[0x28];
    void *owner;
    s32 inUse;
    u8 pad7C[4];
    s32 key;
    u8 pad84[0xAC];
} ObjectSlot;

typedef struct {
    u8 pad00[0xC];
    s32 *keys;
} SlotRequest;

extern s32 gObjectSlotCount;
extern ObjectSlot *gObjectSlotPool;
extern ObjectSlot *dynamicSlotPool;

/* Returns the index of a free object slot for this request, preferring the slot whose key matches the hint. */
s32 func_8008B0F0(SlotRequest *request, s32 hint) {
    ObjectSlot *entry;
    s32 slot;
    s32 bestPriority;
    s32 bestSlot;

    if (hint < 0) {
        slot = 0;
        entry = gObjectSlotPool;
        while (slot < 4) {
            if (entry->active == 0) {
                return slot;
            }
            slot++;
            entry++;
        }
    }
block_7: ;
    slot = 4;
    entry = dynamicSlotPool;
    while (slot < gObjectSlotCount) {
        if (entry->active == 0) {
            return slot;
        }
        slot++;
        entry++;
    }
block_18: ;
    slot = 4;
    entry = dynamicSlotPool;
    bestPriority = 0x7FFFFFFF;
    bestSlot = 3;
    while (slot < gObjectSlotCount) {
        if (entry->inUse != 0 && entry->priority <= bestPriority) {
            bestPriority = entry->priority;
            bestSlot = slot;
        }
        slot++;
        entry++;
    }
    if (bestSlot >= 4) {
        return bestSlot;
    }
block_23: ;
    slot = 4;
    entry = dynamicSlotPool;
    while (slot < gObjectSlotCount) {
        if (entry->inUse == 0 && entry->owner != request) {
            return slot;
        }
        slot++;
    }
block_30: ;
    slot = 4;
    entry = dynamicSlotPool;
    while (slot < gObjectSlotCount) {
        if (entry->owner == request && request->keys[hint] == entry->key) {
            return slot;
        }
        slot++;
        entry++;
    }
    return (hint % (gObjectSlotCount - 4)) + 4;
}

