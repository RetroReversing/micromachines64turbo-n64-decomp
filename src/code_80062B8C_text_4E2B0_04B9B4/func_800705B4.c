#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfxAtPosition(s32, s32, s32, void *);
s32 buildRotationMatrix(u16 *, s32 *);
s32 loadTransformMatrix(s32 *);
s32 setTransformOrigin(s32 *);
s32 transformPointByMatrix(s16 *, u16 *, s32 *);
s32 dispatchRacerEffectState(void *);
s32 spawnSkidMarkObject(s32 *, u16 *);

/* Places a skid mark behind the racer's rear wheels while the racer is drifting: it builds the racer's rotation matrix, transforms a point behind the wheels into world space, and while the skid timer runs it spawns a mark object and plays the tyre sound, then hands off to the effect dispatcher when the timer ends. */ void func_800705B4(void *arg0) {
    s32 racerPos[3];
    u16 worldPoint[8];
    u16 skidVector[3];
    u16 rotation[3];
    s16 wheelOffset[3];
    s32 matrix[8];
    s32 transformDepth;
    s16 *skidTimer;
    s32 wheelOffsetScale;

    wheelOffsetScale = 0x6D6;
    rotation[0] = *((u16 *) (((char *) arg0) + 0xCA));
    rotation[1] = *((u16 *) (((char *) arg0) + 0xCC));
    rotation[2] = *((u16 *) (((char *) arg0) + 0xCE));
    buildRotationMatrix(rotation, matrix);
    matrix[5] = (s32) (*((s16 *) (((char *) arg0) + 0x3C)));
    matrix[6] = (s32) (*((s16 *) (((char *) arg0) + 0x3E)));
    matrix[7] = (s32) (*((s16 *) (((char *) arg0) + 0x40)));
    setTransformOrigin(matrix);
    loadTransformMatrix(matrix);
    wheelOffset[0] = 0;
    if ((*((s16 *) (((char *) arg0) + 0x120)) == 0) && ((*((s32 *) (((char *) arg0) + 0x218)) & 0x400) != 0)) {
        wheelOffset[1] = wheelOffsetScale;
    } else {
        wheelOffset[1] = -wheelOffsetScale;
    }
    wheelOffset[2] = (s16) (((-wheelOffsetScale) * 5) / 2);
    transformPointByMatrix(wheelOffset, worldPoint, &transformDepth);
    skidVector[0] = worldPoint[1];
    skidVector[1] = worldPoint[3];
    skidVector[2] = worldPoint[5];
    racerPos[0] = *((s32 *) (((char *) arg0) + 0xD4));
    racerPos[1] = *((s32 *) (((char *) arg0) + 0xD8));
    racerPos[2] = *((s32 *) (((char *) arg0) + 0xDC));
    skidTimer = (s16 *) (((char *) arg0) + 0x258);
    if (*skidTimer > 0) {
        spawnSkidMarkObject(racerPos, skidVector);
        *skidTimer = (s16) ((u16) *skidTimer - 1);
        *((s16 *) (((char *) arg0) + 0x25C)) = 0x3C;
        playSfxAtPosition(0x2C, 0, 0x80, arg0 + 0xD4);
    }
    if (*skidTimer == 0) {
        dispatchRacerEffectState(arg0);
    }
}

