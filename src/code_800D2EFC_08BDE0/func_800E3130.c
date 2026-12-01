#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_800E2DA0(s32);
extern f32 D_80122530[];
extern void *D_80132838;

s32 func_800E3130(void *arg0, s32 arg1) {
    s32 temp_fv1;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    u32 temp_v1;
    void *var_s0;

    var_s1 = arg1;
    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, u16 *, 0xAC) != 0) {
            temp_fv1 = (s32) D_80122530[func_800E2DA0((s32) arg0)];
            temp_v1 = var_s1 - temp_fv1;
            if (M2C_FIELD(arg0, u16 *, 0xA8) != 0) {
                return temp_fv1;
            }
            if (temp_v1 < 0x1EU) {
                return temp_fv1;
            }
            goto block_8;
        } else {
            var_s1 -= 0x1E;
        }
    }
block_8:
    var_s3 = -0x1869F;
    var_s2 = 0x1869F;
    var_s0 = D_80132838;
    if (var_s0 != NULL) {
        f32 *base = D_80122530;
        do {
            if (M2C_FIELD(var_s0, u16 *, 0xAC) != 0) {
                temp_fv1 = (s32) base[func_800E2DA0((s32) var_s0)];
                if ((temp_fv1 < var_s1) & (var_s3 < temp_fv1)) {
                    var_s3 = temp_fv1;
                }
                if ((temp_fv1 >= var_s1) & (temp_fv1 < var_s2)) {
                    var_s2 = temp_fv1;
                }
            }
            var_s0 = M2C_FIELD(var_s0, s32 **, 0xC0);
        } while (var_s0 != NULL);
    }
    return (s32) (var_s3 + var_s2) / 2;
}


