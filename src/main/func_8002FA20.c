#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 osInvalDCache();
s32 osPiStartDma();
s32 osRecvMesg();
extern char dmaMsgQueue[];

/* Copies size bytes from ROM to RAM by DMA in chunks of at most 0x4000 bytes, waiting for each transfer to finish before the next. */ void func_8002FA20(s32 romAddr, s32 ramAddr, s32 size) {
    u8 ioMesg[0x18];
    s32 recvMesg;
    s32 chunk;
    s32 remaining;
    s32 ramPtr;
    s32 romPtr;

    remaining = size;
    romPtr = romAddr;
    ramPtr = ramAddr;
    if (remaining != 0) {
        do {
            chunk = remaining;
            if (remaining >= 0x4001) {
                chunk = 0x4000;
            }
            osInvalDCache(ramPtr, chunk);
            osPiStartDma(ioMesg, 0, 0, romPtr, ramPtr, chunk, dmaMsgQueue);
            osRecvMesg(dmaMsgQueue, &recvMesg, 1);
            romPtr += chunk;
            remaining -= chunk;
            ramPtr += chunk;
        } while (remaining != 0);
    }
}

