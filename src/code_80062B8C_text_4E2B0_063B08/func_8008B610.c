#include "decompdecomp_sync_8a6782178c41220636f6.h"
#line 1 "func.c"
s32 initDynamicSlot(void *, s32, s32, s32, s32, s32);
extern s32 gObjectSlotCount;
extern void *dynamicSlotPool;

typedef struct {
    char pad_0[0x1C];
    s32 field_1C;
} Entry8008B610;

typedef struct {
    char pad_0[4];
    s32 field_4;
    char pad_8[0x40];
    s32 field_48;
    char pad_4C[0x2C];
    s32 field_78;
    char pad_7C[0xB4];
} Rec8008B610;

/* Finds a free dynamic slot for a request at priority arg4 (-1 means read it from the entry table); if none is free, reuses the lowest-priority active slot that is below that priority. */
s32 func_8008B610(char *entryTable, s32 entryIndex, s32 arg2, s32 arg3, s32 priority)
{
    s32 slotIndex;
    s32 bestPriority;
    Rec8008B610 *slot;
    Rec8008B610 *victim;

    if (priority == -1) {
        register char *entryBase = entryTable;
        entryBase += entryIndex * 8;
        priority = ((Entry8008B610 *)entryBase)->field_1C;
    }
    bestPriority = priority + 1;
    slotIndex = 4;
    slot = (Rec8008B610 *)dynamicSlotPool;
    while (slotIndex < gObjectSlotCount) {
        if (slot->field_4 == 0) {
            return initDynamicSlot(slot, entryTable, entryIndex, arg2, arg3, priority);
        }
        if (slot->field_78 != 0 && slot->field_48 < bestPriority) {
            bestPriority = slot->field_48;
            victim = slot;
        }
        slotIndex++;
        slot++;
    }
    if (bestPriority < priority) {
        return initDynamicSlot(victim, entryTable, entryIndex, arg2, arg3, priority);
    }
    return 0;
}
