#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;

typedef struct {
    char pad_0[0x30];
    f32 field_30;
    char pad_34[0x10];
    s32 field_44;
    char pad_48[0x48];
    f32 field_90;
    char pad_94[0x9C];
} Rec;

/* For every object slot owned by ownerId, sets its field at 0x30 to offset plus the slot's base value at 0x90, returning how many slots matched; ownerId 0 does nothing. */ s32 func_80087E34(s32 ownerId, f32 offset)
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
            slot->field_30 = offset + slot->field_90;
            matchCount++;
        }
        index++;
        slot++;
    }
    return matchCount;
}

