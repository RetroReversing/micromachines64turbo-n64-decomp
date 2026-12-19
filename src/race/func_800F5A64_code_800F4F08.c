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

s32 getRaceResultValue(s32, s32, void *);                /* extern */
s32 getCupRaceCount(u8, s32, void *);                 /* extern */
extern s32 gRaceObjectCount;
extern void *gameState;

/* Checks whether the player has won the current race: finds the first racer still running, stores its place in *currentPlace, then applies the rule for the current race mode. */ s32 func_800F5A64_code_800F4F08(s32 *currentPlace, s32 fallbackCount, void *fallbackBase) {
    s32 pad[2];
    s32 racerIndex;
    s32 racerTotal;
    s32 threshold;
    u8 playerSlot;
    u8 gRaceMode;
    void *racerRecord;
    void *racerBase;

    racerTotal = fallbackCount;
    racerBase = fallbackBase;
    racerIndex = 0;
    if (gRaceObjectCount > 0) {
        do { racerBase = gameState; } while (0);
        racerTotal = gRaceObjectCount;
        racerIndex = 0;
        while (1) {
            racerRecord = racerBase + racerIndex * 0x10;
            racerIndex++;
            if (M2C_FIELD(racerRecord, u8 *, 0x2989) == 0) {
                *currentPlace = M2C_FIELD(racerRecord, u8 *, 0x2988) - 1;
                break;
            }
            if (racerIndex >= racerTotal) break;
        }
    }
    gRaceMode = M2C_FIELD(gameState, u8 *, 0x70);
    switch (gRaceMode) {
    case 1:
        return *currentPlace == 0;
    case 2:
        threshold = getRaceResultValue(racerIndex, racerTotal, racerBase);
        *currentPlace = 0;
        if (M2C_FIELD(gameState, u8 *, 0x6F) == 1) {
            return M2C_FIELD(gameState, s32 *, 0x2980) < threshold;
        }
        return M2C_FIELD(gameState, s32 *, 0x2984) < threshold;
    default:
        playerSlot = M2C_FIELD(gameState, u8 *, 0x2951);
        if (playerSlot == (getCupRaceCount(M2C_FIELD(gameState, u8 *, 0x2950), racerTotal, racerBase) - 1)) {
            return *currentPlace == 0;
        }
        return *currentPlace < 2;
    }
}

