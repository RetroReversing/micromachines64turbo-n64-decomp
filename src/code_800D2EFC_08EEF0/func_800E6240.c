#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 dmaHeapCursor;
extern s32 dmaHeapFree;

/* Releases the last size bytes taken from the DMA heap by moving the cursor back and growing the free count. */ void func_800E6240(s32 size) {
    dmaHeapCursor -= size;
    dmaHeapFree += size;
}

