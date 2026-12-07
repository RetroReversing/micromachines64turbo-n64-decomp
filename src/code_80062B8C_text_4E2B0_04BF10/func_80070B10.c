#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 setTransformSlotPose(s32, void *, void *);
s32 updateTransformSlot(s16, s32 *);
s32 setTransformSlotWord0(s16, s32);
s32 buildRotationMatrix(u16 *, s32 *);
s32 loadTransformMatrix(s32 *);
s32 setTransformOrigin(s32 *);
s32 transformPointByMatrix(u16 *, s32 *, s32 *);
s32 multiplyMatrixInPlace(s32 *, s32 *);

struct TransformFrame {
    u16 rotMatrix[10];
    s32 objPos[3];
    u16 baseMatrix[16];
    u16 angles[3];
    u16 pad1;
    s16 viewPos[3];
    u16 pad2;
    u16 objAngles[3];
    u16 pad3;
    u16 viewPoint[8];
    u16 viewDepth;
};

/* Rebuilds one object's transform: combines its rotation and position into the slot matrix, projects the view point, and publishes the pose to the transform slot. */
void func_80070B10(void *obj) {
    struct TransformFrame f;
    s32 *posSlot;
    s32 slot;

    slot = *(s16 *)((s8 *)obj + 0x25A);
    f.angles[0] = *(u16 *)((s8 *)obj + 0x25C);
    f.angles[1] = 0;
    f.angles[2] = 0;
    buildRotationMatrix(f.angles, f.baseMatrix);
    f.angles[0] = *(u16 *)((s8 *)obj + 0xCA);
    f.angles[1] = *(u16 *)((s8 *)obj + 0xCC);
    f.angles[2] = *(u16 *)((s8 *)obj + 0xCE);
    buildRotationMatrix(f.angles, f.rotMatrix);
    posSlot = obj + 0x5C;
    multiplyMatrixInPlace(f.rotMatrix, posSlot);
    multiplyMatrixInPlace(f.rotMatrix, f.baseMatrix);
    f.objPos[0] = *(s32 *)((s8 *)obj + 0xD4);
    f.objPos[1] = *(s32 *)((s8 *)obj + 0xD8);
    f.objPos[2] = *(s32 *)((s8 *)obj + 0xDC);
    f.viewPos[0] = 0;
    f.viewPos[1] = -0x50;
    f.viewPos[2] = 0;
    setTransformOrigin(f.rotMatrix);
    loadTransformMatrix(f.rotMatrix);
    transformPointByMatrix(f.viewPos, f.viewPoint, &f.viewDepth);
    f.viewPos[0] = f.viewPoint[1];
    f.viewPos[1] = f.viewPoint[3];
    f.viewPos[2] = f.viewPoint[5];
    f.objAngles[0] = *(u16 *)((s8 *)obj + 0xCA);
    f.objAngles[1] = *(u16 *)((s8 *)obj + 0xCC);
    f.objAngles[2] = *(u16 *)((s8 *)obj + 0xCE);
    setTransformSlotPose(slot, f.viewPos, f.objAngles);
    updateTransformSlot(slot, posSlot);
    updateTransformSlot(slot, f.baseMatrix);
    setTransformSlotWord0(slot, *(s32 *)((s8 *)obj + 0x138));
}
