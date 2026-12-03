#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 func_800750F0(u64, u64);
s64 func_80075130(f64);
f64 func_80075320(s64);
u64 osGetTime(void);
extern f64 D_80027170;

typedef struct {
    s64 value;
    s32 pad[4];
} Timer;

void func_80065A08(Timer *out) {
    u64 t = osGetTime();
    f64 f;
    if (func_800750F0(t, 0) > 0) {
        f = func_80075320(t);
    } else {
        f = func_80075320((t & 1) | (t >> 1));
        f = f * 2.0;
    }
    out->value = func_80075130(f * D_80027170);
    *(u64 *)&out->pad[0] = 0;
    *(u64 *)&out->pad[2] = 0;
}

