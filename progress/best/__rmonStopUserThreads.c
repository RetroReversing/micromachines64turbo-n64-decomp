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

void *func_800841C0();                              /* extern */
M2C_UNK osStopThread(void *);                      /* extern */

s32 __rmonStopUserThreads(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s2;
    s32 var_v0;
    u32 var_v0_2;
    void *var_s0;
    u32 temp;

    var_s2 = 0;
    var_s0 = func_800841C0();
    if (arg0 != 0) {
        s32 var_v0_arm;
        s32 var_s2_arm;
        if (M2C_FIELD(var_s0, s32 *, 4) != -1) {
            for (;;) {
                if (M2C_FIELD(var_s0, s32 *, 0x14) != arg0) {
                    var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0xC);
                    if (M2C_FIELD(var_s0, s32 *, 4) != -1) {
                        continue;
                    }
                }
                break;
            }
            temp_v1 = M2C_FIELD(var_s0, s32 *, 4);
            if (temp_v1 == -1) {
                {
return 0;
}
            }
            var_v0_arm = 0;
            temp = (u32) (temp_v1 - 1);
            if (temp < 0x7FU) {
                osStopThread(var_s0);
                var_s2_arm = arg0;
                goto block_13;
            }
            /* Duplicate return node #14. Try simplifying control flow for better match */
            return var_v0_arm;
        }

        return 0;
    }
    var_v0 = 0;
    if (M2C_FIELD(var_s0, s32 *, 4) != -1) {
        var_v0_2 = M2C_FIELD(var_s0, s32 *, 4) - 1;
        do {
            if (var_v0_2 < 0x7FU) {
                osStopThread(var_s0);
                var_s2 = -1;
            }
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0xC);
            temp_v0 = M2C_FIELD(var_s0, s32 *, 4);
            var_v0_2 = temp_v0 - 1;
        } while (temp_v0 != -1);
block_13:
        var_v0 = var_s2;
    }
    return var_s2;
}
