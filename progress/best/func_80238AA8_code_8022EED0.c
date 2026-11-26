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

s8 *func_80238AA8_code_8022EED0(void *arg0, s8 *arg1) {
    s32 temp_v0;
    u16 var_a2;
    s8 *var_a3;
    s8 *var_a3_entry;
    void *var_a0;
    s32 temp;

    var_a3_entry = arg1;
    var_a0 = arg0 + 1 + 1;
    if ((M2C_FIELD(arg0, u8 *, 1) | (M2C_FIELD(arg0, u8 *, 0) << 8)) != 0x8169) {
        do {
            var_a0 = var_a0 + 1 + 1;
        } while ((M2C_FIELD(var_a0, u8 *, 1) | (M2C_FIELD(var_a0, u8 *, 0) << 8)) != 0x8169);
    }
    var_a2 = M2C_FIELD(var_a0, u8 *, 1);
    var_a2 |= (M2C_FIELD(var_a0, u8 *, 0)) << 8;
    var_a0 += 1 + 1;
    if ((var_a2 & 0xFFFF) != 0x816A) {
        do {
            if ((u32) ((var_a2 + 0x7DA0) & 0xFFFF) < 0x1AU) {
                temp = var_a2 + 0xE1;
                *var_a3 = temp;
            } else if ((u32) ((var_a2 + 0x7DB1) & 0xFFFF) < 0xAU) {
                *var_a3 = var_a2 + 0xE1;
            } else {
                temp_v0 = var_a2 & 0xFFFF;
                if (temp_v0 == 0x8144) {
                    *var_a3 = 0x2E;
                } else if (temp_v0 == 0x8149) {
                    *var_a3 = 0x2E;
                } else {
                    *var_a3 = 0x3F;
                }
            }
            var_a3 += 1;
            var_a2 = (M2C_FIELD(var_a0, u8 *, 0)) << 8;
            var_a2 |= M2C_FIELD(var_a0, u8 *, 1);
            var_a0 = var_a0 + 1 + 1;
        } while ((var_a2 & 0xFFFF) != 0x816A);
    }
    *var_a3 = 0;
    return arg1;
}
