#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800FFC30_code_800F784C();
extern char D_80125FA0[];
extern char D_80125FA8[];

void func_800EB0A8(s32 arg0, s32 arg1) {
    s32 temp_a2;
    s32 var_a2;
    s32 var_v1;

    var_a2 = 0;
    for (var_v1 = 0; var_v1 < arg0; var_v1++)
    {
      var_a2 += *(D_80125FA0 + var_v1);
    }
    var_a2 = (arg1) + (var_a2);
    func_800FFC30_code_800F784C(*(D_80125FA8 + var_a2));
}

