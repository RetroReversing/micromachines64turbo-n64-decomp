#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfx(s32);
s32 startMenuAnim(s8 *, s32, s32, s32, s32, s32, s32);
s32 initHudPanel(s32 *, s32, s32, s32, s32, s32, s32, s32);
s32 setHudText(s32 *, s32, s32);
s32 startMenuTransition(s32, s32, s32 *);
extern s32 D_305A3A0;
extern void *gameState;
extern s32 slotTable;
extern s32 raceEndPanelLeft;
extern s32 D_800BBB74;
extern s32 D_800BBB78;
extern s32 D_800BBB7C;
extern s32 D_800BBB84;
extern s32 D_800BBB86;
extern s32 D_800BBB88;
extern s32 D_800BBB8C;
extern s32 menuItems;
extern s32 D_800BBB94;
extern s8 standingsMenuState;
extern s32 D_8022E57C;
extern s8 D_80247A20;
extern s32 D_80247A24;
extern s16 D_80247A28;

/* Sets up the race end panel: resets five result entries, starts the panel and menu animations, and picks the finish text from the current race mode. */ void func_80238020_code_8022EED0(void) {
    s32 *blankTrack;
    s32 textId;
    s32 i;
    u8 gameMode;
    u8 subMode;
    s8 *flagPtr;

    D_80247A24 = 0xFFFF;
    *(u16 *)&D_80247A28 = 0xFFC9;
    i = 0;
    do {
        s32 entryOffset = ((((i * 2) + i) * 4) - i) * 4;
        blankTrack = &D_305A3A0;
        *((s32 *)((s8 *)&raceEndPanelLeft + entryOffset)) = blankTrack;
        *((s16 *)((s8 *)&D_800BBB84 + entryOffset)) = 0;
        *((s16 *)((s8 *)&D_800BBB86 + entryOffset)) = 0;
        *((s16 *)((s8 *)&D_800BBB88 + entryOffset)) = 0;
        *((s32 *)((s8 *)&D_800BBB74 + entryOffset)) = 0x333;
        *((s32 *)((s8 *)&D_800BBB78 + entryOffset)) = 0x333;
        *((s32 *)((s8 *)&D_800BBB7C + entryOffset)) = 0x333;
        *((s32 *)((s8 *)&D_800BBB8C + entryOffset)) = 0;
        *((s32 *)((s8 *)&menuItems + entryOffset)) = 0;
        *((s32 *)((s8 *)&D_800BBB94 + entryOffset)) = 0;
        i += 1;
    } while (i != 5);
    startMenuTransition(5, 3, blankTrack);
    initHudPanel(&slotTable, 1, 1, 1, -0xA0, -0x30, 0x140, 0x40);
    flagPtr = &standingsMenuState;
    *flagPtr = 0;
    startMenuAnim(flagPtr + 1, 2, 0xF, 0, 0x140, 0, 1);
    playSfx(9);
    gameMode = *(u8 *)((s8 *)gameState + 0x70);
    switch (gameMode) {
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
        subMode = *(u8 *)((s8 *)gameState + 0x6E);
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
    setHudText(&D_8022E57C, textId, 0);
    D_80247A20 = 0;
    if (*(u8 *)((s8 *)gameState + 0x2950) >= 3U &&
        (u32)(*(u8 *)((s8 *)gameState + 0x71) - 1) >= 2U &&
        (u32)(*(u8 *)((s8 *)gameState + 0x70) - 7) >= 2U) {
        subMode = *(u8 *)((s8 *)gameState + 0x70);
        if (subMode != 9) {
            D_80247A20 = 1;
        }
    }
}

