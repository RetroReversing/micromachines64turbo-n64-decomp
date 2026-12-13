#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

void playSfx(s32); /* matched callee */
void initHudPanel(void *, s8, s8, s8, s32, s32, u16, u16); /* matched callee */
void setHudText(s32, s32, s32); /* matched callee */
s32 getHudString(s16); /* matched callee */
void initCenteredHudPanel(void *, s32, s8, s8, u8, u8, s32, s32, s32, s32); /* matched callee */
s32 startMenuAnim(s32 *, s32, s32, s32, s32, s32, s32); /* extern */
s32 countReadyPads(s32);                         /* extern */
s32 startMenuTransition(s32, s32);            /* extern */
extern void *gameState;
extern s32 slotTable;
extern s32 raceEndPanelLeft;
extern s32 raceEndPanelRight;
extern s32 menuFlowState;
extern u8 D_800BAC1A[];
extern u8 D_800BBC1A[];
extern s32 D_800BBC1B;
extern s32 D_800BBC1C;
extern s32 D_800BBC1D;
extern s32 D_800BBC1E;
extern s32 D_800BBC1F;
extern u8 D_800BBC28;
extern s32 D_800BBC29;
extern s8 D_800BBC2A;
extern s32 raceEndPanelImage;
extern s32 lastFramePadButtons;

typedef struct {
    s8 m0;
    s8 m1;
    char pad2[0x2];
    u8 m4;
    s8 m5;
} OffsetRow;
typedef struct {
    char pad[0x3];
    OffsetRow rows[1];
} OffsetRowTable;
extern OffsetRowTable D_800BBC24;

/* Sets up the results screen: resets the menu state, spawns the three menu sprites, animates the menu entries and shows the message for the current game mode. */ void func_8023B564(void) {
    
    s32 modeWord;
    s32 clampValue;
    s32 unusedA0;
    s32 unusedA1;
    s32 entryIndex;
    u8 clampedByte;
    s8 unusedS8A0;
    s8 isSpecialMode;
    s8 unusedS8V0;
    s8 unusedS8V1;
    u8 unusedU8V1;

    do { do { do { clampValue = countReadyPads(0); } while (0); } while (0); } while (0);
    lastFramePadButtons = 0xFFFF;
    startMenuTransition(5, 3);
    playSfx(9);
    initHudPanel(&slotTable, 3, 2, 1, -0xA0, -0x46, 0x130U, 0xCU);
    initCenteredHudPanel(&raceEndPanelLeft, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, 0x4A, 0x5D, 0x18, 0x18);
    initCenteredHudPanel(&raceEndPanelRight, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, 0x6A, 0x58, 0x14, 0x14);
    initCenteredHudPanel(&menuFlowState, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, 0x81, 0x5D, 0x18, 0x18);
    D_800BBC24.rows[0].m0 = (s8) (((*(s32 *)((s8 *)gameState + 0x70)) & 0xFFFF0000) == 0x07030000);
    D_800BBC24.rows[0].m4 = (u8) (((*(s32 *)((s8 *)gameState + 0x70)) & 0xFFFF0000) == 0x09030000);
    D_800BBC24.rows[0].m5 = (s8) (((*(s32 *)((s8 *)gameState + 0x70)) & 0xFFFF0000) == 0x08030000);
    D_800BBC24.rows[0].m1 = ((*(u8 *)((s8 *)gameState + 0x71)) == 2) || (D_800BBC24.rows[0].m4 != 0);
    modeWord = (*(s32 *)((s8 *)gameState + 0x70)) & 0xFFFF0000;
    isSpecialMode = 0;
    if ((((modeWord == 0x08030000) | (modeWord == 0x03010000)) != 0) || (modeWord == 0x04010000)) {
        isSpecialMode = 1;
    }
    D_800BBC2A = isSpecialMode;
    (*(s8 *)((s8 *)&D_800BBC29 + 0)) = (s8) ((*(u8 *)((s8 *)&D_800BBC29 + 1)) == 0);
    (*(s8 *)((s8 *)&D_800BBC29 + (-0x11))) = 0;
    *((s8 *)&D_800BBC29 - 0xF) = (((u8 *)&D_800BBC29)[-1] || ((u8 *)&D_800BBC29)[3]) ? 4 : 2;
    *(u8 *)&D_800BBC1B = ((volatile u8 *)&D_800BBC1B)[0xC] ? 4 : 8;
    *(u8 *)&D_800BBC1C = ((volatile u8 *)&D_800BBC1C)[0xC] ? 2 : 1;
    startMenuAnim(&D_800BBC1D, 2, 0xF, 0, 0x140, 0, 1);
    startMenuAnim(&D_800BBC1E, 2, 0xF, 0, 0x140, 0, 1);
    entryIndex = 0;
    do {
        startMenuAnim(entryIndex + (u8 *)&D_800BBC1F, 0, 1, 0, 0x140, 0x140, 0);
        entryIndex += 1;
    } while (entryIndex < 8);
    playSfx(0xA);
    if (D_800BBC28 != 0) {
        (*(u8 *)((s8 *)gameState + 0x6E)) = (u8) ((*(u8 *)((s8 *)gameState + 0x6E)) & 0xFE);
    }
    if ((u8) (*(u8 *)((s8 *)gameState + 0x6E)) < (u8) *(u8 *) D_800BBC1A) {
        (*(u8 *)((s8 *)gameState + 0x6E)) = (u8) *(u8 *) D_800BBC1A;
    }
    if ((u8) (*(u8 *)((s8 *)gameState + 0x6E)) > (u8) (*(u8 *)((s8 *)&D_800BBC1B + 0))) {
        (*(u8 *)((s8 *)gameState + 0x6E)) = (u8) (*(u8 *)((s8 *)&D_800BBC1B + 0));
    }
    {
        u8 *p = gameState;
        if (clampValue < p[0x6E]) {
            p[0x6E] = clampValue < *D_800BBC1A ? *(D_800BAC1A + 0x1000) : clampValue;
        }
    }
    if ((*(u8 *)((s8 *)gameState + 0x70)) == 3) {
        setHudText(getHudString(0x7B), 0x18, 0);
    } else if ((*(u8 *)((s8 *)gameState + 0x70)) == 4) {
        setHudText(getHudString(0x7C), 0x19, 0);
    } else if ((*(u8 *)((s8 *)gameState + 0x71)) == 2) {
        setHudText(getHudString(0x74), 0x20, 0);
    } else if ((*(u8 *)((s8 *)gameState + 0x71)) == 1) {
        setHudText(getHudString(0x73), 0x21, 0);
    } else if ((*(u8 *)((s8 *)gameState + 0x70)) == 7) {
        setHudText(getHudString(0x7F), 0x13, 0);
    } else if ((*(u8 *)((s8 *)gameState + 0x70)) == 9) {
        setHudText(getHudString(0x81), 0x1A, 0);
    } else {
        setHudText(getHudString(0x80), 0x14, 0);
    }
}

