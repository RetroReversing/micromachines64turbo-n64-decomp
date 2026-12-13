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

M2C_UNK updateCameraChannels(void *);                      /* extern */
M2C_UNK initCameraChannel(void *, M2C_UNK);             /* extern */
extern s32 gRaceMode;
extern s8 cameraLeashEnabled;
extern s8 D_8010066A;
extern s8 cameraHoldFlag;
extern M2C_UNK D_80100670;
extern s8 D_80125014;
extern s32 gCameraDistanceOffset;
extern s8 cameraSmoothingEnabled;

/* Resets the camera state block: clears position and target fields, initialises the three smoothing channels, and clears the camera flags. */ void func_800E3B00(void *camera) {
    M2C_FIELD(camera, s32 *, 8) = 0;
    M2C_FIELD(camera, s32 *, 0xC) = 0;
    M2C_FIELD(camera, s32 *, 0x10) = 0x3E8;
    M2C_FIELD(camera, s32 *, 0x18) = 0;
    M2C_FIELD(camera, s32 *, 0x1C) = 0;
    M2C_FIELD(camera, s32 *, 0x20) = -0x3E8;
    M2C_FIELD(camera, s16 *, 0) = 0;
    M2C_FIELD(camera, s16 *, 2) = 0;
    M2C_FIELD(camera, s16 *, 4) = 0;
    M2C_FIELD(camera, s32 *, 0x70) = 0;
    M2C_FIELD(camera, s32 *, 0x6C) = 0;
    M2C_FIELD(camera, s16 *, 0x74) = 0x3E8;
    M2C_FIELD(camera, s8 *, 0x66) = 0;
    M2C_FIELD(camera, s8 *, 0x67) = 1;
    M2C_FIELD(camera, s8 *, 0x68) = 1;
    M2C_FIELD(camera, s8 *, 0x69) = 0;
    initCameraChannel(camera + 0x80, 0);
    initCameraChannel(camera + 0x94, 0x3E8);
    initCameraChannel(camera + 0xA8, 0);
    cameraLeashEnabled = 0;
    D_8010066A = 0;
    if (gRaceMode == 1) {
        D_80125014 = 1;
    } else {
        D_80125014 = 0;
    }
    cameraSmoothingEnabled = 0;
    gCameraDistanceOffset = 0;
    cameraHoldFlag = 0;
    M2C_FIELD(camera, s32 *, 0xC0) = (s32) (M2C_FIELD(camera, s32 *, 8) - M2C_FIELD(camera, s32 *, 0x18));
    M2C_FIELD(camera, s32 *, 0xC4) = (s32) (M2C_FIELD(camera, s32 *, 0xC) - M2C_FIELD(camera, s32 *, 0x1C));
    M2C_FIELD(camera, s32 *, 0xC8) = (s32) (M2C_FIELD(camera, s32 *, 0x10) - M2C_FIELD(camera, s32 *, 0x20));
    updateCameraChannels(camera);
    M2C_FIELD(&D_80100670, s16 *, 0) = 0;
    M2C_FIELD(&D_80100670, s16 *, 2) = 0;
}

