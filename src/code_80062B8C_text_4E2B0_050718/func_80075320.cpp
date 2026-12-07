#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
extern f64 D_80027580;
extern f64 D_80027588;
extern f64 D_80027590;

/* Converts a signed 64-bit integer to a double by summing its high and low 32-bit halves, correcting for unsigned halves and restoring the sign. */
f64 func_80075320(s64 value) {
    s32 sign = 0;
    if (value < 0) { value = -value; sign = 1; }
    f64 highPart = (f64)(s32)(value >> 32), lowPart;
    if ((s32)(value >> 32) < 0) highPart += D_80027580;
    highPart *= D_80027588;
    highPart *= D_80027588;
    lowPart = (f64)(s32)value;
    if ((s32)value < 0) lowPart += D_80027590;
    highPart = highPart + lowPart;
    return sign ? -highPart : highPart;
}
