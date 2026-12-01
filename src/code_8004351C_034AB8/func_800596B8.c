#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u16 D_80096C4C;
extern void func_800577C0(void *arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4, s16 arg5);

void func_800596B8(void *arg0, s32 arg1) {
    void *p = arg0;
    s32 v;
    if (arg1 & 0xFF) {
        s32 temp;
        temp = (D_80096C4C + 4) % 96;
        D_80096C4C = temp;
        if ((u16)D_80096C4C >= 0x31) {
            v = 0xB0 - temp;
        } else {
            v = D_80096C4C + 0x50;
        }
        v &= 0xFF;
        func_800577C0(p, v, v, v, *(s32 *)((s8 *)p + 0x18), *(s16 *)((s8 *)p + 0x1C));
    } else {
        func_800577C0(p, 0x40, 0x40, 0x40, *(s32 *)((s8 *)p + 0x18), *(s16 *)((s8 *)p + 0x1C));
    }
}

