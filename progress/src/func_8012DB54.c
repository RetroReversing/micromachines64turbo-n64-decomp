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

s32 atan2Angle(s32, s32); /* matched callee */
void func_8012DB54(void *arg0) {
char __repair_stack_padding[16];
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_s4;
    s32 temp_v1;
    s32 var_a1;
    s32 var_s3;
    void *temp_s0;
    void *temp_v0;

    temp_s4 = M2C_FIELD(arg0, s32 *, 0x98);
    var_s3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x7C) > 0) {
        do {
            var_a1 = 0;
            if (M2C_FIELD(arg0, s32 *, 0x78) > 0) {
                do {
                    temp_v1 = M2C_FIELD(arg0, s32 *, 0x7C);
                    temp_s0 = temp_s4 + ((var_s3 + (var_a1 * temp_v1)) * 0x14);
                    temp_s1 = var_a1 + 1;
                    M2C_FIELD(temp_s0, s16 *, 0xE) = (s16) ((s32) ((M2C_FIELD((((var_s3 + (temp_s1 * temp_v1)) * 0x14) + temp_s4), s16 *, 2) - M2C_FIELD(temp_s0, s16 *, 2)) << 0xC) / (s32) M2C_FIELD(arg0, s32 *, 0x80));
                    temp_a0 = M2C_FIELD(arg0, s32 *, 0x7C);
                    M2C_FIELD(temp_s0, s16 *, 0x12) = (s16) ((s32) ((M2C_FIELD(((((temp_s1 * temp_a0) + var_s3) * 0x14) + temp_s4), s16 *, 0x16) - M2C_FIELD(((((var_a1 * temp_a0) + var_s3) * 0x14) + temp_s4), s16 *, 0x16)) << 0xC) / (s32) M2C_FIELD(arg0, s32 *, 0x80));
                    M2C_FIELD(temp_s0, s16 *, 0xC) = (s16) ((s32) ((M2C_FIELD(((((var_a1 * M2C_FIELD(arg0, s32 *, 0x7C)) + var_s3) * 0x14) + temp_s4), s16 *, 0x16) - M2C_FIELD(temp_s0, s16 *, 2)) << 0xC) / (s32) M2C_FIELD(arg0, s32 *, 0x84));
                    temp_v0 = (((temp_s1 * M2C_FIELD(arg0, s32 *, 0x7C)) + var_s3) * 0x14) + temp_s4;
                    M2C_FIELD(temp_s0, s16 *, 0x10) = (s16) ((s32) ((M2C_FIELD(temp_v0, s16 *, 0x16) - M2C_FIELD(temp_v0, s16 *, 2)) << 0xC) / (s32) M2C_FIELD(arg0, s32 *, 0x84));
                    M2C_FIELD(temp_s0, s16 *, 0xE) = (s16) -atan2Angle(0x1000, (s32) M2C_FIELD(temp_s0, s16 *, 0xE));
                    M2C_FIELD(temp_s0, s16 *, 0x12) = (s16) -atan2Angle(0x1000, (s32) M2C_FIELD(temp_s0, s16 *, 0x12));
                    M2C_FIELD(temp_s0, s16 *, 0xC) = atan2Angle(0x1000, (s32) M2C_FIELD(temp_s0, s16 *, 0xC));
                    M2C_FIELD(temp_s0, s16 *, 0x10) = atan2Angle(0x1000, (s32) M2C_FIELD(temp_s0, s16 *, 0x10));
                    var_a1 = temp_s1;
                } while (var_a1 < M2C_FIELD(arg0, s32 *, 0x78));
            }
            var_s3 += 1;
        } while (var_s3 < M2C_FIELD(arg0, s32 *, 0x7C));
    }
}
