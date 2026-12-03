#include "decompdecomp_sync_79a72b853d8838a137ae.h"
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
extern signed char D_800BD09E;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 func_802252A8_code_80222D60();
extern u8 D_800BCFAB;

void func_8023E3D4_code_8022EED0(void) {
    s32 var_s0;
    int temp;
    signed char *__base_D_800BD09E;


    if ((var_s0 = D_800BCFAB) != 0) {
        s8 val = 0xA;
        __base_D_800BD09E = &D_800BD09E;
        var_s0 -= 1;
for (;;)
{
        if (!(func_802252A8_code_80222D60(var_s0) & 0xFF)) {
            (*__base_D_800BD09E) = val;
            M2C_FIELD(__base_D_800BD09E, s8 *, -0xF3) = var_s0;
            return;
        }
        if (var_s0 == 0) {
            break;
        }
        var_s0 -= 1;
}
    }
}

