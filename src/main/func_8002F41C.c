#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
s32 updateCheatCodeInput(s32);
s32 playSfxAtPosition(s32, s32, s32, s32);
s32 respawnAllRaceObjects();
s32 updatePadInput(s32);
s32 getPadPressedBits();
s16 countReadyPads(s32);
extern s32 gRaceObjectCount;
extern s8 raceBannerDone;
extern u8 D_8009328D;
extern u8 cheatToggle0;
extern void *gameState;
extern s32 D_800AD198;
extern s8 D_800AD1B0;
extern s32 gPadButtons;
extern s16 D_800AD1D0;
extern s16 cameraAssistTimer;
extern s8 D_80125014;
extern struct { s32 value; } D_80125290;
extern struct { s32 value; } D_801252EC;
extern struct { s32 value; } D_801252F0;
extern struct { s16 value; } D_802082C8;
typedef struct { u16 f0; u8 pad[14]; } Slot_802083F0;
extern Slot_802083F0 D_802083F0[];

/* Handles one frame of menu input: moves the cursor with the D-pad and triggers, toggles an option, and ends the screen on Start or after the idle timeout. */ /* Handles one frame of menu input: moves the cursor with the D-pad, toggles options on A/B, and ends the screen on Start or after the idle timeout. */ s32 func_8002F41C(void) {
    s32 slotIndex;
    s32 tempA0;
    s32 newPresses;
    s32 padButtons;
    s32 returnFlag;
    s32 var_v0;
    s32 slotOffset;
    returnFlag = 0;
    updateCheatCodeInput(getPadPressedBits());
    cameraAssistTimer = countReadyPads((*(u8 *)((s8 *)gameState + 0x70)) == 9);
    updatePadInput((*(u8 *)((s8 *)gameState + 0x70)) == 9);
    padButtons = gPadButtons;
    newPresses = (padButtons ^ D_800AD198) & padButtons;
    D_800AD198 = padButtons;
    if (cheatToggle0 != 0) {
        if (padButtons & 0x2000) {
            if (padButtons & 0x800) {
                do {
                    D_801252F0.value -= 8;
                } while (0);
            }
            if ((padButtons & 0x400) != 0) {
                D_801252F0.value += 8;
            }
            if ((padButtons & 0x200) != 0) {
                D_801252EC.value += 0x20;
            }
            if ((padButtons & 0x100) != 0) {
                D_801252EC.value -= 0x20;
            }
            if ((padButtons & 0x10) != 0) {
                D_80125290.value += 0x14;
            }
            if ((padButtons & 0x20) != 0) {
                D_80125290.value -= 0x14;
            }
            if ((padButtons & 0x2000) != 0) {
                if (padButtons & 4) {
                    slotIndex = 0;
                    while (slotIndex < gRaceObjectCount) {
                        slotOffset = (((slotIndex * 4 + slotIndex) * 8) - slotIndex) * 16;
                        slotIndex += 1;
                        *(s16 *)((char *)D_802083F0 + slotOffset) = slotIndex;
                    }
                    returnFlag = -1;
                }
                if ((padButtons & 0x2000) != 0) {
                    if (padButtons & 8) {
                        D_80125014 = 1;
                    }
                    if (padButtons & 0x2000) {
                        if (padButtons & 1) {
                            D_80125014 = 0;
                        }
                        if ((padButtons & 0x2000) && (newPresses & 2)) {
                            playSfxAtPosition(0, 0, 0x80, 0);
                            D_802082C8.value = D_802082C8.value == 0;
                        }
                    }
                }
            }
        }
        if (padButtons & 8) {
            if (padButtons & 4) {
                if (padButtons & 2) {
                    if (padButtons & 1) {
                        respawnAllRaceObjects();
                    }
                }
            }
        }
    }
    if (D_8009328D != 0) {
        if (getPadPressedBits() & 0x1000) {
            D_800AD1D0 = 0;
            raceBannerDone = 1;
            D_800AD1B0 = 1;
            returnFlag = -1;
        } else if (D_800AD1D0 == 0xE10) {
            returnFlag = -1;
            raceBannerDone = 1;
        }
    }
    return returnFlag;
}

