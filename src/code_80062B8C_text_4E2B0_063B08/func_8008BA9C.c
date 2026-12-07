#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;

typedef struct {
    s32 m0;
    u8 pad0[0x40];
    s32 m44;
    u8 pad1[0xE8];
} Rec;

/* Clears and sets flag bits on every object slot owned by the given id. */ void func_8008BA9C(s32 ownerId, s32 clearMask, s32 setMask) {
    s32 index;
    Rec *slot;

    index = 0;
    slot = gObjectSlotPool;
    while (index < gObjectSlotCount) {
        if (slot->m44 == ownerId) {
            slot->m0 = slot->m0 & clearMask;
            slot->m0 = slot->m0 | setMask;
        }
        index++;
        slot++;
    }
}

