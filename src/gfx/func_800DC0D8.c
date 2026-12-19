#include "decompdecomp_sync_998f9c48eec82c361211.h"
#line 1 "func.c"
s32 addVec3u16(s32 *, s32, u16 *);
s32 subVec3u16(s32, s32 *, u16 *);
s32 scaleVec3f(s16, s32 *, s32 *);
extern s32 gEnvVecA;
extern s32 gEnvMapDirB;

/* Builds a four-vertex N64 Vtx quad for a sprite from two scaled axis vectors, the origin offset, a colour and a texture-coordinate size. */ void func_800DC0D8(s32 origin, u8 *rgba, s16 scale, s32 uvWidth, s32 uvHeight, u8 *vtx)
{
    u16 pos[3];
    s32 axisX[2];
    s32 axisY[2];
    s16 uvS;
    s16 uvT;

    scaleVec3f(scale, &gEnvVecA, axisX);
    scaleVec3f(scale, &gEnvMapDirB, axisY);
    addVec3u16(axisX, origin, pos);
    *(u16 *) (vtx + 0x0) = pos[0];
    *(u16 *) (vtx + 0x2) = pos[1];
    *(u16 *) (vtx + 0x4) = pos[2];
    *(s16 *) (vtx + 0x6) = 0;
    *(s16 *) (vtx + 0x8) = 0;
    *(s16 *) (vtx + 0xA) = 0;
    vtx[0xC] = rgba[0];
    vtx[0xD] = rgba[1];
    vtx[0xE] = rgba[2];
    vtx[0xF] = rgba[3];
    addVec3u16(axisY, origin, pos);
    *(u16 *) (vtx + 0x10) = pos[0];
    *(u16 *) (vtx + 0x12) = pos[1];
    *(u16 *) (vtx + 0x14) = pos[2];
    *(s16 *) (vtx + 0x16) = 0;
    uvS = uvWidth << 6;
    *(s16 *) (vtx + 0x18) = uvS;
    *(s16 *) (vtx + 0x1A) = 0;
    vtx[0x1C] = rgba[0];
    vtx[0x1D] = rgba[1];
    vtx[0x1E] = rgba[2];
    vtx[0x1F] = rgba[3];
    subVec3u16(origin, axisX, pos);
    *(u16 *) (vtx + 0x20) = pos[0];
    *(u16 *) (vtx + 0x22) = pos[1];
    *(u16 *) (vtx + 0x24) = pos[2];
    *(s16 *) (vtx + 0x26) = 0;
    *(s16 *) (vtx + 0x28) = uvS;
    uvT = uvHeight << 6;
    *(s16 *) (vtx + 0x2A) = uvT;
    vtx[0x2C] = rgba[0];
    vtx[0x2D] = rgba[1];
    vtx[0x2E] = rgba[2];
    vtx[0x2F] = rgba[3];
    subVec3u16(origin, axisY, pos);
    *(u16 *) (vtx + 0x30) = pos[0];
    *(u16 *) (vtx + 0x32) = pos[1];
    *(u16 *) (vtx + 0x34) = pos[2];
    *(s16 *) (vtx + 0x36) = 0;
    *(s16 *) (vtx + 0x38) = 0;
    *(s16 *) (vtx + 0x3A) = uvT;
    vtx[0x3C] = rgba[0];
    vtx[0x3D] = rgba[1];
    vtx[0x3E] = rgba[2];
    vtx[0x3F] = rgba[3];
}

