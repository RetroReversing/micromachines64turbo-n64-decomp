#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800C40F8[];
extern char D_800C40FC[];
extern u8 D_800C41DC[];
extern s32 *D_800C41E0;
extern s32 D_800C41E4;

void func_80071B70(void) {
    s32 *__base_D_800C41DC;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;
    s32 temp;

    var_a0 = 0;
do {
        temp = ((var_a0 * 2) + var_a0) * 4;
        *(s32 *)(D_800C40F8 + temp) = temp + D_800C40FC;
        var_a0 += 1;
    } while (var_a0 < 0x13);
    __base_D_800C41DC = D_800C41DC;
    (*__base_D_800C41DC) = 0;
    D_800C41E0 = D_800C41DC - 0xEC;
    D_800C41E4 = 0;
}

