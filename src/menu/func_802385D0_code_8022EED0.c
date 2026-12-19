#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

s32 playSfx();
s32 startMenuAnim();
s32 initHudPanel();
s32 setHudText();
s32 startMenuTransition();
s32 initCenteredHudPanel();
extern void *gameState;
extern char slotTable[];
extern char raceEndPanelLeft[];
extern s8 raceEndPanelRight;
extern char raceEndPanelImage[];
extern char raceEndTextTable[];
extern s32 raceEndPrevPadBits;

/* Opens the race end panel: clears the choice, shows the HUD panel and result image, plays the jingle, and sets the text line for the finishing state. */
void func_802385D0_code_8022EED0(void) {
    s32 textId;
    u8 mode;
    u8 subMode;
    s8 *panelRight;

    raceEndPrevPadBits = 0xFFFF;
    startMenuTransition(5, 3);
    initHudPanel(slotTable, 1, 1, 1, -0xA0, -0x24, 0x140, 0x40);
    initCenteredHudPanel(raceEndPanelLeft, raceEndPanelImage, 3, 0, 0, 0xAA, 0, 0x50, 0x1A, 0x18);
    panelRight = &raceEndPanelRight;
    *panelRight = 0;
    startMenuAnim(panelRight + 1, 2, 0xF, 0, 0x140, 0, 1);
    playSfx(9);
    mode = ((u8 *)gameState)[0x70];
    switch (mode) {
    case 5:
        textId = 0x15;
        break;
    case 6:
        textId = 0x16;
        break;
    case 7:
        textId = 0x13;
        break;
    case 8:
        textId = 0x14;
        break;
    case 9:
        subMode = ((u8 *)gameState)[0x6E];
        switch (subMode) {
        case 4:
            textId = 0x1A;
            break;
        case 8:
            textId = 0x1C;
            break;
        case 6:
            textId = 0x1B;
            break;
        }
        break;
    default:
        textId = 0x11;
        break;
    }
    setHudText(raceEndTextTable, textId, 0);
}
