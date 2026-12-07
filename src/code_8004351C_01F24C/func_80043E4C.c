#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 dmaHeapTop;
extern s32 racerAssetHeapCursor;

/* Starts the racer asset heap at the current DMA heap top, rounded up to an 8-byte boundary. */ void func_80043E4C(void) {
    racerAssetHeapCursor = (dmaHeapTop + 7) & ~7;
}

