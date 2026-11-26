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

s32 func_80058C94();
extern s32 D_80096A0C;
extern char D_80125FA8[];

void func_800EB23C(s32 arg0, u32 arg1) {
  s32 __repair_entry_var_s1;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_a0;
    u8 var_s0;
    s32 var_s1;
    u32 var_a1;
    u32 var_s2;
    void *var_v1;

    var_a0 = arg0;
    var_a1 = arg1;
    do { do { do { temp_s3 = var_a0; } while (0); } while (0); } while (0);
    var_s1 = 0;
    { var_s2 = 0 & 0xFF; }
    do {
__repair_entry_var_s1 = var_s1;
loop_2:
        var_s0 = 0;
        temp_v0 = func_80058C94();
        { var_a1 = var_s2; }
        M2C_FIELD((D_80096A0C + var_s2), u8 *, 0x2954) = (u8) *(D_80125FA8 + (temp_v0 % temp_s3));
        var_a0 = 0;
        if (var_s2 != 0) {
            var_v1 = D_80096A0C + var_a1;
            do {
                if (M2C_FIELD(var_v1, u8 *, 0x2954) == M2C_FIELD((D_80096A0C + (var_a0 & 0xFF)), u8 *, 0x2954)) {
                    var_s0 = 1;
                }
                var_a0 += 1;
                var_a1 = __repair_entry_var_s1 & 0xFF;
                var_v1 = D_80096A0C + var_a1;
            } while ((u32) (var_a0 & 0xFF) < var_a1);
        }
        if (var_s0 & 0xFF) {
            goto loop_2;
        }
        var_s1 += 1;
        do { __repair_entry_var_s1 = var_s1 & 0xFF;
    var_s2 = __repair_entry_var_s1; } while (0);
    } while ((u32) (var_s1 & 0xFF) < 5U);
}
