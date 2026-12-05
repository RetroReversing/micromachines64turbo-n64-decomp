#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern f64 D_80027188;
extern u64 D_800BD2C0[1];
extern u64 D_800BD380;
extern s8 D_800BD388;
extern u64 osGetTime(void);
extern s32 func_800750F0(u64, u64);
extern f64 func_80075320(u64);
extern s64 func_80075130(f64);

void func_80066E04(void) {
    u64 t;
    u32 hold;
    u64 *p;
    u64 *q;
    f64 fs0, fa0, fs1, sum;

    t = osGetTime();
    p = D_800BD2C0;
    q = &D_800BD2C0[0];

    if (func_800750F0(p[0], 0) > 0) {
        fs0 = func_80075320(p[0]);
    } else {
        fs0 = func_80075320((q[0] & 1) | (q[0] >> 1));
        hold = (u32)(fs0 * (1.0 / 4294967296.0));
        fs0 += fs0;
    }

    if (func_800750F0(t, 0) > 0) {
        fa0 = func_80075320(t);
    } else {
        fa0 = func_80075320((t & 1) | (t >> 1));
        hold = (u32)(fa0 * (1.0 / 4294967296.0));
        fa0 += fa0;
    }

    fs1 = fa0 * D_80027188;

    if (func_800750F0(D_800BD380, 0) > 0) {
        fa0 = fs1 - func_80075320(D_800BD380);
    } else {
        fa0 = func_80075320((D_800BD380 & 1) | (D_800BD380 >> 1));
        fa0 = fs1 - (fa0 + fa0);
    }

    sum = fs0 + fa0;
    hold = (u32)(fs0 * (1.0 / 18446744073709551616.0));
    p[0] = (u64)func_80075130(sum);

    hold = 0; D_800BD388 = hold;
}


