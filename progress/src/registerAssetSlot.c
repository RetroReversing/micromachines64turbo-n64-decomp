extern volatile u32 gAssetSlotCount;
extern s32 gAssetSlots[];

/* Appends a value to gAssetSlots and returns its index, or -1 if all 30 slots are in use. */
s32 registerAssetSlot(s32 value) {
    u32 index;
    if (gAssetSlotCount >= 30U) return -1;
    index = gAssetSlotCount;
    gAssetSlots[index] = value;
    gAssetSlotCount = index + 1;
    return index;
}
