#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8002FCDC();
extern s32 D_80093278;
extern s16 D_80095D76;
extern u8 D_80095D78[][0x15];
extern u8 D_80095E20[][0x15];
extern s16 D_800B84C0;
extern s16 D_800B8550;

void func_800523F4(s32 arg0, s32 arg1) {
    s32 var_v0;
    s32 var_s0;
    s32 var_v0_2;
    s32 temp_s1;
    u8 *temp2;

    if (D_800B8550 >= 0x259) {
        var_v0 = D_800B8550;
        if (var_v0 < 0) {
            var_v0 += 0x1F;
        }
        var_s0 = var_v0 >> 5;
        var_s0 += 0x30;
    } else {
        var_s0 = 0;
    }
    var_s0 = var_s0 * arg1;
    var_v0_2 = var_s0;
    if (var_s0 < 0) {
        var_v0_2 = var_s0 + 0xFFF;
    }
    var_s0 = var_v0_2 >> 0xC;
    if (var_s0 > 0) {
        temp_s1 = D_80095E20[D_80093278 / 10][D_800B84C0];
        if (temp_s1 >= 2) {
            func_8002FCDC(temp_s1, 0, var_s0, arg0);
            if ((temp_s1 == 0x54) && (D_80093278 == 0x4C)) {
                func_8002FCDC(0x54, 0, var_s0, arg0);
                func_8002FCDC(0x54, 0, var_s0, arg0);
                func_8002FCDC(0x54, 0, var_s0, arg0);
            }
        }
        if (temp_s1 == 1) {
            func_8002FCDC(0x46, 0, var_s0, arg0);
        } else {
            D_80095D76 = 0;
        }
        if (D_80095D76 == 0) {
            func_8002FCDC(D_80095D78[D_80093278 / 10][D_800B84C0], 0, var_s0, arg0);
        }
        if ((D_80095D76 == 0) && (temp_s1 == 1)) {
            D_80095D76 = 5;
        }
        if (D_80095D76 != 0) {
            D_80095D76 -= 1;
        }
    }
}

