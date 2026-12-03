#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { s32 a, b, c; } Vec3i;
typedef struct {
    u8 pad0[0x72C];
    Vec3i x72C;
    u8 pad738[0x75C - 0x738];
    Vec3i dst[0x60];
    u8 padBDC[0xDA4 - 0xBDC];
    Vec3i src[0x60];
    Vec3i x1224;
} Big;
extern Big *D_800B2D9C;

void func_80043A48(void) {
    s32 i;
    i = 0;
    do {
        D_800B2D9C->dst[i] = D_800B2D9C->src[i];
        i++;
    } while (i < 0x60);
    D_800B2D9C->x72C = D_800B2D9C->x1224;
}

