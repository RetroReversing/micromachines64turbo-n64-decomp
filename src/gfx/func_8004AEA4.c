#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct {
    s16 m[3][3];
    s16 pad;
    s32 t[3];
} Mat;
extern Mat viewTransform;
extern f32 gProjDepthDivisor;
extern s32 projFocalScale;
extern s32 screenCenterX;
extern u16 D_800958F6;
extern s32 screenCenterY;
extern u16 D_800958FA;

/* Transforms worldPos by viewTransform, writes screen x/y to screenXY (perspective divide when in front of the near plane), and returns the view depth scaled by a constant. */ s32 func_8004AEA4(s16 *worldPos, s16 *screenXY)
{
    s32 viewPos[3];
    s32 unusedT0;
    s32 unusedT1;
    s32 unusedT2;

    viewPos[0] = ((viewTransform.m[0][0] * worldPos[0] + viewTransform.m[0][1] * worldPos[1] + viewTransform.m[0][2] * worldPos[2]) >> 12) + viewTransform.t[0];
    viewPos[1] = ((viewTransform.m[1][0] * worldPos[0] + viewTransform.m[1][1] * worldPos[1] + viewTransform.m[1][2] * worldPos[2]) >> 12) + viewTransform.t[1];
    viewPos[2] = ((viewTransform.m[2][0] * worldPos[0] + viewTransform.m[2][1] * worldPos[1] + viewTransform.m[2][2] * worldPos[2]) >> 12) + viewTransform.t[2];
    if (viewPos[2] >= projFocalScale) {
        screenXY[0] = (s16) (s32) (((f32) (projFocalScale * viewPos[0]) / (f32) viewPos[2]) + (f32) screenCenterX);
        screenXY[1] = (s16) (s32) (((f32) (projFocalScale * viewPos[1]) / (f32) viewPos[2]) + (f32) screenCenterY);
    } else {
        screenXY[0] = (s16) (((u16 *) viewPos)[1] + D_800958F6);
        screenXY[1] = (s16) (((u16 *) viewPos)[3] + D_800958FA);
    }
    return (s32) ((f32) viewPos[2] / gProjDepthDivisor);
}

