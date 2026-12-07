#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;

typedef struct {
    char pad_0[0x44];
    s32 groupId;
    char pad_48[0xE8];
} Rec;

// Counts the object slots that belong to the given group; returns 0 for group 0.
s32 func_80087BA4(s32 groupId)
{
    Rec *slot;
    s32 index;
    s32 count;
    if (groupId == 0) return 0;
start:
    index = 0;
    slot = (Rec *)gObjectSlotPool;
    count = 0;
    while (index < gObjectSlotCount) {
        if (slot->groupId == groupId) count++;
        index++;
        slot++;
    }
    return count;
}
