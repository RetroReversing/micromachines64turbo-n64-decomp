#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 activeSlotHead;
extern s32 usedSlotHead;
typedef struct { u32 f0; u8 pad[80]; } Slot54;
extern Slot54 gSlotPool[];

/* Returns a slot to the free pool: unlinks it from the active list and pushes it onto
 * the free list. The first word of each pool entry is the link to the next slot. */
void func_80044B70(s32 slot) {
    s32 prev;

    prev = activeSlotHead;
    if (prev == slot) {
        activeSlotHead = gSlotPool[slot].f0;
    } else {
        while (gSlotPool[prev].f0 != slot) {
            prev = gSlotPool[prev].f0;
        }
        gSlotPool[prev].f0 = gSlotPool[slot].f0;
    }
    gSlotPool[slot].f0 = usedSlotHead;
    usedSlotHead = slot;
}
