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

extern s32 effectCycleSlot;
extern u16 effectCycleIndex;

/* Per-frame update for an effect object: on frames where its flag bit is set, advances the shared effect cycle index (wrapping at 15) and copies it to effectCycleSlot, then bumps the object's frame counter. */ void func_800D3C08(void *effect) {
    if (M2C_FIELD(effect, u8 *, 0xC) & 1) {
        if ((u16) effectCycleIndex >= 0xFU) {
            effectCycleIndex = 0;
        } else {
            effectCycleIndex += 1;
        }
        effectCycleSlot = (s32) effectCycleIndex;
    }
    M2C_FIELD(effect, u8 *, 0xC) = (u8) (M2C_FIELD(effect, u8 *, 0xC) + 1);
}

