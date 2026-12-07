#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
s32 osVirtualToPhysical();
s32 addShortVec3();
s32 subtractShortVec3();
s32 scaleSpriteAxis();
extern char *renderState[];
extern char spriteAxisU[];
extern char spriteAxisV[];

typedef struct {
    u16 ob[3];
    u16 flag;
    u16 tc[2];
    u8 cn[4];
} Vtx16;

/* Appends four vertices for a sprite quad rotated by two scaled axes around center, then queues it as a display-list vertex load and two triangles. */ void func_800D9FB8(s32 center, s32 size, s32 texWidth, s32 texHeight)
{
    u16 corner[3];
    u8 axisUScaled[8];
    u8 axisVScaled[8];
    Vtx16 *vertices;
    u32 *dlist;
    s32 vertexPhysAddr;
    s32 physTmp;
    s16 scale;
    s16 texHeightScaled;
    s16 texWidthScaled;

    vertices = *((Vtx16 **) ((char *) renderState[0] + 0x1130C));
    *((Vtx16 **) ((char *) renderState[0] + 0x1130C)) = vertices + 4;
    physTmp = osVirtualToPhysical((s32) vertices);
    vertexPhysAddr = (physTmp - osVirtualToPhysical((s32) renderState[0])) + 0x01000000;

    scale = (s16) size;
    scaleSpriteAxis(scale, spriteAxisU, axisUScaled);
    scaleSpriteAxis(scale, spriteAxisV, axisVScaled);

    addShortVec3(axisUScaled, center, corner);
    vertices[0].ob[0] = corner[0];
    vertices[0].ob[1] = corner[1];
    vertices[0].ob[2] = corner[2];
    vertices[0].flag = 0;
    vertices[0].tc[0] = 0;
    vertices[0].tc[1] = 0;
    vertices[0].cn[0] = 0xFF;
    vertices[0].cn[1] = 0xFF;
    vertices[0].cn[2] = 0xFF;
    vertices[0].cn[3] = 0xFF;

    addShortVec3(axisVScaled, center, corner);
    vertices[1].ob[0] = corner[0];
    vertices[1].ob[1] = corner[1];
    vertices[1].ob[2] = corner[2];
    vertices[1].flag = 0;
    texWidthScaled = texWidth << 6;
    vertices[1].tc[0] = texWidthScaled;
    vertices[1].tc[1] = 0;
    vertices[1].cn[0] = 0xFF;
    vertices[1].cn[1] = 0xFF;
    vertices[1].cn[2] = 0xFF;
    vertices[1].cn[3] = 0xFF;

    subtractShortVec3(center, axisUScaled, corner);
    vertices[2].ob[0] = corner[0];
    vertices[2].ob[1] = corner[1];
    vertices[2].ob[2] = corner[2];
    vertices[2].flag = 0;
    vertices[2].tc[0] = texWidthScaled;
    texHeightScaled = texHeight << 6;
    vertices[2].tc[1] = texHeightScaled;
    vertices[2].cn[0] = 0xFF;
    vertices[2].cn[1] = 0xFF;
    vertices[2].cn[2] = 0xFF;
    vertices[2].cn[3] = 0xFF;

    subtractShortVec3(center, axisVScaled, corner);
    vertices[3].ob[0] = corner[0];
    vertices[3].ob[1] = corner[1];
    vertices[3].ob[2] = corner[2];
    vertices[3].flag = 0;
    vertices[3].tc[0] = 0;
    vertices[3].tc[1] = texHeightScaled;
    vertices[3].cn[0] = 0xFF;
    vertices[3].cn[1] = 0xFF;
    vertices[3].cn[2] = 0xFF;
    vertices[3].cn[3] = 0xFF;

    dlist = *((u32 **) ((char *) renderState - 0x1C));
    *((u32 **) ((char *) renderState - 0x1C)) = dlist + 2;
    dlist[0] = 0x0400103F;
    dlist[1] = vertexPhysAddr;

    dlist = *((u32 **) ((char *) renderState - 0x1C));
    *((u32 **) ((char *) renderState - 0x1C)) = dlist + 2;
    dlist[0] = 0xB1000206;
    dlist[1] = 0x00060204;
}

