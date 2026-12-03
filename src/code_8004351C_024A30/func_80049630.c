#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_80094CC4;

int abs(int);

s32 func_80049630(s32 arg0, s32 arg1) {
    s32 var_a3;
    s32 temp_lo;
    s32 temp_v0;
    s32 var_a2;
    s32 var_t0;
    u16 *var_v1;

    var_a3 = 511;
    var_a2 = 0x100;
    if (arg0 == 0) {
        return ((arg1 >> 0x1F) & 0xC00) | 0x400;
    }
    temp_lo = (s32)(arg1 << 0xC) / arg0;
    var_t0 = abs(temp_lo);
    var_v1 = (u16 *)((u8 *)&D_80094CC4 + (u16)var_a3 * 2);
    while (var_a2 > 0) {
        if (var_t0 < (s32)*var_v1) {
            var_v1 -= var_a2;
        } else {
            var_v1 += var_a2;
        }
        var_a2 = var_a2 >> 1;
    }
    {
        u32 diff = (u32)((s32)var_v1 - (s32)&D_80094CC4);
        var_a3 = diff >> 1;
    }
    if (arg1 < 0) {
        temp_v0 = var_a3 & 0xFFFF;
        if (arg0 < 0) {
            return temp_v0 - 0x800;
        }
        return -temp_v0;
    }
    if (arg0 < 0) {
        return 0x800 - (var_a3 & 0xFFFF);
    } else {
        return var_a3 & 0xFFFF;
    }
}

