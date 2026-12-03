#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800E6280(u8 *, s32);
extern s8 D_8012542D;
extern s16 D_8012542E;
extern s8 D_80125430;
typedef struct { u16 f[4]; } Copy8;

s32 func_800E6300(u8 *arg0) {
    Copy8 bounds;
    u16 *base;
    s16 temp_v0_3;
    s16 var_v0;
    s32 var_a2;
    u8 var_s1;
    u16 temp_v0;
    u16 var_s2;
    u8 *var_a3;
    u8 *var_s0;
    u8 temp_v1;

    var_s0 = arg0;
    var_a3 = var_s0;
    var_s1 = 0;
    var_a2 = 0;
    bounds = *(Copy8 *)&D_800CDC20;
    var_s2 = 0;
    base = bounds.f;
    for (;;) {
        temp_v1 = *var_s0;
        if (temp_v1 == 0xA || temp_v1 == 0) {
            temp_v0 = func_800E6280(var_a3, var_a2);
            base[var_s1] = temp_v0;
            var_a3 = var_s0 + 1;
            var_a2 = -1;
            if (base[var_s1] > (var_s2 & 0xFFFF)) {
                var_s2 = temp_v0;
            }
            var_s1 += 1;
            if (*var_s0 == 0) {
                break;
            }
        }
        var_a2 += 1;
        var_s0 += 1;
    }
    temp_v0_3 = bounds.f[1] - (bounds.f[0] + 0x44);
    if (temp_v0_3 > 0) {
        var_v0 = (temp_v0_3 / 2) - 0x52;
    } else {
        var_v0 = -0x52;
    }
    D_8012542E = var_v0;
    D_80125430 = 1;
    D_8012542D = 0;
    return var_s2 & 0xFFFF;
}

