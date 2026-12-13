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

s32 resetGameStateIfNeeded();
extern s32 gRaceMode;
extern s8 gAltSoundMode;
extern s32 D_8009326C;
extern s32 racersFinished;
extern s32 gRaceHudPage;
extern s8 D_8009328D;
extern s8 D_8009328E;
extern void *gameState;
extern char hudEntryKeys[];

/* Copies race state from gameState into the race mode, sound, HUD page and finish globals. */ void func_8002DC54(void) {
    s8 flag;
    u8 raceType;

    resetGameStateIfNeeded(0);
    racersFinished = (s32) M2C_FIELD(gameState, u8 *, 0x6E);
    D_8009326C = (s32) M2C_FIELD(gameState, u8 *, 0x6F);
    gRaceHudPage = (s32) *(hudEntryKeys + M2C_FIELD(gameState, u8 *, 0x72));
    D_8009328D = M2C_FIELD(gameState, s8 *, 0x68) > 0;
    raceType = M2C_FIELD(gameState, u8 *, 0x70);
    switch (raceType) {
    case 2:
    case 3:
    case 4:
    case 11:
        gAltSoundMode = 1;
        gRaceMode = 0;
        break;
    case 0:
    case 10:
        gAltSoundMode = 0;
        gRaceMode = 0;
        break;
    case 1:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        gAltSoundMode = 0;
        gRaceMode = 1;
        break;
    }
    flag = 0;
    if ((M2C_FIELD(gameState, u8 *, 0x71) == 2) || (M2C_FIELD(gameState, u8 *, 0x70) == 9)) {
        flag = 1;
    }
    D_8009328E = flag;
}

