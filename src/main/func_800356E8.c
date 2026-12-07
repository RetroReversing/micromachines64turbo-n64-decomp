#include "decompdecomp_sync_22bb2a4bce11f42f3f7e.h"
#line 1 "func.c"
void copyGameStringToAscii(u8 *, s8 *);
void setTextDrawParams(s8, s8, s8, s8, u8, u8, u8);
void setPrimColor(u8, u8, u8, s32);
s32 addFormattedTextEntry(s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s8 *);
typedef struct { s32 w; } Word4;
extern char D_800261B0[]; extern char D_800261C4[]; extern char D_800261D0[];
extern char D_800261D8[]; extern char D_800261DC[]; extern char D_800261E0[];
extern char D_800261E8[]; extern char D_800261F8[]; extern char D_8002621C[];
extern char D_80026224[]; extern char D_80026228[]; extern char D_8002622C[];
extern char D_80026240[]; extern char D_80026254[];
extern u8 D_80093B60; extern s32 controllerSlot; extern u16 D_80093B7C;
extern u8 D_80093B7D; extern s8 D_80093B7E;
extern s32 D_800AF898; extern s32 D_800AF89C; extern s32 D_800AF8A0;
extern u8 D_800AF8A5; extern Word4 D_800AF8B0[][128]; extern s32 D_800B00C8[][16]; extern char menuSlotLookup[];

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
    addFormattedTextEntry(D_800261B0, 0x19, 0x10, 0, 0, 0, 0U, 0, 0, NULL);
    setPrimColor(0xC8, 0xC8, 0x32, 0xFF);
    addFormattedTextEntry(D_800261C4, 0x19, 0x22, 0, 0, 0, 0U, 0, 0, NULL);
    addFormattedTextEntry(D_800261D0, 0xEB, 0x22, 0, 0, 0, 0U, 0, 0, NULL);
    D_800AF89C = D_800AF898 + 6;
    rowIndex = 0;
    while (rowIndex < 7) {
        noteIndex = rowIndex + D_800AF898;
        if (noteIndex == D_800AF8A0) { setPrimColor(D_80093B7D, D_80093B7D, D_80093B7D, 0xFF); }
        else { setPrimColor(0x80, 0x80, 0x80, 0xFF); }
        if (D_800B00C8[controllerSlot][noteIndex] == 0) {
            copyGameStringToAscii((u8 *)((u8 *)D_800AF8B0 + (controllerSlot * 512) + (noteIndex * 32) + 0xE), noteName);
            noteExt[0] = 0;
            copyGameStringToAscii((u8 *)((u8 *)D_800AF8B0 + (controllerSlot * 512) + (noteIndex * 32) + 0xA), noteExt);
            addFormattedTextEntry(D_800261D8, 0x19, (s16) ((rowIndex * 12) + 0x34), 0, 0, 0, noteIndex + 1, 0, 0, NULL);
            addFormattedTextEntry(D_800261DC, 0x28, (s16) ((rowIndex * 12) + 0x34), 0, 0, 0, 0U, 0, 0, noteName);
            addFormattedTextEntry(D_800261DC, 0xC8, (s16) ((rowIndex * 12) + 0x34), 0, 0, 0, 0U, 0, 0, noteExt);
            pageCount = (u32)(D_800AF8B0[controllerSlot][noteIndex * 8].w + 0xFF) >> 8;
        } else {
            addFormattedTextEntry(D_800261D8, 0x19, (s16) ((rowIndex * 12) + 0x34), 0, 0, 0, noteIndex + 1, 0, 0, NULL);
            addFormattedTextEntry(D_800261E0, 0x28, (s16) ((rowIndex * 12) + 0x34), 0, 0, 0, 0U, 0, 0, NULL);
            pageCount = 0;
        }
        addFormattedTextEntry(D_800261D8, 0xFA, (s16) ((rowIndex * 12) + 0x34), 0, 0, 0, pageCount, 0, 0, NULL);
        rowIndex++;
    }
    setPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    addFormattedTextEntry(D_800261E8, 0x19, 0x96, 0, 0, 0, *(s32 *)((controllerSlot * 4) + menuSlotLookup), 0, 0, NULL);
    addFormattedTextEntry(D_800261F8, 0x19, 0xA2, 0, 0, 0, *(s32 *)((controllerSlot * 4) + menuSlotLookup), 0, 0, NULL);
    setPrimColor(0xFF, 0x80, 0xFF, 0xFF);
    if (D_800B00C8[controllerSlot][D_800AF8A0] == 0) {
        if (D_800AF8A5 != 0) {
            selectedNote = D_800AF8A0;
            addFormattedTextEntry(D_8002621C, 0x19, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
            if (D_80093B60 == 0) {
                setPrimColor(D_80093B7D, D_80093B7D, D_80093B7D, 0xFF);
                addFormattedTextEntry(D_80026224, 0x64, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
                setPrimColor(0xFF, 0x80, 0xFF, 0xFF);
                addFormattedTextEntry(D_80026228, 0x96, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
            } else {
                setPrimColor(0xFF, 0x80, 0xFF, 0xFF);
                addFormattedTextEntry(D_80026224, 0x64, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
                setPrimColor(D_80093B7D, D_80093B7D, D_80093B7D, 0xFF);
                addFormattedTextEntry(D_80026228, 0x96, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
            }
        } else {
            addFormattedTextEntry(D_8002622C, 0x19, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
            setPrimColor(0xC8, 0xC8, 0x32, 0xFF);
            addFormattedTextEntry(D_80026240, 0x19, 0xC8, 0, 0, 0, 0U, 0, 0, NULL);
        }
    } else {
        D_800AF8A5 = 0;
        addFormattedTextEntry(D_80026254, 0x19, 0xB8, 0, 0, 0, 0U, 0, 0, NULL);
        setPrimColor(0xC8, 0xC8, 0x32, 0xFF);
        addFormattedTextEntry(D_80026240, 0x19, 0xC8, 0, 0, 0, 0U, 0, 0, NULL);
    }
    setPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    return selectedNote;
}

