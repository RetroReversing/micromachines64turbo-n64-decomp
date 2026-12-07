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

s32 tryAllocVoiceSlot(M2C_UNK *, s8);                   /* extern */
s32 countSlotsByFilter(M2C_UNK);                         /* extern */
M2C_UNK setGroupSlotState(s32, M2C_UNK);                /* extern */
M2C_UNK setSlotLevelByObjectId(s32, M2C_UNK);                /* extern */
M2C_UNK setOwnedSlotOffset(s32, f32);                /* extern */
extern s32 trackedSlotObject;
extern M2C_UNK slotObjectTemplate;

/* Replaces the tracked slot object with a new one of the given type, if there is room among the slots: releases the old object, spawns the new one, and sets its offset and level. */ void func_800318CC(s8 objectType) {

    if ((countSlotsByFilter(3) < 0x18) && (objectType != -1)) {
        if (trackedSlotObject != 0) {
            setGroupSlotState(trackedSlotObject, 0);
        }
        trackedSlotObject = tryAllocVoiceSlot(&slotObjectTemplate, objectType);
        setOwnedSlotOffset(trackedSlotObject, 5.0f);
        setSlotLevelByObjectId(trackedSlotObject, 0x100);
    }
}

