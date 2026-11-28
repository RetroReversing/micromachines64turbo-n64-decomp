/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

M2C_UNK func_802247E8_code_80222D60(u8, u8, u8, s32);    /* extern */
extern u8 D_80228430_code_80222D60;
extern u16 D_80228432_code_80222D60;
extern u8 D_80228433_code_80222D60;

void func_80225034_code_80222D60(void *arg0, s32 arg1) {
    u16 temp_v0;
    u16 temp_v0_2;
    u8 var_a1;
    u8 var_a2;
    u8 var_a3;

    if (arg1 & 0xFF) {
        M2C_FIELD(arg0, s8 *, 0x36) = 1;
        if (D_80228430_code_80222D60 != 0) {
            temp_v0 = D_80228432_code_80222D60 + 0xF;
            D_80228432_code_80222D60 = temp_v0;
            if ((s16) temp_v0 >= 0x100) {
                D_80228432_code_80222D60 = 0xFF;
                D_80228430_code_80222D60 = 0;
            }
        } else {
            temp_v0_2 = D_80228432_code_80222D60 - 0xF;
            D_80228432_code_80222D60 = temp_v0_2;
            if ((s16) temp_v0_2 < 0xA) {
                D_80228432_code_80222D60 = 0x64;
                D_80228430_code_80222D60 = 1;
            }
        }
        var_a3 = D_80228433_code_80222D60;
        var_a1 = var_a3;
        var_a2 = var_a3;
    } else {
        M2C_FIELD(arg0, s8 *, 0x36) = 0;
        var_a1 = 0xC8;
        var_a2 = 0xC8;
        var_a3 = 0xC8;
    }
    func_802247E8_code_80222D60(var_a1, var_a2, var_a3, 0xC8);
}
