#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

M2C_UNK approxSqrt(s32);                         /* extern */

/* Approximates the length of the vector (x, y) by summing its squared components scaled down by 256 and passing the sum to approxSqrt. */
void func_80048B08(s32 x, s32 y) {
    s32 squaredX;

    squaredX = x * x;
    if (squaredX < 0) {
        squaredX += 0xFF;
    }
    approxSqrt((squaredX >> 8) + ((s32) (y * y) / 256));
}

