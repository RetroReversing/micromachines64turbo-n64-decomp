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

M2C_UNK worldToScreenPoint(f32 *, f32 *, s16); /* extern */
extern f32 screenWidthLimit;
extern f32 screenHeightLimit;

/* Projects the world point (x, y, z) to screen space and returns 1 when it lands inside the screen limits. */
s32 func_8022FFB8_code_8022EED0(s16 x, s16 y, s16 z) {
    f32 worldPoint[3];
    f32 screenPoint[3];
    f32 temp;

    temp = (f32) x;
    worldPoint[0] = temp;
    worldPoint[1] = (f32) y;
    worldPoint[2] = (f32) z;
    worldToScreenPoint(worldPoint, screenPoint, z);
    if ((screenPoint[0] > 0.0f) && (screenPoint[0] < screenWidthLimit) && (screenPoint[1] > 0.0f) && (screenPoint[1] < screenHeightLimit)) {
        return 1;
    }
    return 0;
}

