#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif

void initHudPanel(void *, s8, s8, s8, s32, s32, u16, u16);
void setHudText(s32, s32, s32);
s32 getHudString(s16);
void initCenteredHudPanel(void *, s32, s8, s8, u8, u8, s32, s32, s32, s32);
void resetMenuSlotSelection(void);
M2C_UNK startMenuAnim(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
extern void *gameState;
extern s8 D_80096B18;
extern M2C_UNK selectGridPanels;
extern M2C_UNK D_800BBE30;
extern M2C_UNK D_800BBE50;
extern M2C_UNK D_800BBE70;
extern M2C_UNK D_800BBE8C;
extern M2C_UNK D_800BC1F0;
extern M2C_UNK D_800BC210;
extern M2C_UNK D_800BC3D0;
extern M2C_UNK D_800BC3F0;
extern s8 D_800BC40C;
extern M2C_UNK D_800BC428;
extern M2C_UNK D_800BC460;
extern M2C_UNK D_800BC498;
extern M2C_UNK D_800BC508;
extern M2C_UNK D_800BC540;
extern M2C_UNK D_800BC578;
extern M2C_UNK D_800BC5B0;
extern M2C_UNK D_800BC5EC;
extern M2C_UNK D_800BC624;
extern M2C_UNK D_800BC65C;
extern M2C_UNK D_800BC694;
extern M2C_UNK slotCapacity;
extern M2C_UNK slotEntryCount;
extern M2C_UNK D_800BC807;
extern M2C_UNK slotMenuHistory;
extern M2C_UNK D_800BCFAE;
extern M2C_UNK raceEndPanelImage;
extern s32 lastPadPressed;
extern s16 D_80247DC8;
extern M2C_UNK D_8025C140;

/* Resets and lays out the slot-select menu panels, sets the menu slot state, and shows the matching header text; plays the entry animation unless menuMode is 0. */ void func_802424D8(u8 menuMode, s32 selectedSlot) {
    s32 unset_v0;
    u8 sp2F;
    s16 var_a0_2;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_v0;
    s32 var_v1;
    s8 temp_v0;
    s8 temp_v0_2;
    s8 temp_v0_3;
    s32 slotIndex;
    s8 var_s1;

    slotIndex = selectedSlot;
    sp2F = menuMode;
    lastPadPressed = 0xFFFF;
    D_80247DC8 = 0;
    if (slotIndex & 0x80) {
        slotIndex = *((u8 *)gameState + 0x84) - 1;
    }
    initHudPanel(&D_8025C140, 3, 1, 1, -0x64, -0x28, 0xC8U, 0x64U);
    initHudPanel(&selectGridPanels, 1, 1, 1, -0xA0, -0x70, 0x140U, 0x20U);
    initHudPanel(&D_800BBE30, 1, 1, 0, -0x8C, -0x34, 0xC0U, 0x88U);
    initHudPanel(&D_800BBE50, 3, 1, 1, -0x8C, -0x41, 0xC0U, 0xCU);
    initHudPanel(&D_800BC1F0, 3, 1, 1, 0x44, -0x41, 0x50U, 0xCU);
    initHudPanel(&D_800BC3D0, 3, 1, 1, 0x44, 8, 0x50U, 0xCU);
    initCenteredHudPanel(&D_800BC428, (s32)((u8 *)&D_800BC428 - 0x8D7), 3, 0, 0U, 0xAAU, -0x89, 0x60, 0x18, 0x10);
    initCenteredHudPanel(&D_800BC460, (s32)((u8 *)&D_800BC460 - 0x90F), 3, 0, 0U, 0xAAU, -0x2C, 0x5F, 0x8C, 0x10);
    initCenteredHudPanel(&D_800BC498, (s32)((u8 *)&D_800BC498 - 0x947), 3, 0, 0U, 0xAAU, 0x28, 0x60, 0x18, 0x10);
    initCenteredHudPanel(&D_800BC3F0, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, 0x68, 0x43, 0x4B, 0x20);
    initCenteredHudPanel(&D_800BC508, (s32)((u8 *)&D_800BC508 - 0x9B7), 3, 0, 0U, 0xAAU, 0x68, 0x5F, 0x4B, 0x10);
    initCenteredHudPanel(&D_800BC540, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, -0x65, 0x5E, 0x2A, 0x18);
    initCenteredHudPanel(&D_800BC578, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, -0x28, 0x5E, 0x2A, 0x18);
    initCenteredHudPanel(&D_800BC5B0, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, 0x15, 0x5E, 0x2A, 0x18);
    initCenteredHudPanel(&D_800BC5EC, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, -0x46, 0x5E, 0x36, 0x18);
    initCenteredHudPanel(&D_800BC624, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, -0xA, 0x5E, 0x36, 0x18);
    initCenteredHudPanel(&D_800BC65C, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, -0x46, 0x5E, 0x3C, 0x18);
    initCenteredHudPanel(&D_800BC694, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, 0xA, 0x5E, 0x3C, 0x18);
    D_800BC40C = 0;
    var_s1 = 0;
    do {
        var_a0 = var_s1 << 0x18;
        temp_v1 = var_a0 >> 0x18;
        temp_s0 = temp_v1 * 0x38;
        initCenteredHudPanel(temp_s0 + (u8 *)&D_800BBE70, (s32)((u8 *)&D_800BBE70 - 0x320), 3, 0, 0U, 0xAAU, (s32) (s16) (((s8) (temp_v1 - (((s32) (temp_v1 + ((u32) var_a0 >> 0x1F)) >> 1) * 2)) * 0x61) - 0x5C), (((s32) (temp_v1 + ((u32) var_a0 >> 0x1F)) >> 1) * 0x11) - 0x2C, 0x60, 0x10);
        *((s8 *)&D_800BBE8C + temp_s0) = 0;
        temp_v0 = var_s1 + 1;
        var_s1 = temp_v0;
    } while (temp_v0 < 0x10);
    var_s1 = 0;
    do {
        var_v1 = var_s1 << 0x18;
        temp_v1_2 = var_v1 >> 0x18;
        initCenteredHudPanel((temp_v1_2 * 0x38) + (u8 *)&D_800BC210, (s32)((u8 *)&D_800BC210 - 0x6BF), 3, 0, 0U, 0xAAU, 0x6C, (temp_v1_2 * 0x11) - 0x2C, 0x50, 0x10);
        temp_v0_2 = var_s1 + 1;
        var_s1 = temp_v0_2;
    } while (temp_v0_2 < 8);
    var_s1 = 0;
    do {
        var_v0 = var_s1 << 0x18;
        temp_v1_3 = (var_v0 >> 0x18) * 0x134;
        *((s8 *)&slotCapacity + temp_v1_3) = 0x10;
        *((s8 *)&slotEntryCount + temp_v1_3) = 0;
        *((s8 *)&D_800BC807 + temp_v1_3) = 3;
        temp_v0_3 = var_s1 + 1;
        var_s1 = temp_v0_3;
    } while (temp_v0_3 < 4);
    D_80096B18 = 1;
    resetMenuSlotSelection();
    *((s8 *)&slotMenuHistory + 0) = 0;
    *((s8 *)&slotMenuHistory + 1) = 0;
    *((s8 *)&slotMenuHistory + 2) = 0;
    *((s8 *)&slotMenuHistory + 3) = 0;
    *((s16 *)((s8 *)&slotMenuHistory + 8)) = 0;
    *((s16 *)((s8 *)&slotMenuHistory + 0xA)) = 0;
    *((s8 *)&slotMenuHistory + 0xC) = 0;
    *((s8 *)&slotMenuHistory + 0xE) = slotIndex;
    *((u8 *)&slotMenuHistory + 0xD) = sp2F;
    *((s8 *)&slotMenuHistory + 0xF6) = 0;
    if (*((u8 *)&slotMenuHistory + 0xD) != 0) {
        unset_v0 = getHudString(0xA8);
    } else {
        unset_v0 = getHudString(0xA9);
    }
    setHudText(unset_v0, 0x26, 0);
    if (sp2F == 0) {
        startMenuAnim(&D_800BCFAE, 0, 1, 0, 0x7F, 0x7F, 1);
    }
}

