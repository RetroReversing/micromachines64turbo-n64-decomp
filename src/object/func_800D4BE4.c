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

M2C_UNK setTransformSlotPose(s32, u16 *, void *);          /* extern */
M2C_UNK updatePoseSlotVectors(s32, u16 *, void *);          /* extern */
M2C_UNK updateObjectTransformSlot(void *);              /* extern */
M2C_UNK updateObjectTransformSlotB(void *);              /* extern */
M2C_UNK updateObjectTransformSlotC(void *);              /* extern */
M2C_UNK copyPackedUShortFieldsHead(void *, void *, void *);      /* extern */

/* Dispatches on the object's state at 0x46: pushes the position into the pose slot for the states that use one, and forwards the other states to their handlers. */ void func_800D4BE4(void *arg0) {
    u16 pos[3];
    u16 state;
    void *poseSlot;

    state = M2C_FIELD(arg0, u16 *, 0x46);
    switch (state) {
    case 9:
        pos[0] = M2C_FIELD(arg0, u16 *, 0x12);
        pos[1] = M2C_FIELD(arg0, u16 *, 0x16);
        pos[2] = M2C_FIELD(arg0, u16 *, 0x1A) + ((s32) M2C_FIELD(arg0, s32 *, 0x64) >> 8);
        updatePoseSlotVectors(M2C_FIELD(arg0, s32 *, 0x58), pos, arg0 + 0x4C);
        return;
    case 13:
        pos[0] = M2C_FIELD(arg0, u16 *, 0x12);
        pos[1] = M2C_FIELD(arg0, u16 *, 0x16);
        pos[2] = M2C_FIELD(arg0, u16 *, 0x1A);
        poseSlot = M2C_FIELD(arg0, M2C_UNK **, 0x4C);
        setTransformSlotPose(M2C_FIELD(poseSlot, s32 *, 0x14), pos, poseSlot);
        return;
    case 15:
        updateObjectTransformSlot(arg0);
        return;
    case 14:
        updateObjectTransformSlotB(arg0);
        return;
    case 18:
    case 19:
        updateObjectTransformSlotC(arg0);
        return;
    case 6:
    case 16:
    case 17:
    case 20:
    case 21:
    case 28:
        copyPackedUShortFieldsHead(M2C_FIELD(arg0, M2C_UNK **, 0x4C), arg0 + 0x10, arg0);
        /* fallthrough */
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    default:
        return;
    }
}

