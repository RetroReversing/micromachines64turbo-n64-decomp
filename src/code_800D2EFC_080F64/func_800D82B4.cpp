#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80049630(s32, s32);
void func_8004AAC0(s16 *, char *);
extern s16 D_800BE270;
extern s16 D_800BE272;
extern s16 D_800BE274;

void func_800D82B4(char *arg0)
{
    s32 sp10[3];
    s16 sp20[3];
    s32 idx;
    s32 s1;
    s32 s2;
    s32 s3;
    s32 v;
    s32 w;
    char *a;
    u16 n;

    n = *(u16 *)(arg0 + 0x82) + 1;
    *(u16 *)(arg0 + 0x82) = n;
    if (n > *(u16 *)(arg0 + 0x84)) {
        *(u16 *)(arg0 + 0x82) = *(u16 *)(arg0 + 0x80);
    }
    idx = *(u16 *)(arg0 + 0x82) * 8;
    s2 = *(s16 *)((char *)&D_800BE272 + idx) - *(s16 *)(*(char **)(arg0 + 0x4C) + 0xA);
    s1 = *(s16 *)((char *)&D_800BE270 + idx) - *(s16 *)(*(char **)(arg0 + 0x4C) + 0x8);
    s3 = *(s16 *)((char *)&D_800BE274 + idx) - *(s16 *)(*(char **)(arg0 + 0x4C) + 0xC);
    s32 t = func_80049630(-s2, s1) + 0xFFF;
    s32 rem = t - (t / 4095) * 4095;
    v = rem - *(s16 *)(*(char **)(arg0 + 0x4C) + 0x4);
    w = v - 0x800;
    if (w < 0) {
        w = v - 0x7E1;
    }
    *(s16 *)(arg0 + 0x54) = w >> 5;
    *(s16 *)(arg0 + 0x52) = 0;
    *(s16 *)(arg0 + 0x50) = 0x96;
    sp20[0] = 0;
    sp20[1] = 0;
    sp20[2] = func_80049630(-s2, s1);
    func_8004AAC0(sp20, arg0 + 0x58);
    *(s16 *)(arg0 + 0x78) = 0;
    sp10[0] = s1 * 4;
    sp10[1] = s2 * 4;
    sp10[2] = s3 * 4;
    *(u16 *)(arg0 + 0x30) = ((u16 *)sp10)[1];
    *(u16 *)(arg0 + 0x32) = ((u16 *)sp10)[3];
    *(u16 *)(arg0 + 0x34) = ((u16 *)sp10)[5];
    *(s32 *)(arg0 + 0) = *(s16 *)(*(char **)(arg0 + 0x4C) + 0x8) << 8;
    *(s32 *)(arg0 + 4) = *(s16 *)(*(char **)(arg0 + 0x4C) + 0xA) << 8;
    *(s32 *)(arg0 + 8) = *(s16 *)(*(char **)(arg0 + 0x4C) + 0xC) << 8;
    *(s32 *)(arg0 + 0x10) = *(s32 *)(arg0 + 0) / 256;
    *(s32 *)(arg0 + 0x14) = *(s32 *)(arg0 + 4) / 256;
    *(s32 *)(arg0 + 0x18) = *(s32 *)(arg0 + 8) / 256;
    *(s16 *)(arg0 + 0x3C) = 0;
    *(s16 *)(arg0 + 0x7C) = 0x80;
}

