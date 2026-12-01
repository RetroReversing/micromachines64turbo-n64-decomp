#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_800D4408();
s32 func_800D470C();
extern char D_80108760[];
extern char D_80108C50[];

s32 func_800D48EC(s32 arg0) {
    s16 *var_v0;
    s32 var_s0;
    s32 temp_s0;

    var_s0 = 1;
    do {
        if (func_800D4408(arg0) != 0) {
            var_v0 = (var_s0 * 2) + D_80108C50;
        } else {
            var_v0 = (var_s0 * 2) + D_80108760;
        }
        var_s0 = *var_v0;
    } while (var_s0 < 0x275);
    temp_s0 = var_s0 - 0x275;
    func_800D470C(temp_s0);
    return temp_s0;
}

