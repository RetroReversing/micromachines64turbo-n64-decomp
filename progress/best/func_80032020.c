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
s32 func_800353E4();
M2C_UNK drawControllerPakNoteList(M2C_UNK *);
M2C_UNK drawControllerPakPrompt(M2C_UNK *);
M2C_UNK drawControllerPakMenu(M2C_UNK *);
M2C_UNK addFormattedTextEntry(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32);
M2C_UNK func_8004DD60();
extern M2C_UNK D_80025F90;
extern M2C_UNK D_80025FAC;
extern M2C_UNK D_80025FC0;
extern M2C_UNK D_80025FE4;
extern M2C_UNK D_80025FE8;
extern M2C_UNK D_80025FF8;
extern M2C_UNK D_80026010;
extern M2C_UNK D_8002602C;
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
extern M2C_UNK D_80093B68;
extern u8 D_80093B6A;
extern s32 D_80093B6C;
extern u8 D_80093B70;
extern u8 D_80093B71;
extern u8 D_80093B72;
extern u8 D_80093B73;
extern s32 controllerSlot;
extern u16 D_80093B78;
extern M2C_UNK D_80093B7A;
extern M2C_UNK *textBufferCursor;
extern s32 D_800AF898;
extern s32 D_800AF89C;
extern s32 D_800AF8A0;
extern u8 D_800AF8A4;
extern u8 D_800AF8A5;
extern s8 D_800AF8A6;
extern s32 D_800AF8A8;
extern u8 padPrimaryIndex;
extern u8 padPakStatus;

