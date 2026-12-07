#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern s32 gAssetSlotCount;
extern char gAssetSlots[];

/* Resets the asset slot count to zero and clears all 30 slot entries. */ void func_80031D70(void) {
    s32 i;

    gAssetSlotCount = 0;
    i = 0;
    do {
        *(s32 *)((i * 4) + gAssetSlots) = 0;
        i += 1;
    } while (i < 0x1E);
}

