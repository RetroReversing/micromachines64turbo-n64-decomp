#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
extern f64 D_80027560;
extern f64 D_80027568;
extern f64 D_80027570;
extern f64 D_80027578;
s32 func_800750F0(u64, u64);
f64 func_80075320(s64);

s64 func_80075130(f64 arg0) {
    u64 x;
    u32 w;
    s32 hi;
    f64 t;

    if (arg0 < 0.0) return 0;
    t = arg0 / D_80027560;
    if (D_80027568 <= t) goto hi_big;
    hi = (s32)t;
    goto hi_done;
hi_big:
    hi = ((s32)(t - D_80027568)) | 0x80000000;
hi_done:
    x = (u64)(u32)hi;
    x <<= 32;
    if (func_800750F0(x, 0) > 0) {
        arg0 = arg0 - func_80075320(x);
    } else {
        arg0 = arg0 - 2.0 * func_80075320((x & 1) | (x >> 1));
    }
    if (arg0 < 0.0) {
        f64 neg = -arg0;
        if (D_80027570 <= neg) goto w_big_neg;
        w = (s32)neg;
        goto w_done;
w_big_neg:
        w = (s32)(neg - D_80027570);
        w |= 0x80000000;
w_done:
        x -= w;
    } else {
        if (D_80027578 <= arg0) goto w_big_pos;
        w = (s32)arg0;
        goto w_done2;
w_big_pos:
        w = (s32)(arg0 - D_80027578);
        w |= 0x80000000;
w_done2:
        x += w;
    }
    return x;
}

