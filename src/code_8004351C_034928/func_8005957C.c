#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_8005957C(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a3;

    if (arg1 != NULL) {
        for (var_a3 = 0; *arg1 != 0 && var_a3 < arg2; var_a3++) {
            *arg0 = *arg1;
            arg1 += 1;
            arg0 += 1;
        }
        if (var_a3 < arg2) {
            *arg0 = *arg1;
        }
    } else {
        *arg0 = 0;
    }
}

