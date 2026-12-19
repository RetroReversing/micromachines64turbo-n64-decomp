#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern f32 gProjDepthDivisorB;
extern s32 projFocalScale;
extern s32 screenCenterX;
extern u16 D_800958F6;
extern s32 screenCenterY;
extern u16 D_800958FA;
extern s32 viewTransform;

/* Transforms a 3D point into camera space with the view matrix, writes its perspective-projected screen position, and returns its depth. */ s32 func_8004B5FC(void *point, void *screenOut) {
    s16 *out = screenOut;
    s32 sp0[3];
    s32 cameraZ;
    s32 cameraX;
    s32 xDot;

    xDot = (s32) ((M2C_FIELD(&viewTransform, s16 *, 0) * M2C_FIELD(point, s16 *, 0)) + (M2C_FIELD(&viewTransform, s16 *, 2) * M2C_FIELD(point, s16 *, 2)) + (M2C_FIELD(&viewTransform, s16 *, 4) * M2C_FIELD(point, s16 *, 4)));
    cameraX = xDot >> 0xC;
    sp0[0] = cameraX;
    sp0[1] = (s32) ((M2C_FIELD(&viewTransform, s16 *, 6) * M2C_FIELD(point, s16 *, 0)) + (M2C_FIELD(&viewTransform, s16 *, 8) * M2C_FIELD(point, s16 *, 2)) + (M2C_FIELD(&viewTransform, s16 *, 0xA) * M2C_FIELD(point, s16 *, 4))) >> 0xC;
    cameraZ = (s32) ((M2C_FIELD(&viewTransform, s16 *, 0xC) * M2C_FIELD(point, s16 *, 0)) + (M2C_FIELD(&viewTransform, s16 *, 0xE) * M2C_FIELD(point, s16 *, 2)) + (M2C_FIELD(&viewTransform, s16 *, 0x10) * M2C_FIELD(point, s16 *, 4))) >> 0xC;
    sp0[2] = cameraZ;
    if (cameraZ >= projFocalScale) {
        M2C_FIELD(out, s16 *, 0) = (s16) (s32) (((f32) (projFocalScale * sp0[0]) / (f32) sp0[2]) + (f32) screenCenterX);
        M2C_FIELD(out, s16 *, 2) = (s16) (s32) (((f32) (projFocalScale * sp0[1]) / (f32) sp0[2]) + (f32) screenCenterY);
    } else {
        M2C_FIELD(out, s16 *, 0) = (s16) (((u16 *) sp0)[1] + D_800958F6);
        M2C_FIELD(out, s16 *, 2) = (s16) (((u16 *) sp0)[3] + D_800958FA);
    }
    return (s32) ((f32) sp0[2] / gProjDepthDivisorB);
}


