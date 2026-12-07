#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;

typedef struct {
    s32 m0;
    u8 pad0[0x40];
    s32 groupId;
    u8 pad1[0x34];
    s32 payload;
    u8 pad2[0xB0];
} Rec;

// Returns the payload of the first object slot in the given group, or 0 when group 0 or no slot matches.
s32 func_800882B8(s32 groupId) {
    Rec *slot;
    s32 index;
    s32 unused;

    if (groupId == 0) {
        return 0;
    }
start: ;
    index = 0;
    slot = gObjectSlotPool;
    unused = 0;
    while (index < gObjectSlotCount) {
        if (slot->groupId == groupId) {
            return slot->payload;
        }
        index++;
        slot++;
    }
    return 0;
}
