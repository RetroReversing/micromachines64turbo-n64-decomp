#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_8002A678(f32 (*arg0)[3], f32 (*arg1)[3], f32 (*arg2)[3])
{
    u32 i, j, k;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            arg2[i][j] = 0.0f;
            for (k = 0; k < 3; k++) {
                arg2[i][j] = arg0[i][k] * arg1[k][j] + arg2[i][j];
            }
        }
    }
}
