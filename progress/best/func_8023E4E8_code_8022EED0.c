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

s32 func_802252A8_code_80222D60(s32);               /* extern */
extern void *D_80096A0C;

s32 func_8023E4E8_code_8022EED0(void) {
    s32 var_a0;
    u8 temp_v0;
    s8 temp_v0_b1;

     var_a0 = 0; 
    if (M2C_FIELD(D_80096A0C, u8 *, 0x84) != 0) {
        var_a0 = 0 << 0x18;
loop_2:
        temp_v0 = var_a0 + 1;
        if (!(func_802252A8_code_80222D60(var_a0 >> 0x18) & 0xFF)) {
            return 1;
        }
        var_a0 = temp_v0;
        temp_v0_b1 = var_a0;
        do { var_a0 = var_a0 << 0x18; } while (0);
        if (temp_v0_b1 >= (s32) M2C_FIELD(D_80096A0C, u8 *, 0x84)) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    return 0;
}
