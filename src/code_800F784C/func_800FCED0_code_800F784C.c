#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

s32 drawHudText();
void *getHudString();
s32 beginRaceResultsScreen();
s32 updateRaceMenuChoice();
s32 drawRaceRankPanel();
extern void *gameState;
extern s32 raceHudBase;

/* Draws the race rank panel and HUD labels; when the menu choice is confirmed, resets per-racer HUD state. */ void func_800FCED0_code_800F784C(s32 slot, s16 rank) {
    s32 i;
    s32 j;

    drawRaceRankPanel(slot, rank);
    drawHudText(getHudString(0x44), raceHudBase + 0x1AC, 0);
    drawHudText((M2C_FIELD(gameState, u8 *, 0x297A) * 0x510) + gameState + 0xA9, raceHudBase + 0x1EC, 0);
    if (updateRaceMenuChoice(0) & 0xFF) {
        beginRaceResultsScreen();
        if ((u8) M2C_FIELD(gameState, u8 *, 0x6E) >= 5U) {
            M2C_FIELD(gameState, s8 *, 0x297D) = 0;
            i = 0;
for (;;)
{
            M2C_FIELD((gameState + i), u8 *, 0x2974) = 0x80;
            i += 1;
            if (i < 4) {
                continue;
            }
break;
}
        } else {
            M2C_FIELD(gameState, s8 *, 0x297D) = 1;
        }
        M2C_FIELD(gameState, s8 *, 0x297E) = 0;
        M2C_FIELD(gameState, u8 *, 0x297A) = 0x80U;
        j = 0;
        do {
            M2C_FIELD((gameState + j), u8 *, 0x2978) = 0x80;
            j += 1;
        } while (j < 2);
    }
}

