#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;

typedef struct {
    char pad_0[0x44];
    s32 field_44;
    char pad_48[0x2C];
    s32 *field_74;
    s32 *field_78;
    char pad_7C[0xB4];
} Rec;

typedef struct {
    char pad_0[0x14];
    s32 field_14;
    char pad_18[8];
    s32 field_20;
} Thing;

/* Returns a value from the first object slot whose id matches objectId: field 0x20 of its first sub-record, or field 0x14 of the second; returns 0 if no slot matches. */ s32 func_80088864(s32 objectId)
{
    Rec *slot;
    s32 index;
    if (objectId == 0) return 0;
start:
    index = 0;
    slot = (Rec *)gObjectSlotPool;
    while (index < gObjectSlotCount) {
        if (slot->field_44 == objectId) {
            if (slot->field_74 != NULL) {
                return ((Thing *)slot->field_74)->field_20;
            } else {
                return ((Thing *)slot->field_78)->field_14;
            }
        }
        index++;
        slot++;
    }
    return 0;
}

