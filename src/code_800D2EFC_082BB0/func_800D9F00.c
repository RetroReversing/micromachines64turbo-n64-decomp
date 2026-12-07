#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Adds two short vectors component-wise into out. In b the x, y and z components sit at halfword indices 1, 3 and 5. */
void func_800D9F00(u16 *a, u16 *b, s16 *out) {
    out[0] = (s16) (a[0] + b[1]);
    out[1] = (s16) (a[1] + b[3]);
    out[2] = (s16) (a[2] + b[5]);
}

