#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80049530();                                /* extern */
extern s16 D_800B8448;
extern s16 D_800B8520;
extern s16 D_800B8522;
extern s16 D_800B8526;
extern s16 D_800B8528;

int abs(int);
void func_80050AC4(void) {
    s32 var_v0;
    s32 temp;

    do { var_v0 = abs(func_80049530());
    temp = (s32) (D_800B8448 * var_v0) >> 0xC;
    D_800B8526 = (s16) temp; } while (0);
    if (((D_800B8528 - D_800B8522) + 0x400) & 0x800) {
        D_800B8520 = 1;
        return;
    }
    D_800B8520 = 0;
}

