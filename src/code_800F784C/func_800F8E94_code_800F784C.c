#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_80075A30(f32);                             /* extern */
f32 func_80076950(f32);                             /* extern */
extern f64 D_800CE3E8;
extern f64 D_800CE3F0;
extern f64 D_800CE3F8;
extern f32 D_800CE400;
extern f32 D_800CE404;
extern s32 D_80108220;

void func_800F8E94_code_800F784C(void) {
s32 __repair_operand;

    f32 sp10[4];
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f64 temp_fs2;
    f64 temp_fs3;
    s32 var_s0;
    void *temp_v1;
    s32 temp;

    var_s0 = 0;
    temp_fs3 = D_800CE3E8;
    temp_fs2 = D_800CE3F0;
    __repair_rows: {
        temp_fs1 = (f32) (((f64) (f32) ((f64) var_s0 * temp_fs3) * temp_fs2) / D_800CE3F8);
        sp10[0] = 0.0f;
        if (var_s0 & 1) {
            sp10[1] = D_800CE400;
        } else {
            sp10[1] = D_800CE404;
        }
        temp_fs0 = func_80075A30(temp_fs1) * sp10[0];
        sp10[2] = temp_fs0 - (func_80076950(temp_fs1) * sp10[1]);
        temp_fs0_2 = func_80076950(temp_fs1) * sp10[0];
        sp10[3] = temp_fs0_2 + (func_80075A30(temp_fs1) * sp10[1]);
        __repair_operand = D_80108220;
        temp = var_s0 * 8;
        temp_v1 = __repair_operand + temp;
        M2C_FIELD(temp_v1, s16 *, 0x54C) = (s16) (s32) sp10[2];
        M2C_FIELD(temp_v1, s16 *, 0x54E) = (s16) (s32) sp10[3];
        var_s0 += 1;
        M2C_FIELD(temp_v1, s16 *, 0x550) = 0;
    }
if (var_s0 < 0x40) goto __repair_rows;
}

