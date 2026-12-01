#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80041734();
s32 func_8004360C();
s32 func_80043728();
s32 func_8004383C();
s32 func_80043928();
s32 func_80043AB4();
s32 func_80043BFC();
s32 func_80044120();
s32 func_800447C8();
s32 func_800449BC();
u32 *func_800E61EC();
s32 func_800E6240();
s32 func_800E6270();
extern char D_20575F0[];
extern char D_B03E8320[];
extern s32 D_80094260;
extern s32 D_80094254;
extern s32 D_80094258;
extern u32 D_800B2D6C;
extern s32 D_800B2D7C;
extern s32 D_800B2D80;
extern u32 D_800B2D84;
extern s32 D_800B2D88;
extern u8 D_800B2D94;
extern s32 D_800B2D98;
extern u32 *D_800B2D9C;
extern s32 D_800B2E08;

void func_80041A94(void) {
    s32 sp10;
    s32 temp_s0;
    s32 temp_s1;
    s32 i;

    func_800449BC(func_800E61EC(0x380, 0));
    func_800447C8();
    func_80044120(1);
    sp10 = (D_800B2D88 + 0xF) & ~0xF;
    temp_s1 = func_800E61EC(4, 0);
    func_8004360C(sp10, temp_s1, 4);
    D_800B2D6C = *(u32 *)temp_s1;
    func_800E6240(4);
    sp10 += 4;
    temp_s1 = func_800E61EC(4, 0);
    func_8004360C(sp10, temp_s1, 4);
    D_800B2D84 = *(u32 *)temp_s1;
    func_800E6240(4);
    sp10 += 4;
    temp_s1 = D_800B2D6C * 12;
    D_800B2D9C = func_800E61EC(temp_s1, 0);
    func_80043928(D_800B2D9C, sp10, temp_s1);
    sp10 = (sp10 + temp_s1 + 0xF) & ~0xF;
    func_8004383C(&sp10, &D_800B2D80);
    if (D_800B2D94 == 5) {
        temp_s0 = func_80043AB4();
        func_800E6240(func_800E6270(1) - (temp_s0 += D_800B2D80));
    }
    sp10 = (sp10 + 0xF) & ~0xF;
    func_8004383C(&sp10, &D_800B2D98);
    if (D_800B2D94 == 5) {
        temp_s0 = func_80043BFC();
        func_800E6240(func_800E6270(1) - (temp_s0 += D_800B2D98));
    }
    for (i = 0; i < D_800B2D6C; i++) {
        func_80043728(i);
    }
    sp10 = (sp10 + 0xF) & ~0xF;
    temp_s1 = D_800B2D7C - sp10;
    temp_s0 = (s32)func_800E61EC(temp_s1, 0);
    func_80043928(temp_s0, sp10, temp_s1);
    temp_s0 -= (sp10 - D_800B2E08);
    D_80094254 = temp_s0;
    D_80094258 = func_800E6270(1);
    temp_s1 = func_80041734(0);
    sp10 = ((u32)D_20575F0 & 0xFFFFFF) + (u32)D_B03E8320;
    temp_s1 -= sp10;
    D_80094260 = (s32)func_800E61EC(temp_s1, 0);
    func_80043928((u32 *)D_80094260, sp10, temp_s1);
    D_80094260 -= (sp10 - (u32)D_B03E8320);
}

