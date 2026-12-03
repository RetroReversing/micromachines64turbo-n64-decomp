#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80059360(u8 *arg0, u8 *arg1) {
    u8 *var_a0;
    u8 *var_a1;

    var_a0 = arg0;
    var_a1 = arg1;
    if (var_a1 != NULL) {
        if (*var_a1 != 0) {
            do {
                do { *var_a0 = *var_a1; } while (0);
                var_a1 += 1;
                var_a0 += 1;
            } while (*var_a1 != 0);
        }
        *var_a0 = *var_a1;
    } else {
        *var_a0 = 0;
    }
}

