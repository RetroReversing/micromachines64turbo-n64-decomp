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

s16 func_800411B0();
s32 func_800E61EC();
extern s32 D_80094270;
extern void *D_80096A0C;
extern s32 D_800B2D60;
extern s32 D_800B2D64;

void func_800447C8(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_v0;
    
    s32 var_a1;
    s32 var_a2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    void *temp_v0_2;

    var_a1 = arg1;
    do { var_a2 = arg2; } while (0);
    var_s2 = 2;
    if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 7) {
        var_s2 = M2C_FIELD(D_80096A0C, u8 *, 0x6E);
    }
    var_s1 = 0;
    var_s0 = 0;
    if (var_s2 != 0) {
        do {
            temp_v0 = func_800411B0(var_s1);
            var_a1 = temp_v0 * 4;
            arg2 = *(s32 *)(var_a1 + D_800B2D64);
            var_a2 = temp_v0 * 2;
            if (arg2 != 0) {
                do { var_s0 += M2C_FIELD((((var_a1 + var_a2) * 4) + D_800B2D60), s32 *, 4) - arg2; } while (0);
            }
            temp_v0_2 = (D_800B2D60) + ((temp_v0 * 6 * 4));
            var_s0 = ((var_s0 + (M2C_FIELD(temp_v0_2, s32 *, 8) - M2C_FIELD(temp_v0_2, s32 *, 4)) + (M2C_FIELD(temp_v0_2, s32 *, 0x14) - M2C_FIELD(temp_v0_2, s32 *, 0x10)) + 0xF) & ~0xF) + 0x40;/*__repair_loop_weight*/do {
            var_s1 += 1;} while (0);
        } while (var_s1 < (s32) var_s2);
    }
    do { D_80094270 = func_800E61EC(var_s0, 0, var_a2); } while (0);
}
