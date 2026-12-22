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
s32 getPadPakStatusForChannel(s32); /* matched callee */
void clearPadBlockedMask(void); /* matched callee */
s32 lookupMenuSlot(s32); /* matched callee */
s32 isMenuAnimRunning(s32); /* matched callee */
void raiseMenuConfirmFlag(void); /* matched callee */
s32 getPadHeldButtons(void); /* matched callee */
s32 getPadPressedBits(void); /* matched callee */
void setMenuHudPos(void *, s16, s16); /* matched callee */
s32 pollHudSlotAnim(void); /* matched callee */
void dispatchMenuButtons(void); /* matched callee */
s16 getHudSlotValue(u8);                              /* extern */
void startMenuAnim(u8 *, s32, s32, s16, s16, s16, u8);
s32 updateMenuTransition();                                /* extern */
M2C_UNK startMenuTransition(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK refreshSlotEntryFlags();              /* extern */
M2C_UNK findFreeMenuSlot(M2C_UNK);       /* extern */
M2C_UNK removeSlotEntry();              /* extern */
void loadSlotEntries(s32);            /* extern */
s32 stepSlotMenuSelection(M2C_UNK, M2C_UNK *); /* extern */
s32 tryMenuSlotSelection(M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK addHighScoreEntry(s8, M2C_UNK *); /* extern */
M2C_UNK writeSaveSlotEntry(s8);            /* extern */
M2C_UNK drawSlotSelectMenuFrame();              /* extern */
extern void *gameState;
extern s8 D_80096B18;
extern M2C_UNK D_800BC210;
extern s32 D_800BC5E8;
extern M2C_UNK slotCapacity;
extern M2C_UNK slotEntryCount;
extern M2C_UNK D_800BC806;
extern M2C_UNK D_800BC807;
extern u8 slotMenuIndex;
extern u8 slotMenuEntryCursor;
extern u8 gCurrentSlotIndex;
extern u8 D_800BCFAC;
extern u8 D_800BCFAD;
extern u8 D_800BCFB5;
extern u8 D_800BCFB6;
extern u8 menuStates;
extern u8 gSlotMenuState;
extern u8 D_800BD09F;
extern u8 D_80247BC0;
extern u8 D_80247BC1;
extern s32 lastPadPressed;

/* Runs one frame of the slot select menu state machine from pad input; returns 1 when the menu is finished. */ s32 func_80242BBC(void) {
    M2C_UNK sp20;
    M2C_UNK var_a1;
    M2C_UNK var_a2;
    s32 *var_a0;
    s32 *var_a0_3;
    s32 *var_a0_5;
    s32 temp_a0;
    s32 previous;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s8 temp_v0_3;
    s8 temp_v0_4;
    s8 var_a0_4;
    s8 var_s0_2;
    s8 var_v0;
    u8 temp_s2;

    var_s2 = 1;
    { s32 state = gSlotMenuState;
    if (state >= 0x1C) goto skip_input;
    if (state < 0x1A) goto skip_input;
    }
    var_s0 = getPadPressedBits();
    temp_v0_2 = var_s0 ^ lastPadPressed;
    temp_v0 = var_s0 & 0xFFFF;
    lastPadPressed = temp_v0;
    var_s0 = temp_v0_2 & temp_v0;
    var_s1 = getPadHeldButtons();
skip_input:
    if (M2C_FIELD(&gSlotMenuState, u8 *, 0) != 0) {
        drawSlotSelectMenuFrame();
        var_s2 = updateMenuTransition();
    }
    switch (M2C_FIELD(&gSlotMenuState, u8 *, 0)) {
    case 0:
        D_80247BC1 = 1;
        startMenuAnim(&D_800BCFAC, 2, 0x1E, 0, -0x80, 0, 1);
        startMenuTransition(5, 3);
        playSfx(9);
        M2C_FIELD(&D_800BD09F, s8 *, 0) = 1;
        M2C_FIELD(&D_800BD09F, s8 *, -1) = 3;
        clearPadBlockedMask();
        return 0;
    case 5:
        temp_s2 = M2C_FIELD(&slotMenuIndex, u8 *, 0);
        M2C_FIELD(&slotMenuIndex, u8 *, 0) = (u8) M2C_FIELD(&slotMenuIndex, u8 *, -1);
        M2C_FIELD(&slotMenuIndex, u8 *, 0xF5) = 3U;
        startMenuAnim(&slotMenuIndex + 3, 2, 0x1E, 0, -0x100, 0, 1);
        playSfx(9);
        temp_v0_2 = stepSlotMenuSelection(1, &sp20);
        if (temp_v0_2 & 0xFF) {
            if (*((u8 *)&D_800BC807 + (M2C_FIELD(&slotMenuIndex, u8 *, 0) * 0x134)) == 5) {
                M2C_FIELD(&slotMenuIndex, s32 *, -0x9C1) = 1;
                M2C_FIELD(&slotMenuIndex, s8 *, 0xF6) = 0x1A;
            } else {
                if (*((u8 *)&D_800BC807 + (M2C_FIELD(&slotMenuIndex, u8 *, 0) * 0x134)) == 4) {
                    M2C_FIELD(&slotMenuIndex, s8 *, 0xF6) = 0xD;
                } else {
                    M2C_FIELD(&D_800BD09F, s8 *, 0) = 0x15;
                }
            }
        } else {
            M2C_FIELD(&D_800BD09F, s8 *, 0) = 0x14;
        }
        if (M2C_FIELD(&D_800BCFB5, u8 *, 0) == 0) {
            if (((M2C_FIELD(&D_800BCFB5, u8 *, 0xEA) == 0x14) | (M2C_FIELD(&D_800BCFB5, u8 *, 0xEA) == 0x1A)) != 0) {
                if ((*((u8 *)&slotCapacity + ((s8) temp_s2 * 0x134)) != 0) && (lookupMenuSlot((s32) (s8) temp_s2) >= 8)) {
                    startMenuAnim((s8 *)&D_800BCFB5 - 7, 0, 0xF, 0, 0xFF, 0x7F, 1);
                    return 0;
block_132:
                    startMenuAnim(var_a0, var_a1, var_a2, 0, -0x100, 0, 1);
                    return 0;
                }
                /* Duplicate return node #154. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #154. Try simplifying control flow for better match */
            return 0;
        }
        return 0;
    case 6:
        M2C_FIELD(&slotMenuIndex, u8 *, 0) = (u8) M2C_FIELD(&slotMenuIndex, u8 *, -1);
        M2C_FIELD(&slotMenuIndex, s8 *, 0xF6) = 0xD;
        M2C_FIELD(&slotMenuIndex, u8 *, 0xF5) = 3U;
        startMenuAnim((s8 *)&slotMenuIndex + 3, 2, 0x1E, 0, -0x100, 0, 1);
        playSfx(9);
        if ((M2C_FIELD(&slotMenuIndex, u8 *, 0xC) == 0) && (*((u8 *)&slotCapacity + (M2C_FIELD(&slotMenuIndex, u8 *, 0) * 0x134)) != 0) && (lookupMenuSlot((s32) M2C_FIELD(&slotMenuIndex, u8 *, 0)) >= 8)) {
            startMenuAnim((s8 *)&slotMenuIndex + 5, 0, 0xF, 0, 0x7F, 0xFF, 1);
            return 0;
        }
        goto block_153;
    case 24:
        M2C_FIELD(&gSlotMenuState, u8 *, 0) = 3U;
        M2C_FIELD(&gSlotMenuState, s8 *, 1) = 0x19;
        startMenuAnim(&gSlotMenuState - 0xF2, 2, 0x1E, 0, -0x100, 0, 1);
        var_a0_2 = 9;
block_152:
        playSfx(var_a0_2);
        goto block_153;
    case 7:
        M2C_FIELD(&gSlotMenuState, u8 *, 0) = 3U;
        M2C_FIELD(&gSlotMenuState, s8 *, 1) = 0x16;
        startMenuAnim(&gSlotMenuState - 0xF2, 2, 0x1E, 0, -0x100, 0, 1);
        var_a0_2 = 9;
        goto block_152;
    case 8:
        M2C_FIELD(&gSlotMenuState, u8 *, 0) = 3U;
        M2C_FIELD(&gSlotMenuState, s8 *, 1) = 0x17;
        startMenuAnim(&gSlotMenuState - 0xF2, 2, 0x1E, 0, -0x100, 0, 1);
        var_a0_2 = 9;
        goto block_152;
    case 3:
    case 4:
        if (!(isMenuAnimRunning((s32) M2C_FIELD(&D_800BCFAC, u8 *, 0)) & 0xFF) && (var_s2 & 0xFF)) {
            M2C_FIELD(&D_800BCFAC, u8 *, 0xF2) = (u8) M2C_FIELD(&D_800BCFAC, u8 *, 0xF3);
        }
        /* Duplicate return node #154. Try simplifying control flow for better match */
        return 0;
    case 1:
        M2C_FIELD(&D_800BC5E8, s32 *, 0) = 1;
        if (tryMenuSlotSelection(1, &sp20) & 0xFF) {
            M2C_FIELD(&D_800BC5E8, u8 *, 0x9C1) = (u8) M2C_FIELD(&D_800BC5E8, u8 *, 0x9C0);
            M2C_FIELD(&D_800BC5E8, u8 *, 0xAB6) = 5U;
            if (*((u8 *)&D_800BC807 + (M2C_FIELD(&D_800BC5E8, u8 *, 0x9C1) * 0x134)) == 5) {
                M2C_FIELD(&D_800BC5E8, s8 *, 0xAB7) = 0x1A;
                M2C_FIELD(&D_800BC5E8, u8 *, 0xAB6) = 3U;
                startMenuAnim((s8 *)&D_800BC5E8 + 0x9C4, 2, 0x1E, 0, -0x100, 0, 1);
                return 0;
            }
            temp_a0 = M2C_FIELD(&slotMenuIndex, u8 *, 0) * 0x134;
            if (*((u8 *)&D_800BC807 + temp_a0) == 2) {
                *((u8 *)&D_800BC807 + temp_a0) = 1;
                return 0;
            }
            /* Duplicate return node #154. Try simplifying control flow for better match */
            return 0;
        }
        M2C_FIELD(&D_800BD09F, s8 *, 0) = 0x14;
        M2C_FIELD(&D_800BD09F, s8 *, -1) = 3;
        startMenuAnim((s8 *)&D_800BD09F - 0xF3, 2, 0x1E, 0, -0x100, 0, 1);
        return 0;
    case 2:
        D_80096B18 = 0;
        return 1;
    case 42:
        return 1;
    case 29:
        raiseMenuConfirmFlag();
        return 1;
    case 28:
        M2C_FIELD(&D_800BC5E8, s32 *, 0) = 0;
        M2C_FIELD(&D_800BC5E8, u8 *, 0xAB5) = (u8) M2C_FIELD(&D_800BC5E8, u8 *, 0xAB6);
        M2C_FIELD(&D_800BC5E8, s8 *, 0xAB7) = 0x1B;
        M2C_FIELD(&D_800BC5E8, u8 *, 0xAB6) = 3U;
        playSfx(0xA);
        startMenuAnim((s8 *)&D_800BC5E8 + 0x9C4, 2, 0x1E, 0, -0x100, 0, 1);
        return 0;
    case 27:
        previous = D_800BC5E8;
        if ((var_s0 & 0x200) || (var_s1 & 4)) {
            M2C_FIELD(&D_800BC5E8, s32 *, 0) -= 1;
        }
        if ((var_s0 & 0x100) || (var_s1 & 8)) {
            M2C_FIELD(&D_800BC5E8, s32 *, 0) += 1;
        }
        if (M2C_FIELD(&D_800BC5E8, s32 *, 0) < 0) {
            M2C_FIELD(&D_800BC5E8, s32 *, 0) = 0;
        }
        if (M2C_FIELD(&D_800BC5E8, s32 *, 0) >= 2) {
            M2C_FIELD(&D_800BC5E8, s32 *, 0) = 1;
        }
        if (previous != D_800BC5E8) {
            playSfx(0);
        }
        if ((var_s0 & 0x9000) != 0) {
            playSfx(6);
            if (M2C_FIELD(&D_800BC5E8, s32 *, 0) != 0) {
                if (M2C_FIELD(&D_800BC5E8, s32 *, 0) == 1) {
                    goto block_107;
                }
                return 0;
            }
            M2C_FIELD(&D_800BC5E8, s32 *, 0) = 0;
            clearPadBlockedMask();
            M2C_FIELD(&D_800BC5E8, u8 *, 0xAB5) = (u8) M2C_FIELD(&D_800BC5E8, u8 *, 0xAB6);
            M2C_FIELD(&D_800BC5E8, s8 *, 0xAB7) = 1;
            M2C_FIELD(&D_800BC5E8, u8 *, 0xAB6) = 4U;
block_150:
            var_a0_3 = &D_800BCFAC;
block_151:
            startMenuAnim(var_a0_3, 3, 0x1E, 0, 0, 0x100, 1);
            var_a0_2 = 0xA;
            goto block_152;
        }
        /* Duplicate return node #154. Try simplifying control flow for better match */
        return 0;
    case 34:
        M2C_FIELD(&menuStates, u8 *, 0) = (u8) M2C_FIELD(&menuStates, u8 *, 1);
        M2C_FIELD(&menuStates, s8 *, 2) = 0x20;
        M2C_FIELD(&menuStates, u8 *, 1) = 3U;
        playSfx(0xA);
        startMenuAnim(&menuStates - 0xF1, 2, 0x1E, 0, -0x100, 0, 1);
        return 0;
    case 35:
        M2C_FIELD(&menuStates, u8 *, 0) = (u8) M2C_FIELD(&menuStates, u8 *, 1);
        M2C_FIELD(&menuStates, s8 *, 2) = 0x21;
        M2C_FIELD(&menuStates, u8 *, 1) = 3U;
        playSfx(0xA);
        startMenuAnim(&menuStates - 0xF1, 2, 0x1E, 0, -0x100, 0, 1);
        return 0;
    case 32:
    case 33:
        clearPadBlockedMask();
        startMenuAnim(&D_800BCFAC, 3, 0x1E, 0, 0, 0x100, 1);
        playSfx(0xA);
        M2C_FIELD(&menuStates, u8 *, 0) = (u8) M2C_FIELD(&menuStates, u8 *, 1);
        M2C_FIELD(&menuStates, u8 *, 1) = 4U;
        M2C_FIELD(&menuStates, s8 *, 2) = 1;
        goto block_153;
    case 30:
        if (D_80247BC0 != 0) {
            startMenuAnim(&D_800BCFAC, 3, 0x1E, 0, 0, 0x100, 1);
            playSfx(0xA);
            M2C_FIELD(&menuStates, u8 *, 0) = (u8) M2C_FIELD(&menuStates, u8 *, 1);
            M2C_FIELD(&menuStates, u8 *, 1) = 4U;
            M2C_FIELD(&menuStates, s8 *, 2) = 0x22;
        } else {
            startMenuAnim(&D_800BCFAC, 3, 0x1E, 0, 0, 0x100, 1);
            playSfx(0xA);
            M2C_FIELD(&menuStates, u8 *, 0) = (u8) M2C_FIELD(&menuStates, u8 *, 1);
            M2C_FIELD(&menuStates, u8 *, 1) = 4U;
            M2C_FIELD(&menuStates, s8 *, 2) = 0x23;
        }
        goto block_153;
    case 31:
        D_80247BC1 = 0;
        M2C_FIELD(&menuStates, u8 *, 0) = (u8) M2C_FIELD(&menuStates, u8 *, 1);
        M2C_FIELD(&menuStates, s8 *, 2) = 0x1E;
        M2C_FIELD(&menuStates, u8 *, 1) = 3U;
        playSfx(0xA);
        startMenuAnim(&menuStates - 0xF1, 2, 0x1E, 0, -0x100, 0, 1);
        return 0;
    case 41:
        M2C_FIELD(&menuStates, u8 *, 0) = (u8) M2C_FIELD(&menuStates, u8 *, 1);
        M2C_FIELD(&menuStates, s8 *, 2) = 0x2A;
        M2C_FIELD(&menuStates, u8 *, 1) = 4U;
        startMenuAnim(&menuStates - 0xF1, 3, 0x1E, 0, 0, 0x100, 1);
        playSfx(0xA);
        return 0;
    case 40:
        M2C_FIELD(&menuStates, u8 *, 0) = (u8) M2C_FIELD(&menuStates, u8 *, 1);
        M2C_FIELD(&menuStates, s8 *, 2) = 0x29;
        M2C_FIELD(&menuStates, u8 *, 1) = 3U;
        playSfx(0xA);
        startMenuAnim(&menuStates - 0xF1, 2, 0x1E, 0, -0x100, 0, 1);
        return 0;
    case 26:
        previous = D_800BC5E8;
        if ((var_s0 & 0x200) || (var_s1 & 4)) {
            M2C_FIELD(&D_800BC5E8, s32 *, 0) -= 1;
        }
        if ((var_s0 & 0x100) || (var_s1 & 8)) {
            M2C_FIELD(&D_800BC5E8, s32 *, 0) += 1;
        }
        if (D_80247BC1 != 0) {
            if (M2C_FIELD(&D_800BC5E8, s32 *, 0) < 0) {
                M2C_FIELD(&D_800BC5E8, s32 *, 0) = 0;
            }
            if (M2C_FIELD(&D_800BC5E8, s32 *, 0) >= 3) {
                M2C_FIELD(&D_800BC5E8, s32 *, 0) = 2;
            }
        } else {
            if (M2C_FIELD(&D_800BC5E8, s32 *, 0) < 0) {
                M2C_FIELD(&D_800BC5E8, s32 *, 0) = 0;
            }
            if (M2C_FIELD(&D_800BC5E8, s32 *, 0) >= 2) {
                M2C_FIELD(&D_800BC5E8, s32 *, 0) = 1;
            }
        }
        if (previous != D_800BC5E8) {
            playSfx(0);
        }
        if ((var_s0 & 0x9000) != 0) {
            playSfx(6);
            switch (D_800BC5E8) {
            case 2:
                goto option_two;
            default:
                return 0;
            case 0:
                if (getPadPakStatusForChannel((s32) M2C_FIELD(&slotMenuIndex, u8 *, 0)) == 0) {
                    D_80247BC0 = 1;
                    startMenuAnim(&D_800BCFAC, 3, 0x1E, 0, 0, 0x100, 1);
                } else {
                    D_80247BC0 = 0;
                    startMenuAnim(&D_800BCFAC, 3, 0x1E, 0, 0, 0x100, 1);
                }
                playSfx(0xA);
                M2C_FIELD(&menuStates, u8 *, 0) = (u8) M2C_FIELD(&menuStates, u8 *, 1);
                M2C_FIELD(&menuStates, u8 *, 1) = 4U;
                M2C_FIELD(&menuStates, s8 *, 2) = 0x1F;
                goto block_153;
            case 1:
                if (D_80247BC1 == 0) {
                    goto block_107;
                }
                M2C_FIELD(&menuStates, u8 *, 0) = (u8) M2C_FIELD(&menuStates, u8 *, 1);
                M2C_FIELD(&menuStates, s8 *, 2) = 0x1C;
                M2C_FIELD(&menuStates, u8 *, 1) = 4U;
                startMenuAnim(&menuStates - 0xF1, 3, 0x1E, 0, 0, 0x100, 1);
                playSfx(0xA);
                return 0;
block_107:
                startMenuAnim(&D_800BCFAC, 3, 0x1E, 0, 0, 0x100, 1);
                playSfx(0xA);
                M2C_FIELD(&menuStates, u8 *, 0) = (u8) M2C_FIELD(&menuStates, u8 *, 1);
                M2C_FIELD(&menuStates, u8 *, 1) = 4U;
                M2C_FIELD(&menuStates, s8 *, 2) = 0x28;
                goto block_153;
option_two:
                clearPadBlockedMask();
                M2C_FIELD(&menuStates, u8 *, 0) = (u8) M2C_FIELD(&menuStates, u8 *, 1);
                M2C_FIELD(&menuStates, s8 *, 2) = 1;
                M2C_FIELD(&menuStates, u8 *, 1) = 4U;
                startMenuAnim(&menuStates - 0xF1, 3, 0x1E, 0, 0, 0x100, 1);
                playSfx(0xA);
                return 0;
            }
        }
        /* Duplicate return node #154. Try simplifying control flow for better match */
        return 0;
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 20:
    case 25:
        if (M2C_FIELD(&gSlotMenuState, u8 *, 0) == 0x14) {
            if (stepSlotMenuSelection(1, &sp20) & 0xFF) {
                M2C_FIELD(&gSlotMenuState, u8 *, -0xF6) = (u8) M2C_FIELD(&gSlotMenuState, u8 *, -0xF5);
                M2C_FIELD(&gSlotMenuState, u8 *, -1) = (u8) M2C_FIELD(&gSlotMenuState, u8 *, 0);
                M2C_FIELD(&gSlotMenuState, s8 *, 1) = 5;
                M2C_FIELD(&gSlotMenuState, u8 *, 0) = 4U;
                goto block_118;
            }
        } else if (tryMenuSlotSelection(1, &sp20) & 0xFF) {
            if (M2C_FIELD(&slotMenuIndex, u8 *, 0) != M2C_FIELD(&slotMenuIndex, u8 *, -1)) {
                M2C_FIELD(&slotMenuIndex, u8 *, 0xF4) = (u8) M2C_FIELD(&slotMenuIndex, u8 *, 0xF5);
                { u8 *base = &slotMenuIndex;
                  u8 *next = base + 0xF6;
                  var_a0_4 = (*((u8 *)&D_800BC807 + (base[-1] * 0x134)) == 1) ? 5 : 6;
                  *next = var_a0_4;
                }
                M2C_FIELD(&gSlotMenuState, u8 *, 0) = 4U;
                startMenuAnim(&gSlotMenuState - 0xF2, 3, 0x1E, 0, 0, 0x100, 1);
                goto block_finish;
            }
        } else {
            M2C_FIELD(&D_800BCFAC, u8 *, 0xF1) = (u8) M2C_FIELD(&D_800BCFAC, u8 *, 0xF2);
            M2C_FIELD(&D_800BCFAC, s8 *, 0xF3) = 5;
            M2C_FIELD(&D_800BCFAC, u8 *, 0xF2) = 4U;
startMenuAnim(&D_800BCFAC, 3, 0x1E, 0, 0, 0x100, 1); goto block_finish;
block_118:
            var_a0_5 = &D_800BCFAC;
block_119:
            startMenuAnim(var_a0_5, 3, 0x1E, 0, 0, 0x100, 1);
        }
block_finish:
        dispatchMenuButtons();
        return 0;
    case 16:
        if (pollHudSlotAnim() & 0xFF) {
            refreshSlotEntryFlags();
            findFreeMenuSlot(1);
            return 0;
        }
        /* Duplicate return node #154. Try simplifying control flow for better match */
        return 0;
    case 17:
        if (pollHudSlotAnim() & 0xFF) {
            refreshSlotEntryFlags();
            if ((s32) M2C_FIELD(&slotMenuEntryCursor, u8 *, 0) < (*((u8 *)&slotEntryCount + (M2C_FIELD(&slotMenuEntryCursor, u8 *, -1) * 0x134)) - 1)) {
                M2C_FIELD(&slotMenuEntryCursor, u8 *, 0) = (u8) (M2C_FIELD(&slotMenuEntryCursor, u8 *, 0) + 1);
                if (M2C_FIELD(gameState, u8 *, 0x84) == 8) {
                    M2C_FIELD(&slotMenuEntryCursor, s8 *, 0xF4) = 0xE;
                } else {
                    ((M2C_UNK (*)(s8))addHighScoreEntry)((s8) M2C_FIELD(&slotMenuEntryCursor, u8 *, 0));
                    M2C_FIELD(&slotMenuEntryCursor, s8 *, 0xF4) = 0x11;
                }
                goto block_153;
            }
            M2C_FIELD(&gSlotMenuState, u8 *, 0) = 0xEU;
            return 0;
        }
        /* Duplicate return node #154. Try simplifying control flow for better match */
        return 0;
    case 18:
        if (isMenuAnimRunning((s32) M2C_FIELD(&D_800BCFAD, u8 *, 0)) & 0xFF) {
            setMenuHudPos((M2C_FIELD(&D_800BCFAD, u8 *, -2) * 0x38) + (&D_800BCFAD - 0xD9D), getHudSlotValue(M2C_FIELD(&D_800BCFAD, u8 *, 0)), 0);
            return 0;
        }
        M2C_FIELD(&gSlotMenuState, u8 *, 0) = 0x13U;
        startMenuAnim(&gSlotMenuState - 0xF1, 0, 0xC, 0, 0, -0x11, 1);
        goto block_153;
    case 19:
        if (((s32) M2C_FIELD(&gCurrentSlotIndex, u8 *, 0) < (M2C_FIELD(gameState, u8 *, 0x84) - 1)) && (isMenuAnimRunning((s32) M2C_FIELD(&gCurrentSlotIndex, u8 *, 2)) & 0xFF)) {
            s16 angle = getHudSlotValue(M2C_FIELD(&gCurrentSlotIndex, u8 *, 2));
            var_s0_2 = M2C_FIELD(&gCurrentSlotIndex, u8 *, 0) + 1;
            if (var_s0_2 < (s32) M2C_FIELD(gameState, u8 *, 0x84)) {
                do {
                    setMenuHudPos((var_s0_2 * 0x38) + (u8 *)&D_800BC210, 0, angle);
                    var_s0_2++;
                } while (var_s0_2 < (s32) M2C_FIELD(gameState, u8 *, 0x84));
                return 0;
            }
            goto block_153;
        }
        removeSlotEntry();
        return 0;
    case 21:
        loadSlotEntries(M2C_FIELD(&slotMenuIndex, u8 *, 0));
        M2C_FIELD(&slotMenuIndex, u8 *, 0xF4) = (u8) M2C_FIELD(&slotMenuIndex, u8 *, 0xF5);
        M2C_FIELD(&slotMenuIndex, u8 *, 0xF5) = 4U;
        M2C_FIELD(&slotMenuIndex, s8 *, 0xF6) = 6;
        startMenuAnim(&slotMenuIndex + 3, 3, 0x1E, 0, 0, 0x100, 1);
        playSfx(0xA);
        return 0;
    case 22:
        if (M2C_FIELD(&D_800BCFB5, u8 *, 0) != 0) {
            *((u8 *)&D_800BC806 + (M2C_FIELD(&D_800BCFB5, u8 *, -0xC) * 0x134)) = 2;
            *((u8 *)&D_800BC807 + (M2C_FIELD(&D_800BCFB5, u8 *, -0xC) * 0x134)) = 2;
            *((u8 *)&slotCapacity + (M2C_FIELD(&D_800BCFB5, u8 *, -0xC) * 0x134)) = 0x10;
            *((u8 *)&slotEntryCount + (M2C_FIELD(&D_800BCFB5, u8 *, -0xC) * 0x134)) = 0;
            M2C_FIELD(&D_800BCFB5, u8 *, 0xEA) = 6U;
        } else {
            M2C_FIELD(&D_800BD09F, s8 *, 0) = 8;
        }
        M2C_FIELD(&menuStates, u8 *, 0) = (u8) M2C_FIELD(&menuStates, u8 *, 1);
        M2C_FIELD(&menuStates, u8 *, 1) = 4U;
        startMenuAnim(&menuStates - 0xF1, 3, 0x1E, 0, 0, 0x100, 1);
        playSfx(0xA);
        return 0;
    case 38:
        M2C_FIELD(&gSlotMenuState, u8 *, 0) = 3U;
        M2C_FIELD(&gSlotMenuState, s8 *, 1) = 0x27;
        startMenuAnim(&gSlotMenuState - 0xF2, 2, 0x1E, 0, -0x100, 0, 1);
        var_a0_2 = 9;
        goto block_152;
    case 39:
        M2C_FIELD(&menuStates, u8 *, 0) = (u8) M2C_FIELD(&menuStates, u8 *, 1);
        M2C_FIELD(&menuStates, s8 *, 2) = 2;
        M2C_FIELD(&menuStates, u8 *, 1) = 3U;
        startMenuAnim(&menuStates - 0xF1, 3, 0x1E, 0, 0, 0x100, 1);
        startMenuTransition(6, 3);
        var_a0_2 = 0xA;
        goto block_152;
    case 36:
        M2C_FIELD(&gSlotMenuState, u8 *, 0) = 3U;
        M2C_FIELD(&gSlotMenuState, s8 *, 1) = 0x25;
        startMenuAnim(&gSlotMenuState - 0xF2, 2, 0x1E, 0, -0x100, 0, 1);
        var_a0_2 = 9;
        goto block_152;
    case 37:
        writeSaveSlotEntry(M2C_FIELD(&D_800BCFB6, s8 *, 0));
        M2C_FIELD(&D_800BCFB6, u8 *, 0xE7) = (u8) M2C_FIELD(&D_800BCFB6, u8 *, 0xE8);
        M2C_FIELD(&D_800BCFB6, s8 *, 0xE9) = 2;
        M2C_FIELD(&D_800BCFB6, u8 *, 0xE8) = 3U;
        startMenuAnim(&D_800BCFB6 - 0xA, 3, 0x1E, 0, 0, 0x100, 1);
        startMenuTransition(6, 3);
        var_a0_2 = 0xA;
        goto block_152;
    case 23:
        writeSaveSlotEntry(M2C_FIELD(&D_800BCFB6, s8 *, 0));
        M2C_FIELD(&D_800BCFB6, s8 *, 0xE9) = 0x24;
        M2C_FIELD(&D_800BCFB6, u8 *, 0xE7) = (u8) M2C_FIELD(&D_800BCFB6, u8 *, 0xE8);
        M2C_FIELD(&D_800BCFB6, u8 *, 0xE8) = 4U;
        startMenuAnim(&D_800BCFAC, 3, 0x1E, 0, 0, 0x100, 1);
        playSfx(0xA);
        /* fallthrough */
    default:
block_153:
        return 0;
    }
}


