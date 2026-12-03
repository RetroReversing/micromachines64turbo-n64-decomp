#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
extern f64 D_80025CB0;
extern f32 D_80025CB8;
extern f32 D_80025CBC;
extern char D_800929C0[];

s32 func_80029838(f32 arg0) {
    f32 var_ft0;
    f64 temp_fv1;
    s32 var_v0;
    s32 var_v0_1;

    var_ft0 = arg0;
    if (!(arg0 > 0.0f)) {
        var_ft0 = -arg0;
    }
    temp_fv1 = (f64) var_ft0;
    if (D_80025CB0 < temp_fv1) {
        var_ft0 = (f32) (D_80025CB0 / temp_fv1);
        var_v0 = 0x4000 - *(u16 *)(D_800929C0 + ((s32) (var_ft0 * D_80025CB8) * 2));
        goto block_8;
    }
    if (temp_fv1 == D_80025CB0) {
        var_v0_1 = -0x2000U;
        if (arg0 > 0.0f) {
            return 0x2000;
        }
        return (s32) var_v0_1;
    }
    var_v0 = *(u16 *)(D_800929C0 + ((s32) (var_ft0 * D_80025CBC) * 2));
block_8:
    if (!(arg0 > 0.0f)) {
        goto negate;
    }
    return var_v0;
negate:
    return -var_v0;
}

