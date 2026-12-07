#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* adapted from similar verified C in resetLocalPlayerIdle in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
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

M2C_UNK updateRaceSlotsForState();                            /* extern */
extern void *gameState;
extern s16 localPlayerSlot;
extern s8 menuPlayMode;

/* Resets the local player slot, copies a saved byte into the game state and sets the game state's mode and sub-mode before updating race slots. */ void func_80059A34(void) {
    localPlayerSlot = 0;
    menuPlayMode = 1;
    M2C_FIELD(gameState, u8 *, 0x2953) = (u8) M2C_FIELD(gameState, u8 *, 0x298A);
    M2C_FIELD(gameState, s8 *, 0x70) = 1;
    M2C_FIELD(gameState, s8 *, 0x6F) = 3;
    updateRaceSlotsForState();
}


