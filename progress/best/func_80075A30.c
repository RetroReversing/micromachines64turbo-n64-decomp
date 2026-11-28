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

extern f64 D_800277E8;
extern f64 D_800277F0;
extern f64 D_800277F8;
extern f64 D_80027800;
extern f64 D_80027808;
extern f64 D_80027810;
extern f64 D_80027818;
extern f32 D_80027820;
extern f64 D_80027828;
extern f64 D_80027830;
extern f32 D_80027AF0;

f32 func_80075A30(f32 arg0) {
    f32 var_f4;
    f64 temp_f0;
    f64 temp_f4;
    f64 temp_f4_2;
    f64 temp_f4_3;
    f64 temp_f6;
    f64 temp_f6_2;
    f64 var_f0;
    s32 temp_f2;

    if (((M2C_BITWISE(s32, arg0) >> 0x16) & 0x1FF) < 0x136) {
        var_f4 = arg0;
        if (!(arg0 > 0.0f)) {
            var_f4 = -arg0;
        }
        temp_f6 = (f64) var_f4;
        temp_f4 = (temp_f6 * D_80027808) + D_80027828;
        if (!(GLUE_F64(0.0, 0U) <= temp_f4)) {
            var_f0 = temp_f4 - D_80027828;
        } else {
            var_f0 = temp_f4 + D_80027828;
        }
        temp_f2 = (s32) var_f0;
        temp_f4_2 = (f64) temp_f2 - D_80027830;
        temp_f6_2 = (temp_f6 - (temp_f4_2 * D_80027810)) - (temp_f4_2 * D_80027818);
        temp_f4_3 = temp_f6_2 * temp_f6_2;
        temp_f0 = temp_f6_2 + (temp_f6_2 * temp_f4_3 * ((((((D_80027800 * temp_f4_3) + D_800277F8) * temp_f4_3) + D_800277F0) * temp_f4_3) + D_800277E8));
        if (!(temp_f2 & 1)) {
            return (f32) temp_f0;
        }
        return -(f32) temp_f0;
    }
    if (arg0 != arg0) {
        return D_80027AF0;
    }
    return D_80027820;
}
