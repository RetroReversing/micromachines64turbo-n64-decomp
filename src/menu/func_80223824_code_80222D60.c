#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
void playSfx();
void initHudPanel();
void setHudText();
s32 getHudString();
void initCenteredHudPanel();
s32 startMenuAnim();
s32 startMenuTransition();
extern void *gameState;
extern char slotTable[];
extern char raceEndPanelLeft[];
extern char menuItems[];
extern char D_800BBBC8[];
extern char raceEndRows[];
extern char menuAnimMode[];
extern char raceEndPanelImage[];
extern s32 menuPrevPadButtons;

/* Sets up the race-end screen: resets the selection, builds the panels and rows, starts the menu animation, and shows the message for the current race mode. */ void func_80223824_code_80222D60(void) {
    s32 row;
    s32 text;
    u8 gRaceMode;

    menuPrevPadButtons = 0xFFFF;
    startMenuTransition(5, 3);
    playSfx(9);
    initHudPanel(slotTable, 3, 2, 1, -0xA0, -0x46, 0x130, 0xC);
    initHudPanel(raceEndPanelLeft, 1, 1, 1, -0xA0, -0x20, 0x140, 0x30);
    initCenteredHudPanel(menuItems, (s32)raceEndPanelImage, 3, 0, 0, 0xAA, -0x20, 0x20, 0x38, 0x18);
    initCenteredHudPanel(D_800BBBC8, (s32)raceEndPanelImage, 3, 0, 0, 0xAA, 0x20, 0x20, 0x38, 0x18);
    for (row = 0; row < 6; row++) {
        initCenteredHudPanel(raceEndRows + row * 56, (s32)raceEndPanelImage, 3, 0, 0, 0xAA, 0x50, (s16)(row * 0x14 - 0x20), 0x80, 0x10);
    }
    menuAnimMode[0] = 0;
    menuAnimMode[1] = 0;
    startMenuAnim(menuAnimMode + 3, 2, 0x1E, 0, 0x140, 0, 1);
    gRaceMode = *(u8 *)((s8 *)gameState + 0x70);
    switch (gRaceMode) {
    case 1:
        text = getHudString(0x77);
        setHudText(text, 0x12, 0);
        break;
    case 0:
        text = getHudString(0x79);
        setHudText(text, 0x11, 0);
        break;
    case 2:
        text = getHudString(0x7A);
        setHudText(text, 0x17, 0);
        break;
    case 4:
        text = getHudString(0x7C);
        setHudText(text, 0x19, 0);
        break;
    case 6:
        text = getHudString(0x7E);
        setHudText(text, 0x16, 0);
        break;
    }
}

