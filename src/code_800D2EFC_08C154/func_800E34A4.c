#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800E2DA0();
extern s32 D_80093278;
extern s16 D_801DD874;

f32 func_800E34A4(s32 arg0, f32 arg1) {
    f32 var_fv0;
    s32 temp_a0;

    temp_a0 = func_800E2DA0(arg0);
    var_fv0 = arg1;
    if ((D_80093278 == 0x21) && ((((u32) (temp_a0 - 0xB) < 3U) | (temp_a0 == 0x10)) != 0)) {
        var_fv0 = (f32) (D_801DD874 + 5);
    }
    return var_fv0;
}

