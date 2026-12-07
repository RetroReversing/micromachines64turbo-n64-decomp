#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern volatile u32 gAssetSlotCount;
extern s32 gAssetSlots[];

/* Appends a value to gAssetSlots and returns its index, or -1 if all 30 slots are in use. */
s32 func_8002FC9C(s32 value) {
    u32 index;
    if (gAssetSlotCount >= 30U) return -1;
    index = gAssetSlotCount;
    gAssetSlots[index] = value;
    gAssetSlotCount = index + 1;
    return index;
}
