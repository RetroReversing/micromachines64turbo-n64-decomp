#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 padPrimaryIndex[];
extern s8 padBlockedMask;
extern s32 menuSlotLookup[];
extern s8 padBuffers[4][0x10];
extern s32 padSecondaryIndex[];

/* Clears the blocked-pad mask, the three per-pad index tables and each pad's 16-byte read buffer. */ void func_80034938(void)
{
    s32 pad;
    s32 byteIndex;

    padBlockedMask = 0;
    pad = 0;
    while (pad < 4) {
        padPrimaryIndex[pad] = -1;
        padSecondaryIndex[pad] = -1;
        menuSlotLookup[pad] = -1;
        byteIndex = 0;
        while (byteIndex < 0x10) {
            padBuffers[pad][byteIndex] = 0;
            byteIndex++;
        }
        pad++;
    }
}

