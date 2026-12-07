#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to updateObjectTransformSlot (matched), with its names changed by decompdecomp */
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

s32 setTransformSlotPose(s32, u16 *, u16 *);           /* extern */
s32 applyRotationToTransformSlot(s32, u16 *);                  /* extern */

/* Same as updateObjectTransformSlot: copies the object's position and angles into its transform slot, then applies the second angle set. */ void func_80069B4C(void *object) {
    u16 position[3];
    u16 angles[3];
    s32 slotIndex;
    void *poseData;

    poseData = (*(s32 **)((s8 *)object + 0x4C));
    slotIndex = (*(s32 *)((s8 *)poseData + 0x14));
    angles[0] = (*(u16 *)((s8 *)poseData + 0));
    angles[1] = (*(u16 *)((s8 *)(*(s32 **)((s8 *)object + 0x4C)) + 2));
    angles[2] = (*(u16 *)((s8 *)(*(s32 **)((s8 *)object + 0x4C)) + 4));
    position[0] = (*(volatile u16 *)((s8 *)object + 0x12));
    position[1] = (*(volatile u16 *)((s8 *)object + 0x16));
    position[2] = (*(u16 *)((s8 *)object + 0x1A));
    setTransformSlotPose(slotIndex, position, angles);
    angles[0] = (*(volatile u16 *)((s8 *)object + 0x50));
    angles[1] = (*(volatile u16 *)((s8 *)object + 0x52));
    angles[2] = 0;
    applyRotationToTransformSlot(slotIndex, angles);
}

