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

s16 getHudSlotValue(u8);                              /* extern */
M2C_UNK setHudElementPos(u8 *, s16, M2C_UNK);          /* extern */
M2C_UNK drawHudText(s32, u8 *, M2C_UNK);          /* extern */
s32 updateMenuTransition();                                /* extern */
s32 getHudString(M2C_UNK);                         /* extern */
M2C_UNK setMenuHudPos(u8 *, M2C_UNK, s16); /* extern */
M2C_UNK drawMenuCursor(s32, u8 *, M2C_UNK); /* extern */
M2C_UNK drawPulsingHighlight(u8 *, s32, M2C_UNK); /* extern */
extern void *gameState;
extern u8 gHudSlotByte;

/* Draws the race menu screen: positions its two option rows from the current HUD slot value, draws the title and cursors, and returns the menu transition state. */ s32 func_8023AD40_code_8022EED0(void) {
    char frame_pad[40];
    u8 *__base_D_800BBBE1;
    s16 temp_s0;
    s16 temp_v0;

    __base_D_800BBBE1 = &gHudSlotByte;
    temp_v0 = getHudSlotValue((*__base_D_800BBBE1));
    temp_s0 = temp_v0 + 8;
    do { setMenuHudPos(__base_D_800BBBE1 - 0x71, 0, temp_s0);
    do { do { do { setMenuHudPos(__base_D_800BBBE1 - 0x39, 0, temp_s0);
    setHudElementPos(__base_D_800BBBE1 - 0x91, temp_v0, 0); } while (0); } while (0); } while (0); } while (0);
    drawHudText(getHudString(0xC6), __base_D_800BBBE1 - 0x91, 1);
    { u8 *__fence___base_D_800BBBE1; do { __fence___base_D_800BBBE1 = __base_D_800BBBE1; } while (0); drawPulsingHighlight(__fence___base_D_800BBBE1 - 0x71, M2C_FIELD(gameState, u8 *, 0x6F) == 1, 0x1800); }
    { u8 *__fence___base_D_800BBBE1; do { __fence___base_D_800BBBE1 = __base_D_800BBBE1; } while (0); drawPulsingHighlight(__fence___base_D_800BBBE1 - 0x39, M2C_FIELD(gameState, u8 *, 0x6F) == 3, 0x1800); }
    drawMenuCursor(getHudString(0xC7), __base_D_800BBBE1 - 0x71, 1);
    drawMenuCursor(getHudString(0xC8), __base_D_800BBBE1 - 0x39, 1);
    return updateMenuTransition() & 0xFF;
}

