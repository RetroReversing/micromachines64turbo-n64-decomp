#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 osVirtualToPhysical(s32);
void *getCachedRomBlock(s32, s32);

typedef struct {
    u8 pad0[0xC];
    s32 mC;
    s32 m10;
} Rec;

/* Translates a ROM address to a physical address through its cached ROM block when one exists, and falls back to osVirtualToPhysical otherwise. */ s32 func_8009171C(s32 address, s32 arg1, s32 arg2) {
    void *cachedBlock;
    s32 physicalAddr;

    cachedBlock = getCachedRomBlock(address, arg1);
    if (cachedBlock == NULL) {
        return osVirtualToPhysical(address);
    }
    if ((address & 0xFF000000) == 0xFF000000) {
        address &= 0xFFFFFF;
        address += 0x140000;
    }
    physicalAddr = ((Rec *)cachedBlock)->m10 + address - ((Rec *)cachedBlock)->mC;
    return osVirtualToPhysical(physicalAddr);
}

