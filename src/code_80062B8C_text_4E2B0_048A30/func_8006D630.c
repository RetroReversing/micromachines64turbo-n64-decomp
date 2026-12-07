#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s16 effectFirstFreeIndex;
extern char effectSlotStatus[];
extern char effectSlotIndex[];
extern s32 effectFreeCount;

/* Marks all 150 effect slots as free (owner -1), records each slot's index, and resets the spawn limit and search start. */ void func_8006D630(void) {
    s32 slot;
    s32 freeMarker;
    s32 offset;

    slot = 0;
    freeMarker = -1;
    do {
        offset = ((slot * 0x10) - slot) * 2;
        *(u16 *)(effectSlotStatus + offset) = freeMarker;
        *(u16 *)(effectSlotIndex + offset) = slot;
        slot += 1;
    } while (slot < 0x96);
    effectFreeCount = 0x96;
    effectFirstFreeIndex = 0;
}

