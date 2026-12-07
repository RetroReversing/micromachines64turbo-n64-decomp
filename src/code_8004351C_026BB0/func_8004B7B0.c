#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 projectPointToScreen();

typedef struct { u16 x; u16 y; } Pt;

/* Projects a quad's four corners to screen, then returns the larger of the two triangle winding cross products (triangles 0-1-2 and 0-2-3). */
s32 func_8004B7B0(s32 corner0, void *corner1, void *corner2, void *corner3, void *screen0, void *screen1, void *screen2, void *screen3)
{
    Pt p0;
    Pt p1;
    Pt p2;
    Pt p3;
    s32 cross1;
    s32 cross2;

    projectPointToScreen(corner0, screen0);
    projectPointToScreen(corner1, screen1);
    projectPointToScreen(corner2, screen2);
    projectPointToScreen(corner3, screen3);

    p0.x = ((u16 *) screen0)[0];
    p0.y = ((u16 *) screen0)[1];
    p1.x = ((u16 *) screen1)[0];
    p1.y = ((u16 *) screen1)[1];
    p2.x = ((u16 *) screen2)[0];
    p2.y = ((u16 *) screen2)[1];
    p3.x = ((u16 *) screen3)[0];
    p3.y = ((u16 *) screen3)[1];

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
