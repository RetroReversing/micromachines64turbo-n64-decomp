#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_80047724(u8 *arg0, s32 arg1) {
    u8 __repair_frame[8];
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_a2;
    s32 var_a3;
    
    u8 *var_t0;

    var_t0 = arg0;
    var_a2 = 0;
    temp_a1 = arg1 & 0xFFFF;
    arg1 = temp_a1;
    do { do { var_a3 = 0; } while (0); } while (0);
    if (temp_a1 > 0) {
        do {
            var_a3 += *var_t0 << (((temp_a0 = arg1) - (temp_a1_2 = var_a2 + 1)) * 8);
            do { var_a2 = temp_a1_2;
            arg1 = temp_a0;
            var_t0 += 1; } while (0);
        } while (var_a2 < (temp_a1 = temp_a0));
    }
    return var_a3;
}

