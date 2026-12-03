#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80059160(u8 *arg0, u8 *arg1) {
    u8 *temp_a2;
    u8 *var_a0;
    u8 *var_a1;
    u8 var_v1;

    var_a0 = arg0;
    var_a1 = arg1;
    if (*var_a0 != 0) {
        do {
            var_v1 = *var_a0;
            temp_a2 = var_a1;
            var_a1 += 1;
            if (var_v1 < 0x20U) {
                var_v1 = 0x20;
            }
            *temp_a2 = var_v1;
            var_a0 += 1;
        } while (*var_a0 != 0);
    }
    *var_a1 = 0;
}

