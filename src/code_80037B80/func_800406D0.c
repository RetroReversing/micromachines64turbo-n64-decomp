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

M2C_UNK setAudioSlotWord0(s16, M2C_UNK);                /* extern */
M2C_UNK releaseSlot(s16);                         /* extern */
s16 spawnSceneObject(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK, s32, s32); /* extern */
M2C_UNK freeEffectSlot(s32);                         /* extern */
extern M2C_UNK D_80094240;

/* Releases the object's two scene slots and its effect, then spawns a fresh scene object into the second slot. */ void func_800406D0(void *obj, M2C_UNK sceneId) {
    s16 slotA;
    s16 slotB;
    s16 newSlot;

    slotA = M2C_FIELD(obj, s16 *, 0x92);
    if (slotA != -1) {
        releaseSlot(slotA);
        M2C_FIELD(obj, s16 *, 0x92) = -1;
    }
    slotB = M2C_FIELD(obj, s16 *, 0x94);
    if (slotB != -1) {
        releaseSlot(slotB);
    }
    freeEffectSlot(M2C_FIELD(obj, s32 *, 0xEC));
    M2C_FIELD(obj, s32 *, 0xEC) = 0;
    newSlot = spawnSceneObject(sceneId, &D_80094240, &D_80094240, 0, 0, 1);
    M2C_FIELD(obj, s16 *, 0x94) = newSlot;
    setAudioSlotWord0(newSlot, 0);
}

