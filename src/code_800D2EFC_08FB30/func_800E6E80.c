#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern u8 menuAnimIds[];
extern s32 gameState;
extern s16 localPlayerSlot;
extern u8 slotTable[];
extern u8 menuTextBuf[];
extern u8 D_800CDC70[];
extern u8 menuItems[];
extern u8 menuItemCursors[];
extern u8 D_800BBCE0[];

s16 getHudSlotValue(u8);
s32 setHudElementPos(void *, s16, s32);
s32 drawHudText(void *, void *, s32);
s32 updateMenuTransition(void);
void *getHudString(s32);
s32 setMenuHudPos(void *, s16, s32);
s32 drawMenuCursor(void *, void *, s32);
s32 drawPulsingHighlight(void *, s32, s32);
s32 sprintf(void *, void *, void *, s32);

/* Refreshes the menu HUD: draws the header text, the six menu items with cursors, and the back item. */ s32 func_800E6E80(void) {
    s16 slotValue;
    s32 transitionState;
    s32 animId;
    s32 i;
    s32 gameBase;
    void *hudString;
    u8 *itemPtr;

    getHudSlotValue(menuAnimIds[0]);
    slotValue = getHudSlotValue(menuAnimIds[1]);
    transitionState = updateMenuTransition();
    animId = menuAnimIds[-8];
    if (animId < 0) {
        goto end;
    }
    if (animId < 2) {
        goto body;
    }
    if (animId != 3) {
        goto end;
    }
body:
    hudString = getHudString(0xD5);
    gameBase = gameState;
    sprintf(menuTextBuf, D_800CDC70, hudString, ((struct { u8 pad[0x2980]; struct { u8 p0[0xA]; u8 ma; u8 pb[5]; } e[1]; } *)gameBase)->e[localPlayerSlot].ma * 0x510 + gameBase + 0xA9);
    
    setHudElementPos(slotTable, slotValue, 0);
    drawHudText(menuTextBuf, menuTextBuf - 0x1C8, 0);
    i = 0;
    do {
        setMenuHudPos(menuItems + i * 56, slotValue, 0);
        drawPulsingHighlight(menuItems + i * 56, *(s32 *)(menuItems + 0x254) == i, 0x1800);
        drawMenuCursor(menuItemCursors + i * 40, menuItems + i * 56, 0);
        i++;
    } while (i < 6);
    setMenuHudPos(D_800BBCE0, slotValue, 0);
    itemPtr = menuItems + 0x254;
    drawPulsingHighlight(menuItems + 0x254 - 0x104, *(s32 *)itemPtr == 6, 0x1800);
    drawMenuCursor(getHudString(0), menuItems + 0x254 - 0x104, 0);
end:
    return transitionState & 0xFF;
}

