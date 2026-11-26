/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_800E89D0();
s32 func_800E8BDC();
s32 func_800F64E0_code_800F4F08();
extern void *D_80096A0C;
extern u8 D_80108384[];

s32 func_800F8098_code_800F784C(void) {
    s32 var_s0;
    u8 temp_s0;
    void *temp_s1;

    var_s0 = 0;
    temp_s1 = (M2C_FIELD(D_80096A0C, u8 *, 0x2953) * 0x510) + 0xA8 + D_80096A0C;
    temp_s0 = M2C_FIELD(D_80096A0C, u8 *, 0x2951);
    if ((s32) temp_s0 < (func_800E89D0(M2C_FIELD(D_80096A0C, u8 *, 0x2950)) - 1)) {
        goto block_1;
    }
loop_2:
    if (var_s0 < func_800E89D0(M2C_FIELD(D_80096A0C, u8 *, 0x2950))) {
        var_s0 += 1;
        if (func_800E8BDC(temp_s1, M2C_FIELD(D_80096A0C, u8 *, 0x2950), var_s0) == 0) {
            goto loop_2;
        }
block_1:
        return 0;
    }
    { void *__fence_temp_s1; do { __fence_temp_s1 = temp_s1; } while (0); func_800F64E0_code_800F4F08(__fence_temp_s1, *(D_80108384 + M2C_FIELD(D_80096A0C, u8 *, 0x2950))); }
    return 1;
}
