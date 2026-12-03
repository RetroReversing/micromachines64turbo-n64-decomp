#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80031B14(s32);
s32 func_800570B8(u8);
s32 func_800572EC(u8 *, s32, s32, s32, s32, s32, s32);
s32 func_80068454(void);
s32 func_800684A0(void);
s32 func_800E6C9C(s32, s32);
s32 func_80238510_code_8022EED0(void);
extern u8 D_800BBBA8;
extern u8 D_800BBBA9;
extern s32 D_80247A30;

s32 func_80238778_code_8022EED0(void) {
    s32 y;
    s32 m;
    s32 s0;
    s32 s1;

    s0 = func_800684A0();
    y = s0 ^ D_80247A30;
    m = s0 & 0xFFFF;
    D_80247A30 = m;
    s0 = y & m;
    func_80068454();
    s1 = func_80238510_code_8022EED0();
    switch (D_800BBBA8) {
    case 0:
        s0 = (s32)&D_800BBBA9;
        if (func_800570B8(*(u8 *)s0) & 0xFF) {
            return 0;
        }
        if (s1 & 0xFF) {
            *(u8 *)(s0 - 1) = 1;
        }
        return 0;
    case 1: {
        u8 *q;
        if (s0 & 0x9000) {
            func_80031B14(6);
            q = &D_800BBBA8;
            *q = 2;
            func_800572EC(q + 1, 3, 0xF, 0xF, 0, 0x140, 1);
            func_800E6C9C(6, 3);
            func_80031B14(0xA);
        }
        return 0;
    }
    case 2:
        if (func_800570B8(D_800BBBA9) & 0xFF) {
            return 0;
        }
        if ((u8)s1) {
            return 1;
        }
        break;
    default:
        return 0;
    }
    return 0;
}

