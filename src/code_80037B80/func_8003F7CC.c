#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 buildRotationMatrix(u16 *, s32 *);            /* extern */
s32 copyVec3ToObject(s32 *, s32 *);        /* extern */
s32 loadTransformMatrix(s32 *);                   /* extern */
s32 setTransformOrigin(s32 *);                       /* extern */
s32 transformPointByMatrix(u16 *, s32 *);                /* extern */
s32 projectPointToScreen(u16 *, void *);                   /* extern */
s32 setScreenCenter(s32, s32);                    /* extern */
s32 setProjFocalScale(s32);                     /* extern */
s32 checkRaceFinish();                            /* extern */
s32 noopRaceModeTwoHandler();                            /* extern */
s32 copyStateWithDeltas(void *, u16 *);                       /* extern */
extern f64 gFramingBlendStepPreview;
extern f64 gFramingBlendLimit;
extern f32 gFramingBlendMax;
extern f64 gFramingBlendIncrement;
extern s32 gRaceMode;
extern s32 framingRetryCount;
extern u8 raceStartInProgress;
extern s32 gViewCamera;
extern s32 currentRacerIndex;
extern s32 racerSlotCount;
extern u8 D_800B27D4;
extern s32 D_800B27E0;
extern s32 D_800B2800;
extern u8 D_800B2814;
extern u16 D_800B2816;
extern u16 D_800B281A;
extern u16 D_800B281E;
extern s32 gCameraFramingStepLimit;
extern s32 D_800B2864;
extern f32 gCameraFramingBlend;
extern s16 D_80100670;
extern u16 D_80100672;
extern s32 gViewportSize;
extern s32 gRaceObjects;

