#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u8 D_800BBDE8[];
extern s32 D_80096A0C;
extern s16 D_80096B10;
extern u8 D_800BBB50[];
extern u8 D_800BBD18[];
extern u8 D_800CDC70[];
extern u8 D_800BBB90[];
extern u8 D_801254A0[];
extern u8 D_800BBCE0[];

s16 func_80057108(u8);
s32 func_800578C4(void *, s16, s32);
s32 func_80057B60(void *, void *, s32);
s32 func_800E6A94(void);
void *func_800EA908(s32);
s32 func_8022489C_code_80222D60(void *, s16, s32);
s32 func_80224D84_code_80222D60(void *, void *, s32);
s32 func_80225034_code_80222D60(void *, s32, s32);
s32 sprintf(void *, void *, void *, s32);

s32 func_800E6E80(void) {
    s16 temp_s3;
    s32 temp_s6;
    s32 v;
    s32 i;
    s32 base;
    void *p;
    u8 *q;

    func_80057108(D_800BBDE8[0]);
    temp_s3 = func_80057108(D_800BBDE8[1]);
    temp_s6 = func_800E6A94();
    v = D_800BBDE8[-8];
    if (v < 0) {
        goto end;
    }
    if (v < 2) {
        goto body;
    }
    if (v != 3) {
        goto end;
    }
body:
    p = func_800EA908(0xD5);
    base = D_80096A0C;
    sprintf(D_800BBD18, D_800CDC70, p, ((struct { u8 pad[0x2980]; struct { u8 p0[0xA]; u8 ma; u8 pb[5]; } e[1]; } *)base)->e[D_80096B10].ma * 0x510 + base + 0xA9);
    
    func_800578C4(D_800BBB50, temp_s3, 0);
    func_80057B60(D_800BBD18, D_800BBD18 - 0x1C8, 0);
    i = 0;
    do {
        func_8022489C_code_80222D60(D_800BBB90 + i * 56, temp_s3, 0);
        func_80225034_code_80222D60(D_800BBB90 + i * 56, *(s32 *)(D_800BBB90 + 0x254) == i, 0x1800);
        func_80224D84_code_80222D60(D_801254A0 + i * 40, D_800BBB90 + i * 56, 0);
        i++;
    } while (i < 6);
    func_8022489C_code_80222D60(D_800BBCE0, temp_s3, 0);
    q = D_800BBB90 + 0x254;
    func_80225034_code_80222D60(D_800BBB90 + 0x254 - 0x104, *(s32 *)q == 6, 0x1800);
    func_80224D84_code_80222D60(func_800EA908(0), D_800BBB90 + 0x254 - 0x104, 0);
end:
    return temp_s6 & 0xFF;
}

