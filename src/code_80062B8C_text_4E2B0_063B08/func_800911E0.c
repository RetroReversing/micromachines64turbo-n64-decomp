#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 piDmaBusy(void);
s32 osVirtualToPhysical(s32);
extern u8 D_8009ABF0;
extern volatile s32 D_A4500000;

/* Starts a cartridge DMA from ramAddr to romAddr via the PI registers; returns -1 without starting if the PI is busy. */ s32 func_800911E0(s32 ramAddr, s32 romAddr) {
    s32 physAddr;

    physAddr = ramAddr;
    if (D_8009ABF0 != 0) {
        physAddr -= 0x2000;
    }
    if (((ramAddr + romAddr) & 0x3FFF) == 0x2000) {
        D_8009ABF0 = 1;
    } else {
        D_8009ABF0 = 0;
    }
    if (piDmaBusy() != 0) {
        return -1;
    }
    *(volatile s32 *)0xA4500000 = osVirtualToPhysical(physAddr);
    *(volatile s32 *)0xA4500004 = romAddr;
    return 0;
}

