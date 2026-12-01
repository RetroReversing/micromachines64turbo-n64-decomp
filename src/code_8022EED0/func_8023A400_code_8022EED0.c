#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80031B14(s32);
s32 func_800593C0(s32 *, s32);
extern s32 D_80096A0C;
extern s32 D_800BC418;
extern u8 D_800BC427;
extern s32 D_80247B0C;
extern s32 D_80247B10;
extern s32 D_80247B14;

s32 func_8023A400_code_8022EED0(void)
{
    u8 s2 = 0;
    s32 i = 0;
    s32 off;
    s32 v;
    s32 base;
    s32 addend;
    u8 held = 1;
    u8 *p = &D_800BC427;

    for (; i < 4; i++) {
        v = i * 2;
        off = (v + i) * 4;
        if (func_800593C0(&D_800BC418, *(s32 *)((u8 *)&D_80247B10 + off))) {
            base = D_80096A0C;
            addend = *(u8 *)((u8 *)&D_80247B0C + off);
            base += addend;
            *(u8 *)(base + 0x69) = held;
            s2 = 1;
        } else {
            v = i * 2;
            off = (v + i) * 4;
            if (func_800593C0(&D_800BC418, *(s32 *)((u8 *)&D_80247B14 + off))) {
                base = D_80096A0C;
                addend = *(u8 *)((u8 *)&D_80247B0C + off);
                base += addend;
                *(u8 *)(base + 0x69) = 0;
                s2 = 1;
            }
        }
        if (s2 != 0) {
            p[0] = 0;
            p[-0xF] = 0;
            func_80031B14(0xB);
            return 1;
        }
    }
    return 0;
}

