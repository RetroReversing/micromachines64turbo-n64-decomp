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

s16 startPositionalSound(s16, M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK markSoundSlotFading(u8);                          /* extern */
M2C_UNK drainRacerEffectState();                            /* extern */
extern s16 D_800936DA;

/* Starts the event on its first call (state 2 at actor+0x24A), otherwise advances its timer by 0x28 up to 0xB4 and refreshes the derived value. */ void func_8006FCE0(void *actor) {
    u16 newTime;
    void *timer;

    timer = actor + 0x258;
    if (M2C_FIELD(actor, u16 *, 0x24A) != 2) {
        drainRacerEffectState();
        M2C_FIELD(actor, u16 *, 0x24A) = 2U;
        M2C_FIELD(actor, s8 *, 0x254) = 1;
        M2C_FIELD(actor, s16 *, 0x25C) = 0;
        M2C_FIELD(actor, u16 *, 0x258) = 0x64U;
        M2C_FIELD(actor, s16 *, 0x260) = 0x1E;
        M2C_FIELD(actor, s16 *, 0x262) = 0;
        markSoundSlotFading(M2C_FIELD(actor, u8 *, 0x217));
        M2C_FIELD(actor, s16 *, 0x266) = 0;
        M2C_FIELD(actor, s16 *, 0x236) = startPositionalSound(D_800936DA, 0x26, 0, 0x80, actor + 0xD4);
        M2C_FIELD(actor, s32 *, 0x250) = 0x1E00;
    } else {
        newTime = M2C_FIELD(timer, u16 *, 0) + 0x28;
        M2C_FIELD(timer, u16 *, 0) = newTime;
        if ((s16) newTime >= 0xB5) {
            M2C_FIELD(timer, u16 *, 0) = 0xB4U;
        }
        if (M2C_FIELD(timer, s16 *, 8) <= 0) {
            M2C_FIELD(timer, s16 *, 8) = 5;
        }
    }
    M2C_FIELD(timer, s16 *, 6) = (s16) ((s16) M2C_FIELD(timer, u16 *, 0) * 2);
    M2C_FIELD(timer, s8 *, 0xC) = 1;
}

