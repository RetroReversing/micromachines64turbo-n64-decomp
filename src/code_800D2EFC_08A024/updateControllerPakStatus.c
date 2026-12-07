#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern u8 D_801005AC;
extern u16 D_801005AE;
extern u8 D_800AD20F;
extern char D_800CD920[];
extern char D_800CD930[];
extern char D_800CD94C[];
extern char D_800CD964[];
extern char D_800CD978[];
extern char D_800CD990[];
extern char D_800CD9A0[];
extern char D_800CD9B0[];
extern s32 D_801005A8;
extern u8 D_80122521;
extern u8 D_80122524;
s32 setScreenFade(s32, s32, s32, s32, s32, s32);
s32 checkPadState(s32);
s32 setTextDrawParams(s32, s32, s32, s32, s32, s32, s32);
s32 setPrimColor(s32, s32, s32, s32);
s32 addFormattedTextEntry(char *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 getPadPressedBits(void);
s32 countReadyPads(s32);

/* Checks each controller pak, shows the pak-status or ready screen, and returns 1 once the pak check should be dismissed. */ /* Checks controller pak readiness and updates the status screen and timeout. */ s32 updateControllerPakStatus(void) {
    s32 pakStatuses[4];
    s32 controllerIndex;
    s32 pakStatus;
    s32 allPaksReady;
    s32 pressedButtons;
    s32 controllerButtons;

    D_800AD20F = 0;
    if ((countReadyPads(0) == 0) || (D_80122521 == 1)) {
        if (D_80122524 == 0) {
            setScreenFade(1, 0x3F800000, 0, 0, 0, 8);
            D_80122524 = 1;
        } else {
            setTextDrawParams(1, 1, 0, 0, 0, 1, 0);
            setPrimColor(0xFF, 0xFF, 0x5A, 0xFF);
            addFormattedTextEntry(D_800CD920, 0x5D, 0x46, 0, 0, 0, 0, 0, 0, 0);
        }
        D_80122521 = 1;
        return 0;
    }
    allPaksReady = 1;
    controllerIndex = 0;
    do {
        pakStatus = checkPadState(controllerIndex & 0xFF);
        pakStatuses[controllerIndex & 0xFF] = pakStatus;
        if ((pakStatus == 0) || (pakStatus == 2) || (pakStatus == 8)) {
            allPaksReady = 0;
            D_800AD20F |= 1 << controllerIndex;
        }
        controllerIndex++;
    } while ((u32)(controllerIndex & 0xFF) < 4U);
    if ((u8) allPaksReady != 1) {
        return 1;
    }
    if (D_80122524 == 0) {
        setScreenFade(1, 0x3F800000, 0, 0, 0, 8);
        D_80122524 = 1;
        return 0;
    }
    if (D_80122524 == 0xD0) {
        setScreenFade(0, 0x3F800000, 0, 0, 0, 8);
    }
    setTextDrawParams(1, 0, 0, 0, 0, 1, 0);
    if (D_801005AC != 0) {
        setPrimColor(0x40, 0xAA, 0x19, 0xFF);
        addFormattedTextEntry(D_800CD9A0, 0x62, 0x46, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(D_800CD9B0, 0x69, 0x55, 0, 0, 0, 0, 0, 0, 0);
        D_801005AE = D_801005AE + 1;
        if ((s16) D_801005AE >= 0x32) {
            D_801005AE = 0;
            D_801005AC = 0;
            return 1;
        }
        goto block_22;
    }
    setPrimColor(0xFF, 0xFF, 0x5A, 0xFF);
    addFormattedTextEntry(D_800CD930, 0x37, 0x32, 0, 0, 0, 0, 0, 0, 0);
    setPrimColor(0x40, 0xAA, 0x19, 0xFF);
    addFormattedTextEntry(D_800CD94C, 0x48, 0x5F, 0, 0, 0, 0, 0, 0, 0);
    addFormattedTextEntry(D_800CD964, 0x50, 0x6E, 0, 0, 0, 0, 0, 0, 0);
    addFormattedTextEntry(D_800CD978, 0x3A, 0x7D, 0, 0, 0, 0, 0, 0, 0);
    addFormattedTextEntry(D_800CD990, 0x5F, 0x8C, 0, 0, 0, 0, 0, 0, 0);
block_22:
    controllerButtons = getPadPressedBits();
    pressedButtons = (controllerButtons ^ D_801005A8) & controllerButtons;
    D_801005A8 = controllerButtons;
    if (((u8)D_80122524 < 0xC8) && (pressedButtons & 0x1000)) {
        D_801005AC = 1;
    }
    if ((u8)D_80122524 >= 0xC9) {
        D_80122524 -= 1;
    }
    return D_80122524 == 0xC8;
ret0:
    return 0;
}

