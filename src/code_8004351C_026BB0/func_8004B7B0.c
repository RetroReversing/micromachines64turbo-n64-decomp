#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8004AEA4();

typedef struct { u16 x; u16 y; } Pt;

s32 func_8004B7B0(s32 arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7)
{
    Pt p0;
    Pt p1;
    Pt p2;
    Pt p3;
    s32 cross1;
    s32 cross2;

    func_8004AEA4(arg0, arg4);
    func_8004AEA4(arg1, arg5);
    func_8004AEA4(arg2, arg6);
    func_8004AEA4(arg3, arg7);

    p0.x = ((u16 *) arg4)[0];
    p0.y = ((u16 *) arg4)[1];
    p1.x = ((u16 *) arg5)[0];
    p1.y = ((u16 *) arg5)[1];
    p2.x = ((u16 *) arg6)[0];
    p2.y = ((u16 *) arg6)[1];
    p3.x = ((u16 *) arg7)[0];
    p3.y = ((u16 *) arg7)[1];

    cross1 = ((s16) p1.x - (s16) p0.x) * ((s16) p2.y - (s16) p0.y)
           - ((s16) p2.x - (s16) p0.x) * ((s16) p1.y - (s16) p0.y);

    p1.x = p2.x;
    p1.y = p2.y;
    p2.x = p3.x;
    p2.y = p3.y;

    cross2 = ((s16) p1.x - (s16) p0.x) * ((s16) p2.y - (s16) p0.y)
           - ((s16) p2.x - (s16) p0.x) * ((s16) p1.y - (s16) p0.y);

    if (cross1 > cross2) {
        return cross1;
    }
    return cross2;
}

