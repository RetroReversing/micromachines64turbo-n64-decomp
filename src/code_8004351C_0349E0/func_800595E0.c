#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

M2C_UNK resetHudSlotStates();                            /* extern */
M2C_UNK resetRaceTransitionState();                            /* extern */
M2C_UNK runMenuTransition(s32);                         /* extern */
extern M2C_UNK D_80096B1C;
extern M2C_UNK D_80096B20;
extern M2C_UNK D_80096B8C;
extern M2C_UNK D_80096B90;
extern s32 menuTransitionIndex;
extern s8 D_8024611D;

/* Starts a menu transition: looks up the transition entry for transitionId, runs its pre-hook, resets the HUD if the target isn't the end state, runs the transition, and writes the entry's value to outValue. */ void func_800595E0(s32 transitionId, s32 *outValue) {
    M2C_UNK (*temp_v0)(s32);
    s32 temp_a0;

    D_8024611D = 2;
    temp_a0 = (transitionId & 0xFF) * 8;
    do { menuTransitionIndex = *((M2C_UNK *)((s8 *)&D_80096B90 + temp_a0)); } while (0);
    do { temp_v0 = *((M2C_UNK *)((s8 *)&D_80096B8C + temp_a0)); } while (0);
    if (temp_v0 != NULL) {
        do { temp_v0(temp_a0); } while (0);
    }
    if (menuTransitionIndex != 0xE) {
        resetRaceTransitionState();
        resetHudSlotStates();
        runMenuTransition(menuTransitionIndex);
    }
    ((void (*)()) *((M2C_UNK *)((s8 *)&D_80096B1C + (menuTransitionIndex * 8))))(0, 0);
    *outValue = *((M2C_UNK *)((s8 *)&D_80096B20 + (menuTransitionIndex * 8)));
}

