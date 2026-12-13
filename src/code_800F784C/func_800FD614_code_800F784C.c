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

M2C_UNK drawRacerHudRow(s32, s32, M2C_UNK, s16); /* extern */
extern s32 gRaceObjectCount;
extern u8 D_8009328E;
extern void *gameState;

/* Draws the HUD row for each racer (or each race object) in the current mode, using the racer count for the active screen. */ void func_800FD614_code_800F784C(s32 panelBase, M2C_UNK rowMode, s16 rowValue) {
    s32 racerIndex;
    u32 racerCount;

    if (D_8009328E != 0) {
        racerCount = (u8) M2C_FIELD(gameState, u8 *, 0x6E) >> 1;
    } else if (M2C_FIELD(gameState, u8 *, 0x70) == 0) {
        racerCount = (u32) gRaceObjectCount;
    } else {
        racerCount = (u32) M2C_FIELD(gameState, u8 *, 0x6E);
    }
    racerIndex = 0;
    if (racerIndex < (s32) racerCount) {
        do {
            drawRacerHudRow(panelBase, racerIndex, rowMode, rowValue);
            racerIndex += 1;
        } while (racerIndex < (s32) racerCount);
    }
}

