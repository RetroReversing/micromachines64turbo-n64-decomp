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

void func_800EA7B0(void *arg0, s16 *arg1) {
    char *var_a1;
    s16 var_a3;
    s16 var_v0_2;
    s32 var_t0;
    s32 var_v0;
    u8 var_a2;

    var_a1 = arg1;
    var_a3 = 2;
    var_a2 = M2C_FIELD(arg0, u8 *, 2);
    var_t0 = 1;
    if ((var_a2 & 0xFF) != 0x2A) {
do {
            if ((var_t0 & 0xFF) != 0) {
                *(s16 *)var_a1 = var_a3;
                var_a1 += 2;
                var_t0 = 0;
            }
            var_v0_2 = var_a3 + 1;
            if (var_a2 == 0) {
                var_v0_2 = var_a3 + 2 + 1;
                var_t0 = 1;
            }
            var_a3 = var_v0_2;
            var_a2 = *(u8 *)(arg0 + var_v0_2);
        } while ((var_a2 & 0xFF) != 0x2A);
    }
}
