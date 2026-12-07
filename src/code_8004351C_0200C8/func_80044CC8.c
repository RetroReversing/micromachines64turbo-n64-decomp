#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 freeSlotListHead;
extern s32 usedSlotHead;
extern char slotLinksA[];
typedef struct { u32 f0; u8 pad[80]; } Slot_802028E0;
extern Slot_802028E0 gSlotPool[];

/* Unlinks a slot from the in-use list and pushes it onto the free list. */ void func_80044CC8(s32 slotIndex) {
    s32 slotOffset;
    slotOffset = slotIndex * 0x54;
    if (*(s32 *)(slotLinksA + slotOffset) != -1) {
        *(s32 *)(slotLinksA + slotOffset) = -1;
    }
    usedSlotHead = gSlotPool[slotIndex].f0;
    gSlotPool[slotIndex].f0 = freeSlotListHead;
    freeSlotListHead = slotIndex;
}

