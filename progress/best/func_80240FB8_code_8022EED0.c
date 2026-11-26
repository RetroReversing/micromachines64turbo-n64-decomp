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

s32 func_80031B14(s32);                     /* extern */
s32 func_800572EC(void *, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_800598D0();                            /* extern */
s32 func_80068454();                                /* extern */
s32 func_800684A0();                                /* extern */
s32 func_800E6C9C(s32, s32);            /* extern */
s32 func_8023F75C_code_8022EED0();              /* extern */
s32 func_8023F870_code_8022EED0();              /* extern */
s32 func_802404D4_code_8022EED0();              /* extern */
s32 func_8024093C_code_8022EED0();              /* extern */
s32 func_80240B00_code_8022EED0();              /* extern */
s32 func_80240BDC_code_8022EED0();              /* extern */
s32 func_80240E80_code_8022EED0();              /* extern */
extern u8 D_800BD09D[];
extern s32 D_80247DC4;

void func_80240FB8_code_8022EED0(void) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp;
    s32 temp2;
    s32 temp3;

    temp_s0 = func_800684A0();
    temp3 = (temp_s0 & 0xFFFF) ^ D_80247DC4;
    temp_v1 = temp_s0 & 0xFFFF;
    temp_v0_2 = temp_v1;
    temp_s0 = temp3 & temp_v0_2;
    temp2 = temp_s0 & 0x4000;
    D_80247DC4 = temp_v0_2;
    temp_v1 = func_80068454();
    if (temp2) {
        func_800598D0();
        func_80031B14(0xA);
        (*(u8 *)((s8 *)D_800BD09D + 0)) = (u8) (*(u8 *)((s8 *)D_800BD09D + 1));
        (*(s8 *)((s8 *)D_800BD09D + 2)) = 2;
        (*(u8 *)((s8 *)D_800BD09D + 1)) = 3U;
        func_800572EC(D_800BD09D - 0xF1, 3, 0x1E, 0, 0, 0x100, 1);
        func_800E6C9C(6, 3);
        return;
    }
    if (temp_s0 & 0x9000) {
        func_80031B14(6);
        func_802404D4_code_8022EED0();
        return;
    }
    if (temp_s0 & 2) {
        func_80031B14(6);
        func_8023F75C_code_8022EED0();
        return;
    }
    if (temp_s0 & 1) {
        func_80031B14(6);
        func_8023F870_code_8022EED0();
        return;
    }
    if ((temp_s0 & 0x200) || (temp_v1 & 4)) {
        func_80240BDC_code_8022EED0();
        return;
    }
    if ((temp_s0 & 0x100) || (temp_v1 & 8)) {
        func_80240E80_code_8022EED0();
        return;
    }
    if ((temp_s0 & 0x800) || (temp_v1 & 1)) {
        func_8024093C_code_8022EED0();
        return;
    }
    if ((temp_s0 & 0x400) || (temp_v1 & 2)) {
        func_80240B00_code_8022EED0();
    }
}
