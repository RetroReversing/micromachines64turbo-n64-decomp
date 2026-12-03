#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 func_80066188(s32, s16);                        /* extern */
s32 func_800D0150();                                /* extern */
s32 func_800D017C(s32);                             /* extern */
extern u8 D_8009328E;
extern s32 D_80097430;
extern s32 D_800AD1A4;
extern s16 D_800BD398;

int func_800D01F0(s32 arg0) {
    int temp_v0;
    int temp_v0_2;
    int var_s1;
    int var_v0;
    s32 var_v0_2;
    s32 var_v1;

    var_s1 = 0;
    if (D_8009328E != 0) {
        if (!(func_800D0150() & 0xFF)) {
            if (func_800D017C(arg0) & 0xFF) {
                var_v0 = 0;
                if (D_80097430 == 2) {
                    goto block_4;
                }
            } else {
                goto block_10;
            }
        } else {
block_4:
            var_s1 = func_80066188(arg0 & 0xFF, D_800BD398);
            var_v1 = (u16) D_800BD398;
            temp_v0_2 = var_v1 + 1;
            D_800BD398 = temp_v0_2;
            var_v0 = var_s1;
            if ((temp_v0_2 << 0x10) == 0) {
                var_v0_2 = D_80097430 & 1;
                goto block_8;
            }
        }
    } else {
        var_s1 = func_80066188(arg0 & 0xFF, D_800BD398);
        var_v1 = (u16) D_800BD398;
        temp_v0_2 = var_v1 + 1;
        D_800BD398 = temp_v0_2;
        var_v0 = var_s1;
        if ((temp_v0_2 << 0x10) == 0) {
            var_v0_2 = D_800AD1A4 & 1;
block_8:
            var_v0 = var_s1;
            if (var_v0_2 == 0) {
                D_800BD398 = var_v1 + 2;
block_10:
                var_v0 = var_s1;
            }
        }
    }
    return var_s1;
}

