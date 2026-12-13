#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

void initResourceSlotTable();
s32 randomRoll32000();
s32 getCurrentHudEntry();
s32 lookupHudGroupEntry();
s32 findHudEntry();
void updateStatusFlags();
extern s32 gRaceHudPage;
extern u8 D_8009328D;
extern void *gameState;
extern u8 hudFoundGroupIndex;
extern char hudFoundEntry[];
extern char D_80108118[];
extern u8 lastRaceHudPage;
extern char hudEntryKeys[];

/* Chooses the race HUD page for the current race mode, stores it, and returns whether the HUD needs a redraw. */ s32 func_800EB6E0(s32 forceRefresh) {
    s32 needRedraw;
    s32 needRedrawFlag;
    u8 gRaceMode;

    needRedraw = 0;
    if ((D_8009328D == 0) && ((((u32) (M2C_FIELD(gameState, u8 *, 0x70) - 3) < 2U) && !(M2C_FIELD(gameState, s32 *, 0x296C) & 0xFFFF0000)) || (gRaceMode = M2C_FIELD(gameState, u8 *, 0x70), (((gRaceMode == 0xB) | (gRaceMode == 5)) != 0)) || (((gRaceMode == 9) | (gRaceMode == 7)) != 0) || ((M2C_FIELD(gameState, u8 *, 0x70) == 8) && ((((u8) M2C_FIELD(gameState, u8 *, 0x6E) < 5U) && ((M2C_FIELD(gameState, s32 *, 0x297C) & 0xFFFF00) == 0x10000)) || ((M2C_FIELD(gameState, u8 *, 0x70) == 8) && ((u8) M2C_FIELD(gameState, u8 *, 0x6E) >= 5U) && !(M2C_FIELD(gameState, s32 *, 0x297C) & 0xFFFF00)))))) {
        needRedraw = 1;
    }
    initResourceSlotTable();
    if (forceRefresh & 0xFF) {
        updateStatusFlags();
    }
    if (D_8009328D != 0) {
        M2C_FIELD(gameState, u8 *, 0x72) = (u8) findHudEntry((s32) *(D_80108118 + (randomRoll32000() % 7)));
    } else if (((((M2C_FIELD(gameState, u8 *, 0x70)) == 0) | ((M2C_FIELD(gameState, u8 *, 0x70)) == 2)) != 0) || ((((M2C_FIELD(gameState, u8 *, 0x70)) == 1) | ((M2C_FIELD(gameState, u8 *, 0x70)) == 6)) != 0) || (M2C_FIELD(gameState, u8 *, 0x70) == 4)) {
        M2C_FIELD(gameState, u8 *, 0x72) = (u8) getCurrentHudEntry();
    } else {
        M2C_FIELD(gameState, u8 *, 0x72) = (u8) lookupHudGroupEntry((s32) hudFoundGroupIndex, (s32) *(hudFoundEntry + hudFoundGroupIndex));
    }
    if (M2C_FIELD(gameState, u8 *, 0x70) != 0xA) {
        gRaceHudPage = (s32) *(hudEntryKeys + M2C_FIELD(gameState, u8 *, 0x72));
    }
    needRedrawFlag = needRedraw & 0xFF;
    return (needRedrawFlag != 0) || (lastRaceHudPage != gRaceHudPage) || (M2C_FIELD(gameState, u8 *, 0x70) == 0xA);
}

