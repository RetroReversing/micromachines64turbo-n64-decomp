#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_801253C0;
extern u32 D_801253C4;

s32 func_800E61EC(u32 arg0) {
    s32 old;
    s32 aligned;

    if (D_801253C4 >= arg0) {
        old = D_801253C0;
        aligned = (old + 0xF) & ~0xF;
        D_801253C0 = arg0 + aligned;
        D_801253C4 = D_801253C4 - (D_801253C0 - old);
        return aligned;
    }
    return 0;
}

