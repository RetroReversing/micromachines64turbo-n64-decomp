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

extern M2C_UNK cameraOffsetVec;
extern M2C_UNK cameraSwayOffset;
extern s8 cameraAssistEnabled;
extern s32 cameraSwayVelocity;
extern s32 cameraAssistLevel;

/* Zeroes the camera offset and sway state, enables camera assist, and sets sway velocity to the negated argument */ void resetCameraState(s32 swayVelocity) {
    M2C_FIELD(&cameraOffsetVec, s16 *, 0) = 0;
    M2C_FIELD(&cameraOffsetVec, s16 *, 2) = 0;
    M2C_FIELD(&cameraOffsetVec, s16 *, 4) = 0;
    cameraAssistEnabled = 1;
    M2C_FIELD(&cameraSwayOffset, s32 *, 0) = 0;
    M2C_FIELD(&cameraSwayOffset, s32 *, -8) = 0;
    M2C_FIELD(&cameraSwayOffset, s32 *, -4) = 0;
    cameraSwayVelocity = -swayVelocity;
    cameraAssistLevel = 0;
}
