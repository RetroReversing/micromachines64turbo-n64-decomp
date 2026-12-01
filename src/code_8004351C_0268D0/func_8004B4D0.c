#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { u16 x; u16 y; } Pt;
s32 func_8004B5FC();

s32 func_8004B4D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, void *arg5, void *arg6, void *arg7)
{
    Pt p0;
    Pt p1;
    Pt p2;
    Pt p3;

    func_8004B5FC(arg0, arg4);
    func_8004B5FC(arg1, arg5);
    func_8004B5FC(arg2, arg6);
    func_8004B5FC(arg3, arg7);

    p0.x = ((u16 *) arg4)[0];
    p0.y = ((u16 *) arg4)[1];
    p1.x = ((u16 *) arg5)[0];
    p1.y = ((u16 *) arg5)[1];
    p2.x = ((u16 *) arg6)[0];
    p2.y = ((u16 *) arg6)[1];
    p3.x = ((u16 *) arg7)[0];
    p3.y = ((u16 *) arg7)[1];

    return ((s16) p1.x - (s16) p0.x) * ((s16) p2.y - (s16) p0.y)
           - ((s16) p2.x - (s16) p0.x) * ((s16) p1.y - (s16) p0.y);
}

