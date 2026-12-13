#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; s16 z; s16 w; } P4;

void loadTransformMatrix(void *);
void setTransformOrigin(void *);
s16 projectPointToScreen(s32, P4 *);
extern P4 gScreenMinInitVec;
extern P4 gScreenMaxInitVec;
extern s32 D_80132834;

/* Projects an object's four bounding corners to screen space and returns 1 when their box lies entirely outside the view or depth range, otherwise 0. */ /* Projects an object's four bounding corners to screen space and returns 1 when their box lies entirely outside the view or depth range, otherwise 0. */ s32 func_8004A74C(void *object, s32 objectBounds) {
    P4 cornerScreenPts[4];
    P4 screenMin;
    P4 screenMax;
    s32 corner;

    screenMin = gScreenMinInitVec;
    screenMax = gScreenMaxInitVec;
    setTransformOrigin(object);
    loadTransformMatrix(object);
    cornerScreenPts[0].z = projectPointToScreen(objectBounds + 0x18, &cornerScreenPts[0]);
    cornerScreenPts[1].z = projectPointToScreen(objectBounds + 0x20, &cornerScreenPts[1]);
    cornerScreenPts[2].z = projectPointToScreen(objectBounds + 0x28, &cornerScreenPts[2]);
    cornerScreenPts[3].z = projectPointToScreen(objectBounds + 0x30, &cornerScreenPts[3]);
    for (corner = 0; corner < 4; corner++) {
        if (cornerScreenPts[corner].x < screenMin.x) screenMin.x = cornerScreenPts[corner].x;
        if (cornerScreenPts[corner].y < screenMin.y) screenMin.y = cornerScreenPts[corner].y;
        if (cornerScreenPts[corner].z < screenMin.z) screenMin.z = cornerScreenPts[corner].z;
        if (cornerScreenPts[corner].x > screenMax.x) screenMax.x = cornerScreenPts[corner].x;
        if (cornerScreenPts[corner].y > screenMax.y) screenMax.y = cornerScreenPts[corner].y;
        if (cornerScreenPts[corner].z > screenMax.z) screenMax.z = cornerScreenPts[corner].z;
    }
    if (screenMin.x >= 0x141) {
        goto ret1;
    }
    if (screenMax.x < 0) {
        goto ret1;
    }
    if (screenMin.y >= 0xF1) {
        goto ret1;
    }
    if (screenMax.y < 0) {
        goto ret1;
    }
    if (screenMin.z > ((s32) D_80132834 / 4)) {
        goto ret1;
    }
    if (screenMax.z < 0x40) {
        goto ret1;
    }
    return 0;
ret1:
    return 1;
}

