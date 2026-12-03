#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern u8 D_80094464[][16];
extern u8 D_801D6020[][64];

void func_80047EBC(void *arg0) {
    s32 *p = *(s32 **)((char *)arg0 + 0x110);
    s32 x = *(u16 *)p;
    s32 y = *(u8 *)((char *)p + 8);
    s32 num1 = *(s16 *)((char *)arg0 + 0x100) * 8;
    s32 *q = *(s32 **)((char *)arg0 + 0x108);
    s32 q1 = num1 / *(s32 *)((char *)q + 0x80);
    s32 num2 = *(s16 *)((char *)arg0 + 0x102) * 8;
    s32 q2 = num2 / *(s32 *)((char *)q + 0x84);
    u32 b = D_801D6020[x][(q1 << 3) + q2];
    b = D_80094464[y][b];
    *(s16 *)((char *)arg0 + 0x166) = b;
}

