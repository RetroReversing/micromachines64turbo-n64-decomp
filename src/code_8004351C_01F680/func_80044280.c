#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u8 D_800B2DB2[];
extern char D_800B2DA8[];

void func_80044280(s32 arg0, u16 *arg1) {
    s32 off;
    s32 idx;
    char *base;

    off = arg0 * 12;
    idx = D_800B2DB2[off];
    base = D_800B2DA8;
    idx = idx * 4;
    base = base + off;
    *(u16 *)(*(s32 *)(idx + (s32) base) + 0x10) = arg1[0];
    *(u16 *)(*(s32 *)(D_800B2DB2[off] * 4 + (s32) base) + 0x12) = arg1[1];
    *(u16 *)(*(s32 *)(D_800B2DB2[off] * 4 + (s32) base) + 0x14) = arg1[2];
}

