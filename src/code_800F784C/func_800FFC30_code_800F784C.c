#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern char D_801083B0[];

s32 func_800FFC30_code_800F784C(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
loop_1:
    if (arg0 != *(D_801083B0 + var_v1)) {
        var_v1 += 1;
        if (var_v1 >= 0x2B) {
            return 0;
        }
        goto loop_1;
    }
    return var_v1;
}

