#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfxAtPosition(s32, s32, s32, void *);
s32 buildRotationMatrix(u16 *, s32 *);
s32 loadTransformMatrix(s32 *);
s32 setTransformOrigin(s32 *);
s32 transformPointByMatrix(s16 *, u16 *);
s32 dispatchRacerEffectState(void *);
s32 spawnObjectAtPosition(s32 *, u16 *, void *);

/* Places the racer's spark effect: orients a matrix from its rotation, emits one spark per frame while the spark count is positive, and dispatches the effect state when the count runs out. */ void func_80071404(void *racer) {
    s32 spawnPos[3];
    u16 emitPoint[8];
    u16 emitPos[3];
    u16 rotAngles[3];
    s16 localOffset[3];
    s32 rotMatrix[4];
    s32 originPos[4];
    s16 *sparkCount;

    rotAngles[0] = *((u16 *) (((char *) racer) + 0xCA));
    rotAngles[1] = *((u16 *) (((char *) racer) + 0xCC));
    rotAngles[2] = *((u16 *) (((char *) racer) + 0xCE));
    buildRotationMatrix(rotAngles, rotMatrix);
    originPos[1] = (s32) (*((s16 *) (((char *) racer) + 0x3C)));
    originPos[2] = (s32) (*((s16 *) (((char *) racer) + 0x3E)));
    originPos[3] = (s32) (*((s16 *) (((char *) racer) + 0x40)));
    setTransformOrigin(rotMatrix);
    loadTransformMatrix(rotMatrix);
    localOffset[0] = 0;
    localOffset[1] = -0xE10;
    localOffset[2] = 0;
    transformPointByMatrix(localOffset, emitPoint);
    emitPos[0] = emitPoint[1];
    emitPos[1] = emitPoint[3];
    emitPos[2] = emitPoint[5];
    spawnPos[0] = *((s32 *) (((char *) racer) + 0xD4));
    spawnPos[1] = *((s32 *) (((char *) racer) + 0xD8));
    spawnPos[2] = *((s32 *) (((char *) racer) + 0xDC));
    sparkCount = (s16 *) (((char *) racer) + 0x258);
    if (*sparkCount > 0) {
        spawnObjectAtPosition(spawnPos, emitPos, racer);
        *sparkCount = (s16) ((u16) *sparkCount - 1);
        playSfxAtPosition(0x2C, 0, 0x80, racer + 0xD4);
    }
    if (*sparkCount == 0) {
        dispatchRacerEffectState(racer);
    }
}

