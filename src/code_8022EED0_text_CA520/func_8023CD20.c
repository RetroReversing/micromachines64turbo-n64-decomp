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

M2C_UNK initHudPanel(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK initEngineSfxTable();                            /* extern */
M2C_UNK setHudText(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 getHudString(M2C_UNK);                         /* extern */
M2C_UNK initCenteredHudPanel(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK setupRaceResultsMenu();              /* extern */
extern void *gameState;
extern M2C_UNK raceHudState;
extern M2C_UNK D_800BBB74;
extern M2C_UNK D_800BBB94;
extern M2C_UNK D_800BBBB4;
extern M2C_UNK D_800BBBD4;
extern M2C_UNK D_800BBBF4;
extern M2C_UNK D_800BBC2C;
extern M2C_UNK messageScratchBuf;
extern M2C_UNK D_800BBC9C;
extern M2C_UNK raceEndPanelImage;
extern u8 menuRefreshFlag;

/* Builds the race results HUD: resets the HUD, creates the panels and text sprites, and shows a status line chosen from the race state. */ void func_8023CD20(void) {
    M2C_UNK statusTextY;
    s32 statusStringId;

    initEngineSfxTable();
    initHudPanel(&raceHudState, 3, 1, 1, -0x20, -0x58, 0x80, 0xC);
    initHudPanel(&D_800BBB74, 1, 1, 0, 0x12, 0, 0x70, 0x50);
    initHudPanel(&D_800BBB94, 3, 0, 2, 0xE, -0x4E, 0x70, 0x50);
    initHudPanel(&D_800BBBB4, 3, 2, 2, 0x1A, -0x4E, 0x70, 0x50);
    initHudPanel(&D_800BBBD4, 1, 1, 0, -0xA0, -0x28, 0x140, 0xF0);
    initCenteredHudPanel(&D_800BBBF4, &raceEndPanelImage, 3, 0, 0, 0xAA, 0x3D, 0x5D, 0x18, 0x18);
    initCenteredHudPanel(&D_800BBC2C, &raceEndPanelImage, 3, 0, 0, 0xAA, 0x60, 0x58, 0x14, 0x10);
    initCenteredHudPanel(&messageScratchBuf, &raceEndPanelImage, 3, 0, 0, 0xAA, 0x7B, 0x5D, 0x18, 0x18);
    initCenteredHudPanel(&D_800BBC9C, &raceEndPanelImage, 3, 0, 0, 0xAA, 0, 0x58, 0x38, 0x18);
    if (menuRefreshFlag != 0) {
        statusStringId = getHudString(0x8D);
        statusTextY = 0x22;
      setHudText(statusStringId, statusTextY, 0);
    } else if (M2C_FIELD(gameState, u8 *, 0x70) == 7) {
        statusStringId = getHudString(0x8E);
        statusTextY = 0x13;
      setHudText(statusStringId, statusTextY, 0);
    } else {
        statusStringId = getHudString(0x8E);
        statusTextY = 0x1E;
      setHudText(statusStringId, statusTextY, 0);
    }
    setupRaceResultsMenu();
}

