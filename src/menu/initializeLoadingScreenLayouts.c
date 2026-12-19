#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK playSfx(M2C_UNK);                     /* extern */
M2C_UNK startMenuAnim(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK initHudPanel(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK setHudText(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK startMenuTransition(M2C_UNK, M2C_UNK);            /* extern */
s32 getHudString(M2C_UNK);                         /* extern */
M2C_UNK initCenteredHudPanel(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
extern s8 D_80096B18;
extern M2C_UNK slotTable;
extern M2C_UNK raceEndPanelLeft;
extern M2C_UNK menuItems;
extern M2C_UNK D_800BBBB0;
extern M2C_UNK D_800BBBD0;
extern M2C_UNK D_800BBC08;
extern M2C_UNK D_800BBC40;
extern M2C_UNK secondaryMenuState;
extern M2C_UNK D_800BBCB0;
extern M2C_UNK D_800BBCE8;
extern M2C_UNK D_800BBD20;
extern M2C_UNK D_800BBD58;
extern M2C_UNK D_800BBD90;
extern M2C_UNK D_800BBDC8;
extern M2C_UNK D_800BBE00;
extern M2C_UNK pakMenuState;
extern M2C_UNK raceEndPanelImage;
extern s32 D_80247A94;
extern M2C_UNK channelPakFlags;

/* Initialize loading-screen layout records and launch the loading display. */ /* Initialize loading-screen layout records and launch the loading display. */ void initializeLoadingScreenLayouts(void) {
    M2C_FIELD(&channelPakFlags, s8 *, 0) = 1;
    M2C_FIELD(&channelPakFlags, s8 *, 1) = 1;
    M2C_FIELD(&channelPakFlags, s8 *, 2) = 1;
    M2C_FIELD(&channelPakFlags, s8 *, 3) = 1;
    D_80247A94 = 0xFFFF;
    initHudPanel(&slotTable, 1, 1, 1, -0xA0, -0x10, 0x140, 0x30);
    initHudPanel(&raceEndPanelLeft, 1, 1, 1, -0xA0, -0x14, 0x140, 0x40);
    initHudPanel(&menuItems, 1, 1, 1, -0xA0, -0x38, 0x140, 0x10);
    initHudPanel(&D_800BBBB0, 1, 1, 1, -0xA0, 0x28, 0x140, 0x40);
    initCenteredHudPanel(&D_800BBBD0, &raceEndPanelImage, 3, 0, 0, 0xAA, -0x24, 0x40, 0x24, 0x18);
    initCenteredHudPanel(&D_800BBC08, &raceEndPanelImage, 3, 0, 0, 0xAA, 0x24, 0x40, 0x24, 0x18);
    initCenteredHudPanel(&D_800BBD58, &raceEndPanelImage, 3, 0, 0, 0xAA, -0x24, 0x40, 0x3E, 0x18);
    initCenteredHudPanel(&D_800BBD90, &raceEndPanelImage, 3, 0, 0, 0xAA, 0x24, 0x40, 0x3E, 0x18);
    initCenteredHudPanel(&D_800BBC40, &raceEndPanelImage, 3, 0, 0, 0xAA, -0x24, 0x54, 0x3D, 0x20);
    initCenteredHudPanel(&secondaryMenuState, &raceEndPanelImage, 3, 0, 0, 0xAA, 0x24, 0x54, 0x3D, 0x20);
    initCenteredHudPanel(&D_800BBCB0, &raceEndPanelImage, 3, 0, 0, 0xAA, -0x3D, 0x5E, 0x2A, 0x18);
    initCenteredHudPanel(&D_800BBCE8, &raceEndPanelImage, 3, 0, 0, 0xAA, 0, 0x5E, 0x2A, 0x18);
    initCenteredHudPanel(&D_800BBD20, &raceEndPanelImage, 3, 0, 0, 0xAA, 0x3D, 0x5E, 0x2A, 0x18);
    initCenteredHudPanel(&D_800BBDC8, &raceEndPanelImage, 3, 0, 0, 0xAA, -0x24, 0x54, 0x3D, 0x20);
    initCenteredHudPanel(&D_800BBE00, &raceEndPanelImage, 3, 0, 0, 0xAA, 0x24, 0x54, 0x3D, 0x20);
    M2C_FIELD(&pakMenuState, s8 *, 0) = 0;
    M2C_FIELD(&pakMenuState, s16 *, 5) = 0x3C;
    M2C_FIELD(&pakMenuState, s8 *, 8) = 1;
    D_80096B18 = 1;
    setHudText(getHudString(0x4F), 0x26, 0);
    startMenuTransition(5, 3);
    startMenuAnim((M2C_UNK *)((s8 *)&pakMenuState + 7), 2, 0x1E, 0, 0x140, 0, 1);
    playSfx(9);
}

