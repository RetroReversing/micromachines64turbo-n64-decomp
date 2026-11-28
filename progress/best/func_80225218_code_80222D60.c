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

extern void *D_80096A0C;
extern s32 D_80096B14;

s32 func_80225218_code_80222D60(s32 arg0) {
  s32 sentinel_const0 = 7;
  s32 sentinel_const1 = 7;
    s32 var_v0;
    s32 var_v0_entry;
    u8 temp_v0;
    void *temp_a1_1;
    void *temp_a1_2;

    var_v0_entry = 0;
    do { temp_a1_1 = (void *)((arg0 * 0x510)); temp_a1_2 = (void *)((char *)temp_a1_1 + (s32)(0xA8 + D_80096A0C));
    if (D_80096B14 == 1) {
        temp_v0 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
        if (((temp_v0 == 0xB) | (temp_v0 == sentinel_const1)) != 0) {
            if ((M2C_FIELD(D_80096A0C, u8 *, 0x70) != sentinel_const0)) {
                var_v0 = 0;
                if (M2C_FIELD(temp_a1_2, u16 *, 0x36C) == 0) {
                    return 1;
                }
            } else if ((var_v0 = 1, (M2C_FIELD(temp_a1_2, u8 *, 0xB) != 0))) {
                var_v0 = 0;
                if (M2C_FIELD(temp_a1_2, u16 *, 0x36C) == 0) {
                    return 1;
                }
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_v0;
        }
        var_v0 = 0;
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_v0;
    } } while (0);
    return var_v0;
}
