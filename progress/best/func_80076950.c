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

extern f64 D_80027868;
extern f64 D_80027870;
extern f64 D_80027878;
extern f64 D_80027880;
extern f64 D_80027888;
extern f64 D_80027890;
extern f64 D_80027898;
extern f32 D_800278A0;
extern f64 D_800278A8;
extern f64 D_800278B0;
extern f32 D_80027AF0;

f32 func_80076950(f32 arg0) {
    f64 temp_f0;
    f64 temp_f4;
    f64 temp_f4_2;
    f64 temp_f4_3;
    f64 temp_f4_4;
    f64 temp_f6;
    f64 temp_f6_2;
    f64 temp_f6_3;
    f64 var_f0;
    s32 temp_f2;
    s32 temp_v1;

    temp_v1 = (M2C_BITWISE(s32, arg0) >> 0x16) & 0x1FF;
    if (temp_v1 < 0xFF) {
        temp_f6 = (f64) arg0;
        if (temp_v1 >= 0xE6) {
            temp_f4 = temp_f6 * temp_f6;
            return (f32) (temp_f6 + (temp_f6 * temp_f4 * ((((((D_80027880 * temp_f4) + D_80027878) * temp_f4) + D_80027870) * temp_f4) + D_80027868)));
        }
        return arg0;
    }
    if (temp_v1 < 0x136) {
        temp_f6_2 = (f64) arg0;
        temp_f4_2 = temp_f6_2 * D_80027888;
        if (GLUE_F64(0.0, 0U) <= temp_f4_2) {
            var_f0 = temp_f4_2 + D_800278A8;
        } else {
            var_f0 = temp_f4_2 - D_800278B0;
        }
        temp_f2 = (s32) var_f0;
        temp_f4_3 = (f64) temp_f2;
        temp_f6_3 = (temp_f6_2 - (temp_f4_3 * D_80027890)) - (temp_f4_3 * D_80027898);
        temp_f4_4 = temp_f6_3 * temp_f6_3;
        temp_f0 = temp_f6_3 + (temp_f6_3 * temp_f4_4 * ((((((D_80027880 * temp_f4_4) + D_80027878) * temp_f4_4) + D_80027870) * temp_f4_4) + D_80027868));
        if (!(temp_f2 & 1)) {
            return (f32) temp_f0;
        }
        return -(f32) temp_f0;
    }
    if (arg0 != arg0) {
        return D_80027AF0;
    }
    return D_800278A0;
}
