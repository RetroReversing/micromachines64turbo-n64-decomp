#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern char circleCosTable[];
extern char circleSinTable[];

typedef struct {
    s16 x;
    s16 y;
    u16 z;
    s16 flag;
    s16 s;
    s16 t;
    u8 rgba[4];
} QuadVtx;

/* Builds a textured quad of four 16-byte vertices centred on origin: the corners are the square rotated by the circle table entry for angleIdx and scaled by radius; each vertex takes the colour from color and the texture scale from scaleX and scaleY. */
void func_800DC2D4(u16 *origin, u8 *color, s16 radius, s32 angleIdx, u16 scaleX, u16 scaleY, QuadVtx *verts)
{
    volatile u16 cosPart;
    volatile u16 sinPart;
    s32 t;
    s32 pad;
    s32 tableOff;
    s32 cosScaled;
    s32 sinScaled;
    f32 scale;
    s32 temp;

    temp = angleIdx + 0x2D;
    t = temp;
    do { tableOff = t; } while (0);
    if ((s16)t >= 0x48) tableOff = angleIdx - 0x1B;
    tableOff = ((s32)((s16)tableOff << 16)) >> 13;
    scale = (f32)radius;
    cosScaled = (s32)(scale * *(f32 *)(circleCosTable + tableOff));
    cosPart = (u16)cosScaled;
    sinScaled = (s32)(scale * *(f32 *)(circleSinTable + tableOff));
    sinPart = (u16)sinScaled;

    verts[0].x = (s16)(cosScaled + origin[0]);
    verts[0].y = (s16)(sinPart + origin[1]);
    verts[0].z = origin[2];
    verts[0].flag = 0;
    verts[0].s = 0;
    verts[0].t = 0;
    verts[0].rgba[0] = color[0];
    verts[0].rgba[1] = color[1];
    verts[0].rgba[2] = color[2];
    verts[0].rgba[3] = color[3];

    verts[1].x = (s16)(sinPart + origin[0]);
    verts[1].y = (s16)(-cosPart + origin[1]);
    verts[1].z = origin[2];
    verts[1].flag = 0;
    verts[1].s = scaleX << 6;
    verts[1].t = 0;
    verts[1].rgba[0] = color[0];
    verts[1].rgba[1] = color[1];
    verts[1].rgba[2] = color[2];
    verts[1].rgba[3] = color[3];

    verts[2].x = (s16)(-cosPart + origin[0]);
    verts[2].y = (s16)(-sinPart + origin[1]);
    verts[2].z = origin[2];
    verts[2].flag = 0;
    verts[2].s = scaleX << 6;
    verts[2].t = scaleY << 6;
    verts[2].rgba[0] = color[0];
    verts[2].rgba[1] = color[1];
    verts[2].rgba[2] = color[2];
    verts[2].rgba[3] = color[3];

    verts[3].x = (s16)(-sinPart + origin[0]);
    verts[3].y = (s16)(cosPart + origin[1]);
    verts[3].z = origin[2];
    verts[3].flag = 0;
    verts[3].s = 0;
    verts[3].t = scaleY << 6;
    verts[3].rgba[0] = color[0];
    verts[3].rgba[1] = color[1];
    verts[3].rgba[2] = color[2];
    verts[3].rgba[3] = color[3];
}

