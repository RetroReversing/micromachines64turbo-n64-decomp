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

s8 getRacerAssetIndex();
extern s32 gRaceHudPage;
extern void *gameState;
extern s8 playerHudAssetIndex;
extern void *raceHudBase;
extern char hudEntryKeys[];

/* Sets the race HUD page from the game state's page code, refreshes the player's HUD asset index, and clears the flag at offset 0x893 of the HUD base. */ void func_800ECE14(void) {
    gRaceHudPage = (s32) *(hudEntryKeys + M2C_FIELD(gameState, u8 *, 0x72));
    playerHudAssetIndex = getRacerAssetIndex(0);
    M2C_FIELD(raceHudBase, s8 *, 0x893) = 0;
}

