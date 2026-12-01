#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_80096A0C;

void func_80058100(void) {
    s32 var_v1;
    s32 base;
    s32 offset;

    var_v1 = 0;
    base = D_80096A0C;
    do {
        offset = ((((var_v1 * 4) + var_v1) * 0x10) + var_v1) * 0x10;
        *(s16 *)((s8 *)(base + offset) + 0x418) = 0;
        var_v1 += 1;
    } while (var_v1 < 8);
}

