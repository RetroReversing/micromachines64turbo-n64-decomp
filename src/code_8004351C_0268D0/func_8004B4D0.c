#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { u16 x; u16 y; } Pt;
s32 projectWorldToScreen();

/* Projects four world points to screen space and returns twice the signed area of the resulting quad; its sign gives the winding. */ s32 func_8004B4D0(s32 world0, s32 world1, s32 world2, s32 world3, void *screen0, void *screen1, void *screen2, void *screen3)
{
    Pt pt0;
    Pt pt1;
    Pt pt2;
    Pt pt3;

    projectWorldToScreen(world0, screen0);
    projectWorldToScreen(world1, screen1);
    projectWorldToScreen(world2, screen2);
    projectWorldToScreen(world3, screen3);

    pt0.x = ((u16 *) screen0)[0];
    pt0.y = ((u16 *) screen0)[1];
    pt1.x = ((u16 *) screen1)[0];
    pt1.y = ((u16 *) screen1)[1];
    pt2.x = ((u16 *) screen2)[0];
    pt2.y = ((u16 *) screen2)[1];
    pt3.x = ((u16 *) screen3)[0];
    pt3.y = ((u16 *) screen3)[1];

    return ((s16) pt1.x - (s16) pt0.x) * ((s16) pt2.y - (s16) pt0.y)
           - ((s16) pt2.x - (s16) pt0.x) * ((s16) pt1.y - (s16) pt0.y);
}

