#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK startMenuAnim(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK initHudPanel(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK copyString(M2C_UNK *, s32);              /* extern */
M2C_UNK clearMenuConfirmFlag();                            /* extern */
M2C_UNK setHudText(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK startMenuTransition(M2C_UNK, M2C_UNK);            /* extern */
s32 getHudString(M2C_UNK);                         /* extern */
M2C_UNK initCenteredHudPanel(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
extern s16 localPlayerSlot;
extern M2C_UNK slotTable;
extern M2C_UNK raceEndPanelLeft;
extern u8 menuItems[];
extern M2C_UNK D_800BBCE0;
extern u8 mainMenuState[];
extern M2C_UNK raceEndPanelImage;
extern s32 mainMenuPrevPadPressed;
extern M2C_UNK menuItemCursors;
extern M2C_UNK D_801254C8;
extern M2C_UNK D_801254F0;
extern M2C_UNK D_80125518;
extern M2C_UNK D_80125540;
extern M2C_UNK D_80125568;

/* Sets up the main menu: resets input state, loads localized labels, initializes HUD panels and six menu entries, and starts the slide-in animations. */ void func_800E706C(void) {
    s32 entryIndex;

    mainMenuPrevPadPressed = 0xFFFF;
    entryIndex = 0;
    clearMenuConfirmFlag();
    localPlayerSlot = 0;
    copyString(&menuItemCursors, getHudString(0x23));
    copyString(&D_801254C8, getHudString(0x24));
    copyString(&D_801254F0, getHudString(0xD1));
    copyString(&D_80125518, getHudString(0xD2));
    copyString(&D_80125540, getHudString(0xD3));
    copyString(&D_80125568, getHudString(0xD4));
    startMenuTransition(5, 3);
    initHudPanel(&slotTable, 3, 2, 0, -0xA0, -0x46, 0x130, 0xC);
    initHudPanel(&raceEndPanelLeft, 1, 1, 1, 0, -0x20, 0x80, 0x30);
    do {
        initCenteredHudPanel((entryIndex * 0x38) + menuItems, &raceEndPanelImage, 3, 0, 0, 0xAA, -8, (s32) (s16) ((entryIndex * 0x14) - 0x23), 0xCE, 0x10);
        entryIndex += 1;
    } while (entryIndex < 6);
    initCenteredHudPanel(&D_800BBCE0, &raceEndPanelImage, 3, 0, 0, 0xAA, -8, 0x5D, 0x38, 0x18);
    M2C_FIELD(mainMenuState, s8 *, 0) = 0;
    M2C_FIELD(mainMenuState, s32 *, 4) = 0;
    startMenuAnim(mainMenuState + 8, 2, 0xF, 0, -0x140, 0, 1);
    startMenuAnim(mainMenuState + 9, 2, 0xF, 0, 0x140, 0, 1);
    setHudText(getHudString(0x87), 0x22, 0);
}

