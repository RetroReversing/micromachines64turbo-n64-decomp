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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 osVirtualToPhysical();
extern s32 D_80000308;
extern s32 D_A4600000;

s32 func_800778B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *var_v1;

    while (*(volatile s32 *)0xA4600010 & 3)
    {
   {

          }
 
    }
    *(volatile s32 *)0xA4600000 = osVirtualToPhysical(arg2);
    *(volatile s32 *)0xA4600004 = (D_80000308 | arg1) & 0x1FFFFFFF;
    switch (arg0) {
    case 0:
        var_v1 = (s32 *)0xA460000C;
        break;
    case 1:
        var_v1 = (s32 *)0xA4600008;
        break;
    default:
        return -1;
    }
    *var_v1 = arg3 - 1;
    return 0;
}

