#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
s32 setTextDrawParams(s32, s32, s32, s32, s32, s32, s32);
s32 setPrimColor(u8, u8, u8, s32);
s32 addFormattedTextEntry(s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_80025FAC;
extern s32 D_80026224;
extern s32 D_80026228;
extern s32 D_800264D4;
extern s32 D_800264E8;
extern s32 D_80026504;
extern s32 D_8002651C;
extern s32 D_80026534;
extern s32 D_8002654C;
extern s32 D_80026568;
extern u8 D_80093B61;
extern u8 D_80093B63;
extern s32 controllerSlot;
extern u16 D_80093B80;
extern u8 D_80093B81;
extern s8 D_80093B82;

/* Draws controller pak prompts and highlights the active menu choice. */ void drawControllerPakPrompt(void)
{
    setTextDrawParams(3, 1, 0, 0, 0, 1, 0);
    D_80093B80 += D_80093B82;
    D_80093B80 = ((u32) (D_80093B80 & 0xFFFF) < 0x100U) ? D_80093B80 : 0xFF;
    D_80093B80 = ((u32) (D_80093B80 & 0xFFFF) >= 0x80U) ? D_80093B80 : 0x80;
    if (D_80093B80 == 0xFF) {
        D_80093B82 = -0xA;
    } else if (D_80093B80 == 0x80) {
        D_80093B82 = 0xA;
    }
    setTextDrawParams(1, 0, 0, 0, 0, 1, 0);
    setPrimColor(0xFF, 0xFF, 0x5A, 0xFF);
    addFormattedTextEntry(&D_800264D4, 0x50, 0x23, 0, 0, 0, 0, 0, 0, 0);
    addFormattedTextEntry(&D_80025FAC, 0x5E, 0x32, 0, 0, 0, controllerSlot + 1, 0, 0, 0);
    if (D_80093B63 != 0) {
        setPrimColor(0x40, 0xAA, 0x19, 0xFF);
        addFormattedTextEntry(&D_800264E8, 0x37, 0x5F, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&D_80026504, 0x46, 0x6E, 0, 0, 0, 0, 0, 0, 0);
        if (D_80093B61 == 1) {
            setPrimColor(D_80093B81, D_80093B81, D_80093B81, 0xFF);
            addFormattedTextEntry(&D_80026228, 0x78, 0x96, 0, 0, 0, 0, 0, 0, 0);
            setPrimColor(0x78, 0x32, 0x78, 0xFF);
            addFormattedTextEntry(&D_80026224, 0xA0, 0x96, 0, 0, 0, 0, 0, 0, 0);
        } else {
            setPrimColor(0x78, 0x32, 0x78, 0xFF);
            addFormattedTextEntry(&D_80026228, 0x78, 0x96, 0, 0, 0, 0, 0, 0, 0);
            setPrimColor(D_80093B81, D_80093B81, D_80093B81, 0xFF);
            addFormattedTextEntry(&D_80026224, 0xA0, 0x96, 0, 0, 0, 0, 0, 0, 0);
        }
        return;
    }
    if (D_80093B61 == 0) {
        setPrimColor(0x40, 0xAA, 0x19, 0xFF);
        addFormattedTextEntry(&D_8002651C, 0x48, 0x5F, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&D_80026534, 0x3C, 0x6E, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&D_8002654C, 0x34, 0x7D, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&D_80026568, 0x20, 0x8C, 0, 0, 0, 0, 0, 0, 0);
    }
}

