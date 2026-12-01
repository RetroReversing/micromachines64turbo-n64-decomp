#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

void func_8004CA7C();
s32 func_80058C94();
s32 func_800E8A8C();
s32 func_800EB0A8();
s32 func_800FFC30_code_800F784C();
void func_800EB344();
extern s32 D_80093278;
extern u8 D_8009328D;
extern void *D_80096A0C;
extern u8 D_801080CA;
extern char D_801080CC[];
extern char D_80108118[];
extern u8 D_80108224;
extern char D_801083B0[];

s32 func_800EB6E0(s32 arg0) {
    s32 var_s1;
    s32 var_v0;
    u8 temp_a0;

    var_s1 = 0;
    if ((D_8009328D == 0) && ((((u32) (M2C_FIELD(D_80096A0C, u8 *, 0x70) - 3) < 2U) && !(M2C_FIELD(D_80096A0C, s32 *, 0x296C) & 0xFFFF0000)) || (temp_a0 = M2C_FIELD(D_80096A0C, u8 *, 0x70), (((temp_a0 == 0xB) | (temp_a0 == 5)) != 0)) || (((temp_a0 == 9) | (temp_a0 == 7)) != 0) || ((M2C_FIELD(D_80096A0C, u8 *, 0x70) == 8) && ((((u8) M2C_FIELD(D_80096A0C, u8 *, 0x6E) < 5U) && ((M2C_FIELD(D_80096A0C, s32 *, 0x297C) & 0xFFFF00) == 0x10000)) || ((M2C_FIELD(D_80096A0C, u8 *, 0x70) == 8) && ((u8) M2C_FIELD(D_80096A0C, u8 *, 0x6E) >= 5U) && !(M2C_FIELD(D_80096A0C, s32 *, 0x297C) & 0xFFFF00)))))) {
        var_s1 = 1;
    }
    func_8004CA7C();
    if (arg0 & 0xFF) {
        func_800EB344();
    }
    if (D_8009328D != 0) {
        M2C_FIELD(D_80096A0C, u8 *, 0x72) = (u8) func_800FFC30_code_800F784C((s32) *(D_80108118 + (func_80058C94() % 7)));
    } else if (((((M2C_FIELD(D_80096A0C, u8 *, 0x70)) == 0) | ((M2C_FIELD(D_80096A0C, u8 *, 0x70)) == 2)) != 0) || ((((M2C_FIELD(D_80096A0C, u8 *, 0x70)) == 1) | ((M2C_FIELD(D_80096A0C, u8 *, 0x70)) == 6)) != 0) || (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 4)) {
        M2C_FIELD(D_80096A0C, u8 *, 0x72) = (u8) func_800E8A8C();
    } else {
        M2C_FIELD(D_80096A0C, u8 *, 0x72) = (u8) func_800EB0A8((s32) D_801080CA, (s32) *(D_801080CC + D_801080CA));
    }
    if (M2C_FIELD(D_80096A0C, u8 *, 0x70) != 0xA) {
        D_80093278 = (s32) *(D_801083B0 + M2C_FIELD(D_80096A0C, u8 *, 0x72));
    }
    var_v0 = var_s1 & 0xFF;
    return (var_v0 != 0) || (D_80108224 != D_80093278) || (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 0xA);
}

