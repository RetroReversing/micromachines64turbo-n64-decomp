#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern char D_80096F2C[];
extern char D_80096F30[];

void func_800DC2D4(void *arg0, void *arg1, s16 arg2, s32 arg3, u16 arg4, u16 arg5, void *arg6)
{
    volatile u16 sp0;
    volatile u16 sp2;
    s32 t;
    s32 v;
    s32 off;
    s32 tf;
    s32 ty;
    f32 scale;
    s32 temp;

    temp = arg3 + 0x2D;
    t = temp;
    do { off = t; } while (0);
    if ((s16)t >= 0x48) off = arg3 - 0x1B;
    off = ((s32)((s16)off << 16)) >> 13;
    scale = (f32)arg2;
    tf = (s32)(scale * *(f32 *)(D_80096F2C + off));
    sp0 = (u16)tf;
    ty = (s32)(scale * *(f32 *)(D_80096F30 + off));
    sp2 = (u16)ty;

    *(s16 *)((s8 *)arg6 + 0x0) = (s16)(tf + *(u16 *)((s8 *)arg0 + 0));
    *(s16 *)((s8 *)arg6 + 0x2) = (s16)(sp2 + *(u16 *)((s8 *)arg0 + 2));
    *(u16 *)((s8 *)arg6 + 0x4) = *(u16 *)((s8 *)arg0 + 4);
    *(s16 *)((s8 *)arg6 + 0x6) = 0;
    *(s16 *)((s8 *)arg6 + 0x8) = 0;
    *(s16 *)((s8 *)arg6 + 0xA) = 0;
    *(u8 *)((s8 *)arg6 + 0xC) = *(u8 *)((s8 *)arg1 + 0);
    *(u8 *)((s8 *)arg6 + 0xD) = *(u8 *)((s8 *)arg1 + 1);
    *(u8 *)((s8 *)arg6 + 0xE) = *(u8 *)((s8 *)arg1 + 2);
    *(u8 *)((s8 *)arg6 + 0xF) = *(u8 *)((s8 *)arg1 + 3);
    *(s16 *)((s8 *)arg6 + 0x10) = (s16)(sp2 + *(u16 *)((s8 *)arg0 + 0));
    *(s16 *)((s8 *)arg6 + 0x12) = (s16)(-sp0 + *(u16 *)((s8 *)arg0 + 2));
    *(u16 *)((s8 *)arg6 + 0x14) = *(u16 *)((s8 *)arg0 + 4);
    *(s16 *)((s8 *)arg6 + 0x16) = 0;
    *(s16 *)((s8 *)arg6 + 0x18) = arg4 << 6;
    *(s16 *)((s8 *)arg6 + 0x1A) = 0;
    *(u8 *)((s8 *)arg6 + 0x1C) = *(u8 *)((s8 *)arg1 + 0);
    *(u8 *)((s8 *)arg6 + 0x1D) = *(u8 *)((s8 *)arg1 + 1);
    *(u8 *)((s8 *)arg6 + 0x1E) = *(u8 *)((s8 *)arg1 + 2);
    *(u8 *)((s8 *)arg6 + 0x1F) = *(u8 *)((s8 *)arg1 + 3);
    *(s16 *)((s8 *)arg6 + 0x20) = (s16)(-sp0 + *(u16 *)((s8 *)arg0 + 0));
    *(s16 *)((s8 *)arg6 + 0x22) = (s16)(-sp2 + *(u16 *)((s8 *)arg0 + 2));
    *(u16 *)((s8 *)arg6 + 0x24) = *(u16 *)((s8 *)arg0 + 4);
    *(s16 *)((s8 *)arg6 + 0x26) = 0;
    *(s16 *)((s8 *)arg6 + 0x28) = arg4 << 6;
    *(s16 *)((s8 *)arg6 + 0x2A) = arg5 << 6;
    *(u8 *)((s8 *)arg6 + 0x2C) = *(u8 *)((s8 *)arg1 + 0);
    *(u8 *)((s8 *)arg6 + 0x2D) = *(u8 *)((s8 *)arg1 + 1);
    *(u8 *)((s8 *)arg6 + 0x2E) = *(u8 *)((s8 *)arg1 + 2);
    *(u8 *)((s8 *)arg6 + 0x2F) = *(u8 *)((s8 *)arg1 + 3);
    *(s16 *)((s8 *)arg6 + 0x30) = (s16)(-sp2 + *(u16 *)((s8 *)arg0 + 0));
    *(s16 *)((s8 *)arg6 + 0x32) = (s16)(sp0 + *(u16 *)((s8 *)arg0 + 2));
    *(u16 *)((s8 *)arg6 + 0x34) = *(u16 *)((s8 *)arg0 + 4);
    *(s16 *)((s8 *)arg6 + 0x36) = 0;
    *(s16 *)((s8 *)arg6 + 0x38) = 0;
    *(s16 *)((s8 *)arg6 + 0x3A) = arg5 << 6;
    *(u8 *)((s8 *)arg6 + 0x3C) = *(u8 *)((s8 *)arg1 + 0);
    *(u8 *)((s8 *)arg6 + 0x3D) = *(u8 *)((s8 *)arg1 + 1);
    *(u8 *)((s8 *)arg6 + 0x3E) = *(u8 *)((s8 *)arg1 + 2);
    *(u8 *)((s8 *)arg6 + 0x3F) = *(u8 *)((s8 *)arg1 + 3);
}

