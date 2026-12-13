#include "decompdecomp_sync_e612b2487cc6dc254902.h"
#line 1 "func.c"
void copyGameStringToAscii(u8 *, s8 *);
void setTextDrawParams(s8, s8, s8, s8, u8, u8, u8);
void setPrimColor(u8, u8, u8, s32);
s32 addFormattedTextEntry(s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s8 *);
typedef struct { s32 w; } Word4;
extern char sControllerPakMenuTitle[]; extern char sControllerPakNoteNamesLabel[]; extern char sControllerPakPagesLabel[];
extern char sControllerPakNoteIndexFormat[]; extern char sControllerPakStringFormat[]; extern char sControllerPakEmptySlotLabel[];
extern char sControllerPakPagesFreeFormat[]; extern char sControllerPakPagesNeededFormat[]; extern char sControllerPakEraseQuestionText[];
extern char gTextNo[]; extern char gTextYes[]; extern char sControllerPakPressAToEraseText[];
extern char sControllerPakPressStartToQuitText[]; extern char sControllerPakEmptySlotText[];
extern u8 D_80093B60; extern s32 controllerPakPort; extern u16 D_80093B7C;
extern u8 D_80093B7D; extern s8 D_80093B7E;
extern s32 menuScrollTop; extern s32 menuScrollEnd; extern s32 menuSelection;
extern u8 menuInputLocked; extern Word4 D_800AF8B0[][128]; extern s32 D_800B00C8[][16]; extern char menuSlotLookup[];

/* Draws the controller pak note list: one row per note slot with its name and page count, then the free-space and save prompts. Returns the selected note index, or -1 if none is highlighted. */ s32 func_800356E8(void) {
    s32 rowIndex; s32 noteIndex; u32 pageCount; s32 selectedNote; s8 noteName[24]; s8 noteExt[32];
    selectedNote = -1;
    setTextDrawParams(3, 1, 0, 0, 0, 1, 0);
    D_80093B7C += D_80093B7E;
    D_80093B7C = ((u32) (D_80093B7C & 0xFFFF) < 0x100U) ? D_80093B7C : 0xFF;
    D_80093B7C = ((u32) (D_80093B7C & 0xFFFF) >= 0x80U) ? D_80093B7C : 0x80;
    if (D_80093B7C == 0xFF) { D_80093B7E = -0xA; }
    else if (D_80093B7C == 0x80) { D_80093B7E = 0xA; }
    setPrimColor(0x32, 0xC8, 0x32, 0xFF);
    addFormattedTextEntry(sControllerPakMenuTitle, 0x19, 0x10, 0, 0, 0, 0U, 0, 0, NULL);
    setPrimColor(0xC8, 0xC8, 0x32, 0xFF);
    addFormattedTextEntry(sControllerPakNoteNamesLabel, 0x19, 0x22, 0, 0, 0, 0U, 0, 0, NULL);
    addFormattedTextEntry(sControllerPakPagesLabel, 0xEB, 0x22, 0, 0, 0, 0U, 0, 0, NULL);
    menuScrollEnd = menuScrollTop + 6;
    rowIndex = 0;
    while (rowIndex < 7) {
        noteIndex = rowIndex + menuScrollTop;
        if (noteIndex == menuSelection) { setPrimColor(D_80093B7D, D_80093B7D, D_80093B7D, 0xFF); }
        else { setPrimColor(0x80, 0x80, 0x80, 0xFF); }
        if (D_800B00C8[controllerPakPort][noteIndex] == 0) {
            copyGameStringToAscii((u8 *)((u8 *)D_800AF8B0 + (controllerPakPort * 512) + (noteIndex * 32) + 0xE), noteName);
            noteExt[0] = 0;
            copyGameStringToAscii((u8 *)((u8 *)D_800AF8B0 + (controllerPakPort * 512) + (noteIndex * 32) + 0xA), noteExt);
            addFormattedTextEntry(sControllerPakNoteIndexFormat, 0x19, (s16) ((rowIndex * 12) + 0x34), 0, 0, 0, noteIndex + 1, 0, 0, NULL);
            addFormattedTextEntry(sControllerPakStringFormat, 0x28, (s16) ((rowIndex * 12) + 0x34), 0, 0, 0, 0U, 0, 0, noteName);
            addFormattedTextEntry(sControllerPakStringFormat, 0xC8, (s16) ((rowIndex * 12) + 0x34), 0, 0, 0, 0U, 0, 0, noteExt);
            pageCount = (u32)(D_800AF8B0[controllerPakPort][noteIndex * 8].w + 0xFF) >> 8;
        } else {
            addFormattedTextEntry(sControllerPakNoteIndexFormat, 0x19, (s16) ((rowIndex * 12) + 0x34), 0, 0, 0, noteIndex + 1, 0, 0, NULL);
            addFormattedTextEntry(sControllerPakEmptySlotLabel, 0x28, (s16) ((rowIndex * 12) + 0x34), 0, 0, 0, 0U, 0, 0, NULL);
            pageCount = 0;
        }
        addFormattedTextEntry(sControllerPakNoteIndexFormat, 0xFA, (s16) ((rowIndex * 12) + 0x34), 0, 0, 0, pageCount, 0, 0, NULL);
        rowIndex++;
    }
    setPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    addFormattedTextEntry(sControllerPakPagesFreeFormat, 0x19, 0x96, 0, 0, 0, *(s32 *)((controllerPakPort * 4) + menuSlotLookup), 0, 0, NULL);
    addFormattedTextEntry(sControllerPakPagesNeededFormat, 0x19, 0xA2, 0, 0, 0, *(s32 *)((controllerPakPort * 4) + menuSlotLookup), 0, 0, NULL);
    setPrimColor(0xFF, 0x80, 0xFF, 0xFF);
    if (D_800B00C8[controllerPakPort][menuSelection] == 0) {
        if (menuInputLocked != 0) {
            selectedNote = menuSelection;
            addFormattedTextEntry(sControllerPakEraseQuestionText, 0x19, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
            if (D_80093B60 == 0) {
                setPrimColor(D_80093B7D, D_80093B7D, D_80093B7D, 0xFF);
                addFormattedTextEntry(gTextNo, 0x64, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
                setPrimColor(0xFF, 0x80, 0xFF, 0xFF);
                addFormattedTextEntry(gTextYes, 0x96, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
            } else {
                setPrimColor(0xFF, 0x80, 0xFF, 0xFF);
                addFormattedTextEntry(gTextNo, 0x64, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
                setPrimColor(D_80093B7D, D_80093B7D, D_80093B7D, 0xFF);
                addFormattedTextEntry(gTextYes, 0x96, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
            }
        } else {
            addFormattedTextEntry(sControllerPakPressAToEraseText, 0x19, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
            setPrimColor(0xC8, 0xC8, 0x32, 0xFF);
            addFormattedTextEntry(sControllerPakPressStartToQuitText, 0x19, 0xC8, 0, 0, 0, 0U, 0, 0, NULL);
        }
    } else {
        menuInputLocked = 0;
        addFormattedTextEntry(sControllerPakEmptySlotText, 0x19, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
        setPrimColor(0xC8, 0xC8, 0x32, 0xFF);
        addFormattedTextEntry(sControllerPakPressStartToQuitText, 0x19, 0xC8, 0, 0, 0, 0U, 0, 0, NULL);
    }
    setPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    return selectedNote;
}

