#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 findNearestObjectHit(void *, void *);                  /* extern */
s32 buildRotationMatrix(s16 *, s32 *);       /* extern */
s32 loadTransformMatrix(s32 *);                   /* extern */
s32 setTransformOrigin(s32 *);                   /* extern */
s32 transformPointByMatrix(s16 *, s32 *);            /* extern */
s32 updateObjectEffectMode(void *);                      /* extern */
extern s32 D_80094190;
extern s32 D_800941E8;
extern s32 gViewCamera;
extern s32 D_800B2750;
extern s32 D_800B2770;
extern u16 D_800B2772;
extern u16 D_800B2776;
extern s16 D_800B2780;
extern s32 D_800B2790;
extern s32 surfaceCellMap;

/* Places a track object in its cell from placement data, sets its position, scale and transform, then returns the nearest hit height (or 10000 when out of range). */ s32 func_8003E8D0(void *obj, void *placement, s32 baseX, s16 baseZ) {
    s16 sp10[6];
    s32 *matrix;
    s16 posX;
    s32 halfWidthZ;
    s32 cellZSub;
    s32 halfWidthX;
    s32 hitResult;
    s32 roundedX;
    s32 roundedZ;
    u32 objType;
    u16 cellIndex;
    u32 cellXSub;
    u32 scaleTmp;
    u32 heightIndex;
    u32 __repair_branch_temp_v0_0;
    u8 surfaceType;
    u8 *__base_D_801D6020;
    u8 *__base_D_800941E8;
    void *trackCell;
    void *modelData;

    modelData = (*(s32 **)((s8 *)placement + 0));
    trackCell = (*(s32 **)((s8 *)placement + 8));
    cellXSub = (u8) (*(u8 *)((s8 *)trackCell + 9)) >> 4;
    cellZSub = (*(u8 *)((s8 *)trackCell + 9)) & 0xF;
    cellIndex = (*(volatile u16 *)((s8 *)trackCell + 0));
    surfaceType = (*(volatile u8 *)((s8 *)trackCell + 8));
    __base_D_801D6020 = (u8 *)&surfaceCellMap;
    heightIndex = *(__base_D_801D6020 + (cellIndex << 6) + ((cellXSub * 8) + cellZSub));
    __base_D_800941E8 = (u8 *)&D_800941E8;
    heightIndex = *(__base_D_800941E8 + (surfaceType * 0x10) + heightIndex);
    (*(s16 *)((s8 *)obj + 0x166)) = (s16) heightIndex;
    { s32 sub = (heightIndex << 8) - (*(s16 *)((s8 *)modelData + 0xC)); (*(s16 *)((s8 *)obj + 0xCE)) = (s16) sub; }
    (*(s16 *)((s8 *)obj + 0xCA)) = 0;
    (*(s16 *)((s8 *)obj + 0xCC)) = 0;
    (*(s8 *)((s8 *)obj + 0x9C)) = 0;
    (*(s8 *)((s8 *)obj + 0x99)) = 1;
    posX = baseX + 0xC;
    if (((cellXSub - 1) & 0xFFFE) == 4) {
        scaleTmp = (*(u32 *)((s8 *)modelData + 0x80));
        scaleTmp = scaleTmp + (scaleTmp >> 0x1F);
        halfWidthX = (s32) scaleTmp >> 1;
    } else {
        halfWidthX = (cellXSub * 2) + 1;
        halfWidthX = halfWidthX * (*(u32 *)((s8 *)modelData + 0x80));
        roundedX = halfWidthX;
        if (halfWidthX < 0) {
            roundedX = halfWidthX + 0xF;
        }
        halfWidthX = roundedX >> 4;
    }
    if (((cellZSub - 1) & 0xFFFE) == 4) {
        __repair_branch_temp_v0_0 = (*(u32 *)((s8 *)modelData + 0x84));
        __repair_branch_temp_v0_0 = __repair_branch_temp_v0_0 + (__repair_branch_temp_v0_0 >> 0x1F);
        halfWidthZ = (s32) __repair_branch_temp_v0_0 >> 1;
    } else {
        halfWidthZ = (cellZSub * 2) + 1;
        halfWidthZ = halfWidthZ * (*(u32 *)((s8 *)modelData + 0x84));
        roundedZ = halfWidthZ;
        if (halfWidthZ < 0) {
            roundedZ = halfWidthZ + 0xF;
        }
        halfWidthZ = roundedZ >> 4;
    }
    sp10[4] = posX;
    sp10[5] = baseZ;
    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = heightIndex << 8;
    buildRotationMatrix(sp10, &D_800B2750);
    setTransformOrigin(&gViewCamera);
    loadTransformMatrix(&D_800B2750);
    transformPointByMatrix(&sp10[4], &D_800B2770);
    (*(s16 *)((s8 *)&D_800B2780 + 0)) = ((*(s16 *)((s8 *)placement + 4)) * (*(u32 *)((s8 *)modelData + 0x80))) + halfWidthX + D_800B2772;
    (*(s16 *)((s8 *)&D_800B2780 + 2)) = (s16) (((*(s16 *)((s8 *)placement + 6)) * (*(u32 *)((s8 *)modelData + 0x84))) + halfWidthZ + D_800B2776);
    (*(s16 *)((s8 *)&D_800B2780 + 4)) = 0;
    matrix = modelData + 0x58;
    setTransformOrigin(matrix);
    loadTransformMatrix(matrix);
    transformPointByMatrix(&D_800B2780, &D_800B2790);
    (*(s32 *)((s8 *)obj + 0xD4)) = (s32) (*(s32 *)((s8 *)&D_800B2790 + 0));
    (*(s32 *)((s8 *)obj + 0xD8)) = (s32) (*(s32 *)((s8 *)&D_800B2790 + 4));
    (*(s32 *)((s8 *)obj + 0xDC)) = (s32) (*(s32 *)((s8 *)&D_800B2790 + 8));
    (*(s32 *)((s8 *)obj + 0)) = (s32) ((*(volatile s32 *)((s8 *)&D_800B2790 + 0)) << 8);
    (*(s32 *)((s8 *)obj + 4)) = (s32) ((*(s32 *)((s8 *)&D_800B2790 + 4)) << 8);
    do { do { (*(s32 *)((s8 *)obj + 8)) = (s32) ((*(s32 *)((s8 *)&D_800B2790 + 8)) << 8); } while (0); } while (0);
    (*(s16 *)((s8 *)obj + 0x3C)) = 0;
    (*(s16 *)((s8 *)obj + 0x3E)) = 0;
    (*(s16 *)((s8 *)obj + 0x40)) = 0;
    (*(s32 *)((s8 *)obj + 0x84)) = 0;
    (*(s8 *)((s8 *)obj + 0x12C)) = 0;
    (*(s32 *)((s8 *)obj + 0x1F4)) = (s32) D_80094190;
    do { do { (*(s32 *)((s8 *)obj + 0x18)) = (s32) (*(s32 *)((s8 *)obj + 8)); } while (0); } while (0);
    do { do { updateObjectEffectMode(obj); } while (0); } while (0);
    hitResult = findNearestObjectHit(obj + 0xD4, obj + 0xF4);
    if ((*(u16 *)((s8 *)obj + 0x11A)) == 7) {
        objType = (*(u16 *)((s8 *)obj + 0x11C));
        if ((u32) (objType - 5) >= 2U) {
            if (((s16) objType != 0x11) & ((s16) objType != 0xA)) {
                hitResult = 0x2710;
            }
        }
    }
    return hitResult;
}

