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

M2C_UNK resetRaceSlotTables();                            /* extern */
M2C_UNK resetRaceBestTime();                            /* extern */
M2C_UNK clearRacerTimingFlags();                            /* extern */
M2C_UNK idleRaceSlotUpdate();                            /* extern */
M2C_UNK initRaceSlotLayout(void *);                      /* extern */
M2C_UNK setRaceSlotModeFlags();                            /* extern */
M2C_UNK clearRacerPlacements();                            /* extern */
extern void *gameState;

/* Sets up race slot tables for the current race state, then re-initialises the slot layout when the state is 9 or the secondary flag is 2. */ void func_80058250(void) {
    u8 raceState;

    raceState = M2C_FIELD(gameState, u8 *, 0x70);
    switch (raceState) {
    case 8:
        resetRaceSlotTables();
        break;
    case 4:
        clearRacerPlacements();
        /* fallthrough */
    case 3:
    case 11:
block_4:
        resetRaceBestTime();
        break;
    case 2:
        setRaceSlotModeFlags();
        goto block_4;
    case 5:
        clearRacerTimingFlags();
        break;
    case 9:
        clearRacerTimingFlags();
        idleRaceSlotUpdate();
        break;
    case 0:
    case 1:
        setRaceSlotModeFlags();
        break;
    case 6:
        clearRacerPlacements();
        break;
    }
    if ((M2C_FIELD(gameState, u8 *, 0x70) == 9) || (M2C_FIELD(gameState, u8 *, 0x71) == 2)) {
        initRaceSlotLayout(gameState);
    }
}

