/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8002C52C();                                /* extern */
extern s32 D_80096A0C;
extern s8 D_800BD998;

int func_8006862C(void) {
    s32 temp_a1;
    s32 var_s0;
    s32 var_v1;
    int var_s1;
    int var_v0;

    var_s1 = 0;
    var_s0 = 0;
    temp_a1 = func_8002C52C();
    var_v1 = 0;
    do {
        if (M2C_FIELD((D_80096A0C + var_v1), s8 *, 0x79) >= 0) {
            s32 var_v1_x4;
            do { var_v1_x4 = var_v1 * 4; } while (0);
            var_s1 += M2C_FIELD((temp_a1 + (var_v1_x4)), u8 *, 3) == 0;
            var_s0 += 1;
        }
        var_v1 += 1;
    } while (var_v1 < 4);
    var_v0 = var_s1;
    if (var_s0 == 0) {
        var_v0 = D_800BD998;
    }
    return var_v0;
}
