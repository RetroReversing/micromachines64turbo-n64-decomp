#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
extern char D_80107E94[];
extern char D_801255B0[];

s32 func_800EA8B8(s16 arg0, s32 arg1) {
    char *base;
    s32 k;
    s32 o;
    s32 h;
    s32 idx;
    char *gp;
    char *p;

    k = arg0;
    base = D_801255B0;
    p = base + k * 0x1F4;
    o = ((s32)(arg1 << 0x10)) >> 0xF;
    o = o + (s32)p;
    gp = D_80107E94;
    idx = arg0 * 4;
    h = *(s16 *)o;
    return h + *(s32 *)(gp + idx);
}

