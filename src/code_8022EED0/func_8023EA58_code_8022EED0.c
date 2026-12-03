#include "decompdecomp_sync_79a72b853d8838a137ae.h"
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

extern s32 D_80096A0C;

void func_8023EA58_code_8022EED0(s8 arg0, void *arg1, u8 arg2) {
    s32 var_a2;
    u8 *var_a0;
    int temp;
    int temp2;

    do {
    temp2 = (arg0 * 0x510) + 0xA8;
    temp = temp2 + D_80096A0C;
    M2C_FIELD(arg1, u8 *, 2) = arg2;
    M2C_FIELD(arg1, u8 *, 1) = arg2;
    M2C_FIELD(arg1, u8 *, 0) = arg2;
    var_a2 = 0;
    var_a0 = temp;
    } while (0);
    do {
        M2C_FIELD(arg1, u8 *, 0) = (u8) (M2C_FIELD(arg1, u8 *, 0) ^ *var_a0);
        M2C_FIELD(arg1, u8 *, 1) = (u8) (M2C_FIELD(arg1, u8 *, 1) + *var_a0);
        M2C_FIELD(arg1, u8 *, 2) = (u8) (M2C_FIELD(arg1, u8 *, 2) + (*var_a0 * (var_a2 & 7)));
        var_a2 += 1;
        var_a0 += 1;
    } while ((u32) (var_a2 & 0xFF) < 4U);
}

