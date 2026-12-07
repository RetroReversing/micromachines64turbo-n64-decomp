#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern f32 gProjScaleX;
extern f32 gProjScaleY;
extern f32 gProjOffsetX;
extern f32 gProjOffsetY;
extern f32 gScreenHeight;
extern f32 gViewProjMatrix[];

/* Projects a 3D point through the view-projection matrix, performs the perspective divide, and writes its screen X and Y (Y measured from the bottom) into screenPos, with Z set to 0. */ void func_8022FED8_code_8022EED0(f32 *worldPos, f32 *screenPos) {
    f32 clipX = gViewProjMatrix[0] * worldPos[0] + gViewProjMatrix[4] * worldPos[1] + gViewProjMatrix[8] * worldPos[2] + gViewProjMatrix[12];
    f32 clipY = gViewProjMatrix[1] * worldPos[0] + gViewProjMatrix[5] * worldPos[1] + gViewProjMatrix[9] * worldPos[2] + gViewProjMatrix[13];
    f32 clipW = gViewProjMatrix[3] * worldPos[0] + gViewProjMatrix[7] * worldPos[1] + gViewProjMatrix[11] * worldPos[2] + gViewProjMatrix[15];
    f32 ndcX = clipX / clipW;
    f32 ndcY = clipY / clipW;

    screenPos[0] = ndcX * gProjScaleX + gProjOffsetX;
    screenPos[1] = gScreenHeight - (ndcY * gProjScaleY + gProjOffsetY);
    screenPos[2] = 0;
}

