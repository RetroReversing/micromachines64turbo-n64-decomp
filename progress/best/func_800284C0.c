/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -fno-expensive-optimizations -g, tried by autopilot */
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

s32 func_80028024(s32);                             /* extern */
M2C_UNK func_80028290(s32, s32);                    /* extern */

void func_800284C0(s32 arg0, s32 arg1, s32 arg2) {
    volatile u64 scratch;
    s32 temp_a0;
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;

    var_s2 = arg1;
    var_s1 = arg0;
    var_s0 = arg2 - 1;
    if (arg2 != 0) {
        do { var_a0 = var_s2; } while (0);
        __repair_rows: {
            var_s2 += 1;
            temp_a0 = var_s1;
            var_s0 -= 1;
            do { var_s1 += 1; } while (0);
            func_80028290(temp_a0, func_80028024(var_a0) & 0xFF);
            do { do { do { var_a0 = var_s2; } while (0); } while (0); } while (0);
        }
if (var_s0 != -1) goto __repair_rows;
    }
}
