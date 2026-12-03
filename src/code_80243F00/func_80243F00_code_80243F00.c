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

M2C_UNK func_80059360(s32, M2C_UNK *);              /* extern */
s32 func_802304B0_code_8022EED0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */

s32 func_80243F00_code_80243F00(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    u8 buf[512];

    if (!(!(func_802304B0_code_8022EED0(arg1, arg2, arg3, 0, 0, (M2C_UNK *)buf) & 0xFF)))
    {
    func_80059360(arg0, (M2C_UNK *)(buf + 0x44));
    return 1;
    }
    return 0;
}

