#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 *dmaHeapCursor;
extern s32 dmaHeapFree;
extern char overlayHeapBase[];
extern char ramHeapEnd[];

/* Resets the DMA heap to span the whole overlay region, up to the end of RAM, with the cursor at its base. */ void func_800E61C0(void) {
    dmaHeapFree = ramHeapEnd - (s32) &overlayHeapBase;
    dmaHeapCursor = overlayHeapBase;
}

