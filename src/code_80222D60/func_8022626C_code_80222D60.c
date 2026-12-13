#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern void *gameState;
extern s32 raceHudState[];
extern s32 D_800BBB8C[];
extern s32 D_800BBBC4[];
extern s32 D_800BBBE4[];
extern s32 D_800BBC04[];
extern s32 D_800BBC24[];
extern s32 D_800BBC44[];
extern s32 messageScratchBuf[];
extern s32 D_800BBE00;
extern s32 D_800BBE04[];
extern s32 raceEndPanelImage[];

/* Sets up the menu screen: places the HUD panels and menu animations, resets the message buffer, and clears the pick slots. */ void func_8022626C_code_80222D60(void) {
    s32 gameModeCode;
    s32 flagValue;
    s8 *reserveFlag;
    s32 *pickSlotCursor;

    buildSelectableSlotList();
    initCenteredHudPanel(D_800BBB8C, raceEndPanelImage, 3, 0, 0, 0, 0, 0x18, 0x50, 0x18);
    initCenteredHudPanel(raceHudState, raceEndPanelImage, 3, 0, 0, 0, 0, 0x38, 0x50, 0x18);
    initHudPanel(D_800BBBC4, 1, 1, 1, -0xA0, -0x14, 0x140, 0x18);
    initHudPanel(D_800BBBE4, 3, 1, 1, -0xA0, -0x28, 0x9C, 0x20);
    initHudPanel(D_800BBC04, 1, 1, 1, -0xA0, -0x18, 0x9C, 0x20);
    initHudPanel(D_800BBC24, 1, 1, 1, -0xA0, 8, 0x9C, 0x40);
    initHudPanel(D_800BBC44, 3, 1, 1, -0xA0, 0x20, 0x9C, 0x40);
    startMenuTransition(5, 3);
    startMenuAnim((char *)D_800BBE04 + 1, 0, 1, 0, 0, 0, 0);
    startMenuAnim((char *)D_800BBE04 + 3, 0, 1, 0, 0x3FFF, 0x3FFF, 1);
    playSfx(9);
    *(s8 *)messageScratchBuf = 0;
    *(s16 *)((char *)messageScratchBuf + 0x19A) = 0;
    *(s8 *)((char *)messageScratchBuf + 0x1A8) = -1;
    *(s8 *)((char *)messageScratchBuf + 0x1AA) = 1;
    *(s8 *)((char *)messageScratchBuf + 0x1AB) = 0;
    reserveFlag = (s8 *)((char *)messageScratchBuf + 0x1A9);
    gameModeCode = *(s32 *)((char *)gameState + 0x70) & 0xFFFF0000;
    flagValue = 0;
    if (((gameModeCode == 0x08030000) | (gameModeCode == 0x03010000)) || (gameModeCode == 0x04010000)) {
        flagValue = 1;
    }
    *reserveFlag = flagValue;
    pickSlotCursor = &D_800BBE00;
    *pickSlotCursor = 0;
    clearMenuPickSlots(pickSlotCursor - 3, flagValue);
    setHudText(getHudString(0x76), -1, 0);
}

