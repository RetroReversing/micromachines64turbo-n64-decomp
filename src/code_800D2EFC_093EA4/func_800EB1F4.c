#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern char D_80125FA0[];

s32 func_800EB1F4(s32 arg0) {
    while (D_80125FA0[arg0] == 0) {
        arg0 = (arg0 + 1) % 8;
    }
    return arg0;
}

