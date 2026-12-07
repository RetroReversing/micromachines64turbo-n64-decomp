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

M2C_UNK drawHudText(s32, s32, M2C_UNK);           /* extern */
s32 getRacerName(M2C_UNK);                         /* extern */
s32 getHudString(M2C_UNK);                         /* extern */
s32 updateBlinkPhase();                  /* extern */
s32 checkPlayerRaceResult(M2C_UNK *);         /* extern */
M2C_UNK showRaceEndHudScreen();              /* extern */
M2C_UNK refreshRaceHudScreen();              /* extern */
s32 updateRaceMenuChoice(M2C_UNK);           /* extern */
M2C_UNK drawRaceRankPanel(M2C_UNK, s16);  /* extern */
M2C_UNK sprintf(s32, M2C_UNK *, s32, s32);          /* extern */
extern M2C_UNK D_800CE54C;
extern s32 raceHudBase;
extern s32 D_80108228;

/* Draws the race result screen when it is in state 3 (rank panel, labels, blinking prompt) and acts on the player's menu choice. */ void func_800FCAD4_code_800F784C(s32 screenState, s16 rankPanelOffset) {
    M2C_UNK raceResult;

    if (screenState == 3) {
        drawHudText(getHudString(0x3D), raceHudBase + 0x1AC, 0);
        drawRaceRankPanel(3, rankPanelOffset);
        if (updateBlinkPhase() != 0) {
            sprintf(raceHudBase + 6, &D_800CE54C, D_80108228, getRacerName(0));
            drawHudText(raceHudBase + 6, raceHudBase + 0x30C, 0);
        }
        drawHudText(getHudString(0x6B), raceHudBase + 0x32C, 0);
        drawHudText(getRacerName(1), raceHudBase + 0x42C, 0);
        if (updateBlinkPhase() != 0) {
            drawHudText(getHudString(0x3E), raceHudBase + 0x18C, 0);
        }
        if (updateRaceMenuChoice(0) & 0xFF) {
            if (checkPlayerRaceResult(&raceResult) & 0xFF) {
                showRaceEndHudScreen();
                return;
            }
            refreshRaceHudScreen();
        }
    }
}

