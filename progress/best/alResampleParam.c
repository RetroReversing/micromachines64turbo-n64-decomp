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

s32 alResampleParam(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK * __repair_hoisted;
    M2C_UNK *join_arg;

    M2C_UNK (*var_v0)(void *, s32, void *, u32);
    s32 var_a1;
    u32 temp_a3;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *var_a2;

    var_a1 = arg1;
    var_a2 = arg2;
    temp_a3 = var_a1 - 1;
    if (temp_a3 < 9U) {
        switch (var_a1) {
        case 1:
            M2C_FIELD(arg0, M2C_UNK **, 0) = var_a2;
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
            M2C_FIELD(arg0, s32 *, 0x24) = 1;
            temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0);
            var_a1 = 4;
            if (temp_a0 != NULL) {
                { long long phantom_wide = arg1; }
                var_v0 = M2C_FIELD(temp_a0, M2C_UNK (**)(void *, s32, void *, u32), 8);
                var_a2 = NULL;
                join_arg = __repair_hoisted;
                goto block_11;
            }
            break;
        case 9:
            M2C_FIELD(arg0, s32 *, 0x30) = 1;
            temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0);
            var_a1 = 9;
            if (temp_a0_2 != NULL) {
                var_v0 = M2C_FIELD(temp_a0_2, M2C_UNK (**)(void *, s32, void *, u32), 8);
                var_a2 = NULL;
                join_arg = __repair_hoisted;
                goto block_11;
            }
            break;
        case 7:
            M2C_FIELD(arg0, M2C_UNK **, 0x18) = var_a2;
            break;
        case 8:
            M2C_FIELD(arg0, s32 *, 0x1C) = 1;
            break;
        }
    } else {
        temp_a0_3 = M2C_FIELD(arg0, M2C_UNK **, 0);
        __repair_hoisted = M2C_FIELD(arg0, M2C_UNK **, 0);
        if (temp_a0_3 != NULL) {
            var_v0 = M2C_FIELD(temp_a0_3, M2C_UNK (**)(void *, s32, void *, u32), 8);
join_arg = __repair_hoisted;
block_11:
            var_v0(join_arg, var_a1, var_a2, temp_a3);
        }
    }
    return 0;
}
