#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

s32 setCameraToCurrentRacer();
s32 updateRaceHudMarkers();
s32 buildRotationMatrix();
s32 copyVec3ToObject();
s32 copyStateWithDeltas();

/* Resets the camera's motion fields and rebuilds its view rotation and projected view state. */ void func_80047674(void *camera) {
    u8 deltaState[0x8];
    u8 viewPoint[0x10];
    u8 rotMatrix[0x20];

    setCameraToCurrentRacer();
    M2C_FIELD(camera, s32 *, 0x6C) = 0;
    M2C_FIELD(camera, s32 *, 0x70) = 0;
    M2C_FIELD(camera, s32 *, 8) = 0;
    M2C_FIELD(camera, s32 *, 0xC) = 0;
    M2C_FIELD(camera, s32 *, 0x10) = 0x6E3;
    copyStateWithDeltas(camera, deltaState);
    buildRotationMatrix(deltaState, rotMatrix);
    copyVec3ToObject(rotMatrix, viewPoint);
    updateRaceHudMarkers(rotMatrix);
}

