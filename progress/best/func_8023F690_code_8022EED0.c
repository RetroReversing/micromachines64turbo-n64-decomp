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

s32 func_8023F3A8_code_8022EED0(s32, M2C_UNK);      /* extern */
extern M2C_UNK D_800BCFA8;
extern u8 D_800BCFA9;

s32 func_8023F690_code_8022EED0(u8 arg0, M2C_UNK arg1) {
    s32 var_v1;
    s8 temp_v0;
    s8 var_s0;
    u8 temp_s2;
    s32 temp;
    M2C_UNK *__base_D_800BCFA8;

    __base_D_800BCFA8 = &D_800BCFA8;

    var_v1 = 3;
    do { temp = arg0;
    if (temp) {
        var_v1 = 4;
    } } while (0);
    do { temp_s2 = D_800BCFA9; } while (0);
    do { var_s0 = 0; } while (0);
    if (var_v1 != 0) {
loop_4:
        if (!(func_8023F3A8_code_8022EED0(arg0, arg1) & 0xFF)) {
            temp_v0 = var_s0 + 1;
            var_s0 = temp_v0;
            if (temp_v0 < var_v1) {
            goto loop_4;
        }
            else {
                goto block_9;
            }}
        M2C_FIELD(__base_D_800BCFA8, u8 *, 0) = (u8) M2C_FIELD(__base_D_800BCFA8, u8 *, 1);
        M2C_FIELD(__base_D_800BCFA8, u8 *, 1) = temp_s2;
        return 1;
    }
block_9:
    D_800BCFA9 = temp_s2;
    return 0;
}
