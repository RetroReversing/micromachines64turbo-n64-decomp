#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800396D4();
extern u8 D_8009418C;

void func_8003B9DC(void *arg0) {
    s32 x;
    s32 y;
    s32 t;
    s32 d;
    s32 cur;

    func_800396D4();
    if (*(u8 *)((s8 *)arg0 + 0x9C) != 0 && D_8009418C != 0) {
        *(u16 *)((s8 *)arg0 + 0xCA) = (u16) (*(u16 *)((s8 *)arg0 + 0xCA) + 0x50);
        *(u16 *)((s8 *)arg0 + 0xCC) = (u16) (*(u16 *)((s8 *)arg0 + 0xCC) + 0x50);
        return;
    }
    x = *(s16 *)((s8 *)arg0 + 0xC2) + *(s32 *)((s8 *)arg0 + 0x34);
    y = *(s16 *)((s8 *)arg0 + 0xC4) + *(s32 *)((s8 *)arg0 + 0x38);

    t = *(u16 *)((s8 *)arg0 + 0xCA) & 0xFFF;
    if (t >= 0x800) {
        t -= 0x1000;
    }
    d = (t >= 0) ? t : -t;
    if (d >= 0x3E9) {
        *(s16 *)((s8 *)arg0 + 0xCA) = (t >= 0) ? 0x3E8 : -0x3E8;
    }
    d = x - *(s16 *)((s8 *)arg0 + 0xCA);
    if (d < 0) {
        d = -d;
    }
    if (d < 0x1E) {
        *(u16 *)((s8 *)arg0 + 0xCA) = (u16) x;
    } else {
        if (x < *(s16 *)((s8 *)arg0 + 0xCA)) {
            *(u16 *)((s8 *)arg0 + 0xCA) = (u16) (*(s16 *)((s8 *)arg0 + 0xCA) - 0x1E);
        } else {
            *(u16 *)((s8 *)arg0 + 0xCA) = (u16) (*(u16 *)((s8 *)arg0 + 0xCA) + 0x1E);
        }
    }

    t = *(u16 *)((s8 *)arg0 + 0xCA) & 0xFFF;
    if (t >= 0x800) {
        t -= 0x1000;
    }
    d = (t >= 0) ? t : -t;
    if (d >= 0x3E9) {
        *(s16 *)((s8 *)arg0 + 0xCC) = (t >= 0) ? 0x3E8 : -0x3E8;
    }
    d = y - *(s16 *)((s8 *)arg0 + 0xCC);
    if (d < 0) {
        d = -d;
    }
    if (d < 0x1E) {
        *(u16 *)((s8 *)arg0 + 0xCC) = (u16) y;
        return;
    }
    if (y < *(s16 *)((s8 *)arg0 + 0xCC)) {
        *(u16 *)((s8 *)arg0 + 0xCC) = (u16) (*(s16 *)((s8 *)arg0 + 0xCC) - 0x1E);
    } else {
        *(u16 *)((s8 *)arg0 + 0xCC) = (u16) (*(u16 *)((s8 *)arg0 + 0xCC) + 0x1E);
    }
}

