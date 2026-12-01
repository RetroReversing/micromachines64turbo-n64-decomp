#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80031B14(s32);
s32 func_800572EC(void *, s32, s32, s32, s32, s32, s32);
s32 func_800579AC(s32 *, s32, s32, s32, s32, s32, s32, s32);
s32 func_800685E4(s32 *);
s32 func_800E6A18(s32 *, s32, s32);
s32 func_800E6C9C(s32, s32);
s32 *func_800EA908(s32);
s32 func_802248D4_code_80222D60(s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80237BBC_code_8022EED0(u8);
extern s32 D_80096520;
extern void *D_80096A0C;
extern s32 D_800BBB50;
extern s32 D_800BBB70;
extern s32 D_800BBBA8;
extern u8 D_800BBC78;
extern s32 D_800BBC70;
extern s32 D_800BD0A0;

void func_80056748(void)
{
    s32 *var_a0;
    s32 var_a1;
    s32 var_s3;
    s32 var_v1;
    u8 temp_v1;
    u8 temp_v1_2;
    s32 temp;
    char unused[8];

    D_80096520 = 0xFFFF;
    func_800579AC(&D_800BBB50, 3, 2, 1, -0xA0, -0x46, 0x130, 0xC);
    func_802248D4_code_80222D60(&D_800BBB70, &D_800BD0A0, 3, 0, 0, 0xAA, 0, 0x58, 0xC0, 0x18);
    *((s8 *)(&D_800BBC78) + 0) = 0;
    *((s8 *)(&D_800BBC78) + 1) = 0;
    *((s8 *)(&D_800BBC78) + 2) = 0;
    func_800572EC((&D_800BBC78) + 3, 2, 0x1E, 0, 0x140, 0, 1);
    func_800572EC((&D_800BBC78) + 4, 2, 0x1E, 0, 0x140, 0, 1);
    func_800572EC((&D_800BBC78) + 6, 0, 1, 0, 0, 0, 1);
    func_800572EC((&D_800BBC78) + 5, 0, 1, 0, 0, 0, 1);
    func_800E6C9C(5, 3);
    func_80031B14(9);
    func_80237BBC_code_8022EED0(*((u8 *)D_80096A0C + 0x6E));
    temp = *((u8 *)D_80096A0C + 0x6E);
    if (temp > 0) {
        var_v1 = 0;
        do {
            var_v1 += 1;
        } while (var_v1 < *((u8 *)D_80096A0C + 0x6E));
    }
    func_800685E4(&D_800BBC70);
    if (*((u8 *)D_80096A0C + 0x71) == 2) {
        var_a0 = func_800EA908(0x74);
        var_a1 = 0x20;
        func_800E6A18(var_a0, var_a1, 0);
    } else {
        temp_v1 = *((u8 *)D_80096A0C + 0x70);
        switch (temp_v1) {
        case 9:
            sprintf(&D_800BBBA8, func_800EA908(0x86), *((u8 *)D_80096A0C + 0x6E));
            temp_v1_2 = *((u8 *)D_80096A0C + 0x6E) + (9 - 9);
            switch (temp_v1_2) {
            case 4:
                var_s3 = 0x1A;
                break;
            case 8:
                var_s3 = 0x1C;
                break;
            case 6:
                var_s3 = 0x1B;
                break;
            }
            func_800E6A18(&D_800BBBA8, var_s3, 0);
            break;
        case 3:
            var_a0 = func_800EA908(0x7B);
            var_a1 = 0x18;
            func_800E6A18(var_a0, var_a1, 0);
            break;
        case 4:
            var_a0 = func_800EA908(0x7C);
            var_a1 = 0x19;
            func_800E6A18(var_a0, var_a1, 0);
            break;
        default:
            var_a0 = func_800EA908(0x80);
            var_a1 = 0x14;
            func_800E6A18(var_a0, var_a1, 0);
            break;
        }
    }
}

