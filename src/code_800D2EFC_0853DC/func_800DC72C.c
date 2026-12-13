#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 transformVec3ByMat3();
s32 guMtxL2F();
extern f32 D_800CD8B0;
extern f32 D_800CD8B4;
extern char gEnvVecA[];
extern char gEnvMapDirB[];
extern f32 gViewRotation[3][3];
extern s32 gViewMatrixPtr;

/* Copies the view matrix rotation into gViewRotation, then rotates the two environment-map directions into view space. */ void func_800DC72C(void) {
    f32 sViewMtx[4][4];
    f32 dirVec[3];
    f32 dirScale;
    u8 row;
    u8 col;

    guMtxL2F(sViewMtx, gViewMatrixPtr);
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            gViewRotation[row][col] = sViewMtx[col][row];
        }
    }
    dirVec[0] = D_800CD8B0;
    dirScale = D_800CD8B4;
    dirVec[1] = dirScale;
    dirVec[2] = 0.0f;
    transformVec3ByMat3(gViewRotation, dirVec, gEnvVecA);
    dirVec[0] = dirScale;
    transformVec3ByMat3(gViewRotation, dirVec, gEnvMapDirB);
}

