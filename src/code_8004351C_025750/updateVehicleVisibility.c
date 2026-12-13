#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.8.1-pm-sn-as -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 buildTrackVisibilityBounds(s32 *, s16, void *);      /* extern */
s32 freeBoundsNodeChain(void *);                      /* extern */
s32 isObjectOffScreen(s32 *, void *);               /* extern */
s32 applyViewportTransform(s32 *, s32 *, void *); /* extern */
s32 resetObjectListFlags(void *);                      /* extern */
s32 loadTransformMatrix();              /* extern */
s32 setTransformOrigin(s32 *);                   /* extern */
s32 transformPointByMatrix(s16 *, s32 *);            /* extern */
s32 multiplyMatrix3x3Fixed(s32 *, s32, s32 *);   /* extern */
s32 initMapProjection(s16, s16, s32, s32);      /* extern */
s32 projectVehicleQuads(void *, void *, void *, void *, s32 *); /* extern */
s32 pushSortQueueEntry(void *, s32 *, s32);      /* extern */
extern s32 gRaceHudPage;
extern s32 gViewCamera;
extern u8 D_800AD1D6;
extern s32 vehicleScreenMatrix;
extern s32 D_800B31D4;
extern s32 objectScreenMatrix;
extern s32 clipPointPtrs;
extern s32 clipPoints;
extern s32 D_800B3284;
extern s32 D_800B3288;
extern s32 nearbyObjectCount;
extern void *visibleObjectList;
extern void *pendingObjectList;
extern u8 D_800B37D0;
extern s32 visibleObjectCount;
extern s32 viewportOffset;
extern s32 gViewportSize;
extern s32 D_8013289C;

/* Culls the vehicle against the viewport, clips nearby objects' projected bounds against it, and rebuilds the visible-object list; returns nonzero when no objects are visible. */ s32 updateVehicleVisibility(s32 *vehicleTransform, void *vehicle) {
    s16 screenPoints[6];
    s32 clipPointCount;
    s32 clipPointOffset;
    s32 clipPointIndex;
    s32 noVisibleObjects;
    void **clipPointPtr;
    void *nearbyObject;

    if (gRaceHudPage == 0x36)
    {
        (*(u16 *)((s8 *)&viewportOffset + 0)) = (u16) (((*(s16 *)((s8 *)&gViewportSize + 0)) * 0xB) / 10);
        (*(u16 *)((s8 *)&viewportOffset + 2)) = (u16) (((*(s16 *)((s8 *)&gViewportSize + 2)) * 0xB) / 10);
    }
    else
    {
        (*(u16 *)((s8 *)&viewportOffset + 0)) = (u16) (*(s16 *)((s8 *)&gViewportSize + 0));
        (*(u16 *)((s8 *)&viewportOffset + 2)) = (u16) (*(s16 *)((s8 *)&gViewportSize + 2));
    }
    multiplyMatrix3x3Fixed(vehicleTransform, vehicle + 0x58, &vehicleScreenMatrix);
    screenPoints[0] = (*(u16 *)((s8 *)vehicleTransform + 0x16)) + (*(u16 *)((s8 *)vehicle + 0));
    screenPoints[1] = (*(u16 *)((s8 *)vehicleTransform + 0x1A)) + (*(u16 *)((s8 *)vehicle + 2));
    screenPoints[2] = (*(u16 *)((s8 *)vehicleTransform + 0x1E)) + (*(u16 *)((s8 *)vehicle + 4));
    setTransformOrigin(&gViewCamera);
    loadTransformMatrix(vehicleTransform);
    transformPointByMatrix(screenPoints, &D_800B31D4);
    if ((isObjectOffScreen(&vehicleScreenMatrix, vehicle) & 0xFF) != 0)
    {
        return 0;
    }
    {
        visibleObjectCount = 0;
        nearbyObject = visibleObjectList;
        if (nearbyObject != NULL)
        {
            do
            {
                if (((*(s16 *)((s8 *)nearbyObject + 8)) >= 0x14) && ((*(s16 *)((s8 *)nearbyObject + 0xA)) >= 0x14))
                {
                    nearbyObjectCount += 1;
                    applyViewportTransform(&vehicleScreenMatrix, &objectScreenMatrix, nearbyObject);
                    initMapProjection((*(s16 *)((s8 *)nearbyObject + 8)), (*(s16 *)((s8 *)nearbyObject + 0xA)), 0x100, D_8013289C);
                    loadTransformMatrix(&objectScreenMatrix);
                    setTransformOrigin(&objectScreenMatrix);
                    do { clipPointCount = projectVehicleQuads(vehicle + 0x18, vehicle + 0x20, vehicle + 0x28, vehicle + 0x30, &clipPointPtrs); } while (0);
                    if (clipPointCount >= 2)
                    {
                        clipPointIndex = 0;
                        if (clipPointCount > 0)
                        {
                            loop_1: {
                                clipPointOffset = clipPointIndex * 0x10;
                                clipPointPtr = (clipPointIndex * 4) + (u8 *)&clipPointPtrs;
                                *((s32 *)((s8 *)&clipPoints + clipPointOffset)) = (s32) (*(s16 *)((s8 *)(*clipPointPtr) + 0));
                                *((s32 *)((s8 *)&D_800B3284 + clipPointOffset)) = (s32) (*(s16 *)((s8 *)(*clipPointPtr) + 2));
                                *((s32 *)((s8 *)&D_800B3288 + clipPointOffset)) = (s32) (*(s16 *)((s8 *)(*clipPointPtr) + 4));
                                clipPointIndex += 1;
                            } if (clipPointIndex < clipPointCount) { goto loop_1; }
                        }
                        loadTransformMatrix(&vehicleScreenMatrix, clipPointIndex);
                        setTransformOrigin(&vehicleScreenMatrix);
                        do { do { pushSortQueueEntry(vehicle, &clipPoints, clipPointCount); } while (0); } while (0);
                    }
                    if ((D_800B37D0 != 0) && (D_800AD1D6 != 0))
                    {
                        buildTrackVisibilityBounds(&clipPointPtrs, ((s16) clipPointCount), nearbyObject);
                    }
                    visibleObjectCount += 1;
                }
                nearbyObject = (*(s32 **)((s8 *)nearbyObject + 0x6C));
            } while (nearbyObject != NULL);
        }
        if ((D_800B37D0 != 0) && (D_800AD1D6 != 0))
        {
            if ((visibleObjectList != NULL) && (pendingObjectList != NULL) && ((*(s32 *)((s8 *)visibleObjectList + 8)) == (*(s32 *)((s8 *)pendingObjectList + 8))))
            {
                D_800B37D0 = 1;
            }
            else if ((*(u8 *)((s8 *)vehicle + 0xB0)) != 0)
            {
                D_800B37D0 = 0;
            }
            if (D_800B37D0 != 0)
            {
                freeBoundsNodeChain(pendingObjectList);
                pendingObjectList = NULL;
                resetObjectListFlags(visibleObjectList);
            }
            else
            {
                freeBoundsNodeChain(visibleObjectList);
                visibleObjectList = pendingObjectList;
                pendingObjectList = NULL;
            }
        }
        noVisibleObjects = visibleObjectList == NULL;
    }
    return noVisibleObjects;
}