int abs(int);
typedef struct { s32 x, y, z, w; } Vec4;
/* Frames the racers on screen: on the camera's first pass, iteratively adjusts the view offset until the racers' screen bounds are centred, then eases the tracked camera offset toward the result. */ void func_8003F7CC(void *arg0) {
    char mtx[0x20];
    s16 rot[3];
    s16 pt[3];
    s16 ofs[3];
    s32 acc[4];
    s32 tmp[4];
    s16 ang[4];
    s32 pos[4];
    s32 center[2];
    s32 pad[4];
    s32 adjustIterations;
    s32 minX, minY, maxX, maxY, minZ;
    s32 nearZ, farZ;
    s32 sum;
    s16 visibleCount;
    u8 found;
    u8 *pivot;
    u8 *origin;
    s32 i;
    u8 *obj;
    s32 stepLimit;
    s32 dx, dy;

    adjustIterations = 0;
    ofs[0] = 0;
    ofs[1] = 0;
    ofs[2] = 0;
    acc[0] = 0;
    acc[1] = 0;
    acc[2] = 0;
    tmp[0] = 0;
    tmp[1] = 0;
    tmp[2] = 0;
    copyStateWithDeltas(arg0, (u16 *)ang);
    rot[0] = 0;
    rot[1] = 0;
    rot[2] = -ang[2];
    buildRotationMatrix((u16 *)rot, &D_800B27E0);
    rot[0] = -ang[0];
    buildRotationMatrix((u16 *)rot, (s32 *)mtx);
    buildRotationMatrix((u16 *)ang, &D_800B2800);
    copyVec3ToObject(&D_800B2800, pos);
    if (raceStartInProgress != 0) {
        gCameraFramingBlend = 0.0f;
    } else {
        if (gFramingBlendLimit < gCameraFramingBlend + gFramingBlendStepPreview) {
            gCameraFramingBlend = gFramingBlendMax;
        } else {
            gCameraFramingBlend = gCameraFramingBlend + gFramingBlendIncrement;
        }
    }
    gCameraFramingStepLimit = gCameraFramingBlend;
    if (currentRacerIndex == -1 && *((u8 *)arg0 + 0x66) == 0 && raceStartInProgress == 0) {
        setScreenCenter(0x140, 0xF0);
        setProjFocalScale(0x200);
        pivot = &D_800B2814;
        origin = &D_800B27D4;
        do {
            rot[0] = D_800B2816 + (s16)acc[0];
            rot[1] = D_800B281A + (s16)acc[1];
            rot[2] = D_800B281E;
            setTransformOrigin(&gViewCamera);
            loadTransformMatrix((s32 *)(pivot - 0x14));
            transformPointByMatrix((u16 *)rot, (s32 *)origin);
            setTransformOrigin((s32 *)(origin - 0x14));
            minX = 1000000;
            minY = 1000000;
            minZ = 1000000;
            maxX = -1000000;
            maxY = -1000000;
            nearZ = 1000000;
            farZ = -1000000;
            visibleCount = 0;
            found = 0;
            sum = 0;
            for (i = 0; (i < racerSlotCount) & (found == 0); i++) {
                obj = (u8 *)&gRaceObjects + i * 0x270;
                if (obj[0x12E] == 0) {
                    if (*(s32 *)(obj + 0xDC) < minZ) {
                        minZ = *(s32 *)(obj + 0xDC);
                    }
                }
            }
            for (i = 0; i < racerSlotCount; i++) {
                obj = (u8 *)&gRaceObjects + i * 0x270;
                if (obj[0x12E] == 0) {
                    s32 r;
                    pt[0] = *(u16 *)(obj + 0xD6);
                    pt[1] = *(u16 *)(obj + 0xDA);
                    pt[2] = minZ;
                    r = projectPointToScreen((u16 *)pt, obj + 0xE4);
                    if (*(s16 *)(obj + 0xE4) < minX) {
                        minX = *(s16 *)(obj + 0xE4);
                    }
                    if (*(s16 *)(obj + 0xE6) < minY) {
                        minY = *(s16 *)(obj + 0xE6);
                    }
                    if (maxX < *(s16 *)(obj + 0xE4)) {
                        maxX = *(s16 *)(obj + 0xE4);
                    }
                    if (maxY < *(s16 *)(obj + 0xE6)) {
                        maxY = *(s16 *)(obj + 0xE6);
                    }
                    if (obj[0x99] != 0) {
                        if (*(s32 *)(obj + 0xDC) < nearZ) {
                            nearZ = *(s32 *)(obj + 0xDC);
                        }
                        if (obj[0x99] != 0) {
                            if (farZ < *(s32 *)(obj + 0xDC)) {
                                farZ = *(s32 *)(obj + 0xDC);
                            }
                        }
                    }
                    sum += r;
                    visibleCount++;
                    found = 1;
                }
            }
            if (visibleCount == 0) {
                return;
            }
            sum = (sum * 2) / visibleCount;
            center[0] = (minX + maxX) / 2;
            center[1] = (minY + maxY) / 2;
            center[0] -= 0x140;
            center[1] -= 0xF0;
            ofs[1] -= (sum * center[1]) / 256;
            ofs[0] -= (sum * center[0]) / 256;
            setTransformOrigin(&gViewCamera);
            loadTransformMatrix(&D_800B27E0);
            transformPointByMatrix((u16 *)ofs, acc);
            loadTransformMatrix((s32 *)mtx);
            transformPointByMatrix((u16 *)ofs, tmp);
            *(Vec4 *)acc = *(Vec4 *)tmp;
            adjustIterations++;
        } while ((abs(center[0]) >= 3 || abs(center[1]) >= 3) && adjustIterations < 8);
        setScreenCenter((s16)((u16 *)&gViewportSize)[0] / 2, (s16)((u16 *)&gViewportSize)[1] / 2);
        setProjFocalScale(0x100);
        if (adjustIterations < 8) {
            framingRetryCount = 0;
        } else {
            framingRetryCount++;
        }
        if (((minY < 0x3C) | (maxY >= 0x1A5)) || ((minX < 0x3C) | (maxX >= 0x245)) || D_800B2864 < farZ - nearZ) {
            if (adjustIterations < 8 || framingRetryCount >= 3) {
                if (gRaceMode == 1) {
                    checkRaceFinish();
                }
                if (gRaceMode == 2) {
                    noopRaceModeTwoHandler();
                }
            }
        }
    } else {
        acc[0] = 0;
        acc[1] = 0;
        acc[2] = 0;
    }
    stepLimit = 0xF;
    if (currentRacerIndex == -1) {
        stepLimit = gCameraFramingStepLimit;
    }
    dx = (*(s16 *)((s8 *)&D_80100670 + 0)) - acc[0];
    dy = (*(s16 *)((s8 *)&D_80100670 + 2)) - acc[1];
    if (abs(dx) < stepLimit) {
        (*(s16 *)((s8 *)&D_80100670 + 0)) = (s16)((u16 *)acc)[1];
    } else if (dx < 0) {
        (*(s16 *)((s8 *)&D_80100670 + 0)) += stepLimit;
    } else {
        (*(s16 *)((s8 *)&D_80100670 + 0)) -= stepLimit;
    }
    if (abs(dy) < stepLimit) {
        D_80100672 = ((u16 *)acc)[3];
        return;
    }
    if (dy < 0) {
        *(volatile u16 *)&D_80100672 += stepLimit;
    } else {
        *(volatile u16 *)&D_80100672 -= stepLimit;
    }
}

