#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;

typedef struct {
    char pad_0[0x44];
    s32 field_44;
    char pad_48[0x83];
    u8 field_CB;
    u8 field_CC;
    char pad_CD[0x63];
} Rec;

/* Sets the level byte on every object slot that belongs to objectId, clamping level to 0..127, marks those slots, and returns how many matched. */ s32 func_8008804C(s32 objectId, s32 level)
{
    Rec *slot;
    s32 index;
    s32 matchCount;

    if (objectId == 0) return 0;
    if (level < 0) {
        level = 0;
    } else if (level >= 0x80) {
        level = 0x7F;
    }
start:
    index = 0;
    slot = (Rec *)gObjectSlotPool;
    matchCount = 0;
    while (index < gObjectSlotCount) {
        if (slot->field_44 == objectId) {
            slot->field_CB = (u8)level;
            slot->field_CC = 0xFF;
            matchCount++;
        }
        index++;
        slot++;
    }
    return matchCount;
}

