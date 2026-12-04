#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u8 D_800BBD50, D_800BBD51, D_800BBD53;
extern void *D_80096A0C;
extern s32 D_80228360;
s32 func_800684A0(void);
s32 func_80068454(void);
s32 func_80223730_code_80222D60(void);
s32 func_800570B8(u8);
void func_80031B14(s32);
void func_800572EC(u8 *, s32, s32, s32, s32, s32, s32);
void func_800598D0(void);
void func_800E6C9C(s32, s32);
s32 func_80223ABC_code_80222D60(void) {
    s32 s1, s2, s3, b;
    u8 *p;
    s1 = func_800684A0();
    b = s1 ^ D_80228360;
    D_80228360 = s1 & 0xFFFF;
    s1 = b & D_80228360;
    s2 = func_80068454();
    s3 = func_80223730_code_80222D60();
    switch (D_800BBD50) {
    case 0:
        p = &D_800BBD53;
        if (func_800570B8(*p) & 0xFF) return 0;
        if (s3 & 0xFF) p[-3] = 1;
        return 0;
    case 1:
        if ((s1 & 0x800) || (s2 & 1)) {
            p = &D_800BBD51;
            if (*p != 0) {
                func_80031B14(0);
                *p = *p - 1;
            }
        }
        if ((s1 & 0x400) || (s2 & 2)) {
            p = &D_800BBD51;
            if (*p < 5) {
                func_80031B14(0);
                *p = *p + 1;
            }
        }
        if (s1 & 0x9000) {
            u8 *q = (u8 *)D_80096A0C + 0x2950;
            p = &D_800BBD51;
            *q = *p;
            *(&D_800BBD51 - 1) = 2;
            func_80031B14(6);
            func_800572EC(p + 2, 3, 0x1E, 0, 0, 0x140, 1);
            func_800E6C9C(6, 3);
            func_80031B14(0xA);
        }
        if (s1 & 0x4000) {
            p = &D_800BBD50;
            *p = 2;
            func_800598D0();
            func_800572EC(p + 3, 3, 0x1E, 0, 0, 0x140, 1);
            func_800E6C9C(6, 3);
            func_80031B14(0xA);
        }
    case 2:
        if (!(func_800570B8(D_800BBD53) & 0xFF) && (s3 & 0xFF)) return 1;
        break;
    }
    return 0;
}
