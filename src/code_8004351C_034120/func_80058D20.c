#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_80058D20(s32 arg0, s32 arg1, u32 arg2, s32 (*arg3)(s32, s32)) {
    s32 pad[2];
    s32 n;
    u32 stride;
    s32 (*cmp)(s32, s32);
    s32 base;
    s32 var_s3;
    s32 var_s0;
    s32 temp_lo;
    u32 var_a2;
    u8 *temp_a0;
    u8 *temp_v1;
    u8 temp_a1;

    n = arg1;
    stride = arg2;
    cmp = arg3;
    base = arg0;
    var_s3 = 0;
    while (var_s3 < n) {
        var_s0 = n - 1;
        if (var_s3 < var_s0) {
            temp_lo = var_s3 * stride;
            do {
                if (cmp(base + temp_lo, base + (var_s0 * stride)) > 0) {
                    var_a2 = 0;
                    if (stride != 0) {
                        do {
                            temp_a0 = base + ((var_s0 * stride) + var_a2);
                            temp_a1 = *temp_a0;
                            temp_v1 = base + (temp_lo + var_a2);
                            *temp_a0 = *temp_v1;
                            var_a2 += 1;
                            *temp_v1 = temp_a1;
                        } while (var_a2 < stride);
                    }
                }
                var_s0 -= 1;
            } while (var_s3 < var_s0);
        }
        var_s3 += 1;
    }
}

