#include "common.h"

void func_80031B14();
void func_800579AC();
void func_800E6A18();
s32 func_800EA908();
void func_802248D4_code_80222D60();
s32 func_800572EC();
s32 func_800E6C9C();
extern void *D_80096A0C;
extern char D_800BBB50[];
extern char D_800BBB70[];
extern char D_800BBB90[];
extern char D_800BBBC8[];
extern char D_800BBC00[];
extern char D_800BBD50[];
extern char D_800BD0A0[];
extern s32 D_80228360;

void func_80223824_code_80222D60(void) {
    s32 i;
    s32 v;
    u8 mode;

    D_80228360 = 0xFFFF;
    func_800E6C9C(5, 3);
    func_80031B14(9);
    func_800579AC(D_800BBB50, 3, 2, 1, -0xA0, -0x46, 0x130, 0xC);
    func_800579AC(D_800BBB70, 1, 1, 1, -0xA0, -0x20, 0x140, 0x30);
    func_802248D4_code_80222D60(D_800BBB90, (s32)D_800BD0A0, 3, 0, 0, 0xAA, -0x20, 0x20, 0x38, 0x18);
    func_802248D4_code_80222D60(D_800BBBC8, (s32)D_800BD0A0, 3, 0, 0, 0xAA, 0x20, 0x20, 0x38, 0x18);
    for (i = 0; i < 6; i++) {
        func_802248D4_code_80222D60(D_800BBC00 + i * 56, (s32)D_800BD0A0, 3, 0, 0, 0xAA, 0x50, (s16)(i * 0x14 - 0x20), 0x80, 0x10);
    }
    D_800BBD50[0] = 0;
    D_800BBD50[1] = 0;
    func_800572EC(D_800BBD50 + 3, 2, 0x1E, 0, 0x140, 0, 1);
    mode = *(u8 *)((s8 *)D_80096A0C + 0x70);
    switch (mode) {
    case 1:
        v = func_800EA908(0x77);
        func_800E6A18(v, 0x12, 0);
        break;
    case 0:
        v = func_800EA908(0x79);
        func_800E6A18(v, 0x11, 0);
        break;
    case 2:
        v = func_800EA908(0x7A);
        func_800E6A18(v, 0x17, 0);
        break;
    case 4:
        v = func_800EA908(0x7C);
        func_800E6A18(v, 0x19, 0);
        break;
    case 6:
        v = func_800EA908(0x7E);
        func_800E6A18(v, 0x16, 0);
        break;
    }
}
