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

s32 atan2Angle(s32, s32);                        /* extern */
s32 randomRoll32000();                              /* extern */
s32 updateCameraOrbitOffset(void *);                      /* extern */
extern u8 cameraAssistSuppressed;
extern u8 cameraAssistEnabled;
extern u8 cameraAssistLevel;
extern u32 gCameraDistanceOffset;
extern u8 cameraSmoothingEnabled;
extern s32 cameraAngleDelta;
extern s32 cameraNearDistance;
extern s32 cameraFarDistance;

int abs(int);
/* Updates the camera's yaw and pitch from its target offsets, adding the smoothing and assist corrections when enabled. */ void func_800E3C3C(void *camera) {
    s32 pitchBase;
    s32 clampedAngle;
    s32 pitch;
    s32 headingX;

    if (cameraSmoothingEnabled != 0)
    {
        if ((((cameraAngleDelta + 0x400) & 0xFFF) < 0x800))
        {
            gCameraDistanceOffset = (s32) (abs(cameraAngleDelta) * (((*(s32 *)((s8 *)camera + 0x18)) - cameraNearDistance) + (((*(s32 *)((s8 *)camera + 0x18)) - cameraNearDistance) * 1))) / (s32) (cameraFarDistance - cameraNearDistance);
        }
        else
        {
            clampedAngle = abs(cameraAngleDelta);
            gCameraDistanceOffset = ((s32) ((0x800 - clampedAngle) * ((cameraFarDistance - (*(s32 *)((s8 *)camera + 0x18))) + ((cameraFarDistance - (*(s32 *)((s8 *)camera + 0x18))) * 1))) / (s32) (cameraFarDistance - cameraNearDistance));
        }
    }
    updateCameraOrbitOffset(camera);
    headingX = (*(s32 *)((s8 *)camera + 0x70));
    pitchBase = (*(s32 *)((s8 *)camera + 0x6C));
    if (cameraSmoothingEnabled != 0)
    {
        pitchBase = gCameraDistanceOffset - pitchBase;
    }
    pitch = -pitchBase;
    (*(u16 *)((s8 *)camera + 4)) = (u16) pitch;
    (*(u16 *)((s8 *)camera + 0)) = (u16) (atan2Angle(headingX, (*(s32 *)((s8 *)camera + 0x10))) - 0x400);
    if ((cameraAssistEnabled != 0) && (cameraAssistSuppressed == 0))
    {
        (*(u16 *)((s8 *)camera + 4)) = (u16) ((*(u16 *)((s8 *)camera + 4)) + ((s32) (randomRoll32000() - 0x8000) / (s32) ((cameraAssistLevel * 0xC8) + 0x7D0)));
        (*(u16 *)((s8 *)camera + 0)) = (u16) ((*(u16 *)((s8 *)camera + 0)) + ((s32) (randomRoll32000(cameraAssistLevel) - 0x8000) / (s32) ((cameraAssistLevel * 0xC8) + 0x7D0)));
    }
}

