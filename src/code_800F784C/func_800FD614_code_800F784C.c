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

M2C_UNK func_800FD000_code_800F784C(s32, s32, M2C_UNK, s16); /* extern */
extern s32 D_80093274;
extern u8 D_8009328E;
extern void *D_80096A0C;

void func_800FD614_code_800F784C(s32 arg0, M2C_UNK arg1, s16 arg2) {
    s32 var_s0;
    u32 var_s1;

    if (D_8009328E != 0) {
        var_s1 = (u8) M2C_FIELD(D_80096A0C, u8 *, 0x6E) >> 1;
    } else if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 0) {
        var_s1 = (u32) D_80093274;
    } else {
        var_s1 = (u32) M2C_FIELD(D_80096A0C, u8 *, 0x6E);
    }
    var_s0 = 0;
    if (var_s0 < (s32) var_s1) {
        do {
            func_800FD000_code_800F784C(arg0, var_s0, arg1, arg2);
            var_s0 += 1;
        } while (var_s0 < (s32) var_s1);
    }
}

