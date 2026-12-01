#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800296B0(s32);
s8 func_800589B0();
s32 func_80058C94();
s32 func_802257E4_code_80222D60(s8, s32, s32, s32);
s8 func_8022596C_code_80222D60(s8);
extern void *D_80108220;
extern s32 D_80108334;

void func_800F58E0_code_800F4F08(void)
{
    s32 t;
    s32 r;
    s32 v;
    s32 s;
    u8 *b;

    if (func_8022596C_code_80222D60(func_800589B0(0)) & 0xFF) {
        if (D_80108334 < 0) {
            v = *((u8 *) D_80108220 + 0x528);
            if (v < 3) {
                if (v != 0) {
                    r = func_80058C94();
                    b = (u8 *) D_80108220;
                    r = r - (r / 180) * 180;
                    r = r + 0xB4;
                    *((s32 *) (b + 0x524)) = r;
                    D_80108334 = r;
                    *((u8 *) D_80108220 + 0x528) = 2;
                    s = (s8) func_800589B0(0);
                    func_802257E4_code_80222D60(s, (func_800296B0(2) + 1) & 0xFF, 0, 0);
                    return;
                }
            }
            *((s32 *) ((u8 *) D_80108220 + 0x524)) = -1;
        } else {
            D_80108334 = D_80108334 - 1;
        }
    }
}

