#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern char D_80247A40[], D_80247A42[];
extern u16 D_80247A4C[];
u16 func_802388E0_code_8022EED0(s32 c) {
    s32 key = c;
    int group = 0;
    int bias = 0;
#define result c
    c -= 0x20;
    c &= 0xff;
    c = (u32)c < 16;
    if (c) { bias = 1; goto found; }
    if ((u8)(key - 0x30) < 10) { group = 0; goto found; }
    if ((u8)(key - 0x3a) < 7) { bias = 0xB; goto found; }
    if ((u8)(key - 0x41) < 26) { group = 1; goto found; }
    if ((u8)(key - 0x5b) < 6) { bias = 0x25; goto found; }
    if ((u8)(key - 0x61) < 26) { group = 2; goto found; }
    if ((u8)(key - 0x7b) >= 4) return 0;
    bias = 0x3f;
found:
    if ((u8)bias != 0) {
        int sum;
        result = D_80247A4C[(u8)key - (sum = (u8)bias + 0x1f)];
    } else {
        int off = group * 4;
        result = *(u16 *)(D_80247A40 + off) + (u8)key - *(u16 *)(D_80247A42 + off);
    }
    return result;
}

