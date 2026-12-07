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

M2C_UNK fillRaceObjectRecords();                            /* extern */
M2C_UNK initAssetHeaps();                            /* extern */
M2C_UNK initRacerAssetHeapCursor();                            /* extern */
M2C_UNK loadRacerAssetBuffers();                            /* extern */
u8 getRacerPlace(M2C_UNK);                          /* extern */
M2C_UNK initRacerHudEntry(s32, u8, u8);                 /* extern */
extern void *gameState;
extern s32 raceHudBase;

/* Sets the local player's race place and HUD entry, then initialises the race asset heaps and object records. */ void func_800EBABC(void) {
    M2C_FIELD(gameState, u8 *, 0x298A) = (u8) M2C_FIELD((gameState + M2C_FIELD(gameState, u8 *, 0x296C)), u8 *, 0x2964);
    M2C_FIELD(gameState, u8 *, 0x298B) = getRacerPlace(0);
    initRacerHudEntry(raceHudBase + 0x320, M2C_FIELD(gameState, u8 *, 0x298C), M2C_FIELD(gameState, u8 *, 0x298B));
    initAssetHeaps();
    fillRaceObjectRecords();
    initRacerAssetHeapCursor();
    loadRacerAssetBuffers();
}

