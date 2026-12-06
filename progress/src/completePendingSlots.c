extern s32 gObjectSlotCount;
extern SlotRecord *gObjectSlotPool;

/* Completes pending requests in the fixed slot pool whose category matches categoryMask.
 * Bit 0 selects slots with a category, bit 1 selects slots without one. */
void completePendingSlots(s32 categoryMask, s32 requestValue) {
    s32 slotIndex;
    s32 resultValue;
    SlotRecord *slot;

    resultValue = requestValue != 0 ? requestValue : 1;
    slotIndex = 0;
    slot = gObjectSlotPool;
    while (slotIndex < gObjectSlotCount) {
        if ((slot->category != 0 && (categoryMask & 1)) ||
            (slot->category == 0 && (categoryMask & 2))) {
            if (slot->active != 0 && slot->requestState == -1) {
                if (slot->flags & 1) {
                    slot->result = 1;
                    slot->requestState = 0;
                    slot->flags &= ~1;
                } else {
                    slot->result = resultValue;
                    slot->requestState = requestValue;
                }
            }
        }
        slotIndex++;
        slot++;
    }
}
