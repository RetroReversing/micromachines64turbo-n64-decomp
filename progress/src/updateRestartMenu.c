s32 playSfxAtPosition(s32, s32, s32, s32);
void updateSlotFades(void);
void updateSlotFadesForward(void);
void setTextDrawParams(s8, s8, s8, s8, u8, u8, u8);
s32 addFormattedTextEntry(void *, s16, s16, s32, s32, s32, s32, s32, s32, s32);
s32 drawCenteredText(s32, s16);
void accumulateElapsedTime(void);
s32 getPadHeldButtons(void);
s32 getPadPressedBits(void);
void *getHudString(s16);

extern s32 D_80025D8C;
extern s32 D_80025D9C;
extern s32 D_80025DA4;
extern s8 raceBannerDone;
extern u8 D_80093286;
extern u8 D_80093287;
extern u8 cameraAssistSuppressed;
extern u8 D_80093289;
extern u8 D_8009328A;
extern u8 cameraAssistLatched;
extern u8 D_8009328C;
extern s32 D_800932B0;
extern u16 D_800932BC;
extern void *gameState;
extern s32 D_800AD140;
extern s32 D_800AD144;
extern s32 D_800AD148;
extern s16 D_800AD14A;
extern s32 D_800AD14C;
extern s16 D_800AD14E;
extern u8 D_800AD150;
extern s32 D_800AD188;
extern u16 D_800AD18A[];
extern s32 D_800AD18C;
extern s32 D_800AD190;
extern s8 D_800AD1A0;
extern s8 D_800AD1B0;
extern s16 cameraAssistArmed;
extern s16 cameraAssistTimer;
extern s8 D_800AD20E;
extern s16 racerNameBank;

/* Runs the race-end restart prompt each frame: shows the restart options, moves the selection with the d-pad, and closes the prompt on a confirm press. */ void updateRestartMenu(void) {
    s32 buttons;
    s32 held;
    s32 pressed;
    s32 bannerColor;
    void *titleText;
    s16 titleX;
    u8 gameStateClass;
    u16 blinkFrame;

    buttons = getPadHeldButtons();
    held = getPadPressedBits();
    pressed = held ^ D_800AD190;
    D_800AD190 = held;
    pressed &= held;

    if (D_8009328A == 0) {
        updateSlotFades();
        playSfxAtPosition(0x14, 0, 0x80, 0);
        D_8009328A = 1;
        if (((u8 *)gameState)[0x70] == 3) {
            D_800AD188 = 0x83;
            bannerColor = 0x55;
        } else {
            D_800AD188 = 0x97;
            bannerColor = 0x41;
        }
        D_800AD18C = bannerColor;
        D_800AD144 = 1;
        D_800AD148 = 0xA0;
        D_800AD14C = D_800AD188 + 0x31;
        D_800AD150 = 1;
        D_800932BC = 0;
        D_80093286 = 0;
        D_80093289 = 1;
    }
    if (D_80093289 != 0) {
        if (!(held & 0x1000)) {
            D_800932B0 = 1;
        }
        setTextDrawParams(2, 1, 0, 0, 0, 0, 0);
        if (cameraAssistLatched != 0) {
            drawCenteredText(&D_80025D8C, (s16)(D_800AD18A[0] + 0x10));
        } else {
            drawCenteredText(getHudString(0x5E), (s16)(D_800AD18A[0] + 4));
            switch (racerNameBank) {
            case 0:
                titleText = getHudString(0x5F);
                titleX = 0x58;
                addFormattedTextEntry(titleText, titleX, (s16)(D_800AD18A[0] + 0x1D), 0, 0, 0, 0, 0, 0, 0);
                break;
            case 2:
                titleText = getHudString(0x5F);
                titleX = 0x40;
                addFormattedTextEntry(titleText, titleX, (s16)(D_800AD18A[0] + 0x1D), 0, 0, 0, 0, 0, 0, 0);
                break;
            case 1:
                titleText = getHudString(0x5F);
                titleX = 0x50;
                addFormattedTextEntry(titleText, titleX, (s16)(D_800AD18A[0] + 0x1D), 0, 0, 0, 0, 0, 0, 0);
                break;
            case 3:
            case 4:
                titleText = getHudString(0x5F);
                titleX = 0x28;
                addFormattedTextEntry(titleText, titleX, (s16)(D_800AD18A[0] + 0x1D), 0, 0, 0, 0, 0, 0, 0);
                break;
            }
            addFormattedTextEntry(getHudString(2), 0xB4, (s16)(D_800AD18A[0] + 0x1D), 0, 0, 0, 0, 0, 0, 0);
            addFormattedTextEntry(getHudString(3), 0xB4, (s16)(D_800AD18A[0] + 0x31), 0, 0, 0, 0, 0, 0, 0);
            gameStateClass = ((u8 *)gameState)[0x70];
            if (gameStateClass == 3) {
                addFormattedTextEntry(&D_80025D9C, 0xB4, (s16)(D_800AD18A[0] + 0x45), 0, 0, 0, 0, 0, 0, 0);
                D_800AD140 = gameStateClass;
            } else {
                D_800AD140 = 2;
            }
            if ((pressed & 0x800) || (buttons & 1)) {
                if (D_800AD144 > 0) {
                    D_800AD144 -= 1;
                    playSfxAtPosition(0x16, 0, 0x80, 0);
                }
            }
            if ((pressed & 0x400) || (buttons & 2)) {
                if (D_800AD144 < (D_800AD140 - 1)) {
                    D_800AD144 += 1;
                    playSfxAtPosition(0x16, 0, 0x80, 0);
                }
            }
            D_800AD14C = (D_800AD188 + 0x1D) + (D_800AD144 * 0x14);
            if (D_800AD150 != 0) {
                addFormattedTextEntry(&D_80025DA4, D_800AD14A, D_800AD14E, 0, 0, 0, 0, 0, 0, 0);
            }
            blinkFrame = D_800932BC;
            D_800932BC = blinkFrame + 1;
            if (blinkFrame & 4) {
                D_800AD150 = 1;
            } else {
                D_800AD150 = 0;
            }
        }
    }
    if (cameraAssistLatched != 0) {
        s32 one;
        cameraAssistArmed = 1;
        one = 1;
        if (cameraAssistTimer == one) {
            cameraAssistSuppressed = 0;
            D_80093286 = 0;
            goto check_exit;
        }
    }
check_exit:
    if ((((pressed & 0x9000) != 0) && (D_800932B0 != 0) && (D_80093289 != 0) && (cameraAssistLatched == 0)) || (cameraAssistSuppressed == 0)) {
        if (cameraAssistSuppressed != 0) {
            switch (D_800AD144) {
            case 0:
                D_80093286 = 1;
                break;
            case 1:
                D_80093286 = 0;
                break;
            case 2:
                D_80093286 = 1;
                D_80093287 = 1;
                break;
            }
        }
        D_800932B0 = 0;
        cameraAssistSuppressed = 0;
        accumulateElapsedTime();
        D_80093289 = 0;
        D_8009328A = 0;
        cameraAssistLatched = 0;
        D_800AD1A0 = 1;
        if (D_80093286 != 0) {
            D_800AD20E = 1;
            raceBannerDone = 1;
            if (D_80093287 == 0) {
                if (D_8009328C == 0) {
                    D_800AD1B0 = 1;
                }
            }
        } else {
            updateSlotFadesForward();
        }
        playSfxAtPosition(0x15, 0, 0x80, 0);
    }
}
