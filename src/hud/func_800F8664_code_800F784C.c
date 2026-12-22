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

s16 getHudSlotValue(u8);                              /* extern */
M2C_UNK drawHudText(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK *getHudString(M2C_UNK);                    /* extern */
s32 updateRaceMenuInput(M2C_UNK);           /* extern */
M2C_UNK setMenuHudPos(void *, M2C_UNK, s16); /* extern */
M2C_UNK drawMenuCursor(M2C_UNK *, void *, M2C_UNK); /* extern */
M2C_UNK drawPulsingHighlight(void *, u8, M2C_UNK); /* extern */
extern void *gameState;
extern M2C_UNK D_800CE3A4;
extern void *raceHudBase;

/* Draws the end-of-race HUD: the caption for the current game phase, the two menu entries with their cursors, and a result from the sub-state when the phase is 0xB. */ s32 func_800F8664_code_800F784C(void) {
    union { M2C_UNK * pointer; s32 value; } __repair_phase_storage;
    M2C_UNK textId;
    s16 slotValue;
    
    u8 gamePhase;

    slotValue = getHudSlotValue(M2C_FIELD(raceHudBase, u8 *, 0xFCC));
    __repair_phase_storage.pointer = &D_800CE3A4;
    gamePhase = M2C_FIELD(gameState, u8 *, 0x70);
    switch (gamePhase) {
    case 3:
    case 5:
    case 9:
    case 11:
        textId = 0x62;
        __repair_phase_storage.pointer = getHudString(textId);
        break;

    case 8:
        textId = 0x63;
        __repair_phase_storage.pointer = getHudString(textId);
        break;

    case 6:
        textId = 0x64;
        __repair_phase_storage.pointer = getHudString(textId);
        break;

    case 4:
        textId = 0x65;
        __repair_phase_storage.pointer = getHudString(textId);
        break;

    case 0:
        textId = 0x35;
        __repair_phase_storage.pointer = getHudString(textId);
        break;

    case 2:
        textId = 0x66;
        __repair_phase_storage.pointer = getHudString(textId);
        break;

    case 1:
        textId = 0x67;
        __repair_phase_storage.pointer = getHudString(textId);
        break;

}
    drawHudText(__repair_phase_storage.pointer, raceHudBase + 0x1CC, 0);
    setMenuHudPos(raceHudBase + 0xDC, 0, slotValue);
    setMenuHudPos(raceHudBase + 0x114, 0, slotValue);
    drawPulsingHighlight(raceHudBase + 0xDC, M2C_FIELD(raceHudBase, u8 *, 0xFF2), 0x1800);
    drawPulsingHighlight(raceHudBase + 0x114, M2C_FIELD(raceHudBase, u8 *, 0xFF2) == 0, 0x1800);
    drawMenuCursor(getHudString(2), raceHudBase + 0xDC, 0);
    drawMenuCursor(getHudString(3), raceHudBase + 0x114, 0);
    __repair_phase_storage.value = 0;
    if (M2C_FIELD(raceHudBase, u8 *, 0xFF5) == 0xB) {
        __repair_phase_storage.value = (updateRaceMenuInput(0) & 0xFF) != 0;
    }
    return __repair_phase_storage.value;
}

