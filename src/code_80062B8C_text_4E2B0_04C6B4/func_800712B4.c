#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_800712B4(void *arg0) {
    u16 v = *(u16 *)((s8 *)arg0 + 0x258) - 1;
    *(u16 *)((s8 *)arg0 + 0x258) = v;
    {
        u16 *p = (u16 *)((s8 *)arg0 + 0x258);
        s32 a2;
        if ((v << 16) == 0) {
            func_8006EE64(arg0);
        } else if ((s16)*p >= 0x1F) {
            u16 sum = *(u16 *)((s8 *)p + 2) + *(u16 *)((s8 *)arg0 + 0x8A);
            *(u16 *)((s8 *)p + 2) = sum;
            if ((s16)sum >= 0x1F41) {
                s32 sp10[3];
                *(u16 *)((s8 *)p + 2) = 0;
                sp10[0] = *(s32 *)((s8 *)arg0 + 0xD4);
                sp10[1] = *(s32 *)((s8 *)arg0 + 0xD8);
                sp10[2] = *(s32 *)((s8 *)arg0 + 0xDC);
                {
                    volatile u16 sp20 = 0, sp22 = 0, sp24 = 0;
                    if ((s16)*p >= 0x65) {
                        a2 = 20;
                    } else {
                        a2 = (s16)*p / 5;
                    }
                    func_800D6C68(sp10, arg0, (s16)a2);
                }
            }
        }
    }
    func_80030B88(*(s16 *)((s8 *)arg0 + 0x236), (s8 *)arg0 + 0xD4, *(s16 *)((s8 *)arg0 + 0x252));
}

