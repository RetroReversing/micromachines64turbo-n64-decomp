#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s8 menuState[];
s32 playSfx();
s32 startMenuAnim();
s32 initHudPanel();
s32 setHudText();
s32 startMenuTransition();
s32 getHudString();
s32 initCenteredHudPanel();
extern char slotTable[];
extern char raceEndPanelLeft[];
extern char menuItems[];
extern char D_800BBBB0[];
extern char D_800BBD30[];
extern char D_800BBD68[];
extern char D_800BBDA0[];
extern char D_800BBF6B[];
extern char raceEndPanelImage[];
extern s32 prevButtons;
extern u8 menuEntryMode;

/* Builds the race results screen: HUD panels, per-row panels for the four racers, then the result message. */
void func_800E9E58(void) {
    char *rowBase;
    s32 message;
    s16 rowY;
    s32 messageY;
    char *animBase;
    s32 rowPanel;
    s32 row;

    animBase = D_800BBF6B;

    prevButtons = 0xFFFF;
    startMenuTransition(5, 3);
    initHudPanel(slotTable, 1, 1, 1, -0x18, -0x38, 0x50, 0x10);
    initHudPanel(raceEndPanelLeft, 1, 1, 1, 0x40, -0x38, 0x50, 0x10);
    initHudPanel(menuItems, 3, 2, 0, -0xA0, -0x46, 0x130, 0xC);
    initCenteredHudPanel(D_800BBD30, raceEndPanelImage, 3, 0, 0, 0xAA, 0x4A, 0x65, 0x18, 0x18);
    initCenteredHudPanel(D_800BBD68, raceEndPanelImage, 3, 0, 0, 0xAA, 0x6C, 0x60, 0x14, 0x12);
    initCenteredHudPanel(D_800BBDA0, raceEndPanelImage, 3, 0, 0, 0xAA, 0x84, 0x65, 0x18, 0x18);
    row = 0;
    do {
        rowBase = D_800BBBB0;
        initHudPanel((row * 0x60) + rowBase, 3, 0, 1, -0x88, (s32) (s16) ((row * 0x1C) - 0x24), 0x80, 0x18);
        initHudPanel((row * 0x60) + (D_800BBBB0 + 0x20), 3, 1, 0, -0x18, (s32) (rowY = (row * 0x1C) - 0x1E), 0x50, 0x18);
        rowPanel = (s32) rowBase + 0x40;
        rowPanel += row * 0x60;
        initHudPanel((char *) rowPanel, 3, 1, 0, 0x40, (s32) rowY, 0x50, 0x18);
        animBase = D_800BBF6B;
        startMenuAnim((char *)(row + (int) animBase), 2, 0x1E, row * 4, 0x140, 0, 1);
        row += 1;
    } while (row < 4);
    menuState[0] = 0;
    menuState[1] = 0;
    startMenuAnim(menuState + 2, 2, 0x1E, 0, 0x140, 0, 1);
    playSfx(9);
    if (((menuEntryMode == 1) | (menuEntryMode == 3)) != 0) {
        message = getHudString(0x88);
        messageY = 0x23;
      setHudText(message, messageY, 0);
    } else {
        message = getHudString(0x89);
        messageY = 0x24;
      setHudText(message, messageY, 0);
    }
}

