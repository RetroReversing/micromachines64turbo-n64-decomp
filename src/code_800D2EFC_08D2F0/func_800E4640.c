#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

M2C_UNK followLeashTarget();                            /* extern */
M2C_UNK startSequenceTween(s32, s32, s32, s32, s32);     /* extern */
extern u8 sequenceTweenBusy;
extern u8 cameraLeashEnabled;
extern u8 cameraHoldFlag;
extern s32 tweenDefaultFrames;
extern s32 tweenDefaultEase;

typedef struct {
    u8 pad00[0x18];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 pad24[0x14];
    s32 targetX;
    s32 targetY;
    s32 targetZ;
} CameraTween;

/* Sets the camera's target point to (x, y, z). Starts a tween while one is busy; otherwise follows the leash target when it is enabled, and snaps the position to the target when it is not. */
void func_800E4640(CameraTween *cam, s32 x, s32 y, s32 z) {
    if (sequenceTweenBusy != 0) {
        startSequenceTween(x, y, z, tweenDefaultEase, tweenDefaultFrames);
        return;
    }
    do { if (cameraLeashEnabled == 0) {
        goto snapToTarget;
    } } while (0);
    followLeashTarget();
    return;
snapToTarget:
    cam->targetX = x;
    cam->targetY = y;
    cam->targetZ = z;
    cam->posX = x;
    cam->posY = y;
    if (cameraHoldFlag != 0) {
        cam->posZ = 0;
        return;
    } else {
        cam->posZ = z;
    }
}

