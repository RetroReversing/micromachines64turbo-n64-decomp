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

void playSfx(s32); /* matched callee */
s32 isMenuAnimRunning(s32); /* matched callee */
void initHudPanel(void *, s8, s8, s8, s32, s32, u16, u16); /* matched callee */
void runMenuTransition(s32); /* matched callee */
void raiseMenuConfirmFlag(void); /* matched callee */
u8 getMenuConfirmFlag(void); /* matched callee */
s32 getPadHeldButtons(void); /* matched callee */
s32 getPadPressedBits(void); /* matched callee */
s32 getUnassignedPadButtons(s8 *); /* matched callee */
void setHudText(s32, s32, s32); /* matched callee */
s32 getHudString(s16); /* matched callee */
void initCenteredHudPanel(void *, s32, s8, s8, u8, u8, s32, s32, s32, s32); /* matched callee */
M2C_UNK startMenuAnim(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s32 getFreePadButtons(s8 *);                            /* extern */
M2C_UNK startMenuTransition(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK buildSelectableSlotList();              /* extern */
s32 readMenuPadInput();                  /* extern */
M2C_UNK assignCursorRacerSlot();              /* extern */
s32 drawRaceStandings();                  /* extern */
M2C_UNK pushMenuSelection(M2C_UNK);       /* extern */
M2C_UNK confirmPlayerSelect();              /* extern */
M2C_UNK cloneHudTemplate(u8);            /* extern */
s32 updateTwoDigitEntry(u8);                              /* extern */
M2C_UNK initSlotSelectMenu(M2C_UNK, u8);                 /* extern */
s32 updateSlotSelectMenu();                                /* extern */
extern void *gameState;
extern s32 selectMode;
extern M2C_UNK raceHudState;
extern M2C_UNK D_800BBB8C;
extern M2C_UNK D_800BBBC4;
extern M2C_UNK messageScratchBuf;
extern s8 playerCarIndex;
extern u16 selectCursor;
extern M2C_UNK D_800BBE04;
extern M2C_UNK gMenuHistory;
extern u8 D_800BBE09;
extern u8 menuPadIndex;
extern u8 menuReadAllPads;
extern M2C_UNK menuSelectionIndex;
extern M2C_UNK raceEndPanelImage;
extern s32 menuTransitionIndex;
extern u8 menuRefreshFlag;
typedef struct { char pad[0x8460]; s32 countdown; char pad2[0x28c]; s32 previous; } OverlayState;
#define D_80228460_code_80222D60 (((OverlayState *)0x80220000)->countdown)
#define menuSelectedItem (((OverlayState *)0x80220000)->previous)
extern u8 raceEntryOrder[];

/* Runs one frame of the player-select menu state machine: reads pad input, advances the current menu state (slot assignment, confirm, back, race-end panels), and returns 1 when the selection is finished. */ s32 func_80226920_code_80222D60(void) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s7;
#define var_s7_arm var_s7
    s32 delta;
#define delta_PLACEHOLDER delta
    M2C_UNK var_a0;
    s16 temp_v0_2;
    s16 var_a0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0_3;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_5;
    u16 var_v0_4;
    s32 temp_s6;
    s32 temp_v1_2;
    u16 var_v0_2;

    temp_s6 = M2C_FIELD(gameState, u8 *, 0x85);
    var_s7 = 0;
    var_s2 = 1;
    if (menuReadAllPads != 0) {
        var_s0 = getPadPressedBits();
        temp_v1 = var_s0 ^ menuSelectedItem;
    } else {
        var_s0 = getUnassignedPadButtons(&playerCarIndex);
        temp_v1 = var_s0 ^ menuSelectedItem;
    }
    temp_v0 = (u16)var_s0;
    menuSelectedItem = temp_v0;
    var_s0 = temp_v1 & temp_v0;
#define temp_s0 var_s0
    if (menuReadAllPads != 0) {
        var_s1 = getPadHeldButtons();
    } else {
        var_s1 = getFreePadButtons(&playerCarIndex);
    }
    if ((u32) (D_800BBE09 - 6) >= 2U) {
        var_s2 = drawRaceStandings();
    }
    temp_v1_2 = D_800BBE09;
    switch (temp_v1_2) {
    case 0:
    case 1:
        if (!(isMenuAnimRunning((s32) M2C_FIELD(&D_800BBE04, u8 *, 0)) & 0xFF) && !(isMenuAnimRunning((s32) M2C_FIELD(&D_800BBE04, u8 *, 1)) & 0xFF) && (var_s2 & 0xFF)) {
            M2C_FIELD(&D_800BBE04, u8 *, 5) = (u8) M2C_FIELD(&D_800BBE04, u8 *, 6);
            switch (M2C_FIELD(&D_800BBE04, u8 *, 5)) {
            case 6:
                initSlotSelectMenu(1, 0);
                break;
            case 7:
                initSlotSelectMenu(0, raceEntryOrder[selectCursor]);
                break;
            case 11:
                D_80228460_code_80222D60 = 6;
                break;
            }
        }
        goto block_76;
    case 6:
        if (updateSlotSelectMenu() & 0xFF) {
            if (!(getMenuConfirmFlag() & 0xFF)) {
                buildSelectableSlotList();
                setHudText(getHudString(0x76), -1, 0);
                startMenuTransition(5, 3);
                goto block_53;
            }
            goto block_56;
        }
        goto block_76;
    case 2:
        assignCursorRacerSlot();
        D_800BBE09 = 0xB;
        goto block_76;
    case 11:
        if (temp_s0 & 0x9000) {
            playSfx(6);
            confirmPlayerSelect();
        } else if ((temp_s0 & 0x400) || (var_s1 & 2)) {
            playSfx(0);
            var_s0 = (s32)&messageScratchBuf;
            M2C_FIELD(var_s0, s8 *, 0) = 0;
            M2C_FIELD(&messageScratchBuf, s8 *, 0x1A6) = 9;
            M2C_FIELD(&messageScratchBuf, s8 *, 0x1A5) = 0;
            startMenuAnim((s32 *)(var_s0 + 0x1A1), 0, 7, 0, 0, -0x44, 0);
            goto case11_setup;
        } else if ((temp_s0 & 0x800) || (var_s1 & 1)) {
            playSfx(0);
            var_s0 = (s32)&messageScratchBuf;
            M2C_FIELD(var_s0, s8 *, 0) = 0;
            M2C_FIELD(&messageScratchBuf, s8 *, 0x1A6) = 0xA;
            M2C_FIELD(&messageScratchBuf, s8 *, 0x1A5) = 0;
            startMenuAnim((s32 *)(var_s0 + 0x1A1), 0, 7, 0, 0, 0x44, 0);
case11_setup:
            startMenuAnim((s32 *)(var_s0 + 0x1A0), 3, 7, 0, 0, -0xA0, 0);
            startMenuAnim((s32 *)(var_s0 + 0x1A3), 0, 0xA, 0, 0x3FFF, 0, 1);
        } else if (getPadPressedBits() & 0x4000) {
            raiseMenuConfirmFlag();
            var_a0 = 3;
block_52:
            goto block_52_late;
        } else {
            if (D_80228460_code_80222D60 > 0) {
                --D_80228460_code_80222D60;
            } else {
                assignCursorRacerSlot();
            }
        }
        goto block_76;
    case 4: {
        u8 *p = &menuPadIndex;
        if (!(updateTwoDigitEntry(p[0]) & 0xFF) /****/ && (var_v0_3 = -0xA0)) goto block_76;
        do { var_v0_3 = -0xA0; } while (0);
        initHudPanel(p - 0x247, 3, 1, 1, var_v0_3, 8, 0x9CU, 0x20U);
        initCenteredHudPanel(p - 0x27F, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, -0x52, 0x3C, 0x40, 0x14);
        initCenteredHudPanel(p - 0x2B7, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, -0x52, 0x5C, 0x40, 0x14);
        p[4] = 0;
        p[-2] = 0;
        p[-1] = 5;
        goto block_45;
    }
    case 8:
        do { var_v0_3 = -0xA0; } while (0);
        initHudPanel(&D_800BBBC4, 3, 1, 1, var_v0_3, 8, 0x9CU, 0x20U);
        initCenteredHudPanel(&D_800BBB8C, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, -0x52, 0x3C, 0x40, 0x14);
        initCenteredHudPanel(&raceHudState, (s32) &raceEndPanelImage, 3, 0, 0U, 0xAAU, -0x52, 0x5C, 0x40, 0x14);
        do { var_a0 = (s32)&menuSelectionIndex; } while (0); M2C_FIELD(var_a0, u8 *, 0) = 0; M2C_FIELD(var_a0, u8 *, -5) = 5; M2C_FIELD(var_a0, u8 *, -6) = 0;
block_45:
        do { startMenuAnim(&D_800BBE04, 2, 0xF, 0, var_v0_3, 0, 1); } while (0);
        playSfx(9);
        goto block_76;
    case 5:
        if (readMenuPadInput() & 0xFF) {
            if (getMenuConfirmFlag() & 0xFF) {
                var_a0 = 3;
            } else {
                if (M2C_FIELD(&menuSelectionIndex, u8 *, 0) != 0) {
                    startMenuTransition(6, 3);
                    var_a0 = 7;
                } else {
                    if (M2C_FIELD(gameState, u8 *, 0x86) == (M2C_FIELD(gameState, u8 *, 0x6E) - 1)) {
                        startMenuTransition(6, 3);
                    }
                    var_a0 = 3;
                }
            }
            goto block_52;
        }
        goto block_76;
block_52_late:
        pushMenuSelection(var_a0);
block_53:
        playSfx(0xA);
        goto block_76;
    case 7:
        if (updateSlotSelectMenu() & 0xFF) {
            getMenuConfirmFlag();
block_56:
            D_800BBE09 = 3;
        }
        goto block_76;
    case 3:
        if (var_s2 & 0xFF) {
            if (getMenuConfirmFlag() & 0xFF) {
                var_s7_arm = 1;
                goto block_76;
            }
            M2C_FIELD(gameState, u8 *, 0x86) = (u8) (M2C_FIELD(gameState, u8 *, 0x86) + 1);
            buildSelectableSlotList();
            setHudText(getHudString(0x76), -1, 0);
            if (!(getMenuConfirmFlag() & 0xFF) && ((u8) M2C_FIELD(gameState, u8 *, 0x86) < (u8) M2C_FIELD(gameState, u8 *, 0x6E))) {
                startMenuTransition(5, 3);
                playSfx(9);
            }
            if (M2C_FIELD(gameState, u8 *, 0x86) == M2C_FIELD(gameState, u8 *, 0x6E)) {
                var_a0_2 = 0;
                if (menuReadAllPads == 0) {
                    do {
                        u8 *dst = (u8 *)gameState;
                        s32 idx = var_a0_2;
                        (idx + dst)[0x79] = (u8) (&playerCarIndex)[idx];
                        temp_v0_2 = var_a0_2 + 1;
                        var_a0_2 = temp_v0_2;
                    } while (temp_v0_2 < 8);
                }
                cloneHudTemplate(M2C_FIELD(gameState, u8 *, 0x6E));
                D_800BBE09 = 3;
                if (selectMode == 0) {
                    menuTransitionIndex = 6;
                    var_a0_3 = 6;
                    goto block_75;
                }
                var_v0 = 0;
                if (menuRefreshFlag == 0) {
                    if (selectMode == 1) {
                        menuRefreshFlag = 0;
                        var_v0_5 = 4;
                    } else if (M2C_FIELD((gameState), u8 *, 0x70) == 3) {
                        var_v0_5 = 0xC;
                    } else if (M2C_FIELD(gameState, u8 *, 0x70) == 4) {
                        var_v0_5 = 8;
                    } else {
                        return 1;
                    }
block_74:
                    menuTransitionIndex = var_v0_5;
                    var_a0_3 = ((volatile struct {char pad[4]; s32 index;} *)(&menuTransitionIndex - 1))->index;
block_75:
                    runMenuTransition(var_a0_3);
                    return 0;
                }
                return var_v0;
            }
            goto block_76;
        }
        goto block_76;
    default: {
        u8 *state;
        goto tail_loaded;
    case 9:
    case 10:
block_76:
        temp_v1_2 = D_800BBE09;
tail_loaded:
        switch (temp_v1_2) {
        case 9: {
            volatile u16 *index = &selectCursor;
            u32 n = *(const u16 *)index;
            *index = n == temp_s6 ? 0 : *index + 1;
        }
            state = (u8 *)&gMenuHistory;
            ((u8 *)&gMenuHistory)[0] = ((u8 *)&gMenuHistory)[1];
            ((u8 *)&gMenuHistory)[2] = 0xB;
            ((u8 *)&gMenuHistory)[1] = 1;
            delta = 0x44;
            break;
        case 10:
            {
                volatile u16 *index = &selectCursor;
                *index = *index == 0 ? temp_s6 : *index - 1;
            }
            state = (u8 *)&gMenuHistory;
            ((u8 *)&gMenuHistory)[0] = ((u8 *)&gMenuHistory)[1];
            ((u8 *)&gMenuHistory)[2] = 0xB;
            ((u8 *)&gMenuHistory)[1] = 1;
            delta = -0x44;
            break;
        default:
            goto tail_return;
        }
        startMenuAnim((s32 *)(state - 3), 0, 7, 0, delta, 0, 1);
        startMenuAnim((s32 *)(state - 4), 2, 7, 0, -0xA0, 0, 0);
    tail_return:
        return (u8)var_s7_arm;
    }
    }
}

