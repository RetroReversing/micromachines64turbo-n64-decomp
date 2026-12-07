#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;

typedef struct {
    char pad_0[0x44];
    s32 field_44;
    char pad_48[0x68];
    u16 field_B0;
    char pad_B2[0xC];
    u8 field_BE;
    char pad_BF[0x71];
} Rec;

/* Sets the value and marks (0xFF) every object slot owned by ownerId, returning how many slots matched; ownerId 0 does nothing. */ s32 func_80087D4C(s32 ownerId, s32 value)
{
    Rec *slot;
    s32 index;
    s32 matchCount;
    if (ownerId == 0) return 0;
start:
    index = 0;
    slot = (Rec *)gObjectSlotPool;
    matchCount = 0;
    while (index < gObjectSlotCount) {
        if (slot->field_44 == ownerId) {
            slot->field_B0 = (u16)value;
            slot->field_BE = 0xFF;
            matchCount++;
        }
        index++;
        slot++;
    }
    return matchCount;
}

