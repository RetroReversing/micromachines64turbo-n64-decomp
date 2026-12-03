#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
extern s32 func_800750F0(u64, u64);
extern s64 func_80075130(f64);
extern f64 func_80075320(u64);
extern u64 osGetTime(void);
extern f64 D_80027180;
extern s32 D_800BD380;
extern s32 D_800BD384;
extern u8 D_800BD388;

typedef union { u64 q; struct { u32 hi, lo; } w; } U64;
typedef union { s64 q; struct { s32 hi, lo; } w; } SplitTime;

void func_80066D30(void) {
    U64 t;
    SplitTime value;
    f64 seconds, scaled;
    if (D_800BD388 == 0) {
        t.q = osGetTime();
        if (func_800750F0(t.q, 0) > 0) {
            seconds = func_80075320(t.q);
        } else {
            seconds = 2.0 * func_80075320((t.q & 1) | (t.q >> 1));
        }
        scaled = seconds * D_80027180;
        value.q = func_80075130(scaled);
        D_800BD380 = value.w.hi;
        D_800BD384 = value.w.lo;
        D_800BD388 = 1;
    }
}

