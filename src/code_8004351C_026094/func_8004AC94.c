#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 fixedSin12();                                /* extern */
s16 fixedCos12(s32);                             /* extern */
M2C_UNK multiplyMatrix3x3Fixed(s16 *, s32, s32);             /* extern */

/* Builds a 2D rotation about Z in 12-bit fixed point and multiplies it into the given 3x3 matrix in place. */ s32 func_8004AC94(s32 angle, s32 matrix) {
    s16 rot[13];
    s16 sinAngle;
    s16 cosAngle;

    sinAngle = fixedSin12();
    cosAngle = fixedCos12(angle);
    rot[0] = cosAngle;
    cosAngle = rot[0];
    rot[1] = -sinAngle;
    rot[2] = 0;
    rot[3] = sinAngle;
    rot[4] = cosAngle;
    rot[5] = 0;
    rot[6] = 0;
    rot[7] = 0;
    rot[8] = 0x1000;
    multiplyMatrix3x3Fixed(rot, matrix, matrix);
    return matrix;
}

