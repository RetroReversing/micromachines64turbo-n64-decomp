#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern f32 D_8009B600;
extern f32 D_8009B604;
extern f32 D_8009B608;
extern f32 D_8009B60C;
extern f32 D_8022E280;
extern f32 D_80247E90[];

void func_8022FED8_code_8022EED0(f32 *arg0, f32 *arg1) {
    f32 w = D_80247E90[0] * arg0[0] + D_80247E90[4] * arg0[1] + D_80247E90[8] * arg0[2] + D_80247E90[12];
    f32 nx = D_80247E90[1] * arg0[0] + D_80247E90[5] * arg0[1] + D_80247E90[9] * arg0[2] + D_80247E90[13];
    f32 ny = D_80247E90[3] * arg0[0] + D_80247E90[7] * arg0[1] + D_80247E90[11] * arg0[2] + D_80247E90[15];
    f32 a = w / ny;
    f32 b = nx / ny;

    arg1[0] = a * D_8009B600 + D_8009B608;
    arg1[1] = D_8022E280 - (b * D_8009B604 + D_8009B60C);
    arg1[2] = 0;
}

