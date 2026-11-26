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

s32 func_800E89D0(u8);                              /* extern */
M2C_UNK func_800F784C_code_800F784C(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern void *D_80096A0C;

void func_800F7B2C_code_800F784C(void) {
    M2C_UNK var_a0;
    u8 temp_s0;
    u8 temp_v0;

    temp_s0 = M2C_FIELD(D_80096A0C, u8 *, 0x2951);
    var_a0 = 6;
    if ((s32) temp_s0 >= (func_800E89D0(M2C_FIELD(D_80096A0C, u8 *, 0x2950)) - 1)) {
        temp_v0 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
        var_a0 = 5;
        if (((temp_v0 == 6) | (temp_v0 == 4)) == 0) {
            var_a0 = 6;
        }
    }
    func_800F784C_code_800F784C(var_a0, 1, 1);
}
