#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800BDA00[];
extern char D_800BDA14[];
extern u8 D_800BDB7C[];
extern s32 *D_800BDB90;
extern s32 D_800BDB94;

void func_80068B60(void) {
    s32 *__base_D_800BDB7C;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;
    s32 temp;

    var_a0 = 0;
do {
        temp = ((var_a0 * 4) + var_a0) * 4;
        *(s32 *)(D_800BDA00 + temp) = temp + D_800BDA14;
        var_a0 += 1;
    } while (var_a0 < 0x13);
    __base_D_800BDB7C = D_800BDB7C;
    (*__base_D_800BDB7C) = 0;
    D_800BDB90 = D_800BDB7C - 0x17C;
    D_800BDB94 = 0;
}

