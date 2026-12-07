#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 atan2Angle(s32, s32);
void buildRotationMatrix(s16 *, char *);
extern s16 trackMarkers;
extern s16 trackMarkerY;
extern s16 trackMarkerZ;

/* Steers an AI racer toward its current track marker: advances the marker index (wrapping), computes heading and distance to it, and sets the steering and speed targets. */
void func_800D82B4(char *racer)
{
    s32 markerVel[3];
    s16 headingVec[3];
    s32 idx;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 v;
    s32 w;
    char *scratchPtr;
    u16 markerIdx;
    s32 angleSum;
    s32 rem;

    markerIdx = *(u16 *)(racer + 0x82) + 1;
    *(u16 *)(racer + 0x82) = markerIdx;
    if (markerIdx > *(u16 *)(racer + 0x84)) {
        *(u16 *)(racer + 0x82) = *(u16 *)(racer + 0x80);
    }
    idx = *(u16 *)(racer + 0x82) * 8;
    dy = *(s16 *)((char *)&trackMarkerY + idx) - *(s16 *)(*(char **)(racer + 0x4C) + 0xA);
    dx = *(s16 *)((char *)&trackMarkers + idx) - *(s16 *)(*(char **)(racer + 0x4C) + 0x8);
    dz = *(s16 *)((char *)&trackMarkerZ + idx) - *(s16 *)(*(char **)(racer + 0x4C) + 0xC);
    angleSum = atan2Angle(-dy, dx) + 0xFFF;
    rem = angleSum - (angleSum / 4095) * 4095;
    v = rem - *(s16 *)(*(char **)(racer + 0x4C) + 0x4);
    w = v - 0x800;
    if (w < 0) {
        w = v - 0x7E1;
    }
    *(s16 *)(racer + 0x54) = w >> 5;
    *(s16 *)(racer + 0x52) = 0;
    *(s16 *)(racer + 0x50) = 0x96;
    headingVec[0] = 0;
    headingVec[1] = 0;
    headingVec[2] = atan2Angle(-dy, dx);
    buildRotationMatrix(headingVec, racer + 0x58);
    *(s16 *)(racer + 0x78) = 0;
    markerVel[0] = dx * 4;
    markerVel[1] = dy * 4;
    markerVel[2] = dz * 4;
    *(u16 *)(racer + 0x30) = ((u16 *)markerVel)[1];
    *(u16 *)(racer + 0x32) = ((u16 *)markerVel)[3];
    *(u16 *)(racer + 0x34) = ((u16 *)markerVel)[5];
    *(s32 *)(racer + 0) = *(s16 *)(*(char **)(racer + 0x4C) + 0x8) << 8;
    *(s32 *)(racer + 4) = *(s16 *)(*(char **)(racer + 0x4C) + 0xA) << 8;
    *(s32 *)(racer + 8) = *(s16 *)(*(char **)(racer + 0x4C) + 0xC) << 8;
    *(s32 *)(racer + 0x10) = *(s32 *)(racer + 0) / 256;
    *(s32 *)(racer + 0x14) = *(s32 *)(racer + 4) / 256;
    *(s32 *)(racer + 0x18) = *(s32 *)(racer + 8) / 256;
    *(s16 *)(racer + 0x3C) = 0;
    *(s16 *)(racer + 0x7C) = 0x80;
}

