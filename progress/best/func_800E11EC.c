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

M2C_UNK func_8002B31C(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_8002B4BC();                                /* extern */
M2C_UNK func_8002B4CC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern u8 D_8011EB68;
extern s16 D_8011EB6A;
extern u8 D_8011EB6C;
extern s8 D_8011EB6E;
extern s16 D_80122522;

s32 func_800E11EC(void) {
    s32 var_s0;
s32 __repair_phase_var_s0;
    
s32 __repair_phase_var_v0;

    var_s0 = 0;
    if (D_8011EB6A == 0) {
        s32 var_v0_arm;
        if (D_8011EB6C == 0) {
            func_8002B4CC(1, 0x3F800000, 0, 0, 0, 8);
            D_8011EB6C = 1;
            D_8011EB6E = 1;
            return 0 & 0xFF;
        }
        var_v0_arm = 0 & 0xFF;
        if ((func_8002B4BC() & 0xFF) == 1) {
            D_8011EB6A = 1;
            D_8011EB6C = 0;
            return 0 & 0xFF;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return var_v0_arm;
    }
    if (D_8011EB6A == D_80122522) {
        if (D_8011EB6C == 0) {
            func_8002B4CC(0, 0x3F800000, 0, 0, 0, 8);
            D_8011EB6C = 1;
            return 0 & 0xFF;
        }
        __repair_phase_var_s0 = 0 & 0xFF;
        if ((func_8002B4BC() & 0xFF) == 1) {
            var_s0 = 1;
            D_8011EB6A = 0;
            D_8011EB6C = 0;
            if (D_8011EB68 == 0) {
                func_8002B31C(0, 0, 0);
            }
            D_8011EB68 += 1;
            D_8011EB6E = 1;
            goto block_13;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return __repair_phase_var_s0;
    }
    D_8011EB6A = (u16) D_8011EB6A + 1;
block_13:
    __repair_phase_var_v0 = var_s0 & 0xFF;
    return __repair_phase_var_v0;
}
