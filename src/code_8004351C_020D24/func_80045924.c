#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 releaseAllUsedSlots();
s32 queueObjectForSort();
extern u8 D_800AD1D6;
extern s32 activeSlotHead;
extern char transformSlots[];
extern char D_802028D0[];
extern char D_802028D2[];
extern char D_802028DC[];
extern char gSlotPool[];

/* Walks the active slot list and queues each slot that has both 16-bit fields set and either no linked object, a flagged object, or the global disable flag clear, for sorting; then calls releaseAllUsedSlots. */ void func_80045924(void) {
    s32 slotIndex;
    s32 slotOffset;
    s32 nextSlotOffset;
    void *linkedPtr;

    slotIndex = activeSlotHead;
    if (slotIndex >= 0) {
        do {
            slotOffset = (((slotIndex * 4) + slotIndex) * 4 + slotIndex) * 4;
            if (*(u16 *)(D_802028D0 + slotOffset) != 0 &&
                *(u16 *)(D_802028D2 + slotOffset) != 0) {
                linkedPtr = *(void **)(D_802028DC + slotOffset);
                if (linkedPtr == NULL || *((u8 *)linkedPtr + 0xAE) != 0 || D_800AD1D6 == 0) {
                    queueObjectForSort(transformSlots + ((((slotIndex * 4) + slotIndex) * 4 + slotIndex) * 4));
                }
            }
            nextSlotOffset = (((slotIndex * 4) + slotIndex) * 4 + slotIndex) * 4;
            slotIndex = *(s32 *)(gSlotPool + nextSlotOffset);
        } while (slotIndex >= 0);
    }
    releaseAllUsedSlots();
}

