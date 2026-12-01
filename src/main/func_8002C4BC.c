#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u8 D_8009B638[];
extern u8 D_8009B63A[];
extern u8 D_8009B63B[];
extern u8 D_8009B648[];
extern u8 D_8009B64A[];
extern u8 D_8009B64B[];
void func_8002C4BC(void) {
    u8 idx;
    s32 off;

    idx = 0;
    do {
        off = idx << 2;
        D_8009B64B[off] = D_8009B63B[off];
        *(u16 *)(D_8009B648 + off) = *(u16 *)(D_8009B638 + off);
        D_8009B64A[off] = D_8009B63A[off];
        idx += 1;
    } while (idx != 4);
}

