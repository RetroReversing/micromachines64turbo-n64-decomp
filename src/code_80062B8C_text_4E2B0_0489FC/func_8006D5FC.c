#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern char D_800C2EE0[];

void func_8006D5FC(void) {
    s32 var_v1;

    var_v1 = 0;
    do {
        *(s32 *)((var_v1 * 4) + D_800C2EE0) = 0;
        var_v1 += 1;
    } while (var_v1 < 8);
}
