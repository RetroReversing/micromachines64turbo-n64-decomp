#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8004C6E0();
extern char D_800B3818[];
extern char D_800B3868[];

s32 func_8004C5F0(void *arg0, void *arg1, void *arg2, void *arg3) {
    char *__base_D_800B3818;
    char sp18[0x188];
    s32 sp1A0[98];
    s32 temp_a3;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    void *var_a0;
    void *var_a1;
    s32 temp;

    var_a0 = arg0;
    var_a1 = arg1;
    var_s0 = 0;
    var_s1 = 0;
    temp = var_s0 * 0xC4;
loop_1:
    temp_a3 = temp;
    __base_D_800B3818 = D_800B3818;
    if (!(func_8004C6E0(var_a0, var_a1, (var_s1 * 0x10) + __base_D_800B3818, sp18 + temp_a3, sp1A0 + temp_a3) & 0xFF)) {
        return 0;
    }
    temp_v0 = var_s0 * 0xC4;
    var_a0 = sp18 + temp_v0;
    var_a1 = (void *)(sp1A0); var_a1 = (void *)((char *)var_a1 + (s32)(temp_v0));
    var_s1 += 1;
    var_s0 ^= 1;
    if (var_s1 >= 5) {
        return func_8004C6E0(var_a0, var_a1, D_800B3868, arg2, arg3) & 0xFF;
    }
    goto loop_1;
}
