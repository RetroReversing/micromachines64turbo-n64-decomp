#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 measureTextEntryWidth();
extern char D_800B3C34[];
extern char D_800B3C3F[];
extern char D_800B3C41[];

/* Returns a text entry's x position: its stored x, shifted by the measured text width for the entry's alignment (fallbackX if neither applies). */ s32 func_8004D84C(s32 entryIndex, s32 unusedArg, s32 fallbackX) {
    s16 x = fallbackX;
    s32 index = entryIndex & 0xFFFF;
    s32 entryOff = index * 0x34;
    if (D_800B3C3F[entryOff] == 1) {
        if (D_800B3C41[entryOff] == 0) {
            x = *(u16 *)(D_800B3C34 + entryOff) + measureTextEntryWidth(index, entryIndex);
        } else {
            s32 otherEntryOff = (entryIndex & 0xFFFF) * 0x34;
            if (D_800B3C41[otherEntryOff] == 1) {
                x = *(u16 *)(D_800B3C34 + otherEntryOff);
            }
        }
    } else {
        s32 mirrorEntryOff = index * 0x34;
        if (D_800B3C3F[mirrorEntryOff] == 0) {
            if (D_800B3C41[mirrorEntryOff] == 1) {
                x = *(u16 *)(D_800B3C34 + mirrorEntryOff) - measureTextEntryWidth(index, entryIndex);
            } else {
                s32 altEntryOff = (entryIndex & 0xFFFF) * 0x34;
                if (D_800B3C41[altEntryOff] == 0) {
                    x = *(u16 *)(D_800B3C34 + altEntryOff);
                }
            }
        }
    }
    return x;
}

