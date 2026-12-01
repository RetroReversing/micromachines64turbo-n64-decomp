#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80043928();
extern s32 D_800B2D60;
extern char D_B060D1E7[];

void func_8004400C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp2;
    s32 word;
    s32 masked;
    s32 base;

    temp2 = ((arg1 & 0xFF) * 2) + 1;
    word = *(s32 *)((s8 *)((temp2 * 0xC) + D_800B2D60) + 8);
    masked = word & 0xFFFFFF;
    base = (s32) D_B060D1E7;
    base += masked;
    base = ((base & ~0xF) | ~0xF) & base;
    func_80043928(arg0, base + ((arg2 & 0xFF) << 5), 0x20);
}

