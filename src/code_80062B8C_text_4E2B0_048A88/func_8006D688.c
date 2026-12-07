#include "decompdecomp_sync_29a93b9ad9e4453d4a28.h"
#line 1 "func.c"
extern s32 effectFreeCount;
extern u16 effectFirstFreeIndex;
extern char effectPool[];
typedef struct { s16 status; u8 pad[28]; } Slot30;
extern Slot30 effectSlotStatus[];

/* Claims the next free effect slot from effectPool, searching from effectFirstFreeIndex, and returns its address, or NULL when effectFreeCount is used up. */ void *func_8006D688(void) {
    s16 slot;
    s16 nextSlot;

    if (effectFreeCount <= 0) {
        return NULL;
    }
    effectFreeCount -= 1;
    slot = effectFirstFreeIndex;
    nextSlot = slot + 1;
    while (nextSlot < 0x96) {
        if (effectSlotStatus[nextSlot].status == -1) {
            effectFirstFreeIndex = nextSlot;
            nextSlot = 0x96;
        }
        nextSlot += 1;
    }
    return effectPool + slot * 0x1E;
}

