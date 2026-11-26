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

extern M2C_UNK D_80027DE0;
extern f64 D_80027E20;
extern f64 D_80027E28;
extern f64 D_80027E30;
extern f64 D_80027E38;
extern f64 D_80027E40;
extern f64 D_80027E48;
extern f64 D_80027E50;
extern f64 D_80027E58;
extern f64 D_80027E60;
extern f64 D_80027E68;

s16 _getRate(f64 arg0, f64 arg1, s32 arg4, s16 *arg5) {
    u8 sp[256];
    s32 sp40;
    M2C_UNK *var_a2;
    f64 temp_f2;
    f64 temp_f2_2;
    f64 temp_f2_3;
    f64 var_f0;
    f64 var_f0_2;
    f64 var_f12;
    f64 var_f12_2;
    f64 var_f14;
    f64 var_f2;
    f64 var_f2_2;
    s32 temp_f0;
    s32 var_a0;
    void *var_a3;

    var_f12 = arg0;
    var_f14 = arg1;
    if (arg4 == 0) {
        if (var_f12 <= var_f14) {
            *arg5 = 0xFFFF;
            return 0x7FFF;
        }
        *arg5 = 0;
        return 0;
    }
    if (var_f14 < D_80027E20) {
        var_f14 = D_80027E20;
    }
    if (var_f12 <= GLUE_F64(0.0, 0U)) {
        var_f12 = D_80027E20;
    }
    var_a3 = sp;
    var_a2 = &D_80027DE0;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (&D_80027DE0 + 0x40));
    var_f12_2 = var_f14 / var_f12;
    var_a0 = (s32) ((D_80027E20 / (f64) arg4) * D_80027E28);
    sp40 = 0;
    if (var_f12_2 != GLUE_F64(0.0, 0U)) {
        var_f2 = var_f12_2;
        if (!(GLUE_F64(0.0, 0U) < var_f12_2)) {
            var_f2 = -var_f12_2;
        }
        if (D_80027E30 <= var_f2) {
            do {
                var_f2 *= D_80027E38;
                sp40 += 1;
            } while (D_80027E30 <= var_f2);
        }
        if (var_f2 < D_80027E40) {
            do {
                var_f2 *= 2.0;
                sp40 -= 1;
            } while (var_f2 < D_80027E40);
        }
        var_f0 = var_f2;
        if (!(GLUE_F64(0.0, 0U) < var_f12_2)) {
            var_f0 = -var_f0;
        }
        var_f12_2 = var_f0;
    }
    var_f2_2 = D_80027E60;
    var_f0_2 = (((M2C_FIELD((((s32) (var_f12_2 * D_80027E48) * 8) + sp), f64 *, -0x40) + (f64) sp40) * D_80027E50) / D_80027E58) + var_f2_2;
    if (var_a0 != 0) {
        do {
            if (var_a0 & 1) {
                var_f2_2 *= var_f0_2;
            }
            var_a0 = var_a0 >> 1;
            var_f0_2 *= var_f0_2;
        } while (var_a0 != 0);
    }
    temp_f2 = var_f2_2 * var_f2_2;
    temp_f2_2 = temp_f2 * temp_f2;
    temp_f2_3 = temp_f2_2 * temp_f2_2;
    temp_f0 = (s32) temp_f2_3;
    *arg5 = (s16) (s32) ((temp_f2_3 - (f64) (f32) (s16) temp_f0) * D_80027E68);
    return (s16) temp_f0;
}
