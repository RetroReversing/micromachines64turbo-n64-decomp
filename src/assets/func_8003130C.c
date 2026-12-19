#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

s32 spawnGroupAndQueueEvent(s32);                             /* extern */
s32 countGroupSlots(s32);                             /* extern */
M2C_UNK setSlotLevelByObjectId(s32, s32);                    /* extern */
M2C_UNK setOwnedSlotOffset(s32, f32);                /* extern */
M2C_UNK setPrimaryRecord(s32);                         /* extern */
extern f32 groupLevelFactor;
extern s32 currentGroupSlot;
extern u8 groupRespawnEnabled;
extern f32 groupLevelScale;
extern s32 groupOwnerId;
extern s32 segmentLoadBase;

/* When group respawn is enabled and the current group slot has no live objects, spawns a replacement slot for the group owner and sets its level and offset. */ void func_8003130C(void) {
    s32 newSlotId;

    if ((groupRespawnEnabled != 0) && (currentGroupSlot != 0) && (countGroupSlots(currentGroupSlot) == 0)) {
        setPrimaryRecord(segmentLoadBase);
        newSlotId = spawnGroupAndQueueEvent(groupOwnerId);
        currentGroupSlot = newSlotId;
        setSlotLevelByObjectId(newSlotId, (s32) (groupLevelScale * groupLevelFactor));
        setOwnedSlotOffset(currentGroupSlot, -6.45f);
    }
}

