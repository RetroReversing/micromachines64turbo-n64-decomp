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

M2C_UNK updateCameraChannels(void *);                      /* extern */
s32 initCameraChannel(void *, s16);                     /* extern */

/* Initialises the three camera channels stored in a camera object, then updates them */ void func_800E428C(void *camera, s16 channelA, s16 channelB, s16 channelC) {
    M2C_FIELD(camera, s32 *, 0x70) = initCameraChannel(camera + 0x80, channelA);
    M2C_FIELD(camera, s32 *, 0x10) = initCameraChannel(camera + 0x94, channelB);
    M2C_FIELD(camera, s32 *, 0x6C) = initCameraChannel(camera + 0xA8, channelC);
    updateCameraChannels(camera);
}

