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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_800579AC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_80068150();                            /* extern */
M2C_UNK func_800E6A18(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_800EA908(M2C_UNK);                         /* extern */
M2C_UNK func_802248D4_code_80222D60(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_8023CB6C_code_8022EED0();              /* extern */
extern void *D_80096A0C;
extern M2C_UNK D_800BBB54;
extern M2C_UNK D_800BBB74;
extern M2C_UNK D_800BBB94;
extern M2C_UNK D_800BBBB4;
extern M2C_UNK D_800BBBD4;
extern M2C_UNK D_800BBBF4;
extern M2C_UNK D_800BBC2C;
extern M2C_UNK D_800BBC64;
extern M2C_UNK D_800BBC9C;
extern M2C_UNK D_800BD0A0;
extern u8 D_80125590;

void func_8023CD20(void) {
    M2C_UNK var_a1;
    s32 var_a0;

    func_80068150();
    func_800579AC(&D_800BBB54, 3, 1, 1, -0x20, -0x58, 0x80, 0xC);
    func_800579AC(&D_800BBB74, 1, 1, 0, 0x12, 0, 0x70, 0x50);
    func_800579AC(&D_800BBB94, 3, 0, 2, 0xE, -0x4E, 0x70, 0x50);
    func_800579AC(&D_800BBBB4, 3, 2, 2, 0x1A, -0x4E, 0x70, 0x50);
    func_800579AC(&D_800BBBD4, 1, 1, 0, -0xA0, -0x28, 0x140, 0xF0);
    func_802248D4_code_80222D60(&D_800BBBF4, &D_800BD0A0, 3, 0, 0, 0xAA, 0x3D, 0x5D, 0x18, 0x18);
    func_802248D4_code_80222D60(&D_800BBC2C, &D_800BD0A0, 3, 0, 0, 0xAA, 0x60, 0x58, 0x14, 0x10);
    func_802248D4_code_80222D60(&D_800BBC64, &D_800BD0A0, 3, 0, 0, 0xAA, 0x7B, 0x5D, 0x18, 0x18);
    func_802248D4_code_80222D60(&D_800BBC9C, &D_800BD0A0, 3, 0, 0, 0xAA, 0, 0x58, 0x38, 0x18);
    if (D_80125590 != 0) {
        var_a0 = func_800EA908(0x8D);
        var_a1 = 0x22;
      func_800E6A18(var_a0, var_a1, 0);
    } else if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 7) {
        var_a0 = func_800EA908(0x8E);
        var_a1 = 0x13;
      func_800E6A18(var_a0, var_a1, 0);
    } else {
        var_a0 = func_800EA908(0x8E);
        var_a1 = 0x1E;
      func_800E6A18(var_a0, var_a1, 0);
    }
    func_8023CB6C_code_8022EED0();
}

