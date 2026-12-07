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

s16 startPositionalSound();
s32 releaseSlotFade();
s32 setActiveSoundBank();
s32 setActiveSoundSlot();
extern u8 D_80093284;
extern char slotAltIds[];

/* Stops a racer's current engine sound, and when active starts a new one, using its engine sound id and volume. */ void func_80040F2C(void *racer, s32 active) {

    if (M2C_FIELD(racer, s16 *, 0x21C) >= 0) {
        releaseSlotFade(M2C_FIELD(racer, s16 *, 0x21E));
    }
    if (active >= 0) {
        setActiveSoundBank(0);
        setActiveSoundSlot(M2C_FIELD(racer, u8 *, 0x11F));
        M2C_FIELD(racer, s16 *, 0x21E) = startPositionalSound(*(s16 *)(slotAltIds + (M2C_FIELD(racer, s16 *, 0x11E) * 2)), 0, 0, 0, racer + 0xD4);
        if (D_80093284 == 0) {
            M2C_FIELD(racer, s16 *, 0x222) = 0x9C4;
        } else {
            M2C_FIELD(racer, s16 *, 0x222) = 0x4E2;
        }
    }
    M2C_FIELD(racer, s16 *, 0x21C) = active;
}

