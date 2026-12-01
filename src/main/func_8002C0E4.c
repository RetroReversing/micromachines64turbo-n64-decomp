#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
extern u16 *D_80093210[];
extern s32 D_80093230;

void func_8002C0E4(u16 *arg0) {
    u16 **table = D_80093210;
    s32 index = D_80093230;
    u16 *src = table[index];
    s32 i;

    for (i = 0; i != 0x12C00; i++) {
        arg0[i] = src[i];
    }
}

