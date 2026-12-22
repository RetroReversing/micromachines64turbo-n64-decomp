#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setRaceHudPage(M2C_UNK);       /* extern */
extern void *gameState;
extern s32 raceEndKind;
extern void *raceHudBase;

/* Entering the race-end screen: maps the current game mode to raceEndKind, clears the HUD's results-shown flag, and switches the HUD to its race-end page. */ void func_800F6344_code_800F4F08(void) {
    s32 unusedVar;
    u8 gameMode;

    gameMode = M2C_FIELD(gameState, u8 *, 0x70);
    switch (gameMode) {
    case 0:
        raceEndKind = 0;
        break;

    case 2:
        raceEndKind = 1;
        break;

    case 6:
        raceEndKind = 2;
        break;

    case 4:
        raceEndKind = 3;
        break;

    case 1:
        raceEndKind = 4;
        break;

    case 8:
        raceEndKind = 5;
        break;

}
    M2C_FIELD(raceHudBase, s8 *, 0xFF3) = 0;
    setRaceHudPage(0);
}

