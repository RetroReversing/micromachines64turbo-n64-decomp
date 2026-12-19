#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
s32 isTimedFadeIdle();
void setScreenFade();
void playSfx();
s32 getPadHeldButtons(void);
s32 getPadPressedBits(void);
void setRacerNameBank();
extern char D_80100598[];
extern s32 D_801005A0;
extern s16 D_801005A4;
extern s8 raceStartPhase;
extern s8 D_8011EB6E;
extern u8 D_8011EB7C;
extern u16 D_8011EB7E;
extern u8 D_8011EB80;
extern s16 D_8011EB82;
extern u8 D_8011EB84;
extern s8 D_8011EB85;
extern u16 D_8011EB86;
extern u8 D_80122525;

/* Runs one step of the vehicle-select screen state machine: car choice, countdown and transition to the race start. */ void updateVehicleSelectState(void) {
    s32 dpadState;
    s32 buttonsPressed;
    s32 buttonChanges;
    s32 buttonsNow;
    u8 temp_v0_3;
    u8 nextCarIndex;

    switch (D_8011EB7C) {
    case 0:
        setScreenFade(1, 0x3F800000, 0, 0, 0U, 8U);
        D_8011EB6E = 1;
        D_8011EB7C = 1;
        return;
    case 1:
        if ((isTimedFadeIdle() & 0xFF) != 1) {
            return;
        }
        goto block_20;
    default:
        return;
    case 2:
        dpadState = getPadHeldButtons();
        buttonsNow = getPadPressedBits();
        buttonChanges = buttonsNow ^ D_801005A0;
        D_801005A0 = buttonsNow;
        buttonsPressed = buttonChanges & buttonsNow;
        buttonsNow = buttonsPressed;
        if ((dpadState & 4) || (buttonsNow & 0x200)) {
            if (D_80122525 != 0) {
                D_8011EB7E = 0xB;
                D_8011EB85 = 1;
                nextCarIndex = D_80122525 - 1;
                goto block_13;
            }
            goto block_14;
        }
        if ((dpadState & 8) || (buttonsNow & 0x100)) {
            if ((u8) D_80122525 < 4U) {
                D_8011EB7E = 0xB;
                D_8011EB85 = -1;
                nextCarIndex = D_80122525 + 1;
block_13:
                D_80122525 = nextCarIndex;
                D_8011EB7C = 3;
                playSfx(0);
            }
block_14:
            D_801005A4 = 0;
        } else if ((buttonsNow & 0x9000) || (D_801005A4 >= 0x26C)) {
            D_8011EB7E = 0xF;
            D_8011EB7C = 4;
            D_801005A4 = 0;
            playSfx(6);
        }
        D_801005A4 = (u16) D_801005A4 + 1;
        return;
    case 3:
        if (D_8011EB7E == 0) {
block_20:
            D_8011EB7C = 2;
            return;
        }
        D_8011EB7E -= 1;
        D_8011EB86 += D_8011EB85 * 5;
        return;
    case 4:
        if (D_8011EB7E == 0) {
            D_8011EB7C = 5;
            D_8011EB7E = 0xF;
            return;
        }
        goto block_26;
    case 5:
        if (D_8011EB7E == 0) {
            D_8011EB7C = 6;
            return;
        }
block_26:
        D_8011EB7E -= 1;
        return;
    case 6:
        if (D_8011EB82 >= 0xF1) {
            D_8011EB7C = 7;
            setScreenFade(0, 0x3F800000, 0, 0, 0U, 8U);
            D_80122525 = *(D_80100598 + D_80122525);
            setRacerNameBank((s16) D_80122525);
            return;
        }
        D_8011EB82 = (s8) D_8011EB80 + (u16) D_8011EB82;
        temp_v0_3 = D_8011EB80 + 2;
        D_8011EB80 = temp_v0_3;
        if ((s8) temp_v0_3 >= 0x15) {
            D_8011EB80 = 0x14;
        }
        D_8011EB84 += 1;
        if ((u8) D_8011EB84 >= 0x10U) {
            D_8011EB84 = 0;
            return;
        }
        break;
    case 7:
        if ((isTimedFadeIdle() & 0xFF) == 1) {
            raceStartPhase = 6;
        }
        break;
    }
}

