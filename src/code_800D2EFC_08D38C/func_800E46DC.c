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

s32 func_800494A0(s32); /* matched callee */
s32 func_80049530(s32); /* matched callee */
f32 sqrtf(f32); /* matched callee */
s32 func_80049630(s32, s32);                        /* extern */
extern s8 D_80100669;
extern u8 D_8010066A;
extern s32 D_8010066C;

void func_800E46DC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_fv0;
    s32 temp_s1;
    
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_v0;
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    s32 temp;

    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x40) = arg3;
    temp_s5 = M2C_FIELD(arg0, s32 *, 0x18) - arg1;
    temp_s4 = M2C_FIELD(arg0, s32 *, 0x1C) - arg2;
    var_s2 = M2C_FIELD(arg0, s32 *, 0x20) - arg3;
    if (var_s2 < 0)
    {
        var_s2 = -var_s2;
    }
    if ((D_8010066A != 0) & (var_s2 >= 0xC9))
    {
        D_8010066A = 0;
        M2C_FIELD(arg0, s8 *, 0x68) = 1;
        M2C_FIELD(arg0, s16 *, 0x74) = 0x3E8;
        D_80100669 = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        return;
    }
    temp_fv0 = (s32) sqrtf((f32) ((temp_s5 * temp_s5) + (temp_s4 * temp_s4)));
    if (temp_fv0 < D_8010066C)
    {
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        if (var_s2 < D_8010066C)
        {
            D_80100669 = 0;
            D_8010066A = 0;
            goto block_12;
        }
        goto block_14;
    }
    temp_s1 = temp_fv0 - D_8010066C;
    if (temp_s1 < 0)
    {
        var_v1 = temp_s1 + 0xF;
    }
    else
    {
      var_v1 = temp_s1;
    }
    temp = (var_v1 >> 4) + D_8010066C;
    temp_s1 = temp;
    temp_v0 = func_80049630(temp_s5, temp_s4);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) - ((s32) (temp_s1 * func_80049530(temp_v0)) / 4096));
    var_v0 = temp_s1 * func_800494A0(temp_v0);
    if (var_v0 < 0)
    {
        var_v0 += 0xFFF;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - (var_v0 >> 0xC));
block_12:
    if (var_s2 < D_8010066C)
    {
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        return;
    }
block_14:
    if (M2C_FIELD(arg0, s32 *, 0x20) < arg3)
    {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (((s32) ((s32) var_s2 - (s32) D_8010066C) / 8) + D_8010066C + M2C_FIELD(arg0, s32 *, 0x20));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) - (((s32) ((s32) var_s2 - (s32) D_8010066C) / 8) + D_8010066C));
}

