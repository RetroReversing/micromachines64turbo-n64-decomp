#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800315EC(s32, s32);
s32 func_800F5A64_code_800F4F08(s32 *);
s32 func_800F7BEC_code_800F784C();
s32 func_800F7D94_code_800F784C();
s32 func_800F7E04_code_800F784C();
s32 func_800F7E94_code_800F784C(void);
s32 func_800F7F24_code_800F784C(void);
s32 func_800F7FB4_code_800F784C();
s32 func_800F8098_code_800F784C(void);
extern u8 D_80093296;
extern u8 D_80093297;
extern u8 D_80093298;
extern u8 D_80093299;
extern u8 D_8009329A;
extern s32 D_800939EC;
extern void *D_80096A0C;
extern void *D_80108220;
extern volatile u8 D_8010824C;

s32 func_800F8178_code_800F784C(void)
{
    s32 sp10;
    s32 v;
    s32 flag;
    s32 s0;
    s32 m;
    u8 b;
    u8 *p;

    v = func_800F5A64_code_800F4F08(&sp10);
    flag = (D_80093298 != 0) || (D_80093299 != 0) || (D_80093297 != 0) || (D_80093296 != 0) || (D_8009329A != 0);
    D_8010824C = flag;
    if (D_8010824C) {
        return 0;
    }
    if (((u8 *)D_80096A0C)[0x71]) {
        return 0;
    }
    p = (u8 *)D_80108220;
    if (((p[0xFF5] == 3) & ((u8)v != 0)) == 0) {
        return 0;
    }
    m = p[0x977];
    switch (m) {
    case 0:
        goto body;
    case 1:
    case 2:
    case 3:
    case 4:
        return 1;
    case 5:
        goto store;
    default:
        return 0;
    }
body:
    b = ((u8 *)D_80096A0C)[0x70];
    s0 = 0;
    switch (b) {
    case 0:
        if (func_800F8098_code_800F784C() & 0xFF) {
            s0 = 1;
        } else if (func_800F7FB4_code_800F784C() & 0xFF) {
            s0 = 1;
        } else if (func_800F7E04_code_800F784C() & 0xFF) {
            s0 = 1;
        } else if (func_800F7D94_code_800F784C() & 0xFF) {
            s0 = 1;
        }
        break;
    case 2:
        if (func_800F7E94_code_800F784C() & 0xFF) {
            s0 = 1;
        } else if (func_800F7BEC_code_800F784C() & 0xFF) {
            s0 = 1;
        }
        break;
    case 1:
        if (func_800F7F24_code_800F784C() & 0xFF) {
            s0 = 1;
        }
        break;
    case 3:
        if (func_800F7BEC_code_800F784C() & 0xFF) {
            s0 = 1;
        }
        break;
    default:
        break;
    }
    if (s0 & 0xFF) {
        func_800315EC(D_800939EC, 0xB4);
    }
    return s0 & 0xFF;
store:
    ((u8 *)D_80108220)[0x977] = 6;
    return 0;
}

