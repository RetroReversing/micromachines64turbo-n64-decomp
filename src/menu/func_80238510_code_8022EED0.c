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

s16 getHudSlotValue(u8);                              /* extern */
M2C_UNK setHudElementPos(void *, s16, M2C_UNK);        /* extern */
M2C_UNK drawHudText(s32, void *, M2C_UNK);        /* extern */
s32 updateMenuTransition();                                /* extern */
s32 getHudString(M2C_UNK);                         /* extern */
M2C_UNK buildCameraMatrixDl(M2C_UNK);                     /* extern */
M2C_UNK setMenuHudPos(void *, M2C_UNK, s16); /* extern */
M2C_UNK drawMenuCursor(M2C_UNK *, void *, M2C_UNK); /* extern */
M2C_UNK drawPulsingHighlight(void *, M2C_UNK, M2C_UNK); /* extern */
extern u8 raceEndMenuState[];
extern M2C_UNK sRaceEndMenuCursorText;

/* Runs one frame of the race end menu: draws the cursor and highlight, redraws the menu
 * text, and returns the menu transition result. */
s32 func_80238510_code_8022EED0(void) {
    s16 slotValue;
    u8 *menu;

    slotValue = getHudSlotValue(M2C_FIELD(raceEndMenuState, u8 *, 0));
    buildCameraMatrixDl(1);
    setMenuHudPos(raceEndMenuState - 0x39, 0, slotValue);
    setHudElementPos(raceEndMenuState - 0x59, slotValue, 0);
    drawPulsingHighlight(raceEndMenuState - 0x39, 1, 0x1800);
    drawMenuCursor(&sRaceEndMenuCursorText, raceEndMenuState - 0x39, 1);
    do { menu = raceEndMenuState; } while (0);
    *(volatile s8 *)(menu - 0x3A) = 0;
    drawHudText(getHudString(0xF4), menu - 0x59, 1);
    M2C_FIELD(menu, s8 *, -0x3A) = 1;
    return updateMenuTransition() & 0xFF;
}
