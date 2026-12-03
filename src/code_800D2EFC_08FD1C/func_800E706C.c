#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_800572EC(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800579AC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_80059360(M2C_UNK *, s32);              /* extern */
M2C_UNK func_8005991C();                            /* extern */
M2C_UNK func_800E6A18(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);            /* extern */
s32 func_800EA908(M2C_UNK);                         /* extern */
M2C_UNK func_802248D4_code_80222D60(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
extern s16 D_80096B10;
extern M2C_UNK D_800BBB50;
extern M2C_UNK D_800BBB70;
extern u8 D_800BBB90[];
extern M2C_UNK D_800BBCE0;
extern u8 D_800BBDE0[];
extern M2C_UNK D_800BD0A0;
extern s32 D_801009C0;
extern M2C_UNK D_801254A0;
extern M2C_UNK D_801254C8;
extern M2C_UNK D_801254F0;
extern M2C_UNK D_80125518;
extern M2C_UNK D_80125540;
extern M2C_UNK D_80125568;

void func_800E706C(void) {
    s32 var_s0;

    D_801009C0 = 0xFFFF;
    var_s0 = 0;
    func_8005991C();
    D_80096B10 = 0;
    func_80059360(&D_801254A0, func_800EA908(0x23));
    func_80059360(&D_801254C8, func_800EA908(0x24));
    func_80059360(&D_801254F0, func_800EA908(0xD1));
    func_80059360(&D_80125518, func_800EA908(0xD2));
    func_80059360(&D_80125540, func_800EA908(0xD3));
    func_80059360(&D_80125568, func_800EA908(0xD4));
    func_800E6C9C(5, 3);
    func_800579AC(&D_800BBB50, 3, 2, 0, -0xA0, -0x46, 0x130, 0xC);
    func_800579AC(&D_800BBB70, 1, 1, 1, 0, -0x20, 0x80, 0x30);
    do {
        func_802248D4_code_80222D60((var_s0 * 0x38) + D_800BBB90, &D_800BD0A0, 3, 0, 0, 0xAA, -8, (s32) (s16) ((var_s0 * 0x14) - 0x23), 0xCE, 0x10);
        var_s0 += 1;
    } while (var_s0 < 6);
    func_802248D4_code_80222D60(&D_800BBCE0, &D_800BD0A0, 3, 0, 0, 0xAA, -8, 0x5D, 0x38, 0x18);
    M2C_FIELD(D_800BBDE0, s8 *, 0) = 0;
    M2C_FIELD(D_800BBDE0, s32 *, 4) = 0;
    func_800572EC(D_800BBDE0 + 8, 2, 0xF, 0, -0x140, 0, 1);
    func_800572EC(D_800BBDE0 + 9, 2, 0xF, 0, 0x140, 0, 1);
    func_800E6A18(func_800EA908(0x87), 0x22, 0);
}

