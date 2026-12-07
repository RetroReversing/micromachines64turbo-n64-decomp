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

M2C_UNK noopRaceDisplayHook(M2C_UNK);                     /* extern */
M2C_UNK computeHudGroupIndex(void *);                      /* extern */
M2C_UNK updateRaceHudGroup();                            /* extern */
M2C_UNK updateRaceHudPage();                            /* extern */
M2C_UNK setRaceHudMenuReady();                            /* extern */
extern u8 D_8009328D;
extern void *gameState;

/* Refreshes the race display state (four update steps) unless the game is in an excluded mode or the race-transition flag gates it off. */ void func_800F207C(void) {
    noopRaceDisplayHook(1);
    if (((D_8009328D != 0) || (M2C_FIELD(gameState, u8 *, 0x70) != 0xA)) && ((M2C_FIELD(gameState, u8 *, 0x71) != 1) || ((u32) (M2C_FIELD(gameState, u8 *, 0x70) - 3) >= 2U) || (M2C_FIELD(gameState, u8 *, 0x296D) == 0))) {
        computeHudGroupIndex(gameState);
        updateRaceHudGroup();
        updateRaceHudPage();
        setRaceHudMenuReady();
    }
}

