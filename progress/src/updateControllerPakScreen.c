#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { char pad[(offset)]; __typeof__(*(type_ptr)0) value; } *)(expr))->value)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void * getPadInput(void);
void appendTextString(u8 *);
s32 getPadPakStatusForChannel(s32);
void refreshPadPak(s32);
s32 checkPadState(s32);
void clearPadBlockedMask(void);
s32 lookupMenuSlot(s32);
void drawControllerPakWarning(void);
void drawRepairStatusScreen(void);
void setTextDrawParams(s8, s8, s8, s8, u8, u8, u8);
void setPrimColor(u8, u8, u8, u8);
void initResourceSlotTable(void);
M2C_UNK func_80034CAC(s32, s32);
s32 updateMenuSelection();
M2C_UNK drawControllerPakNoteList(void);
M2C_UNK drawControllerPakPrompt(void);
M2C_UNK drawControllerPakMenu(void);
M2C_UNK addFormattedTextEntry(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32);
M2C_UNK emitTextEntriesDl();
extern M2C_UNK textControllerPakNotPresent;
extern M2C_UNK gControllerSlotLabelFormat;
extern M2C_UNK textPleaseInsertValidControllerPak;
extern M2C_UNK textOrSeparator;
extern M2C_UNK textPressStartTo;
extern M2C_UNK gTextContinueWithoutSaving;
extern M2C_UNK gTextNewControllerPakPresent;
extern M2C_UNK gTextPressStartToContinue;
extern M2C_UNK jtbl_80026048;
extern M2C_UNK jtbl_80026068;
extern u8 D_80093A90;
extern s8 D_80093A91;
extern M2C_UNK D_80093A94;
extern u8 D_80093B60;
extern u8 D_80093B61;
extern u8 D_80093B62;
extern u8 D_80093B63;
extern u8 eraseConfirmMode;
extern u8 D_80093B66;
extern u8 promptChoice;
extern u8 D_80093B68;
extern u8 D_80093B69;
extern u8 D_80093B6A;
extern s32 D_80093B6C;
extern u8 D_80093B70;
extern u8 D_80093B71;
extern u8 D_80093B72;
extern u8 D_80093B73;
extern s32 controllerPakPort;
typedef struct { u16 f0; u16 f2; u16 f4; u16 held; u16 f8; u16 pressed; u8 padC[0xC]; } PadEntry;
extern s16 D_80093B78;
extern u8 D_80093B7A;
extern u8 D_80093B7B;
extern M2C_UNK *textBufferCursor;
extern s32 menuScrollTop;
extern s32 menuScrollEnd;
extern s32 menuSelection;
extern u8 D_800AF8A4;
extern u8 menuInputLocked;
extern s8 D_800AF8A6;
extern s32 D_800AF8A8;
extern s32 padPrimaryIndex[];
extern s32 padPakStatus[];

