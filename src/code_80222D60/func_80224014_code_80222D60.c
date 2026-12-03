#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80031B14();
s32 func_800572EC();
s32 func_800579AC();
s32 func_800E6A18();
s32 func_800E6C9C();
s8 func_800E909C();
s32 func_800EA908();
s32 func_80223D10_code_80222D60();
s32 func_802248D4_code_80222D60();
extern char D_304E6E0[];
extern char D_3053520[];
extern char D_3057830[];
extern void *D_80096A0C;
extern char D_800BBB50[];
extern char D_800BBB70[];
extern char D_800BBB90[];
extern char D_800BBBC8[];
extern char D_800BBC00[];
extern char D_800BBD88[];
extern char D_800BBD8C[];
extern char D_800BBD90[];
extern char D_800BBD94[];
extern char D_800BBD9C[];
extern char D_800BBD9E[];
extern char D_800BBDA0[];
extern char D_800BBDA4[];
extern char D_800BBDA8[];
extern char D_800BBDAC[];
extern char D_800BBE0E[];
extern char D_800BD0A0[];
extern s32 D_80228370;

/* Initializes the menu screen: sets up three slots, text and button widgets, then starts the menu. */ void func_80224014_code_80222D60(void) {
    s32 var_a1;
    s32 slotOffset;
    s32 var_a0;
    s32 row;
    s32 var_v0;
    s32 slot;
    s32 initialExtent;
    s32 initialValueA;
    s32 initialValueB;

    D_80228370 = 0xFFFF;
    *(s32 **)(D_800BBD88 + 0) = (s32 *)D_304E6E0;
    *(s32 **)(D_800BBD88 + 0x2C) = (s32 *)D_3053520;
    *(s32 **)(D_800BBD88 + 0x58) = (s32 *)D_3057830;
    slot = 0;
    initialExtent = 0x1666;
    initialValueA = 0x5A;
    initialValueB = -0x12;
    do {
        var_v0 = slot * 2;
        slotOffset = (((var_v0 + slot) * 4) - slot) * 4;
        *(s16 *)(D_800BBD9C + slotOffset) = 0;
        *(s16 *)(D_800BBD9E + slotOffset) = 0;
        *(s16 *)(D_800BBDA0 + slotOffset) = 0;
        *(s32 *)(D_800BBD8C + slotOffset) = initialExtent;
        *(s32 *)(D_800BBD90 + slotOffset) = initialExtent;
        *(s32 *)(D_800BBD94 + slotOffset) = initialExtent;
        *(s32 *)(D_800BBDA4 + slotOffset) = initialValueA;
        *(s32 *)(D_800BBDA8 + slotOffset) = initialValueB;
        *(s32 *)(D_800BBDAC + slotOffset) = 0;
        slot += 1;
        var_v0 = slot * 2;
    } while (slot != 3);
    func_800E6C9C(5, 3, initialValueB, initialValueA);
    func_800579AC(D_800BBB50, 3, 2, 1, -0xA0, -0x46, 0x130, 0xC);
    func_800579AC(D_800BBB70, 1, 1, 1, -0x40, -0x20, 0x80, 0x30);
    func_802248D4_code_80222D60(D_800BBB90, D_800BD0A0, 3, 0, 0, 0xAA, -0x24, 0x20, 0x40, 0x18);
    func_802248D4_code_80222D60(D_800BBBC8, D_800BD0A0, 3, 0, 0, 0xAA, 0x24, 0x20, 0x40, 0x18);
    row = 0;
    do {
        func_802248D4_code_80222D60((row * 0x38) + D_800BBC00, D_800BD0A0, 3, 0, 0, 0xAA, -0x30, (s32) (s16) ((row * 0x14) - 0x20), 0xA0, 0x10);
        row += 1;
    } while (row < 7);
    D_800BBE0E[0] = 0;
    D_800BBE0E[1] = 0;
    D_800BBE0E[-2] = func_800E909C(0);
    D_800BBE0E[-1] = 0;
    func_800572EC(D_800BBE0E + 2, 2, 0x1E, 0, -0x140, 0, 1);
    func_800572EC(D_800BBE0E + 4, 0, 1, 0, 0, 0, 1);
    func_800572EC(D_800BBE0E + 3, 2, 0x1E, 0, -0x140, 0, 1);
    func_80031B14(9);
    func_80223D10_code_80222D60();
    if (((u8 *)D_80096A0C)[0x70] == 4) {
        func_800E6A18(func_800EA908(0x7C), 0x19, 0);
    } else {
        func_800E6A18(func_800EA908(0x7E), 0x16, 0);
    }
}

