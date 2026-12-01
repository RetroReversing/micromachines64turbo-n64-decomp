#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8002A614(s32 arg0, s32 arg1) {
    f32 *temp_v1;
    f32 temp_fv0;
    u32 var_a2;
    u32 var_a3;
    u32 temp;
    u32 temp2;

    var_a3 = 0;
    do {
        var_a2 = 0;
for (;;)
{
        temp2 = var_a3 * 0xC;
        temp = (var_a2 * 4) + (temp2 + arg1);
        temp_v1 = temp;
        temp_fv0 = *(f32 *)((var_a3 * 4) + ((var_a2 * 0xC) + arg0));
        var_a2 += 1;
        *temp_v1 = temp_fv0;
        if (var_a2 < 3U) {
            continue;
        }
break;
}
        var_a3 += 1;
    } while (var_a3 < 3U);
}


