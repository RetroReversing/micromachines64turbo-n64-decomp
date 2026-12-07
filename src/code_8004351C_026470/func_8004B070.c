#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 multiplyMatrix3x3Fixed();

/* Multiplies matrix by other in place (matrix = matrix * other, 3x3 fixed-point) and returns matrix. */ s32 func_8004B070(s32 matrix, s32 other) {
    multiplyMatrix3x3Fixed(matrix, other, matrix);
    return matrix;
}

