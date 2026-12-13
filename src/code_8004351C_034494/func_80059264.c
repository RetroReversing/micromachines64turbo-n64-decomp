#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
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

s32 getHudEntryValue(u8, u8);
extern void *gameState;

/* Returns the race result value for the current racer, picking the stored slot by race mode and lap state. */ s32 func_80059264(void) {
    u8 gRaceMode;

    if (M2C_FIELD(gameState, u8 *, 0x71) == 0) {
        gRaceMode = M2C_FIELD(gameState, u8 *, 0x70);
        switch (gRaceMode) {
        case 0xB:
            if (M2C_FIELD(gameState, u8 *, 0x6F) == 1) {
                return M2C_FIELD((gameState + (M2C_FIELD(gameState, u8 *, 0x72) << 6)), s32 *, 0x2A20);
            }
            return M2C_FIELD((gameState + (M2C_FIELD(gameState, u8 *, 0x72) << 6)), s32 *, 0x2A30);
        case 2:
            return getHudEntryValue(M2C_FIELD(gameState, u8 *, 0x2950), M2C_FIELD(gameState, u8 *, 0x2951));
        default:
            if (M2C_FIELD(gameState, u8 *, 0x6F) == 1) {
                return M2C_FIELD((gameState + (M2C_FIELD(gameState, u8 *, 0x72) << 6)), s32 *, 0x2A00);
            }
            return M2C_FIELD((gameState + (M2C_FIELD(gameState, u8 *, 0x72) << 6)), s32 *, 0x2A10);
        }
    }
    return M2C_FIELD(gameState, s32 *, 0x2970);
}

