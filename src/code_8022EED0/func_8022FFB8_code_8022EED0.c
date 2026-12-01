#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

M2C_UNK func_8022FED8_code_8022EED0(f32 *, f32 *, s16); /* extern */
extern f32 D_8022E284;
extern f32 D_8022E288;

s32 func_8022FFB8_code_8022EED0(s16 arg0, s16 arg1, s16 arg2) {
    f32 sp10[3];
    f32 sp20[3];
    f32 temp;

    temp = (f32) arg0;
    sp10[0] = temp;
    sp10[1] = (f32) arg1;
    sp10[2] = (f32) arg2;
    func_8022FED8_code_8022EED0(sp10, sp20, arg2);
    if ((sp20[0] > 0.0f) && (sp20[0] < D_8022E284) && (sp20[1] > 0.0f) && (sp20[1] < D_8022E288)) {
        return 1;
    }
    return 0;
}

