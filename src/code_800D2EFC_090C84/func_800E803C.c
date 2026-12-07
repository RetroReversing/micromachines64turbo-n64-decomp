#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Returns 1 if any slot in the owner's 0x30-byte slot table (count at 0x87C, slots from 0x880) has key 0x0100 in bits 8-23, otherwise 0. */ s32 func_800E803C(void *owner) {
    s16 nextIndex;
    s16 index;
    s32 found;
    int temp;

    found = 0;
    index = 0;
    if (*(s32 *)((s8 *)owner + 0x87C) != 0) {
        s32 slotCount;
        s32 slotWord;
        s32 keyMask = 0xFFFF00;
        s32 expectedKey = 0x100;

        for (;;) {
            slotCount = *(s32 *)((s8 *)owner + 0x87C);
            slotWord = *(s32 *)((s8 *)((index * 0x30) + owner) + 0x880);
            if ((slotWord & keyMask) == expectedKey) {
                found = 1;
            } else {
                nextIndex = index + 1;
                do { index = nextIndex; } while (0);
                found = 0;
                if (nextIndex != slotCount) {
                    continue;
                }
            }
            break;
        }
    }
    return found & 0xFF;
}

