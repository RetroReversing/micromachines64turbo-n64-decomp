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

s16 getHudSlotValue(u8);
M2C_UNK setHudElementPos(u8 *, s16, M2C_UNK);
M2C_UNK drawHudText(s32, u8 *, M2C_UNK);
s32 updateMenuTransition();
s32 getHudString(M2C_UNK);
M2C_UNK setMenuHudPos(u8 *, M2C_UNK, s16);
M2C_UNK drawMenuCursor(s32, u8 *, M2C_UNK);
M2C_UNK drawPulsingHighlight(u8 *, u8, M2C_UNK);
extern void *gameState;
extern u8 gHudSlotByte;

/* Draws the HUD slot panel: three labelled elements positioned relative to the HUD slot byte, then returns the menu transition state. */
s32 func_8023DB80_code_8022EED0(void) {
    u8 *__base_gHudSlotByte;
    void *p80096A0C;
void *__repair_phase_p80096A0C;
    s16 slotValue;

    __base_gHudSlotByte = &gHudSlotByte;
    slotValue = getHudSlotValue((*__base_gHudSlotByte));
    { u8 *__fence___base_gHudSlotByte; do { __fence___base_gHudSlotByte = __base_gHudSlotByte; } while (0); setMenuHudPos(__fence___base_gHudSlotByte - 0x71, 0, slotValue); }
    setMenuHudPos(__base_gHudSlotByte - 0x39, 0, slotValue);
    do {
        setHudElementPos(__base_gHudSlotByte - 0x91, slotValue, 0);
        p80096A0C = gameState;
        drawPulsingHighlight(__base_gHudSlotByte - 0x71, M2C_FIELD(p80096A0C, const u8 *, 0x74), 0x1800);
    } while (0);
    __repair_phase_p80096A0C = gameState;
    { u8 *__fence___base_gHudSlotByte; do { __fence___base_gHudSlotByte = __base_gHudSlotByte; } while (0); drawPulsingHighlight(__fence___base_gHudSlotByte - 0x39, M2C_FIELD(__repair_phase_p80096A0C, const u8 *, 0x74) == 0, 0x1800); }
    drawMenuCursor(getHudString(2), __base_gHudSlotByte - 0x71, 1);
    drawMenuCursor(getHudString(3), __base_gHudSlotByte - 0x39, 1);
    drawHudText(getHudString(0x5C), __base_gHudSlotByte - 0x91, 1);
    return updateMenuTransition() & 0xFF;
}

