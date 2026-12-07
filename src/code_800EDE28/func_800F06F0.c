#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

M2C_UNK buildTransformMatrix(s32 *, s16 *, s16 *, s32);    /* extern */
s32 osVirtualToPhysical(s32);                             /* extern */
extern M2C_UNK gfxCursor;
extern void *renderState;
extern f32 D_800CE128;
extern f32 D_800CE12C;

/* Builds a transform matrix at position (posX, posY, posZ) with uniform scale, stores it in the render matrix pool, and appends a G_MTX display-list command that loads it. */ void func_800F06F0(s32 posX, s32 posY, s32 posZ, f32 scale) {
    s32 translation[3];
    s16 rotation[3];
    s16 scaleVec[3];
    s32 scaleS16;
    s32 matrixAddr;
    s32 matrixPhys;
    void *gfxPtr;

    matrixAddr = M2C_FIELD(renderState, s32 *, 0x11308);
    M2C_FIELD(renderState, s32 *, 0x11308) = (s32) (matrixAddr + 0x40);
    rotation[1] = 0;
    rotation[2] = 0;
    rotation[0] = 0;
    translation[0] = (s32) ((f32) posX * D_800CE128);
    translation[1] = (s32) ((f32) posY * D_800CE128);
    translation[2] = (s32) ((f32) posZ * D_800CE128);
    scaleS16 = (s32) (scale * D_800CE12C);
    scaleVec[2] = (s16) scaleS16;
    scaleVec[1] = (s16) scaleS16;
    scaleVec[0] = (s16) scaleS16;
    buildTransformMatrix(translation, rotation, scaleVec, matrixAddr);
    gfxPtr = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = (void *) (gfxPtr + 8);
    M2C_FIELD(gfxPtr, s32 *, 0) = 0x01040040;
    matrixPhys = osVirtualToPhysical(matrixAddr);
    M2C_FIELD(gfxPtr, s32 *, 4) = (s32) ((matrixPhys - osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C))) + 0x01000000);
}

