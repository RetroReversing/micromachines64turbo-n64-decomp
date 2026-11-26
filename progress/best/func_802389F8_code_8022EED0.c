static __inline__ u8 __repair_inline(u8 a) { return a; }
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

s32 func_8005939C(u8 *);                            /* extern */
u8 func_802388E0_code_8022EED0(u8);                 /* extern */

void *func_802389F8_code_8022EED0(u8 *arg0, void *arg1) {
    s16 var_s2;
    u8 *var_s3;
    u8 temp_a0;
    u8 temp_v0;
    void *var_s1;

    var_s3 = arg0;
    var_s1 = arg1;
    var_s2 = 0;
loop_1:
    if (var_s2 < func_8005939C(arg0)) {
        temp_a0 = __repair_inline(*var_s3);
        var_s3 += 1;
        temp_v0 = func_802388E0_code_8022EED0(temp_a0);
        if (temp_v0 & 0xFFFF) {
            { void *__fence_var_s1; do { __fence_var_s1 = var_s1; } while (0); M2C_FIELD(__fence_var_s1, s8 *, 0) = (s8) (temp_v0 >> 8); }
            M2C_FIELD(var_s1, u8 *, 1) = temp_v0;
            var_s1 = var_s1 + 1 + 1;
        }
        var_s2 += 1;
        goto loop_1;
    }
    M2C_FIELD(var_s1, s8 *, 0) = 0;
    return arg1;
}
