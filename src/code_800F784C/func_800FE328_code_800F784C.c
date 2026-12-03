#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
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

M2C_UNK func_800579AC(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern s32 D_80108220;

void func_800FE328_code_800F784C(void) {
    s16 temp_s0;
    s32 var_s1;
    s32 var_s2;
    s32 temp;
    s32 temp2;
    s32 temp4;

    var_s2 = 0;
    do {
        s32 temp3;
        var_s1 = var_s2 << 5;
        temp = var_s1 + 0x20C;
        temp3 = D_80108220;
        func_800579AC(temp + temp3, 3, 0, 2, 0, (s32) (temp_s0 = (var_s2 * 0xE) - 0x26), 0x20, 0xC);
        temp2 = var_s1 + 0x30C;
        func_800579AC(temp2 + D_80108220, 3, 0, 1, 0x14, (s32) temp_s0, 0x40, 0xC);
        temp4 = var_s1 + 0x40C;
        func_800579AC(temp4 + D_80108220, 3, 0, 1, 0x5A, (s32) temp_s0, 0x40, 0xC);
        M2C_FIELD((D_80108220 + var_s1), s8 *, 0x22B) = 0;
        var_s2 += 1;
    } while (var_s2 < 8);
}

