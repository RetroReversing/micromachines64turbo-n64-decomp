#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
} LineS;

extern s32 D_800B8450;
extern s32 D_800B8454;

void func_80050B80(LineS *arg0) {
    s32 dx;
    s32 dy;
    s32 product;
    s32 result;

    dy = (arg0->y1 - arg0->y0) << 8;
    dx = arg0->x1 - arg0->x0;
    if (dx != 0) {
        product = (dy / dx) * (*(s32 *)((s8 *)&D_800B8450 + 0) - arg0->x0);
        result = product & 0xFF800000;
        if (result == 0) {
            goto block_6;
        }
        if (result != 0xFF800000) {
            *(s32 *)((s8 *)&D_800B8450 + 4) = 0x7FFF;
            return;
        }
block_6:
        result = product >> 8;
        product = arg0->y0;
        result += product;
        goto block_8;
    }
    result = 0x7FFF;
block_8:
    D_800B8454 = result;
}

