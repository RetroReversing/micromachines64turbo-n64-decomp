#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern u8 racerBufferDirty[];
extern char racerBufferPtrs[];

/* Writes a racer's three s16 vector components into its active racer buffer slot. */ /* Writes a racer's three s16 vector components into the back buffer of its double buffer. */ void func_80044280(s32 racerIndex, u16 *vec) {
    s32 entryOffset;
    s32 bufferSlot;
    char *entryBase;

    entryOffset = racerIndex * 12;
    bufferSlot = racerBufferDirty[entryOffset];
    entryBase = racerBufferPtrs;
    bufferSlot = bufferSlot * 4;
    entryBase = entryBase + entryOffset;
    *(u16 *)(*(s32 *)(bufferSlot + (s32) entryBase) + 0x10) = vec[0];
    *(u16 *)(*(s32 *)(racerBufferDirty[entryOffset] * 4 + (s32) entryBase) + 0x12) = vec[1];
    *(u16 *)(*(s32 *)(racerBufferDirty[entryOffset] * 4 + (s32) entryBase) + 0x14) = vec[2];
}

