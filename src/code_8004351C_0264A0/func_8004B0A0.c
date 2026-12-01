#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern CopyStruct32x8 D_800B37E0;

void *func_8004B0A0(s16 (*arg0)[3], s16 (*arg1)[3], CopyStruct32x8 *arg2) {
    s32 i, j, k;
    u16 (*result)[3];

    for (i = 0; i < 3; i++) {
        result = (u16 (*)[3])&D_800B37E0;
        for (j = 0; j < 3; j++) {
            result[i][j] = 0;
            for (k = 0; k < 3; k++) {
                result[i][j] += (arg0[i][k] * arg1[k][j]) >> 12;
            }
        }
    }
    *arg2 = D_800B37E0;
    return arg2;
}

