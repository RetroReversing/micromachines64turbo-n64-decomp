#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;

typedef struct {
    char pad_0[8];
    s32 field_8;
} Thing;

typedef struct {
    char pad_0[0x44];
    s32 field_44;
    char pad_48[0x2C];
    Thing *field_74;
    Thing *field_78;
    char pad_7C[0xB4];
} Rec;

/* Returns the value of the first object slot whose id matches objectId, taken from its first non-null sub-record; returns 0 if no slot matches. */ s32 func_8008876C(s32 objectId)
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
                return slot->field_74->field_8;
            } else {
                return slot->field_78->field_8;
            }
        }
        index++;
        slot++;
    }
    return 0;
}

