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

s32 func_800689B0();
extern void *D_800BDB94;

void func_800689D0(void *arg0, void *arg1, void *arg2) {
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s32 temp_a1;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_v0;
    s32 var_a0;
    s32 var_s1;
    void *var_s0;

    var_s1 = 0;
    var_s0 = D_800BDB94;
    temp_s4 = M2C_FIELD(arg0, s16 *, 0) + M2C_FIELD(arg2, s16 *, 0);
    temp_s3 = M2C_FIELD(arg0, s16 *, 2) + M2C_FIELD(arg2, s16 *, 2);
    if (var_s0 != NULL) {
        __repair_rows: {
            temp_v0 = func_800689B0(M2C_FIELD(var_s0, s16 *, 4) - temp_s4, M2C_FIELD(var_s0, s16 *, 6) - temp_s3);
            temp_a1 = M2C_FIELD(var_s0, s32 *, 0x10);
            if (temp_v0 == 0) {
                var_a0 = 0x64;
            } else {
                var_s1 = (s32) (temp_a1 * 0x4650) / temp_v0;
            }
            if (temp_a1 < var_s1) {
                var_a0 = temp_a1;
            }
            var_s0 = M2C_FIELD(var_s0, s32 **, 0);
            var_s1 += var_a0;
        }
if (var_s0 != NULL) goto __repair_rows;
    }
    if (var_s1 >= 0x79) {
        var_s1 = 0x78;
    }
    var_s1 = var_s1 - 0x80 + (0x1000 >> 5);
    temp_v0_2 = var_s1 + M2C_FIELD(arg1, u8 *, 4);
    if (temp_v0_2 >= 0x100) {
        M2C_FIELD(arg1, u8 *, 8) = 0xFF;
    } else {
        M2C_FIELD(arg1, s8 *, 8) = (s8) temp_v0_2;
    }
    temp_v0_3 = var_s1 + M2C_FIELD(arg1, u8 *, 5);
    if (temp_v0_3 >= 0x100) {
        M2C_FIELD(arg1, u8 *, 9) = 0xFF;
    } else {
        M2C_FIELD(arg1, s8 *, 9) = (s8) temp_v0_3;
    }
    temp_v0_4 = var_s1 + M2C_FIELD(arg1, u8 *, 6);
    if (temp_v0_4 >= 0x100) {
        M2C_FIELD(arg1, u8 *, 0xA) = 0xFF;
    } else {
        M2C_FIELD(arg1, s8 *, 0xA) = (s8) temp_v0_4;
    }
}
