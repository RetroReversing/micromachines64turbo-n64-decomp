#include "decompdecomp_sync_f7eec16a3bd6f254dcc4.h"
#line 1 "func.c"
f32 sqrtf(f32);

f32 func_80029D14(void *arg0) {
    s32 x = *(s32 *)arg0;
    s32 y;
    s32 sum = x * x;
    f32 value;

    y = *(s32 *)((u8 *)arg0 + 4);
    sum += y * y;
    value = (f32)sum;
    if (value != 0.0f) {
        value = sqrtf(value);
    }
    return value;
}

