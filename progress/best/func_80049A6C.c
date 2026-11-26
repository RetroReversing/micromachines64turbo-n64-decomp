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

M2C_UNK func_80049C74(void *, void *);              /* extern */
extern M2C_UNK D_800B37D8;

void func_80049A6C(s32 arg0, s16 arg1, void *arg2) {
    s16 temp_s2;
    s16 temp_s3;
    s16 temp_s5;
    s16 temp_s6;
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_t0;
    s32 temp_v1;
    s32 var_s1;
    s32 var_v0;
    void *temp_a0_2;
    void *temp_s0;
    void *var_a0;
    void *var_a1;

    temp_s0 = arg2 + 0xC;
    temp_a3 = (s16) M2C_FIELD(&D_800B37D8, u16 *, 0) / 2;
    temp_t0 = (s16) M2C_FIELD(arg2, u16 *, 8) / 2;
    temp_v1 = (s16) M2C_FIELD(&D_800B37D8, u16 *, 2) / 2;
    temp_a0 = (s16) M2C_FIELD(arg2, u16 *, 0xA) / 2;
    var_s1 = 0;
    if ((arg1 << 0x10) > 0) {
        temp_s3 = (temp_v1 - temp_a0) + 3;
        temp_s2 = (temp_v1 + temp_a0) - 3;
        temp_s6 = (temp_a3 - temp_t0) + 3;
        temp_s5 = (temp_a3 + temp_t0) - 3;
        do { var_v0 = 0 & 0xFFFF; } while (0);
        do {
            temp_a0_2 = *(s32 *)((var_v0 * 4) + arg0);
            if (M2C_FIELD(temp_a0_2, s16 *, 0x18) < temp_s6) {
                if (M2C_FIELD(temp_a0_2, s16 *, 0x1A) < temp_s3) {
                    M2C_FIELD(temp_s0, s8 *, 1) = 0;
                } else {
                    var_a0 = temp_a0_2 + 0x18;
                    if (temp_s2 < M2C_FIELD(temp_a0_2, s16 *, 0x1A)) {
                        M2C_FIELD(temp_s0, s8 *, 0x49) = 0;
                    } else {
                        var_a1 = temp_s0 + 0x48;
                        goto block_18;
                    }
                }
            } else if (temp_s5 < M2C_FIELD(temp_a0_2, s16 *, 0x18)) {
                if (M2C_FIELD(temp_a0_2, s16 *, 0x1A) < temp_s3) {
                    M2C_FIELD(temp_s0, s8 *, 0x19) = 0;
                } else {
                    var_a0 = temp_a0_2 + 0x18;
                    if (temp_s2 < M2C_FIELD(temp_a0_2, s16 *, 0x1A)) {
                        M2C_FIELD(temp_s0, s8 *, 0x31) = 0;
                    } else {
                        var_a1 = temp_s0 + 0x18;
                        goto block_18;
                    }
                }
            } else {
                var_a1 = temp_s0;
                if (M2C_FIELD(temp_a0_2, s16 *, 0x1A) < temp_s3) {
                    var_a0 = temp_a0_2 + 0x18;
                    goto block_18;
                }
                var_a0 = temp_a0_2 + 0x18;
                if (temp_s2 < M2C_FIELD(temp_a0_2, s16 *, 0x1A)) {
                    var_a1 = temp_s0 + 0x30;
block_18:
                    func_80049C74(var_a0, var_a1);
                }
            }
            var_s1 += 1;
            do { var_v0 = var_s1 & 0xFFFF; } while (0);
        } while ((var_s1 & 0xFFFF) < arg1);
    }
}
