#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern volatile unsigned char D_801005C8;
extern unsigned char D_801005C9;
s32 isTimedFadeIdle();
s32 setScreenFade();
s32 drainPendingSlots();
s32 updateSlotFades();
s32 setTextDrawParams();
s32 setPrimColor(u8, u8, s32, s32);
s32 emitCountdownMarkerEdge();
s32 getPadPressedBits();
s32 setupRaceStartSlots();
s32 updateRaceCountdownStep();
s32 initPlayerSlotEntries();
s32 setPlayerSlotData();
s32 updateHudAnimation();
s32 setRacerNameBank();
extern char D_2049DC0[];
extern char D_80100598[];
extern s32 D_801005CC;
extern u8 raceStartPhase;
extern s16 gCountdownStep;
extern u8 D_8011EB6D;
extern s8 D_8011EB6E;
extern u16 countdownFrames;
extern s8 D_8011EB72;
extern s16 D_8011EB74;
extern s8 D_8011EB88;
extern char sRacerSlot0[];
extern char sRaceStartRacerSlot4[];
extern s16 gCountdownFinalStep;
extern u8 D_80122525;
extern u8 D_80122526;
extern char D_E0B6058[];

/* Runs one frame of the pre-race sequence (fade-in, countdown, start prompts). Returns 2 when finished, 4 on skip, 3 to go back to the menu, and 0/1 while still running. */ s32 func_800E183C(void) {
    s32 pressedButtons;
    s32 temp_v0;
    s32 newPresses;
    s32 result;
    s32 var_v0_3;
    u16 newCountdown;
    u32 fadeValue;
    u8 waitFlag;
    u8 phase;
    s32 fadeLevel;
    int fadeDoubled;
    volatile u8 pad[32];
    (void)&pad;

    result = 0;
    setTextDrawParams(1, 1, 0, 0, 0, 1, 0);
    fadeDoubled = D_801005C8 * 2;
    fadeValue = fadeDoubled;
    if (fadeValue >= 0x100U) {
        fadeValue = 0xFF;
    }
    fadeLevel = D_801005C8;
    setPrimColor(fadeLevel, fadeLevel, ~D_801005C8 & 0xFF, fadeValue & 0xFF);
    pressedButtons = getPadPressedBits();
    newPresses = pressedButtons ^ D_801005CC;
    D_801005CC = pressedButtons;
    newPresses &= pressedButtons;
    pressedButtons = newPresses;
    if ((pressedButtons & 0x9000) && (D_80122526 == 1)) {
        updateSlotFades();
        drainPendingSlots();
        D_8011EB88 = 1;
        return 4;
    }
    if (D_801005C9 == 0) {
        D_801005C8 = (u8) (D_801005C8 - 0xA);
        if ((u8) D_801005C8 < 0x5AU) {
            D_801005C9 = 1U;
        }
    } else {
        D_801005C8 = (u8) (D_801005C8 + 0xA);
        if ((u8) D_801005C8 >= 0xF3U) {
            D_801005C9 = 0U;
        }
    }
    phase = raceStartPhase;
    switch (phase) {
    case 0:
        if ((updateRaceCountdownStep() & 0xFF) == 1) {
            result = 1;
        } else {
            setTextDrawParams(1, 1, 0, 0, 0, 1, 0);
            setPrimColor(0xFFU, 0xFFU, 0xFF, 0xFF);
        }
    default:
        break;
    case 1:
        updateRaceCountdownStep();
        if (raceStartPhase == 2) {
            gCountdownFinalStep = 0xFA;
        }
        break;
    case 2:
        if (pressedButtons & 0x9000) {
            gCountdownStep = 0xFA;
        }
        updateRaceCountdownStep();
        break;
    case 3:
        if ((updateHudAnimation(sRacerSlot0) & 0xFF) == 1) {
            raceStartPhase = 4;
            D_8011EB72 = 3;
            countdownFrames = 0xC9;
            setupRaceStartSlots();
        } else if (pressedButtons & 0x9000) {
            updateSlotFades();
            drainPendingSlots();
            setScreenFade(0, 0x3F800000, 0, 0, 0, 8);
            D_8011EB6D = 1;
            raceStartPhase = 4;
            setupRaceStartSlots();
        }
        break;
    case 4:
        if (D_80122526 == 2) {
            updateHudAnimation(sRaceStartRacerSlot4);
        } else {
            {
                u8 __repair_i;
                for (__repair_i = 0; __repair_i < 5; __repair_i++) {
                    updateHudAnimation((__repair_i * 0xB80) + sRacerSlot0);
                }
            }
        }
        waitFlag = D_8011EB6D;
        if (waitFlag == 1) {
            if ((isTimedFadeIdle() & 0xFF) == waitFlag) {
                if (D_80122526 == 2) {
                    result = 2;
                } else if (D_80122526 == 1) {
                    result = 3;
                } else {
                    raceStartPhase = 5;
                }
                D_8011EB6E = 1;
                setScreenFade(1, 0x3F800000, 0, 0, 0, 8);
                D_8011EB6D = 0;
            }
        } else {
            newCountdown = countdownFrames + 1;
            countdownFrames = newCountdown;
            if ((s16) newCountdown == 0x7E) {
                emitCountdownMarkerEdge(0, 0xA, 0);
            } else if ((s16) countdownFrames == 0xCA) {
                initPlayerSlotEntries(sRaceStartRacerSlot4, D_2049DC0, D_E0B6058, 2);
                setPlayerSlotData(sRaceStartRacerSlot4, D_E0B6058, 0);
            }
            if ((s16) countdownFrames >= 0xC6) {
                D_8011EB72 = 2;
            }
            if (((s16) countdownFrames >= 0xE9) && (D_8011EB74 >= 0x8D)) {
                D_8011EB74 -= 0xA;
            }
            if ((s16) countdownFrames >= 0xCB) {
                D_8011EB72 = 3;
            }
            if ((pressedButtons & 0x9000) || ((s16) countdownFrames >= 0x119)) {
                updateSlotFades();
                drainPendingSlots();
                setScreenFade(0, 0x3F800000, 0, 0, 0, 8);
                D_8011EB6D = 1;
                D_8011EB72 = 4;
            }
        }
        break;
    case 5:
        D_80122525 = *(D_80100598 + D_80122525);
        setRacerNameBank(D_80122525);
        raceStartPhase = 6;
        break;
    }
    if (raceStartPhase == 6) {
        setScreenFade(1, 0x3F800000, 0, 0, 0, 8);
        return 2;
    } else {
        return result & 0xFF;
    }
}

