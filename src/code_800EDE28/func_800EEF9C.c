#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, flag; s16 s, t; u8 r, g, b, a; } Vtx;
s32 osVirtualToPhysical(s32 arg0);
extern char renderState[];

/* Writes a one-pixel blue grid line quad (horizontal when arg4 is 0, else vertical) into the vertex pool and emits its display list commands. */ void func_800EEF9C(s16 arg0, s16 arg1, s16 arg2, s16 arg3, u8 arg4) {
    Vtx *verts;
    char *renderPool;
    s32 vtxPhys;
    s32 vtxSegment;
    s32 *dl;

    renderPool = *(char **)renderState;
    verts = *(Vtx **)(renderPool + 0x1130C);
    *(Vtx **)(renderPool + 0x1130C) = verts + 4;
    if (arg4 == 0) {
do {
        verts[0].x = arg0; verts[0].y = arg1; verts[0].z = -0x64; verts[0].flag = 0; verts[0].s = 0; verts[0].t = 0;
        verts[0].r = 0; verts[0].g = 0; verts[0].b = 0x7F; verts[0].a = 0xFF;
        verts[1].x = arg0 + 1; verts[1].y = arg1; verts[1].z = -0x64; verts[1].flag = 0; verts[1].s = 0; verts[1].t = 0;
        verts[1].r = 0; verts[1].g = 0; verts[1].b = 0x7F; verts[1].a = 0xFF;
        verts[2].x = arg2 + 1; verts[2].y = arg3; verts[2].z = -0x64; verts[2].flag = 0; verts[2].s = 0; verts[2].t = 0;
        verts[2].r = 0; verts[2].g = 0; verts[2].b = 0x7F; verts[2].a = 0xFF;
        verts[3].x = arg2; verts[3].y = arg3; verts[3].z = -0x64; verts[3].flag = 0; verts[3].s = 0; verts[3].t = 0;
        verts[3].r = 0; verts[3].g = 0; verts[3].b = 0x7F; verts[3].a = 0xFF;
} while (0);
} else {
        verts[0].x = arg0; verts[0].y = arg1; verts[0].z = -0x64; verts[0].flag = 0; verts[0].s = 0; verts[0].t = 0;
        verts[0].r = 0; verts[0].g = 0; verts[0].b = 0x7F; verts[0].a = 0xFF;
        verts[1].x = arg0; verts[1].y = arg1 + 1; verts[1].z = -0x64; verts[1].flag = 0; verts[1].s = 0; verts[1].t = 0;
        verts[1].r = 0; verts[1].g = 0; verts[1].b = 0x7F; verts[1].a = 0xFF;
        verts[2].x = arg2; verts[2].y = arg3 + 1; verts[2].z = -0x64; verts[2].flag = 0; verts[2].s = 0; verts[2].t = 0;
        verts[2].r = 0; verts[2].g = 0; verts[2].b = 0x7F; verts[2].a = 0xFF;
        verts[3].x = arg2; verts[3].y = arg3; verts[3].z = -0x64; verts[3].flag = 0; verts[3].s = 0; verts[3].t = 0;
        verts[3].r = 0; verts[3].g = 0; verts[3].b = 0x7F; verts[3].a = 0xFF;
    }
    vtxPhys = osVirtualToPhysical((s32)verts);
    vtxSegment = (vtxPhys - osVirtualToPhysical(*(s32 *)renderState)) + 0x01000000;
    dl = *(s32 **)(renderState - 0x1C);
    *(s32 **)(renderState - 0x1C) = dl + 2;
    dl[0] = 0x0400103F;
    dl[1] = vtxSegment;
    dl = *(s32 **)(renderState - 0x1C);
    *(s32 **)(renderState - 0x1C) = dl + 2;
    dl[0] = 0xB1000204;
    dl[1] = 0x406;
}

