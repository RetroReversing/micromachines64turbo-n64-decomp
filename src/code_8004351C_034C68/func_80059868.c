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

M2C_UNK resetHudSlotStates();                            /* extern */
extern M2C_UNK D_80096B1C;
extern M2C_UNK D_80096B20;
extern s32 menuTransitionIndex;
extern s32 D_80257AE8;

/* Resets the HUD slot states, then runs the handler for transitionId if one is set and records the next menu state. */ void func_80059868(s32 transitionId) {
    M2C_UNK (*temp_v0)(M2C_UNK, M2C_UNK);

    resetHudSlotStates();
    temp_v0 = *(&D_80096B1C + transitionId * 2);
    if (temp_v0 != NULL) {
        temp_v0(0, 0);
        D_80257AE8 = *(&D_80096B20 + menuTransitionIndex * 2);
    }
}

