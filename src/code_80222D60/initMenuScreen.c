#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfx();
s32 startMenuAnim();
s32 initHudPanel();
s32 setHudText();
s32 startMenuTransition();
s8 getMenuSelectionLimit();
s32 getHudString();
s32 resetMenuScroll();
s32 initCenteredHudPanel();
extern char D_304E6E0[];
extern char D_3053520[];
extern char D_3057830[];
extern void *gameState;
extern char slotTable[];
extern char raceEndPanelLeft[];
extern char menuItems[];
extern char D_800BBBC8[];
extern char raceEndRows[];
extern char D_800BBD88[];
extern char D_800BBD8C[];
extern char D_800BBD90[];
extern char D_800BBD94[];
extern char D_800BBD9C[];
extern char D_800BBD9E[];
extern char D_800BBDA0[];
extern char D_800BBDA4[];
extern char D_800BBDA8[];
extern char D_800BBDAC[];
extern char D_800BBE0E[];
extern char raceEndPanelImage[];
extern s32 D_80228370;

/* Initializes the menu screen: sets up three slots, text and button widgets, then starts the menu. */
void initMenuScreen(void) {
    s32 slotStride;
    s32 slotOffset;
    s32 row;
    s32 slot;
    s32 initialExtent;
    s32 initialValueA;
    s32 initialValueB;

    D_80228370 = 0xFFFF;
    *(s32 **)(D_800BBD88 + 0) = (s32 *)D_304E6E0;
    *(s32 **)(D_800BBD88 + 0x2C) = (s32 *)D_3053520;
    *(s32 **)(D_800BBD88 + 0x58) = (s32 *)D_3057830;
    slot = 0;
    initialExtent = 0x1666;
    initialValueA = 0x5A;
    initialValueB = -0x12;
    do {
        slotStride = slot * 2;
        slotOffset = (((slotStride + slot) * 4) - slot) * 4;
        *(s16 *)(D_800BBD9C + slotOffset) = 0;
        *(s16 *)(D_800BBD9E + slotOffset) = 0;
        *(s16 *)(D_800BBDA0 + slotOffset) = 0;
        *(s32 *)(D_800BBD8C + slotOffset) = initialExtent;
        *(s32 *)(D_800BBD90 + slotOffset) = initialExtent;
        *(s32 *)(D_800BBD94 + slotOffset) = initialExtent;
        *(s32 *)(D_800BBDA4 + slotOffset) = initialValueA;
        *(s32 *)(D_800BBDA8 + slotOffset) = initialValueB;
        *(s32 *)(D_800BBDAC + slotOffset) = 0;
        slot += 1;
        slotStride = slot * 2;
    } while (slot != 3);
    startMenuTransition(5, 3, initialValueB, initialValueA);
    initHudPanel(slotTable, 3, 2, 1, -0xA0, -0x46, 0x130, 0xC);
    initHudPanel(raceEndPanelLeft, 1, 1, 1, -0x40, -0x20, 0x80, 0x30);
    initCenteredHudPanel(menuItems, raceEndPanelImage, 3, 0, 0, 0xAA, -0x24, 0x20, 0x40, 0x18);
    initCenteredHudPanel(D_800BBBC8, raceEndPanelImage, 3, 0, 0, 0xAA, 0x24, 0x20, 0x40, 0x18);
    row = 0;
    do {
        initCenteredHudPanel((row * 0x38) + raceEndRows, raceEndPanelImage, 3, 0, 0, 0xAA, -0x30, (s32) (s16) ((row * 0x14) - 0x20), 0xA0, 0x10);
        row += 1;
    } while (row < 7);
    D_800BBE0E[0] = 0;
    D_800BBE0E[1] = 0;
    D_800BBE0E[-2] = getMenuSelectionLimit(0);
    D_800BBE0E[-1] = 0;
    startMenuAnim(D_800BBE0E + 2, 2, 0x1E, 0, -0x140, 0, 1);
    startMenuAnim(D_800BBE0E + 4, 0, 1, 0, 0, 0, 1);
    startMenuAnim(D_800BBE0E + 3, 2, 0x1E, 0, -0x140, 0, 1);
    playSfx(9);
    resetMenuScroll();
    if (((u8 *)gameState)[0x70] == 4) {
        setHudText(getHudString(0x7C), 0x19, 0);
    } else {
        setHudText(getHudString(0x7E), 0x16, 0);
    }
}
