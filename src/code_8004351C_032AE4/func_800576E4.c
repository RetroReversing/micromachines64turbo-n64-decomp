#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s8 func_8004DB9C(u8, s32);
extern f64 D_80026E80;
s16 func_800576E4(u8 arg0, s32 arg1, u8 *arg2) {
    f64 temp_fs0; s16 var_s1; s32 temp_v0_2; s32 temp_v1; short var_v1;
    u8 *var_s0 = arg2; s32 temp_v0; u8 var_a0; u8 a = arg0;
    { u8 *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); temp_v0 = *__fence_var_s0; }
    var_a0 = temp_v0;
    temp_v0_2 = temp_v0 & 0xFF;
    /*__repair_loop_weight*/do { var_s1 = 0; } while (0);
    if ((temp_v0_2 != 0xA) & (temp_v0_2 != 0)) {
        s32 flag = arg1 & 0xFF;
        temp_fs0 = D_80026E80;
        do { do {
            var_v1 = func_8004DB9C(var_a0, a);
            if (!flag) {
                var_v1 = (s32) ((2.0 * (f64) (s16) var_v1) / temp_fs0);
            }
            do { s16 var_t = var_s1; var_s1 = var_v1 + var_t; } while (0);
            do { var_s0 += 1; } while (0);
            var_a0 = *var_s0;
            temp_v1 = var_a0 & 0xFF;
        } while ((temp_v1 != 0xA) & (temp_v1 != 0)); } while (0);
    }
    return var_s1;
}

