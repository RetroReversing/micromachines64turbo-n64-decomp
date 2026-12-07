#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 osInvalDCache();
s32 osPiStartDma();
s32 osRecvMesg();
s32 osWritebackDCacheAll();
extern char gDmaMsgQueue[];

/* Starts a PI DMA from ROM into RAM and waits for it to finish, rounding size up to 16 bytes and invalidating the destination's data cache afterwards. */ void func_800E7660(s32 romAddr, s32 ramAddr, s32 size) {
    char ioMesg[0x18];
/* Inferred frame reservation; original purpose unknown. */

    osWritebackDCacheAll();
    osPiStartDma(ioMesg, 0, 0, romAddr, ramAddr, size, gDmaMsgQueue);
    osRecvMesg(gDmaMsgQueue, 0, 1);
    osInvalDCache(ramAddr, ((u32) (size + 0xF) >> 4) * 0x10);
}

