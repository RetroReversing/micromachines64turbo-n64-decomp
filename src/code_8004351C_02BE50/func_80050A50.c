#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800494A0();                                /* extern */
extern s16 D_800B8420;
extern s16 D_800B8448;
extern s16 D_800B8522;
extern s16 D_800B8528;
extern s16 D_800B8548;

void func_80050A50(void) {
    D_800B8420 = (s16) ((s32) (D_800B8448 * func_800494A0()) >> 0xC);
    if ((D_800B8528 - D_800B8522) & 0x800) {
        D_800B8548 = 1;
        return;
    }
    D_800B8548 = 0;
}

