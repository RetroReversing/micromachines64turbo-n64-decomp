#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern char D_800954C8[];

s32 func_80049710(s32 arg0) {
    s32 var_a0;
    s32 var_v1;
    u16 temp_a0;

    var_a0 = arg0;
    var_v1 = 0;
    if (var_a0 >= 0x200) {
        do {
            var_a0 = var_a0 >> 2;
            var_v1 += 1;
        } while (var_a0 >= 0x200);
    }
    temp_a0 = *(u16 *)(D_800954C8 + (var_a0 * 2));
    if (var_v1 >= 5) {
        return temp_a0 << (var_v1 - 4);
    }
    return (s32) temp_a0 >> (4 - var_v1);
}

