#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfx(s32);
s32 startMenuAnim(void *, s32, s32, s32, s32, s32, s32);
s32 initHudPanel(s32 *, s32, s32, s32, s32, s32, s32, s32);
s32 clearMenuPickSlots(s32 *);
s32 setHudText(s32 *, s32, s32);
s32 startMenuTransition(s32, s32);
s32 *getHudString(s32);
s32 initCenteredHudPanel(s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 cloneHudTemplate(u8);
extern s32 prevMenuPadPressedBits;
extern void *gameState;
extern s32 slotTable;
extern s32 raceEndPanelLeft;
extern s32 raceEndPanelRight;
extern u8 secondaryMenuState;
extern s32 menuPickedIds;
extern s32 raceEndPanelImage;

/* Sets up the results menu HUD: panel layout, menu slots and animations, then the status text chosen from the game state. */ void func_80056748(void)
{
    s32 *text;
    s32 textStyle;
    s32 numberStyle;
    s32 i;
    u8 statusId;
    u8 countIndex;
    s32 count;
    char unused[8];

    prevMenuPadPressedBits = 0xFFFF;
    initHudPanel(&slotTable, 3, 2, 1, -0xA0, -0x46, 0x130, 0xC);
    initCenteredHudPanel(&raceEndPanelLeft, &raceEndPanelImage, 3, 0, 0, 0xAA, 0, 0x58, 0xC0, 0x18);
    *((s8 *)(&secondaryMenuState) + 0) = 0;
    *((s8 *)(&secondaryMenuState) + 1) = 0;
    *((s8 *)(&secondaryMenuState) + 2) = 0;
    startMenuAnim((&secondaryMenuState) + 3, 2, 0x1E, 0, 0x140, 0, 1);
    startMenuAnim((&secondaryMenuState) + 4, 2, 0x1E, 0, 0x140, 0, 1);
    startMenuAnim((&secondaryMenuState) + 6, 0, 1, 0, 0, 0, 1);
    startMenuAnim((&secondaryMenuState) + 5, 0, 1, 0, 0, 0, 1);
    startMenuTransition(5, 3);
    playSfx(9);
    cloneHudTemplate(*((u8 *)gameState + 0x6E));
    count = *((u8 *)gameState + 0x6E);
    if (count > 0) {
        i = 0;
        do {
            i += 1;
        } while (i < *((u8 *)gameState + 0x6E));
    }
    clearMenuPickSlots(&menuPickedIds);
    if (*((u8 *)gameState + 0x71) == 2) {
        text = getHudString(0x74);
        textStyle = 0x20;
        setHudText(text, textStyle, 0);
    } else {
        statusId = *((u8 *)gameState + 0x70);
        switch (statusId) {
        case 9:
            sprintf(&raceEndPanelRight, getHudString(0x86), *((u8 *)gameState + 0x6E));
            countIndex = *((u8 *)gameState + 0x6E) + (9 - 9);
            switch (countIndex) {
            case 4:
                numberStyle = 0x1A;
                break;
            case 8:
                numberStyle = 0x1C;
                break;
            case 6:
                numberStyle = 0x1B;
                break;
            }
            setHudText(&raceEndPanelRight, numberStyle, 0);
            break;
        case 3:
            text = getHudString(0x7B);
            textStyle = 0x18;
            setHudText(text, textStyle, 0);
            break;
        case 4:
            text = getHudString(0x7C);
            textStyle = 0x19;
            setHudText(text, textStyle, 0);
            break;
        default:
            text = getHudString(0x80);
            textStyle = 0x14;
            setHudText(text, textStyle, 0);
            break;
        }
    }
}

