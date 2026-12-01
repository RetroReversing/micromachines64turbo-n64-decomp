#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 osInvalDCache();
s32 osPiStartDma();
s32 osRecvMesg();
s32 osWritebackDCacheAll();
extern char D_800AA550[];

void func_800E7660(s32 arg0, s32 arg1, s32 arg2) {
    char sp20[0x18];
/* Inferred frame reservation; original purpose unknown. */

    osWritebackDCacheAll();
    osPiStartDma(sp20, 0, 0, arg0, arg1, arg2, D_800AA550);
    osRecvMesg(D_800AA550, 0, 1);
    osInvalDCache(arg1, ((u32) (arg2 + 0xF) >> 4) * 0x10);
}

