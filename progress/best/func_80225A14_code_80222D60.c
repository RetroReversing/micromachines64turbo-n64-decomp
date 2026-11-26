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

s8 func_8022517C_code_80222D60(u16);                /* extern */
M2C_UNK func_802257E4_code_80222D60(s8, M2C_UNK, M2C_UNK, s16); /* extern */
extern M2C_UNK D_800BBDFE;
extern u8 D_800BBDFF;
extern s32 D_80228460_code_80222D60;

void func_80225A14_code_80222D60(void) {
    s8 temp_v0;

    temp_v0 = func_8022517C_code_80222D60(M2C_FIELD(&D_800BBDFE, u16 *, 0));
    if (temp_v0 < 8) {
        func_802257E4_code_80222D60(temp_v0, 6, 1, (s16) M2C_FIELD(&D_800BBDFE, u16 *, 0));
        D_80228460_code_80222D60 = 0x258;
        M2C_FIELD(&D_800BBDFE, u8 *, 0xE) = (u8) D_800BBDFF;
    }
}
