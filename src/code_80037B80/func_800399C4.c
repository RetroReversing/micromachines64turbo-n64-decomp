#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* Returns the integer length of the vector (x, y, z), truncated toward zero. */ s32 func_800399C4(s32 x, s32 y, s32 z) {
    f32 sumSquares = (f32)((x * x) + (y * y) + (z * z));
    f32 length = __builtin_sqrtf(sumSquares);
    return (s32)length;
}

