#include "decompdecomp_sync_78466f95b8b8f84cf53c.h"
#line 1 "func.c"
s32 setTextDrawParams(s32, s32, s32, s32, s32, s32, s32);
s32 setPrimColor(u8, u8, u8, s32);
s32 addFormattedTextEntry(s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 gControllerSlotLabelFormat;
extern s32 gTextContinueWithoutSaving;
extern s32 gTextPressStartToContinue;
extern s32 gTextNo;
extern s32 gTextYes;
extern s32 gTextPleaseInsertValidPakLine1;
extern s32 gTextPleaseInsertValidPakLine2;
extern s32 gTextPleaseInsertValidPakLine3;
extern s32 gTextSavingOnThisPak;
extern s32 gControllerPakDamagedLine1;
extern s32 gControllerPakDamagedLine2;
extern s32 gTextAttemptRepairMayCause;
extern s32 gTextSavedFilesToBeErased;
extern s32 gTextAttemptRepairQuestion;
extern s32 gTextRepairSuccessful;
extern s32 gRepairFailedText;
extern s32 gTextInsertValidControllerLine1;
extern s32 gTextInsertValidControllerLine2;
extern u8 eraseConfirmMode;
extern u8 promptChoice;
extern s32 D_80093B6C;
extern s32 controllerPakPort;
extern u16 gPromptPulseAlpha;
extern u8 gHighlightShade;
extern s8 gPromptPulseStep;

/* Draws the controller pak message screen, pulsing the highlighted option, for the current prompt mode. */ void func_80036CBC(void)
{
    u8 unusedBuf[0x70];

    setTextDrawParams(1, 0, 0, 0, 0, 1, 0);
    gPromptPulseAlpha += gPromptPulseStep;
    gPromptPulseAlpha = ((u32) (gPromptPulseAlpha & 0xFFFF) < 0x100U) ? gPromptPulseAlpha : 0xFF;
    gPromptPulseAlpha = ((u32) (gPromptPulseAlpha & 0xFFFF) >= 0x80U) ? gPromptPulseAlpha : 0x80;
    if (gPromptPulseAlpha == 0xFF) {
        gPromptPulseStep = -0xA;
    } else if (gPromptPulseAlpha == 0x80) {
        gPromptPulseStep = 0xA;
    }
    setPrimColor(0xFF, 0xFF, 0x5A, 0xFF);
    addFormattedTextEntry(&gControllerPakDamagedLine1, 0x4A, 0xF, 0, 0, 0, 0, 0, 0, 0);
    addFormattedTextEntry(&gControllerPakDamagedLine2, 0x64, 0x1E, 0, 0, 0, 0, 0, 0, 0);
    addFormattedTextEntry(&gControllerSlotLabelFormat, 0x5E, 0x2D, 0, 0, 0, controllerPakPort + 1, 0, 0, 0);
    if (eraseConfirmMode != 0) {
        addFormattedTextEntry(&gTextAttemptRepairMayCause, 0x32, 0x4B, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&gTextSavedFilesToBeErased, 0x3D, 0x5A, 0, 0, 0, 0, 0, 0, 0);
        setPrimColor(0x40, 0xAA, 0x19, 0xFF);
        addFormattedTextEntry(&gTextAttemptRepairQuestion, 0x53, 0x7D, 0, 0, 0, 0, 0, 0, 0);
        switch (promptChoice) {
        case 0:
            setPrimColor(0x78, 0x32, 0x78, 0xFF);
            addFormattedTextEntry(&gTextYes, 0x78, 0x96, 0, 0, 0, 0, 0, 0, 0);
            setPrimColor(gHighlightShade, gHighlightShade, gHighlightShade, 0xFF);
            addFormattedTextEntry(&gTextNo, 0xA0, 0x96, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 1:
            setPrimColor(gHighlightShade, gHighlightShade, gHighlightShade, 0xFF);
            addFormattedTextEntry(&gTextYes, 0x78, 0x96, 0, 0, 0, 0, 0, 0, 0);
            setPrimColor(0x78, 0x32, 0x78, 0xFF);
            addFormattedTextEntry(&gTextNo, 0xA0, 0x96, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 2:
            setPrimColor(0x78, 0x32, 0x78, 0xFF);
            addFormattedTextEntry(&gTextYes, 0x78, 0x96, 0, 0, 0, 0, 0, 0, 0);
            addFormattedTextEntry(&gTextNo, 0xA0, 0x96, 0, 0, 0, 0, 0, 0, 0);
            break;
        }
        return;
    }
    if (promptChoice == 0) {
        setPrimColor(0x40, 0xAA, 0x19, 0xFF);
        addFormattedTextEntry(&gTextPleaseInsertValidPakLine1, 0x48, 0x5F, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&gTextPleaseInsertValidPakLine2, 0x3C, 0x6E, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&gTextPleaseInsertValidPakLine3, 0x34, 0x7D, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&gTextSavingOnThisPak, 0x20, 0x8C, 0, 0, 0, 0, 0, 0, 0);
        return;
    }
    if (promptChoice != 2) {
        setPrimColor(0, 0xA0, 0xDD, 0xFF);
        if (D_80093B6C == 0) {
            addFormattedTextEntry(&gTextRepairSuccessful, 0x55, 0x64, 0, 0, 0, 0, 0, 0, 0);
            setPrimColor(0x40, 0xAA, 0x19, 0xFF);
            addFormattedTextEntry(&gTextPressStartToContinue, 0x3D, 0x96, 0, 0, 0, 0, 0, 0, 0);
            return;
        }
        addFormattedTextEntry(&gRepairFailedText, 0x69, 0x64, 0, 0, 0, 0, 0, 0, 0);
        setPrimColor(0x40, 0xAA, 0x19, 0xFF);
        addFormattedTextEntry(&gTextInsertValidControllerLine1, 0x36, 0x96, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&gTextInsertValidControllerLine2, 0x41, 0xA5, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&gTextContinueWithoutSaving, 0x39, 0xB4, 0, 0, 0, 0, 0, 0, 0);
    }
}

