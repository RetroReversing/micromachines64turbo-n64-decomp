#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Adds two u16 vec3 values component-wise and stores the s16 sums in out. */
void func_800DC004(u16 *a, u16 *b, s16 *out) {
    out[0] = (s16) (a[0] + b[0]);
    out[1] = (s16) (a[1] + b[1]);
    out[2] = (s16) (a[2] + b[2]);
}

