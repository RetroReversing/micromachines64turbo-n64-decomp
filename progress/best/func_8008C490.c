/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern f64 D_80027D40;

void func_8008C490(void *arg0) {
    f64 temp_ft1;
    f64 var_ft0;
    s32 temp_v1;
    s32 temp_v1_copy;
short __repair_phase_temp_v1_copy;
    
    
    void *var_a2;
    void *var_a2_2;

    temp_v1_copy = 7;
    var_a2 = arg0 + 0xE;
    (*(s32 *)((s8 *)arg0 + 0x2C)) = 1;
    temp_v1 = (s16) (*(s16 *)((s8 *)arg0 + 0)) >> 1;
    (*(s16 *)((s8 *)arg0 + 2)) = (s16) (0x4000 - temp_v1);
    __repair_phase_temp_v1_copy = temp_v1;
    do {
        (*(s16 *)((s8 *)var_a2 + 8)) = 0;
        temp_v1_copy -= 1;
        var_a2 -= 2;
    } while (temp_v1_copy >= 0);
    temp_v1_copy = 9;
    var_a2_2 = arg0 + 0x12;
    var_ft0 = (f64) (s16) __repair_phase_temp_v1_copy / 16384.0;
    (*(s16 *)((s8 *)arg0 + 0x18)) = (s16) temp_v1;
    temp_ft1 = var_ft0;
    do {
        var_ft0 *= temp_ft1;
        temp_v1_copy += 1;
        (*(s16 *)((s8 *)var_a2_2 + 8)) = (s16) (s32) (var_ft0 * 16384.0);
        var_a2_2 += 2;
    } while (temp_v1_copy < 0x10);
}
