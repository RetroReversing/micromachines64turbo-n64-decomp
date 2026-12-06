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

s32 drawControllerPakNoteList(void) {
    s32 sp28; s32 sp2C; u32 sp30; s32 sp34; s8 sp38[24]; s8 sp50[32];
    sp34 = -1;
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
    sp28 = 0;
    while (sp28 < 7) {
        sp2C = sp28 + D_800AF898;
        if (sp2C == D_800AF8A0) { setPrimColor(D_80093B7D, D_80093B7D, D_80093B7D, 0xFF); }
        else { setPrimColor(0x80, 0x80, 0x80, 0xFF); }
        if (D_800B00C8[controllerSlot][sp2C] == 0) {
            copyGameStringToAscii((u8 *)((u8 *)D_800AF8B0 + (controllerSlot * 512) + (sp2C * 32) + 0xE), sp38);
            sp50[0] = 0;
            copyGameStringToAscii((u8 *)((u8 *)D_800AF8B0 + (controllerSlot * 512) + (sp2C * 32) + 0xA), sp50);
            addFormattedTextEntry(D_800261D8, 0x19, (s16) ((sp28 * 12) + 0x34), 0, 0, 0, sp2C + 1, 0, 0, NULL);
            addFormattedTextEntry(D_800261DC, 0x28, (s16) ((sp28 * 12) + 0x34), 0, 0, 0, 0U, 0, 0, sp38);
            addFormattedTextEntry(D_800261DC, 0xC8, (s16) ((sp28 * 12) + 0x34), 0, 0, 0, 0U, 0, 0, sp50);
            sp30 = (u32)(D_800AF8B0[controllerSlot][sp2C * 8].w + 0xFF) >> 8;
        } else {
            addFormattedTextEntry(D_800261D8, 0x19, (s16) ((sp28 * 12) + 0x34), 0, 0, 0, sp2C + 1, 0, 0, NULL);
            addFormattedTextEntry(D_800261E0, 0x28, (s16) ((sp28 * 12) + 0x34), 0, 0, 0, 0U, 0, 0, NULL);
            sp30 = 0;
        }
        addFormattedTextEntry(D_800261D8, 0xFA, (s16) ((sp28 * 12) + 0x34), 0, 0, 0, sp30, 0, 0, NULL);
        sp28++;
    }
    setPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    addFormattedTextEntry(D_800261E8, 0x19, 0x96, 0, 0, 0, *(s32 *)((controllerSlot * 4) + menuSlotLookup), 0, 0, NULL);
    addFormattedTextEntry(D_800261F8, 0x19, 0xA2, 0, 0, 0, *(s32 *)((controllerSlot * 4) + menuSlotLookup), 0, 0, NULL);
    setPrimColor(0xFF, 0x80, 0xFF, 0xFF);
    if (D_800B00C8[controllerSlot][D_800AF8A0] == 0) {
        if (D_800AF8A5 != 0) {
            sp34 = D_800AF8A0;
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
    return sp34;
}
