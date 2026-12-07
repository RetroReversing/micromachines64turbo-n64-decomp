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

M2C_UNK setTransformSlotPose(s32);                         /* extern */

/* Copies the position from pos into the slot's 0x8 fields and the offset from offsetVec into its 0x0 fields, then applies the slot pose when its index at 0x14 is valid. */
void func_800464BC(void *poseSlot, void *pos, void *offsetVec) {
    s32 slotIndex;

    M2C_FIELD(poseSlot, u16 *, 8) = (u16) M2C_FIELD(pos, u16 *, 0);
    M2C_FIELD(poseSlot, u16 *, 0xA) = (u16) M2C_FIELD(pos, u16 *, 2);
    M2C_FIELD(poseSlot, u16 *, 0xC) = (u16) M2C_FIELD(pos, u16 *, 4);
    M2C_FIELD(poseSlot, u16 *, 0) = (u16) M2C_FIELD(offsetVec, u16 *, 0);
    M2C_FIELD(poseSlot, u16 *, 2) = (u16) M2C_FIELD(offsetVec, u16 *, 2);
    M2C_FIELD(poseSlot, u16 *, 4) = (u16) M2C_FIELD(offsetVec, u16 *, 4);
    slotIndex = M2C_FIELD(poseSlot, s32 *, 0x14);
    if (slotIndex >= 0) {
        setTransformSlotPose(slotIndex);
    }
}

