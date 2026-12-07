#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;

typedef struct {
    char pad_0[4];
    s32 field_4;
    char pad_8[0x70];
    s32 *field_78;
    char pad_7C[0xB4];
} Rec;

/* Counts active object slots that match the filter bits: bit 1 selects slots with a linked entry, bit 2 selects unlinked slots. */ s32 func_80087950(s32 filter)
{
    s32 index;
    s32 count;
    Rec *slot;

    index = 0;
    slot = (Rec *)gObjectSlotPool;
    count = 0;
    while (index < gObjectSlotCount) {
        if (slot->field_4 != 0) {
            if ((slot->field_78 != 0 && (filter & 1)) ||
                (slot->field_78 == 0 && (filter & 2))) {
                count++;
            }
        }
        index++;
        slot++;
    }
    return count;
}

