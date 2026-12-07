#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Subtracts b from a component-wise into out. In a the x, y and z components sit at halfword indices 1, 3 and 5. */
void func_800D9F34(u16 *a, u16 *b, s16 *out) {
    out[0] = (s16) (a[1] - b[0]);
    out[1] = (s16) (a[3] - b[1]);
    out[2] = (s16) (a[5] - b[2]);
}

