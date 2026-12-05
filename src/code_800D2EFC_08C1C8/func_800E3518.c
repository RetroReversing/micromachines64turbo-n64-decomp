#include "common.h"

extern s32 D_80093278;
extern s16 D_801DD874;
extern s16 D_801DDC70;
extern s16 D_801DDD3C;
extern s16 D_801DDE08;
extern s16 D_801DDED4;
extern s16 D_801DE06C;

f32 func_800E3518(void *arg0, f32 arg1) {
    f32 var_fv0;
    s16 var_v1;
    s32 var_v1_i;
    s16 var_v0;

    switch (D_80093278) {
    case 11:
        var_v1 = D_801DDE08;
        var_v0 = (*(s16 *)((s8 *)arg0 + 0x2C)) < var_v1;
        var_v1_i = var_v1;
        goto block_11;
    case 12:
        var_v1 = D_801DDED4;
        if (((*(s16 *)((s8 *)arg0 + 0x2C)) >= var_v1) || (var_fv0 = (f32) var_v1, !(var_fv0 < arg1))) {
            var_v1 = D_801DDE08;
            var_v0 = (*(s16 *)((s8 *)arg0 + 0x2C)) < var_v1;
            var_v1_i = var_v1;
            goto block_11;
        }
        break;
    case 13:
        var_v1 = D_801DE06C;
        var_v0 = (*(s16 *)((s8 *)arg0 + 0x2C)) < var_v1;
        var_v1_i = var_v1;
        goto block_11;
    case 14:
        var_v1 = D_801DDD3C;
        if (((*(s16 *)((s8 *)arg0 + 0x2C)) >= var_v1) || (var_fv0 = (f32) var_v1, !(var_fv0 < arg1))) {
            var_v1 = D_801DDC70;
            var_v0 = (*(s16 *)((s8 *)arg0 + 0x2C)) < var_v1;
            var_v1_i = var_v1;
            goto block_11;
        }
        break;
    case 15:
        var_v1 = D_801DD874;
        var_v0 = (*(s16 *)((s8 *)arg0 + 0x2C)) < var_v1;
        var_v1_i = var_v1;
        block_11:
        var_fv0 = arg1;
        if (var_v0 != 0) {
            var_fv0 = (f32) var_v1_i;
            if (!(var_fv0 < arg1)) {
            default:
                var_fv0 = arg1;
            }
        }
        break;
    }
    return var_fv0;
}
