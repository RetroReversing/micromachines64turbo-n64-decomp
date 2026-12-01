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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80031DB8();

void func_800D42D4(void *arg0) {
    void *arg0_plus_10;
    s32 temp_a1;
    s32 var_a2;
    int temp;

    loop_goto_1:
    {
    arg0_plus_10 = arg0 + 0x10;
    temp_a1 = M2C_FIELD(arg0, s16 *, 0xC);
    var_a2 = temp_a1;
    }
    if (0)
    {
        goto loop_goto_1;
    }
    if (temp_a1 < 0) {
        temp = temp_a1 + 0xF;
        var_a2 = temp;
    }
    func_80031DB8(arg0_plus_10, temp_a1, var_a2 >> 4);
}

