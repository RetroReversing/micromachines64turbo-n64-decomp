#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK normalizeVec3(M2C_UNK *, M2C_UNK *);        /* extern */
extern f32 gCameraLodDistanceScale;
extern f32 gCameraLodBackScale;
extern s8 cameraLodLevel;
extern M2C_UNK gCameraDirection;
extern f32 D_800BD3D8;

// Computes the normalized direction from one position to another and sets the camera LOD level from its vertical component.
void func_80067474(void *fromPos, void *toPos) {
    f32 var_fv0;
    f32 temp;

    M2C_FIELD(&gCameraDirection, f32 *, 0) = (f32) ((f32) M2C_FIELD(toPos, s32 *, 0) - M2C_FIELD(fromPos, f32 *, 0));
    M2C_FIELD(&gCameraDirection, f32 *, 4) = (f32) ((f32) M2C_FIELD(toPos, s32 *, 4) - M2C_FIELD(fromPos, f32 *, 4));
    M2C_FIELD(&gCameraDirection, f32 *, 8) = (f32) ((f32) M2C_FIELD(toPos, s32 *, 8) - M2C_FIELD(fromPos, f32 *, 8));
    normalizeVec3(&gCameraDirection, &gCameraDirection);
    if (M2C_FIELD(&gCameraDirection, f32 *, 8) > 0.0f) {
      f32 var_fv0_1;
        var_fv0_1 = gCameraLodDistanceScale * M2C_FIELD(&gCameraDirection, f32 *, 8);
      cameraLodLevel = 5 - (s32) var_fv0_1;
    } else {
      f32 var_fv0_2;
        temp = -D_800BD3D8 * gCameraLodBackScale;
        var_fv0_2 = temp;
      cameraLodLevel = 5 - (s32) var_fv0_2;
    }
}
