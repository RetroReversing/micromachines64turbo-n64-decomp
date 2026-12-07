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

s32 playSfx();
s32 startMenuAnim();
s32 initHudPanel();
s32 setHudText();
s32 startMenuTransition();
s32 getHudString();
s32 initCenteredHudPanel();
extern void *gameState;
extern char slotTable[];
extern char raceEndPanelLeft[];
extern char raceEndPanelRight[];
extern s8 menuFlowState;
extern char raceEndPanelImage[];

/* Shows the race-end panels and menu slide, then the placement text for the player's race result code. */
void func_8023AE5C(void) {
    s32 textSlot;
    s32 textString;
    u8 resultCode;
    s8 *flowState;

    startMenuTransition(5, 3);
    initHudPanel(slotTable, 1, 1, 1, -0xA0, -0x30, 0x140, 0x40);
    initCenteredHudPanel(raceEndPanelLeft, raceEndPanelImage, 3, 0, 0, 0xAA, -0x24, 0x30, 0x3C, 0x18);
    initCenteredHudPanel(raceEndPanelRight, raceEndPanelImage, 3, 0, 0, 0xAA, 0x24, 0x30, 0x3C, 0x18);
    flowState = &menuFlowState;
    *flowState = 0;
    startMenuAnim(flowState + 1, 2, 0xF, 0, 0x140, 0, 1);
    playSfx(9);
    resultCode = *(u8 *)((s8 *)gameState + 0x70);
    switch (resultCode) {
    case 3:
        textString = getHudString(0x7B);
        textSlot = 0x18;
        setHudText(textString, textSlot, 0);
        return;
    case 4:
        textString = getHudString(0x7C);
        textSlot = 0x19;
        setHudText(textString, textSlot, 0);
        return;
    case 2:
        textString = getHudString(0x7A);
        textSlot = 0x17;
        setHudText(textString, textSlot, 0);
        return;
    case 0xB:
        textString = getHudString(0x8B);
        textSlot = 0x1E;
        setHudText(textString, textSlot, 0);
        return;
    default:
        return;
    }
}
