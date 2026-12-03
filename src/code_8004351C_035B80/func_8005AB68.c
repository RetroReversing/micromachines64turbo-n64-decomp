#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8005A780(s16, s16, s32, s32, void *, void *, s32);
extern u8 D_208E210[], D_208E410[], D_208E430[], D_208E630[], D_208E650[], D_208E850[], D_208E870[], D_208EA70[];
extern u8 D_208ECB0[], D_208EEB0[], D_208EED0[], D_208F0D0[], D_208F0F0[], D_208F2F0[], D_208F310[], D_208F510[];
extern u8 D_80096C50[];
extern u8 D_80096C67;
extern u8 D_80096C68;
extern u8 D_80096C69;

void func_8005AB68(u8 *arg0, s16 arg1, s32 arg2, s32 arg3) {
    u8 v1;
    u8 s2;
    s16 x;

    if (arg3 & 0xFF) {
        v1 = D_80096C50[D_80096C67];
        s2 = D_80096C50[D_80096C68];
    } else {
        v1 = 0xC8;
        s2 = 0xC8;
    }
    switch (*arg0) {
    case 0x3C:
        x = arg1 - 2;
        func_8005A780(x, (s16)(arg2 - 0x31), 0x20, 0x20, D_208ECB0, D_208EEB0, v1);
        func_8005A780(x, (s16)(arg2 - 0x31), 0x20, 0x20, D_208E210, D_208E410, s2);
        break;
    case 0x3E:
        x = arg1 + 3;
        func_8005A780(x, (s16)(arg2 - 0x31), 0x20, 0x20, D_208EED0, D_208F0D0, v1);
        func_8005A780(x, (s16)(arg2 - 0x31), 0x20, 0x20, D_208E430, D_208E630, s2);
        break;
    case 0x5E:
        x = arg1;
        func_8005A780(x, (s16)(arg2 - 0x32), 0x20, 0x20, D_208F0F0, D_208F2F0, v1);
        func_8005A780(x, (s16)(arg2 - 0x32), 0x20, 0x20, D_208E650, D_208E850, s2);
        break;
    case 0x76:
        x = arg1 + 1;
        func_8005A780(x, (s16)(arg2 - 0x30), 0x20, 0x20, D_208F310, D_208F510, v1);
        func_8005A780(x, (s16)(arg2 - 0x30), 0x20, 0x20, D_208E870, D_208EA70, s2);
        break;
    default:
        break;
    }
    if (D_80096C69 == 3) {
        D_80096C69 = 0;
        D_80096C67 += 1;
        D_80096C68 += 1;
        if (D_80096C67 >= 0x17) {
            D_80096C67 = 0;
        }
        if (D_80096C68 >= 0x17) {
            D_80096C68 = 0;
        }
    }
    D_80096C69 += 1;
}

