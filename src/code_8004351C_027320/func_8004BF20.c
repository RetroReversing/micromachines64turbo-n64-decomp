#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
s32 atanTableAngle(f32);
f32 cosRadians(f32);
f32 sinRadians(f32);
extern f32 D_80026C20;
extern f32 D_80026C24;
extern f64 D_80026C28;
extern f64 D_80026C30;
extern s32 mapHeight;
extern char mapProjection[];
extern s32 mapWidth;

/* Sets up the map projection table (mapProjection) for a map of the given width and height:
 * stores the size and two sets of sine/cosine terms, each derived from a half-size angle. */
void func_8004BF20(s32 width, s32 height, s32 scale, s32 offset) {
    f32 angleA;
    f32 angleB;
    f32 viewScale;
    f32 sinValue;
    f32 cosValue;
    f64 multiplier;
    f64 divisor;
    s32 halfHeight;
    s32 negOffset;

    mapWidth = width;
    mapHeight = height;
    *(s32 *)(mapProjection + 0x00) = 0;
    *(s32 *)(mapProjection + 0x04) = 0;
    *(f32 *)(mapProjection + 0x08) = D_80026C20;
    viewScale = (f32) scale;
    *(f32 *)(mapProjection + 0x0C) = viewScale;
    *(s32 *)(mapProjection + 0x10) = 0;
    *(s32 *)(mapProjection + 0x14) = 0;
    *(f32 *)(mapProjection + 0x18) = D_80026C24;
    negOffset = -offset;
    *(f32 *)(mapProjection + 0x1C) = (f32) negOffset;
    halfHeight = height >> 1;
    angleA = (f32) (((f64) (f32) (atanTableAngle((f32) halfHeight / viewScale) + 0x400) * (multiplier = D_80026C28)) / (divisor = D_80026C30));
    sinValue = sinRadians(angleA);
    cosValue = cosRadians(angleA);
    *(s32 *)(mapProjection + 0x20) = 0;
    *(f32 *)(mapProjection + 0x24) = (f32) -cosValue;
    *(f32 *)(mapProjection + 0x28) = sinValue;
    *(s32 *)(mapProjection + 0x2C) = 0;
    *(s32 *)(mapProjection + 0x30) = 0;
    *(f32 *)(mapProjection + 0x34) = cosValue;
    *(f32 *)(mapProjection + 0x38) = sinValue;
    *(s32 *)(mapProjection + 0x3C) = 0;
    angleB = (f32) (((f64) (f32) (atanTableAngle((f32) (width >> 1) / viewScale) + 0x400) * multiplier) / divisor);
    sinValue = sinRadians(angleB);
    cosValue = cosRadians(angleB);
    *(f32 *)(mapProjection + 0x40) = cosValue;
    *(s32 *)(mapProjection + 0x44) = 0;
    *(f32 *)(mapProjection + 0x48) = sinValue;
    *(s32 *)(mapProjection + 0x4C) = 0;
    *(f32 *)(mapProjection + 0x50) = (f32) -cosValue;
    *(s32 *)(mapProjection + 0x54) = 0;
    *(f32 *)(mapProjection + 0x58) = sinValue;
    *(s32 *)(mapProjection + 0x5C) = 0;
}

