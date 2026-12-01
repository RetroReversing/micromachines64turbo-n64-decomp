#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_80096A0C;
extern char D_80257B2A[];
extern char D_80257F50[];
extern char D_8025A626[];

void func_80237C54_code_8022EED0(s32 arg0, s32 arg1) {
    *(u16 *)(D_8025A626 + (arg0 * 0x38)) = *(u16 *)(D_80257F50 + ((arg1 & 0xFFFF) * 2));
    { s8 *q; q = (s8 *)D_80096A0C; q = q + (arg0 * 0x10); *(q + 0x298B) = arg1; }
    *(u16 *)(D_80257B2A + (arg0 * 0x3C)) = (s16) arg1;
}

