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

s16 getHudSlotValue(u8);                              /* extern */
M2C_UNK setHudElementPos(u8 *, s16, M2C_UNK);          /* extern */
M2C_UNK drawHudText(s32, u8 *, M2C_UNK);          /* extern */
s32 updateMenuTransition();                                /* extern */
s32 getHudTableValue(s32);                             /* extern */
s32 getHudString(M2C_UNK);                         /* extern */
M2C_UNK setMenuHudPos(void *, s16, M2C_UNK); /* extern */
M2C_UNK drawMenuCursor(s32, void *, M2C_UNK); /* extern */
M2C_UNK drawPulsingHighlight(void *, s32, M2C_UNK); /* extern */
extern u8 raceEndRows[];
extern u8 menuAnimHandle;

/* Draws the six race-end result rows, highlighting the selected row, then the menu cursor for each row; returns the menu transition state. */ s32 func_80223730_code_80222D60(void) {
    u8 *__base_D_800BBD53;
    s16 hudSlot;
    s32 rowIndex;
    void *row;
    M2C_UNK *temp;

    rowIndex = 0;
    __base_D_800BBD53 = &menuAnimHandle;
    hudSlot = getHudSlotValue((*__base_D_800BBD53));
    { u8 *__fence___base_D_800BBD53; do { __fence___base_D_800BBD53 = __base_D_800BBD53; } while (0); setHudElementPos(__fence___base_D_800BBD53 - 0x203, hudSlot, 0); }
    drawHudText(getHudString(0xC5), __base_D_800BBD53 - 0x203, 0);
    do {
        temp = (rowIndex * 0x38) + raceEndRows;
        row = temp;
        do { setMenuHudPos(row, hudSlot, 0);
        drawPulsingHighlight(row, M2C_FIELD(raceEndRows, u8 *, 0x151) == rowIndex, 0x1800); } while (0);
        drawMenuCursor(getHudTableValue(rowIndex), row, 0);
        rowIndex += 1;
    } while (rowIndex < 6);
    return updateMenuTransition() & 0xFF;
}

