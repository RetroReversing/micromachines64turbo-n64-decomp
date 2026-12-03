#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80095D48[];
extern char D_80095D58[];
extern char D_80095D68[];
extern s16 D_800B8428;
extern s16 D_800B84E2;
extern s16 D_800B8526;
extern s16 D_800B854A;

int abs(int);
void func_80051C28(void) {
    s32 var_a0;
    
    
    
    s32 temp_v1;
    
    int temp;
int __repair_phase_temp;

    if (D_800B854A != 0) {
        var_a0 = D_800B8526;
    } else {
        temp = -D_800B8526;
        var_a0 = temp;
    }
    __repair_phase_temp = abs(var_a0 - D_800B8428);
    if (__repair_phase_temp < (s32) *(u16 *)(D_80095D48 + (D_800B84E2 * 2))) {
        D_800B8428 = var_a0;
        return;
    }
    temp_v1 = D_800B84E2 * 2;
    temp = (s32) (var_a0 * *(u16 *)(D_80095D58 + temp_v1)) >> 8;
    D_800B8428 = (u16) D_800B8428 + temp;
    var_a0 = temp >> *(u16 *)(D_80095D68 + temp_v1);
    if (D_800B854A != 0) {
        s32 var_a0_a1;
        var_a0_a1 = (u16) D_800B8526 - var_a0;
        D_800B8526 = var_a0_a1;
    } else {
        s32 var_a0_a2;
        var_a0_a2 = (u16) D_800B8526 + var_a0;
        D_800B8526 = var_a0_a2;
    }
}