s32 func_80032020(u8 arg0) {
    u8 sp28;
    void *sp2C;
    s32 sp34;
    s32 sp38;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    sp28 = arg0;
    controllerSlot = (s32) sp28;
    sp2C = getPadInput();
    sp34 = 0;
loop_1:
    if (sp34 < controllerSlot) {
        sp2C += 0x18;
        sp34 += 1;
        goto loop_1;
    }
    textBufferCursor = &D_80093A94;
    if (M2C_FIELD(sp2C, u16 *, 8) & 0x1000 & 0xFFFF) {
        D_80093A91 = 1;
    }
    if (M2C_FIELD(&D_80093B7A, u8 *, 0) != 0) {
        D_80093B73 = 0;
        initResourceSlotTable();
        D_80093B71 = 0;
        D_80093B62 = 0;
        D_800AF898 = 0;
        D_800AF8A0 = 0;
        D_800AF89C = D_800AF898 + 6;
        D_800AF8A5 = 0;
        D_800AF8A6 = 0;
        D_80093B72 = 1;
        clearPadBlockedMask();
        temp_v0 = checkPadState(controllerSlot);
        sp38 = temp_v0;
        if ((temp_v0 != 0) && (sp38 != 2)) {
            if (sp38 == 8) {
                eraseConfirmMode = 1;
                D_80093B66 = 0;
                D_800AF8A4 = 5;
                promptChoice = 0;
                D_80093A90 = 1;
                goto block_17;
            }
            D_80093A90 = 0;
            return D_80093A90 == 0;
        }
        refreshPadPak(controllerSlot);
        if (*(s32 *)((controllerSlot * 4) + &padPakStatus) == 0) {
            D_800AF8A4 = 4;
            goto block_17;
        }
        D_80093A90 = 0;
        return D_80093A90 == 0;
    }
block_17:
    if ((D_80093A90 == 0) && (M2C_FIELD(&D_80093B7A, u8 *, 0) == 0)) {
        if ((controllerSlot == 0) && (M2C_FIELD(sp2C, u16 *, 2) & 0x1000 & 0xFFFF)) {
            D_80093A90 = 1;
        }
        goto block_235;
    }
    switch (D_800AF8A4) {
    case 0:
        D_80093B71 = 0;
        D_80093B62 = 0;
        D_800AF898 = 0;
        D_800AF8A0 = 0;
        D_800AF89C = D_800AF898 + 6;
        D_800AF8A5 = 0;
        D_800AF8A6 = 0;
        D_80093B72 = 1;
        clearPadBlockedMask();
        temp_v0_2 = checkPadState(controllerSlot);
        sp38 = temp_v0_2;
        if (temp_v0_2 != 1) {
            if (temp_v0_2 < 2) {
                if (temp_v0_2 != 0) {

                } else {
                    goto block_29;
                }
            } else if (temp_v0_2 != 2) {
                if (temp_v0_2 != 8) {

                } else {
                    eraseConfirmMode = 1;
                    D_80093B66 = 0;
                    D_800AF8A4 = 5;
                    promptChoice = 0;
                    D_80093A90 = 1;
                }
            } else {
block_29:
                D_800AF8A4 = 1;
            }
        } else {
            D_800AF8A4 = 2;
            D_80093B71 = 1;
            D_80093B70 = 1;
        }
    default:
block_208:
        switch (D_800AF8A4) {
        case 2:
            if ((D_80093B71 == 0) && (D_80093B72 != 0)) {
                drawControllerPakNoteList(&jtbl_80026068);
            }
            break;
        case 3:
            if (D_80093B71 == 0) {
                drawControllerPakNoteList(&jtbl_80026068);
            }
            break;
        case 5:
            if (D_80093B71 == 0) {
                drawControllerPakMenu(&jtbl_80026068);
            }
            break;
        case 6:
            D_80093B71 = 0;
            drawRepairStatusScreen();
            break;
        case 4:
            if (D_80093B62 != 0) {
                D_80093B71 = 0;
                drawControllerPakPrompt(&jtbl_80026068);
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
                addFormattedTextEntry(&D_80025F90, 0x34, 0x1E, 0, 0, 0, 0, 0, 0, 0);
                addFormattedTextEntry(&D_80025FAC, 0x5E, 0x2D, 0, 0, 0, controllerSlot + 1, 0, 0, 0);
                setPrimColor(0x40, 0xAA, 0x19, -1);
                addFormattedTextEntry(&D_80025FC0, 0x19, 0x5A, 0, 0, 0, 0, 0, 0, 0);
                addFormattedTextEntry(&D_80025FE4, 0x8F, 0x78, 0, 0, 0, 0, 0, 0, 0);
                addFormattedTextEntry(&D_80025FE8, 0x5D, 0x96, 0, 0, 0, 0, 0, 0, 0);
                addFormattedTextEntry(&D_80025FF8, 0x39, 0xA5, 0, 0, 0, 0, 0, 0, 0);
            } else if (D_80093B70 == 2) {
                setPrimColor(-1, -1, 0x5A, -1);
                setTextDrawParams(1, 0, 0, 0, 0U, 1U, 0U);
                addFormattedTextEntry(&D_80026010, 0x36, 0x37, 0, 0, 0, 0, 0, 0, 0);
                addFormattedTextEntry(&D_80025FAC, 0x5E, 0x46, 0, 0, 0, controllerSlot + 1, 0, 0, 0);
                setPrimColor(0x40, 0xAA, 0x19, -1);
                addFormattedTextEntry(&D_8002602C, 0x41, 0x8C, 0, 0, 0, 0, 0, 0, 0);
            }
        }
        func_8004DD60();
block_235:
        if (M2C_FIELD(&D_80093B7A, u8 *, 0) != 0) {
            M2C_FIELD(&D_80093B7A, u8 *, 0) = 0U;
            return 0;
        }
        if (D_80093A90 == 0) {
            M2C_FIELD(&D_80093B7A, u8 *, 0) = 1U;
        }
        if (M2C_FIELD(&D_80093B7A, u8 *, 1) != 0) {
            M2C_FIELD(&D_80093B7A, u8 *, 1) = 0U;
            return 0;
        }
        return D_80093A90 == 0;
    case 7:
        D_80093B78 += 1;
        if ((s16) D_80093B78 >= 0x33) {
            D_80093B78 = 0;
            D_80093A90 = 0;
            return D_80093A90 == 0;
        }
        goto block_208;
    case 5:
        if (eraseConfirmMode != 0) {
            if (M2C_FIELD(sp2C, u16 *, 6) & 0x8000 & 0xFFFF) {
                eraseConfirmMode = 0;
                if (promptChoice == 0) {
                    D_80093B66 = 0;
                } else {
                    D_80093B66 = 1;
                }
            } else {
                if (!(M2C_FIELD(sp2C, u16 *, 6) & 0x100 & 0xFFFF) && !(M2C_FIELD(sp2C, u16 *, 0xA) & 8 & 0xFFFF)) {

                } else {
                    promptChoice = 0;
                }
                if (!(M2C_FIELD(sp2C, u16 *, 6) & 0x200 & 0xFFFF) && !(M2C_FIELD(sp2C, u16 *, 0xA) & 4 & 0xFFFF)) {

                } else {
                    promptChoice = 1;
                }
            }
        } else if (D_80093B66 != 0) {
            D_80093B66 = 0;
            D_80093B6C = getPadPakStatusForChannel(controllerSlot);
        } else if (promptChoice == 2) {
            D_800AF8A4 = 0;
        } else {
            temp_v0_3 = checkPadState(controllerSlot);
            sp38 = temp_v0_3;
            if (temp_v0_3 != 1) {
                if (temp_v0_3 < 2) {
                    if (temp_v0_3 != 0) {

                    } else {
                        goto block_62;
                    }
                } else if (temp_v0_3 != 2) {

                } else {
block_62:
                    if ((D_80093B71 != 0) && (D_80093B70 == 1)) {
                        D_80093B70 = 2;
                    }
                }
            } else {
                D_80093B71 = 1;
                D_80093B70 = 1;
            }
            if (D_80093B71 != 0) {
                if (M2C_FIELD(sp2C, u16 *, 6) & 0x1000 & 0xFFFF) {
                    if (D_80093B70 == 1) {
                        D_800AF8A4 = 7;
                    } else {
                        D_800AF8A4 = 0;
                        D_80093A90 = 0;
                        M2C_FIELD(&D_80093B7A, u8 *, 1) = 1U;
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
                    M2C_FIELD(&D_80093B7A, u8 *, 1) = 1U;
                }
            } else if (M2C_FIELD(sp2C, u16 *, 6) & 0x1000 & 0xFFFF) {
                if (promptChoice == 0) {
                    D_800AF8A4 = 7;
                } else if (D_80093B6C != 0) {
                    if (M2C_FIELD(sp2C, u16 *, 6) & 0x1000 & 0xFFFF) {
                        D_800AF8A4 = 7;
                    }
                } else {
                    D_80093A90 = 0;
                    M2C_FIELD(&D_80093B7A, u8 *, 1) = 1U;
                    D_800AF8A4 = 0;
                }
            }
        }
        goto block_208;
    case 6:
        if (M2C_FIELD(&D_80093B68, u8 *, 0) != 0) {
            if (M2C_FIELD(sp2C, u16 *, 6) & 0x8000 & 0xFFFF) {
                M2C_FIELD(&D_80093B68, u8 *, 0) = 0U;
                if (D_80093B6A == 0) {
                    M2C_FIELD(&D_80093B68, u8 *, 1) = 0U;
                } else {
                    M2C_FIELD(&D_80093B68, u8 *, 1) = 1U;
                }
            } else {
                if (!(M2C_FIELD(sp2C, u16 *, 6) & 0x400 & 0xFFFF) && !(M2C_FIELD(sp2C, u16 *, 0xA) & 2 & 0xFFFF)) {

                } else if (D_80093B6A == 0) {
                    D_80093B6A = 1;
                }
                if (!(M2C_FIELD(sp2C, u16 *, 6) & 0x800 & 0xFFFF) && !(M2C_FIELD(sp2C, u16 *, 0xA) & 1 & 0xFFFF)) {

                } else if (D_80093B6A == 1) {
                    D_80093B6A = 0;
                }
            }
        } else if (M2C_FIELD(&D_80093B68, u8 *, 1) != 0) {
            M2C_FIELD(&D_80093B68, u8 *, 1) = 0U;
            D_80093B6C = getPadPakStatusForChannel(controllerSlot);
        } else if (M2C_FIELD(sp2C, u16 *, 6) & 0x1000 & 0xFFFF) {
            if (D_80093B6A == 0) {
                D_800AF8A4 = 7;
            } else if (D_80093B6C != 0) {
                M2C_FIELD(&D_80093B68, u8 *, 0) = 1U;
                M2C_FIELD(&D_80093B68, u8 *, 1) = 0U;
                D_80093B6A = 0;
            } else {
                D_80093A90 = 0;
                M2C_FIELD(&D_80093B7A, u8 *, 1) = 1U;
                D_800AF8A4 = 0;
            }
        }
        goto block_208;
    case 4:
        if (D_80093B62 != 0) {
            if (D_80093B63 != 0) {
                if (M2C_FIELD(sp2C, u16 *, 6) & 0x8000 & 0xFFFF) {
                    D_80093B63 = 0;
                    if (D_80093B61 == 1) {
                        D_80093B72 = 0;
                        D_800AF8A4 = 2;
                        clearPadBlockedMask();
                    }
                } else {
                    if (!(M2C_FIELD(sp2C, u16 *, 6) & 0x100 & 0xFFFF) && !(M2C_FIELD(sp2C, u16 *, 0xA) & 8 & 0xFFFF)) {

                    } else {
                        D_80093B61 = 0;
                    }
                    if (!(M2C_FIELD(sp2C, u16 *, 6) & 0x200 & 0xFFFF) && !(M2C_FIELD(sp2C, u16 *, 0xA) & 4 & 0xFFFF)) {

                    } else {
                        D_80093B61 = 1;
                    }
                }
            } else if (M2C_FIELD(sp2C, u16 *, 6) & 0x1000 & 0xFFFF) {
                D_800AF8A4 = 7;
            }
        } else if ((*(s32 *)((controllerSlot * 4) + &padPrimaryIndex) < 0x10) && (lookupMenuSlot(controllerSlot) >= 8)) {
            if (D_80093A90 != 0) {
                D_800AF8A4 = 2;
            }
        } else if ((M2C_FIELD(sp2C, u16 *, 2) & 0x1000 & 0xFFFF) && (D_80093B73 == 0)) {
            D_80093B72 = 0;
            D_800AF8A4 = 2;
            clearPadBlockedMask();
        } else {
            D_80093B62 = 1;
            D_80093B63 = 1;
            D_80093B61 = 1;
            D_80093A90 = 1;
        }
        goto block_208;
    case 1:
        D_80093B72 = 1;
        refreshPadPak(controllerSlot);
        if (*(s32 *)((controllerSlot * 4) + &padPakStatus) == 0) {
            D_80093B62 = 0;
            D_800AF8A4 = 4;
        }
        goto block_208;
    case 2:
        D_80093B72 = 1;
        D_80093B73 = 1;
        temp_v0_4 = checkPadState(controllerSlot);
        sp38 = temp_v0_4;
        if (temp_v0_4 != 1) {
            if (temp_v0_4 < 2) {
                if (temp_v0_4 != 0) {

                } else {
                    goto block_152;
                }
            } else if (temp_v0_4 != 2) {
                if (temp_v0_4 != 8) {

                } else {
                    eraseConfirmMode = 1;
                    D_80093B66 = 0;
                    D_800AF8A4 = 5;
                    promptChoice = 0;
                    D_80093A90 = 1;
                }
            } else {
block_152:
                if ((D_80093B71 != 0) && (D_80093B70 == 1)) {
                    D_80093B70 = 2;
                }
            }
        } else {
            D_80093B71 = 1;
            D_80093B70 = 1;
        }
        if (D_80093B71 != 0) {
            if (M2C_FIELD(sp2C, u16 *, 6) & 0x1000 & 0xFFFF) {
                if (D_80093B70 == 1) {
                    D_80093A90 = 0;
                } else {
                    D_80093B71 = 0;
                    D_800AF8A4 = 0;
                }
            } else if ((*(s32 *)((controllerSlot * 4) + &padPrimaryIndex) < 0x10) && (lookupMenuSlot(controllerSlot) >= 8)) {
                D_80093A90 = 0;
            } else {
                D_80093B71 = 0;
                D_800AF8A4 = 0;
                M2C_FIELD(&D_80093B7A, u8 *, 1) = 1U;
            }
        } else {
            D_800AF8A8 = func_800353E4();
            if (D_800AF8A5 != 0) {
                if ((M2C_FIELD(sp2C, u16 *, 6) & 0x8000 & 0xFFFF) && (D_80093B60 == 0)) {
                    goto block_175;
                }
                if (!(M2C_FIELD(sp2C, u16 *, 6) & 0x4000 & 0xFFFF)) {
                    if ((M2C_FIELD(sp2C, u16 *, 6) & 0x8000 & 0xFFFF) && (D_80093B60 == 1)) {
                        if (D_800AF8A8 != -1) {
                            D_800AF8A4 = 3;
                        }
                    } else {
                        if (!(M2C_FIELD(sp2C, u16 *, 6) & 0x100 & 0xFFFF) && !(M2C_FIELD(sp2C, u16 *, 0xA) & 8 & 0xFFFF)) {

                        } else {
                            D_80093B60 = 1;
                        }
                        if (!(M2C_FIELD(sp2C, u16 *, 6) & 0x200 & 0xFFFF) && !(M2C_FIELD(sp2C, u16 *, 0xA) & 4 & 0xFFFF)) {

                        } else {
                            D_80093B60 = 0;
                        }
                    }
                } else {
block_175:
                    D_800AF8A5 = 0;
                }
            } else if (M2C_FIELD(sp2C, u16 *, 6) & 0x1000 & 0xFFFF) {
                if (D_80093B71 != 0) {
                    if (D_80093B70 == 1) {
                        D_80093A90 = 0;
                    } else {
                        D_80093B71 = 0;
                        D_800AF8A4 = 0;
                    }
                } else if ((*(s32 *)((controllerSlot * 4) + &padPrimaryIndex) < 0x10) && (lookupMenuSlot(controllerSlot) >= 8)) {
                    D_80093A90 = 0;
                } else {
                    D_80093B71 = 0;
                    D_800AF8A4 = 0;
                    M2C_FIELD(&D_80093B7A, u8 *, 1) = 1U;
                }
            } else if (M2C_FIELD(sp2C, u16 *, 6) & 0x8000 & 0xFFFF) {
                D_80093B60 = 0;
                D_800AF8A5 = 1;
            }
        }
        goto block_208;
    case 3:
        D_80093B72 = 1;
        D_800AF8A8 = func_800353E4();
        func_80034CAC(controllerSlot, D_800AF8A8);
        if (*(s32 *)((controllerSlot * 4) + &padPakStatus) == 0) {
            refreshPadPak(controllerSlot);
            D_800AF8A5 = 0;
            D_800AF8A4 = 2;
        }
        goto block_208;
    }
}
