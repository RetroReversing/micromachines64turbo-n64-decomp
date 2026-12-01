#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, flag; s16 s, t; u8 r, g, b, a; } Vtx;
s32 osVirtualToPhysical(s32 arg0);
extern char D_800AD200[];

void func_800EEF9C(s16 arg0, s16 arg1, s16 arg2, s16 arg3, u8 arg4) {
    Vtx *v;
    char *pool;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 *gfx;

    pool = *(char **)D_800AD200;
    v = *(Vtx **)(pool + 0x1130C);
    *(Vtx **)(pool + 0x1130C) = v + 4;
    if (arg4 == 0) {
do {
        v[0].x = arg0; v[0].y = arg1; v[0].z = -0x64; v[0].flag = 0; v[0].s = 0; v[0].t = 0;
        v[0].r = 0; v[0].g = 0; v[0].b = 0x7F; v[0].a = 0xFF;
        v[1].x = arg0 + 1; v[1].y = arg1; v[1].z = -0x64; v[1].flag = 0; v[1].s = 0; v[1].t = 0;
        v[1].r = 0; v[1].g = 0; v[1].b = 0x7F; v[1].a = 0xFF;
        v[2].x = arg2 + 1; v[2].y = arg3; v[2].z = -0x64; v[2].flag = 0; v[2].s = 0; v[2].t = 0;
        v[2].r = 0; v[2].g = 0; v[2].b = 0x7F; v[2].a = 0xFF;
        v[3].x = arg2; v[3].y = arg3; v[3].z = -0x64; v[3].flag = 0; v[3].s = 0; v[3].t = 0;
        v[3].r = 0; v[3].g = 0; v[3].b = 0x7F; v[3].a = 0xFF;
} while (0);
} else {
        v[0].x = arg0; v[0].y = arg1; v[0].z = -0x64; v[0].flag = 0; v[0].s = 0; v[0].t = 0;
        v[0].r = 0; v[0].g = 0; v[0].b = 0x7F; v[0].a = 0xFF;
        v[1].x = arg0; v[1].y = arg1 + 1; v[1].z = -0x64; v[1].flag = 0; v[1].s = 0; v[1].t = 0;
        v[1].r = 0; v[1].g = 0; v[1].b = 0x7F; v[1].a = 0xFF;
        v[2].x = arg2; v[2].y = arg3 + 1; v[2].z = -0x64; v[2].flag = 0; v[2].s = 0; v[2].t = 0;
        v[2].r = 0; v[2].g = 0; v[2].b = 0x7F; v[2].a = 0xFF;
        v[3].x = arg2; v[3].y = arg3; v[3].z = -0x64; v[3].flag = 0; v[3].s = 0; v[3].t = 0;
        v[3].r = 0; v[3].g = 0; v[3].b = 0x7F; v[3].a = 0xFF;
    }
    temp_s0 = osVirtualToPhysical((s32)v);
    temp_s0_2 = (temp_s0 - osVirtualToPhysical(*(s32 *)D_800AD200)) + 0x01000000;
    gfx = *(s32 **)(D_800AD200 - 0x1C);
    *(s32 **)(D_800AD200 - 0x1C) = gfx + 2;
    gfx[0] = 0x0400103F;
    gfx[1] = temp_s0_2;
    gfx = *(s32 **)(D_800AD200 - 0x1C);
    *(s32 **)(D_800AD200 - 0x1C) = gfx + 2;
    gfx[0] = 0xB1000204;
    gfx[1] = 0x406;
}

