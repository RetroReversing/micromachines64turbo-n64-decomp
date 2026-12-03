#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
extern f64 D_80027580;
extern f64 D_80027588;
extern f64 D_80027590;

f64 func_80075320(s64 x) {
    s32 sign = 0;
    if (x < 0) { x = -x; sign = 1; }
    f64 hi = (f64)(s32)(x >> 32), lo;
    if ((s32)(x >> 32) < 0) hi += D_80027580;
    hi *= D_80027588;
    hi *= D_80027588;
    lo = (f64)(s32)x;
    if ((s32)x < 0) lo += D_80027590;
    hi = hi + lo;
    return sign ? -hi : hi;
}

