#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfx(s32);
s32 startMenuAnim(void *, s32, s32, s32, s32, s32, s32);
s32 initHudPanel(void *, s8, s8, s8, s32, s32, u16, u16);
s32 setHudText(s32, s32, s32);
s32 startMenuTransition(u32, s8);
s32 getPlayerSelectSlot(void *);
s32 getHudString(s16);
s32 initCenteredHudPanel(void *, s32, s8, s8, u8, u8, s32, s32, s32, s32);
extern void *gameState;
extern s16 localPlayerSlot;
extern s32 raceEndPanelLeft;
extern s32 menuItems;
extern u8 menuPickedIds[];
extern s32 D_800BBDF8;
extern s32 D_800BBE34;
extern s32 raceEndPanelImage;
extern s32 D_80228350_code_80222D60;

/* Sets up the player-select menu: row panels, the row count from the menu result, the screen animations, then the header text for the current screen mode. */ void func_802231C8_code_80222D60(void) {
    s32 rowCount;
    s32 var_s1;
    s32 textArg;
    s32 textY;
    u8 screenMode;
    s8 *rowCountPtr;
    s32 baseAddr;

    *(s32 *) 0x80228350 = 0xFFFF;
    startMenuTransition(5U, 3);
    var_s1 = 0;
    baseAddr = (s32)menuPickedIds;
    do {
        s32 off = var_s1 * 0x38;
        initCenteredHudPanel((void *)(off + baseAddr), (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, -0x50, (s32) (s16) (var_s1 * 0x14 - 0x20), 0x62, 0x10);
        initHudPanel((var_s1 << 5) + (u8 *) &menuItems, 3, 0, 1, -0x60, (s32) (s16) (var_s1 * 0x14 - 0x30), 0x80U, 0xCU);
        var_s1 += 1;
    } while (var_s1 < 7);
    initHudPanel(&raceEndPanelLeft, 3, 2, 0, -0xA0, -0x46, 0x130U, 0xCU);
    initCenteredHudPanel(&D_800BBDF8, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, 0x74, 0x58, 0x38, 0x18);
    textArg = (s32) gameState;
    {
        s32 idx = (s32)localPlayerSlot * 0x10;
        s32 addr = textArg + idx;
        s32 prod = (*(u8 *)(addr + 0x298A) * 0x510);
        s32 withA8 = prod + 0xA8;
        rowCount = getPlayerSelectSlot(withA8 + textArg);
    }
    rowCountPtr = (s8 *) &D_800BBE34;
    *rowCountPtr = rowCount;
    *((u8 *) gameState + 0x2950) = 0;
    {
        s8 *clearedPtr = rowCountPtr - 4;
        *clearedPtr = 0;
    }
    startMenuAnim(rowCountPtr - 2, 2, 0xF, 0, 0x140, 0, 1);
    startMenuAnim(rowCountPtr - 3, 2, 0xF, 0, 0x140, 0, 1);
    playSfx(9);
    screenMode = *((u8 *) gameState + 0x70);
    switch (screenMode) {
    case 1:
        textArg = getHudString(0x77);
        textY = 0x12;
        setHudText(textArg, textY, 0);
        return;
    case 0:
        textArg = getHudString(0x79);
        textY = 0x11;
        setHudText(textArg, textY, 0);
        return;
    case 2:
        textArg = getHudString(0x7A);
        textY = 0x17;
        setHudText(textArg, textY, 0);
        return;
    default:
        return;
    }
}

