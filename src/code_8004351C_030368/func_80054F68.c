#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

M2C_UNK func_80054190(void *);         /* extern */

void func_80054F68(void *arg0) {
    s16 temp_a0;
    s32 temp_v1;
    u16 temp_v0_2;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x168);
    temp_v1 = M2C_FIELD(arg0, s16 *, 0x16C) + M2C_FIELD(temp_v0, s32 *, 0x10);
    M2C_FIELD(temp_v0, s32 *, 0x10) = temp_v1;
    if (temp_v1 >= 0x65) {
        M2C_FIELD(arg0, s16 *, 0x16C) = -2;
    }
    temp_a0 = M2C_FIELD(arg0, s16 *, 0x170);
    M2C_FIELD(arg0, s16 *, 0x170) = (s16) (temp_a0 + (((s32) 0x96 - (s32) temp_a0) / 10));
    temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x16E) - 1;
    M2C_FIELD(arg0, u16 *, 0x16E) = temp_v0_2;
    if ((temp_v0_2 << 0x10) == 0) {
        func_80054190(arg0);
    }
}

