#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800BD368[];
extern char D_800BD370[];

void func_80066444(void) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    do {
        temp_v0 = var_v1 & 0xFF;
        *(D_800BD368 + temp_v0) = 0;
        *(D_800BD370 + temp_v0) = 0;
        var_v1 += 1;
    } while ((u32) (var_v1 & 0xFF) < 8U);
}
