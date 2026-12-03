#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern void *D_80096A0C;
extern s32 D_800BBB54[];
extern s32 D_800BBB8C[];
extern s32 D_800BBBC4[];
extern s32 D_800BBBE4[];
extern s32 D_800BBC04[];
extern s32 D_800BBC24[];
extern s32 D_800BBC44[];
extern s32 D_800BBC64[];
extern s32 D_800BBE00;
extern s32 D_800BBE04[];
extern s32 D_800BD0A0[];

void func_8022626C_code_80222D60(void) {
    s32 temp_a0;
    s32 var_a1;
    s8 *flag;
    s32 *p;

    func_802253FC_code_80222D60();
    func_802248D4_code_80222D60(D_800BBB8C, D_800BD0A0, 3, 0, 0, 0, 0, 0x18, 0x50, 0x18);
    func_802248D4_code_80222D60(D_800BBB54, D_800BD0A0, 3, 0, 0, 0, 0, 0x38, 0x50, 0x18);
    func_800579AC(D_800BBBC4, 1, 1, 1, -0xA0, -0x14, 0x140, 0x18);
    func_800579AC(D_800BBBE4, 3, 1, 1, -0xA0, -0x28, 0x9C, 0x20);
    func_800579AC(D_800BBC04, 1, 1, 1, -0xA0, -0x18, 0x9C, 0x20);
    func_800579AC(D_800BBC24, 1, 1, 1, -0xA0, 8, 0x9C, 0x40);
    func_800579AC(D_800BBC44, 3, 1, 1, -0xA0, 0x20, 0x9C, 0x40);
    func_800E6C9C(5, 3);
    func_800572EC((char *)D_800BBE04 + 1, 0, 1, 0, 0, 0, 0);
    func_800572EC((char *)D_800BBE04 + 3, 0, 1, 0, 0x3FFF, 0x3FFF, 1);
    func_80031B14(9);
    *(s8 *)D_800BBC64 = 0;
    *(s16 *)((char *)D_800BBC64 + 0x19A) = 0;
    *(s8 *)((char *)D_800BBC64 + 0x1A8) = -1;
    *(s8 *)((char *)D_800BBC64 + 0x1AA) = 1;
    *(s8 *)((char *)D_800BBC64 + 0x1AB) = 0;
    flag = (s8 *)((char *)D_800BBC64 + 0x1A9);
    temp_a0 = *(s32 *)((char *)D_80096A0C + 0x70) & 0xFFFF0000;
    var_a1 = 0;
    if (((temp_a0 == 0x08030000) | (temp_a0 == 0x03010000)) || (temp_a0 == 0x04010000)) {
        var_a1 = 1;
    }
    *flag = var_a1;
    p = &D_800BBE00;
    *p = 0;
    func_800685E4(p - 3, var_a1);
    func_800E6A18(func_800EA908(0x76), -1, 0);
}