/* Runs one frame of the controller pak screen for a pad slot: reads pad input, moves through its state machine, draws the prompt text, and returns 1 when the screen is done. */ s32 updateControllerPakScreen(u8 arg0) {
    PadEntry *pad;
    s32 unk30;
    s32 i;
    s32 sp38;
    s32 unk3C;

    controllerPakPort = arg0;
    pad = getPadInput();
    for (i = 0; i < controllerPakPort; i++) {
        pad++;
    }
    textBufferCursor = &D_80093A94;
    if (pad->f8 & 0x1000) {
        D_80093A91 = 1;
    }
    if (D_80093B7A != 0) {
        D_80093B73 = 0;
        initResourceSlotTable();
        D_80093B71 = 0;
        D_80093B62 = 0;
        menuScrollTop = 0;
        menuSelection = 0;
        menuScrollEnd = menuScrollTop + 6;
        menuInputLocked = 0;
        D_800AF8A6 = 0;
        D_80093B72 = 1;
        clearPadBlockedMask();
        sp38 = checkPadState(controllerPakPort);
        if (sp38 == 0 || sp38 == 2) {
            refreshPadPak(controllerPakPort);
            if (padPakStatus[controllerPakPort] == 0) {
                D_800AF8A4 = 4;
            } else {
                D_80093A90 = 0;
                return D_80093A90 == 0;
            }
        } else if (sp38 == 8) {
            eraseConfirmMode = 1;
            D_80093B66 = 0;
            D_800AF8A4 = 5;
            promptChoice = 0;
            D_80093A90 = 1;
        } else {
            D_80093A90 = 0;
            return D_80093A90 == 0;
        }
    }
    if (D_80093A90 != 0 || D_80093B7A != 0) {
        switch (D_800AF8A4) {
        case 0:
            D_80093B71 = 0;
            D_80093B62 = 0;
            menuScrollTop = 0;
            menuSelection = 0;
            menuScrollEnd = menuScrollTop + 6;
            menuInputLocked = 0;
            D_800AF8A6 = 0;
            D_80093B72 = 1;
            clearPadBlockedMask();
            sp38 = checkPadState(controllerPakPort);
            switch (sp38) {
            case 0:
            case 2:
                D_800AF8A4 = 1;
                break;
            case 1:
                D_800AF8A4 = 2;
                D_80093B71 = 1;
                D_80093B70 = 1;
                break;
            case 8:
                eraseConfirmMode = 1;
                D_80093B66 = 0;
                D_800AF8A4 = 5;
                promptChoice = 0;
                D_80093A90 = 1;
                break;
            }
            break;
        case 7:
            D_80093B78++;
            if (D_80093B78 >= 0x33) {
                D_80093B78 = 0;
                D_80093A90 = 0;
                return D_80093A90 == 0;
            }
            break;
        case 5:
            if (eraseConfirmMode != 0) {
                if (pad->held & 0x8000) {
                    eraseConfirmMode = 0;
                    if (promptChoice == 0) {
                        D_80093B66 = 0;
                    } else {
                        D_80093B66 = 1;
                    }
                } else {
                    if (!(pad->held & 0x100) && !(pad->pressed & 8)) {

                    } else {
                        promptChoice = 0;
                    }
                    if (!(pad->held & 0x200) && !(pad->pressed & 4)) {

                    } else {
                        promptChoice = 1;
                    }
                }
            } else if (D_80093B66 != 0) {
                D_80093B66 = 0;
                D_80093B6C = getPadPakStatusForChannel(controllerPakPort);
            } else if (promptChoice == 2) {
                D_800AF8A4 = 0;
            } else {
                sp38 = checkPadState(controllerPakPort);
                switch (sp38) {
                case 1:
                    D_80093B71 = 1;
                    D_80093B70 = 1;
                    break;
                case 0:
                case 2:
                    if ((D_80093B71 != 0) && (D_80093B70 == 1)) {
                        D_80093B70 = 2;
                    }
                    break;
                }
                if (D_80093B71 != 0) {
                    if (pad->held & 0x1000) {
                        if (D_80093B70 == 1) {
                            D_800AF8A4 = 7;
                        } else {
                            D_800AF8A4 = 0;
                            D_80093A90 = 0;
                            D_80093B7B = 1U;
                        }
                    }
                    if (sp38 == 8) {
                        D_80093B71 = 0;
                        eraseConfirmMode = 1;
                        D_80093B66 = 0;
                        D_800AF8A4 = 5;
                        promptChoice = 0;
                        D_80093A90 = 1;
                    }
                    if (sp38 == 2) {
                        D_800AF8A4 = 0;
                        D_80093A90 = 0;
                        D_80093B7B = 1U;
                    }
                    break;
                } else if (pad->held & 0x1000) {
                    if (promptChoice == 0) {
                        D_800AF8A4 = 7;
                    } else if (D_80093B6C != 0) {
                        if (pad->held & 0x1000) {
                            D_800AF8A4 = 7;
                        }
                    } else {
                        D_80093A90 = 0;
                        D_80093B7B = 1U;
                        D_800AF8A4 = 0;
                    }
                }
            }
            break;
        case 6:
            if (D_80093B68 != 0) {
                if (pad->held & 0x8000) {
                    D_80093B68 = 0U;
                    if (D_80093B6A == 0) {
                        D_80093B69 = 0U;
                    } else {
                        D_80093B69 = 1U;
                    }
                } else {
                    if (!(pad->held & 0x400) && !(pad->pressed & 2)) {

                    } else if (D_80093B6A == 0) {
                        D_80093B6A = 1;
                    }
                    if (!(pad->held & 0x800) && !(pad->pressed & 1)) {

                    } else if (D_80093B6A == 1) {
                        D_80093B6A = 0;
                    }
                }
            } else if (D_80093B69 != 0) {
                D_80093B69 = 0U;
                D_80093B6C = getPadPakStatusForChannel(controllerPakPort);
            } else if (pad->held & 0x1000) {
                if (D_80093B6A == 0) {
                    D_800AF8A4 = 7;
                } else if (D_80093B6C != 0) {
                    D_80093B68 = 1U;
                    D_80093B69 = 0U;
                    D_80093B6A = 0;
                } else {
                    D_80093A90 = 0;
                    D_80093B7B = 1U;
                    D_800AF8A4 = 0;
                }
            }
            break;
        case 4:
            if (D_80093B62 != 0) {
                if (D_80093B63 != 0) {
                    if (pad->held & 0x8000) {
                        D_80093B63 = 0;
                        if (D_80093B61 == 1) {
                            D_80093B72 = 0;
                            D_800AF8A4 = 2;
                            clearPadBlockedMask();
                        }
                    } else {
                        if (!(pad->held & 0x100) && !(pad->pressed & 8)) {

                        } else {
                            D_80093B61 = 0;
                        }
                        if (!(pad->held & 0x200) && !(pad->pressed & 4)) {

                        } else {
                            D_80093B61 = 1;
                        }
                    }
                } else if (pad->held & 0x1000) {
                    D_800AF8A4 = 7;
                }
            } else if (padPrimaryIndex[controllerPakPort] >= 0x10 || lookupMenuSlot(controllerPakPort) < 8) {
                if ((pad->f2 & 0x1000) && (D_80093B73 == 0)) {
                    D_80093B72 = 0;
                    D_800AF8A4 = 2;
                    clearPadBlockedMask();
                } else {
                    D_80093B62 = 1;
                    D_80093B63 = 1;
                    D_80093B61 = 1;
                    D_80093A90 = 1;
                }
            } else if (D_80093A90 != 0) {
                D_800AF8A4 = 2;
            }
            break;
        case 1:
            D_80093B72 = 1;
            refreshPadPak(controllerPakPort);
            if (padPakStatus[controllerPakPort] == 0) {
                D_80093B62 = 0;
                D_800AF8A4 = 4;
            }
            break;
        case 2:
            D_80093B72 = 1;
            D_80093B73 = 1;
            sp38 = checkPadState(controllerPakPort);
            switch (sp38) {
            case 1:
                D_80093B71 = 1;
                D_80093B70 = 1;
                break;
            case 0:
            case 2:
                if ((D_80093B71 != 0) && (D_80093B70 == 1)) {
                    D_80093B70 = 2;
                }
                break;
            case 8:
                eraseConfirmMode = 1;
                D_80093B66 = 0;
                D_800AF8A4 = 5;
                promptChoice = 0;
                D_80093A90 = 1;
                break;
            }
            if (D_80093B71 != 0) {
                if (pad->held & 0x1000) {
                    if (D_80093B70 == 1) {
                        D_80093A90 = 0;
                    } else {
                        D_80093B71 = 0;
                        D_800AF8A4 = 0;
                    }
                } else if (padPrimaryIndex[controllerPakPort] >= 0x10 || lookupMenuSlot(controllerPakPort) < 8) {
                    D_80093B71 = 0;
                    D_800AF8A4 = 0;
                    D_80093B7B = 1U;
                } else {
                    D_80093A90 = 0;
                }
                break;
            }
            {
                D_800AF8A8 = updateMenuSelection();
                if (menuInputLocked != 0) {
                    if (((pad->held & 0x8000) && (D_80093B60 == 0)) || (pad->held & 0x4000)) {
                        menuInputLocked = 0;
                    } else if ((pad->held & 0x8000) && (D_80093B60 == 1)) {
                        if (D_800AF8A8 != -1) {
                            D_800AF8A4 = 3;
                        }
                    } else {
                        if ((pad->held & 0x100) || (pad->pressed & 8)) {
                            D_80093B60 = 1;
                        }
                        if ((pad->held & 0x200) || (pad->pressed & 4)) {
                            D_80093B60 = 0;
                        }
                    }
                } else if (pad->held & 0x1000) {
                    if (D_80093B71 != 0) {
                        if (D_80093B70 == 1) {
                            D_80093A90 = 0;
                        } else {
                            D_80093B71 = 0;
                            D_800AF8A4 = 0;
                        }
                    } else if (padPrimaryIndex[controllerPakPort] >= 0x10 || lookupMenuSlot(controllerPakPort) < 8) {
                        D_80093B71 = 0;
                        D_800AF8A4 = 0;
                        D_80093B7B = 1U;
                    } else {
                        D_80093A90 = 0;
                    }
                } else if (pad->held & 0x8000) {
                    D_80093B60 = 0;
                    menuInputLocked = 1;
                }
            }
            break;
        case 3:
            D_80093B72 = 1;
            D_800AF8A8 = updateMenuSelection();
            func_80034CAC(controllerPakPort, D_800AF8A8);
            if (padPakStatus[controllerPakPort] == 0) {
                refreshPadPak(controllerPakPort);
                menuInputLocked = 0;
                D_800AF8A4 = 2;
            }
            break;
        }
        switch (D_800AF8A4) {
        case 2:
            if ((D_80093B71 == 0) && (D_80093B72 != 0)) {
                drawControllerPakNoteList();
            }
            break;
        case 3:
            if (D_80093B71 == 0) {
                drawControllerPakNoteList();
            }
            break;
        case 5:
            if (D_80093B71 == 0) {
                drawControllerPakMenu();
            }
            break;
        case 6:
            D_80093B71 = 0;
            drawRepairStatusScreen();
            break;
        case 4:
            if (D_80093B62 != 0) {
                D_80093B71 = 0;
                drawControllerPakPrompt();
            }
            break;
        case 7:
            D_80093B71 = 0;
            drawControllerPakWarning();
            break;
        default:
            D_80093B71 = 0;
            break;
        }
        if (D_80093B71 != 0) {
            if (D_80093B70 == 1) {
                setPrimColor(-1, -1, 0x5A, -1);
                setTextDrawParams(1, 0, 0, 0, 0U, 1U, 0U);
                addFormattedTextEntry(&textControllerPakNotPresent, 0x34, 0x1E, 0, 0, 0, 0, 0, 0, 0);
                addFormattedTextEntry(&gControllerSlotLabelFormat, 0x5E, 0x2D, 0, 0, 0, controllerPakPort + 1, 0, 0, 0);
                setPrimColor(0x40, 0xAA, 0x19, -1);
                addFormattedTextEntry(&textPleaseInsertValidControllerPak, 0x19, 0x5A, 0, 0, 0, 0, 0, 0, 0);
                addFormattedTextEntry(&textOrSeparator, 0x8F, 0x78, 0, 0, 0, 0, 0, 0, 0);
                addFormattedTextEntry(&textPressStartTo, 0x5D, 0x96, 0, 0, 0, 0, 0, 0, 0);
                addFormattedTextEntry(&gTextContinueWithoutSaving, 0x39, 0xA5, 0, 0, 0, 0, 0, 0, 0);
            } else if (D_80093B70 == 2) {
                setPrimColor(-1, -1, 0x5A, -1);
                setTextDrawParams(1, 0, 0, 0, 0U, 1U, 0U);
                addFormattedTextEntry(&gTextNewControllerPakPresent, 0x36, 0x37, 0, 0, 0, 0, 0, 0, 0);
                addFormattedTextEntry(&gControllerSlotLabelFormat, 0x5E, 0x46, 0, 0, 0, controllerPakPort + 1, 0, 0, 0);
                setPrimColor(0x40, 0xAA, 0x19, -1);
                addFormattedTextEntry(&gTextPressStartToContinue, 0x41, 0x8C, 0, 0, 0, 0, 0, 0, 0);
            }
        }
        emitTextEntriesDl();
    } else if (controllerPakPort == 0 && (pad->f2 & 0x1000)) {
        D_80093A90 = 1;
    }
    if (D_80093B7A != 0) {
        D_80093B7A = 0;
        return 0;
    }
    if (D_80093A90 == 0) {
        D_80093B7A = 1;
    }
    if (D_80093B7B != 0) {
        D_80093B7B = 0;
        return 0;
    }
    return D_80093A90 == 0;
}
