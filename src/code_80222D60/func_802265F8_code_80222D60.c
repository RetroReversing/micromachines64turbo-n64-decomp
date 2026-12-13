#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
void copyString(void *, void *);
void startMenuAnim(void *, s32, s32, s32, s32, s32, s32);
u8 findRawPadSlotWithButtons(s32);
s32 getHudString(s32);
s32 getRacerInputMode(u16);
s32 getRacerSetupIndex(u16);
void addRaceEntry(s32);
void pushMenuSelection();
void initSelectGridPanels();
void playSfx(s32);
void startMenuTransition(s32, s32);
extern void *gameState;
extern s32 selectMode;
extern u8 messageScratchBuf[];
extern u8 playerCarIndex[];
extern u8 selectCursor[];
extern u8 D_800BBE00[];
extern u8 menuPadIndex[];
extern u8 menuReadAllPads;
extern u8 raceEntryOrder[];

/* Handles a confirmed or moved player-select cursor: stores the chosen car in
 * the player's gameState entry and sets up the next menu step. */
void func_802265F8_code_80222D60(void) {
    s32 action;
    s32 value;
    u8 carIndex;
    u8 carIndex2;
    u32 slotMask;

    action = getRacerInputMode(*(u16 *)&selectCursor[0]);
    value = getRacerSetupIndex(*(u16 *)&selectCursor[0]);
    if (action == 2) {
        pushMenuSelection(6);
        startMenuTransition(6, 3);
        goto block_19;
    }
    menuPadIndex[0] = findRawPadSlotWithButtons(0x9000);
    if ((menuPadIndex[2] != 0) || !((slotMask = 1u << menuPadIndex[0]) & (u32)*(s32 *)(menuPadIndex - 0xB))) {
        if (action == 1) {
            if (((u8 *)gameState)[0x84] == 8) {
                copyString(messageScratchBuf, (void *)getHudString(0xDB));
                return;
            }
            { u8 *base = gameState; u32 pos = base[0x86] * 16; *(base + pos + 0x298a) = base[0x84]; }
            *((u8 *)((u32)gameState + ((u8 *)gameState)[0x86] + 0x2964)) = ((u8 *)gameState)[0x84];
            if (menuReadAllPads != 0) {
                if (((u8 *)gameState)[0x70] == 8) {
                    carIndex = ((u8 *)gameState)[0x86];
                    { u8 *base = gameState; u8 *dst = base + carIndex; u32 pos = carIndex * 16; dst[0x2964] = (base + pos)[0x298a]; }
                }
            } else {
                playerCarIndex[menuPadIndex[0]] = ((u8 *)gameState)[0x86];
            }
            addRaceEntry(value);
            *(s32 *)D_800BBE00 = (1 << D_800BBE00[0xB]) | *(s32 *)D_800BBE00;
            initSelectGridPanels();
            D_800BBE00[9] = 4;
            return;
        }
        { u8 *base = gameState; u32 pos = base[0x86] * 16; *(base + pos + 0x298a) = raceEntryOrder[*(u16 *)&selectCursor[0]]; }
        *((u8 *)((u32)gameState + ((u8 *)gameState)[0x86] + 0x2964)) = raceEntryOrder[*(u16 *)&selectCursor[0]];
        if (selectCursor[0xF] != 0) {
            if (((u8 *)gameState)[0x70] == 8) {
                carIndex2 = ((u8 *)gameState)[0x86];
                { u8 *base = gameState; u8 *dst = base + carIndex2; u32 pos = carIndex2 * 16; dst[0x2964] = (base + pos)[0x298a]; }
            }
        } else {
            playerCarIndex[menuPadIndex[0]] = ((u8 *)gameState)[0x86];
        }
        *(s32 *)D_800BBE00 = (1 << D_800BBE00[0xB]) | *(s32 *)D_800BBE00;
        { u8 *base = gameState; u32 pos = raceEntryOrder[*(u16 *)&D_800BBE00[-2]] * 0x510;
        if (*(base + pos + 0xB3) == 0 && selectMode == 2) {
            D_800BBE00[8] = D_800BBE00[9];
            D_800BBE00[9] = 1;
            D_800BBE00[0xA] = 8;
            startMenuAnim(D_800BBE00 + 4, 3, 0xF, 0, 0, -0xA0, 1);
block_19:
            playSfx(0xA);
            return;
        }
        }
        pushMenuSelection(3);
    }
}

