#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern s32 D_800933C4;
extern char D_800933C8[];

void func_80031D70(void) {
    s32 var_v1;

    D_800933C4 = 0;
    var_v1 = 0;
    do {
        *(s32 *)((var_v1 * 4) + D_800933C8) = 0;
        var_v1 += 1;
    } while (var_v1 < 0x1E);
}
