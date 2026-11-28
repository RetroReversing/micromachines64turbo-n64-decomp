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

extern M2C_UNK *D_800BDB90;
extern M2C_UNK *D_800BDB94;

void func_80068BF8(M2C_UNK *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_a1;
    M2C_UNK *var_a2;
    s32 var_v0;

    if (arg0 != NULL) {
        var_a1 = D_800BDB94;
        if (var_a1 == arg0) {
            D_800BDB94 = *arg0;
        } else {
            temp_v0 = *var_a1;
            var_a2 = temp_v0;
            { M2C_UNK *__fence_temp_v0; do { { M2C_UNK *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); __fence_temp_v0 = __fence_temp_v0; } } while (0); var_v0 = ((s32) __fence_temp_v0 ^ (s32) arg0); }
            while ((var_v0 != 0) & (var_a1 != NULL)) {
                var_a1 = var_a2;
                var_a2 = *var_a1;
                { M2C_UNK *__fence_var_a2; do { __fence_var_a2 = var_a2; } while (0); var_v0 = (s32) __fence_var_a2 ^ (s32) arg0; }
            }
            if (var_a1 != NULL) {
                *var_a1 = *arg0;
            }
        }
        *arg0 = D_800BDB90;
        D_800BDB90 = arg0;
    }
}
