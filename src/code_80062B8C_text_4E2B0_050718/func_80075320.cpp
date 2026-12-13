#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
extern f64 gFixed64WordRange;
extern f64 gFixed64Scale16;
extern f64 gFixed64LowWordRange;

/* Converts a signed 64-bit integer to a double by summing its high and low 32-bit halves, correcting for unsigned halves and restoring the sign. */
f64 func_80075320(s64 value) {
    s32 sign = 0;
    if (value < 0) { value = -value; sign = 1; }
    f64 highPart = (f64)(s32)(value >> 32), lowPart;
    if ((s32)(value >> 32) < 0) highPart += gFixed64WordRange;
    highPart *= gFixed64Scale16;
    highPart *= gFixed64Scale16;
    lowPart = (f64)(s32)value;
    if ((s32)value < 0) lowPart += gFixed64LowWordRange;
    highPart = highPart + lowPart;
    return sign ? -highPart : highPart;
}
