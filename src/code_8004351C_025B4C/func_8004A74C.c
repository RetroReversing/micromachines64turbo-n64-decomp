#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; s16 z; s16 w; } P4;

void func_8004AD48(void *);
void func_8004AD9C(void *);
s16 func_8004AEA4(s32, P4 *);
extern P4 D_80026C00;
extern P4 D_80026C08;
extern s32 D_80132834;

s32 func_8004A74C(void *arg0, s32 arg1) {
    P4 pts[4];
    P4 mn;
    P4 mx;
    s32 i;

    mn = D_80026C00;
    mx = D_80026C08;
    func_8004AD9C(arg0);
    func_8004AD48(arg0);
    pts[0].z = func_8004AEA4(arg1 + 0x18, &pts[0]);
    pts[1].z = func_8004AEA4(arg1 + 0x20, &pts[1]);
    pts[2].z = func_8004AEA4(arg1 + 0x28, &pts[2]);
    pts[3].z = func_8004AEA4(arg1 + 0x30, &pts[3]);
    for (i = 0; i < 4; i++) {
        if (pts[i].x < mn.x) mn.x = pts[i].x;
        if (pts[i].y < mn.y) mn.y = pts[i].y;
        if (pts[i].z < mn.z) mn.z = pts[i].z;
        if (pts[i].x > mx.x) mx.x = pts[i].x;
        if (pts[i].y > mx.y) mx.y = pts[i].y;
        if (pts[i].z > mx.z) mx.z = pts[i].z;
    }
    if (mn.x >= 0x141) {
        goto ret1;
    }
    if (mx.x < 0) {
        goto ret1;
    }
    if (mn.y >= 0xF1) {
        goto ret1;
    }
    if (mx.y < 0) {
        goto ret1;
    }
    if (mn.z > ((s32) D_80132834 / 4)) {
        goto ret1;
    }
    if (mx.z < 0x40) {
        goto ret1;
    }
    return 0;
ret1:
    return 1;
}

