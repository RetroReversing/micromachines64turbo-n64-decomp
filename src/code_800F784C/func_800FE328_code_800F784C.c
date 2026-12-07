#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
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

M2C_UNK initHudPanel(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern s32 raceHudBase;

/* Initialises the race HUD panel rows: eight rows, each 0x20 bytes apart, with three panels per row at offsets 0x20C, 0x30C and 0x40C. The first panel's y steps down 0xE per row, and the row's flag byte at 0x22B is cleared. */
void func_800FE328_code_800F784C(void) {
    s16 panelY;
    s32 rowIndex;
    s32 rowOffset;
    s32 panelOffset;
    s32 panelOffsetB;
    s32 panelOffsetC;

    rowIndex = 0;
    do {
        s32 temp3;
        rowOffset = rowIndex << 5;
        panelOffset = rowOffset + 0x20C;
        temp3 = raceHudBase;
        initHudPanel(panelOffset + temp3, 3, 0, 2, 0, (s32) (panelY = (rowIndex * 0xE) - 0x26), 0x20, 0xC);
        panelOffsetB = rowOffset + 0x30C;
        initHudPanel(panelOffsetB + raceHudBase, 3, 0, 1, 0x14, (s32) panelY, 0x40, 0xC);
        panelOffsetC = rowOffset + 0x40C;
        initHudPanel(panelOffsetC + raceHudBase, 3, 0, 1, 0x5A, (s32) panelY, 0x40, 0xC);
        M2C_FIELD((raceHudBase + rowOffset), s8 *, 0x22B) = 0;
        rowIndex += 1;
    } while (rowIndex < 8);
}
