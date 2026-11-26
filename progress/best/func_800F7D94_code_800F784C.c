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

s32 func_800F64E0_code_800F4F08();
extern void *D_80096A0C;
extern u8 D_8010835C[];

s32 func_800F7D94_code_800F784C(void) {
    void **__base_D_80096A0C;
    s32 var_v0;

    var_v0 = 0;
    __base_D_80096A0C = &D_80096A0C;
    if (M2C_FIELD(D_80096A0C, u8 *, 0x2989) != 0) {
        return var_v0;
    }
func_800F64E0_code_800F4F08((M2C_FIELD(D_80096A0C, u8 *, 0x2953) * 0x510) + 0xA8 + (*__base_D_80096A0C), *(D_8010835C + M2C_FIELD(D_80096A0C, u8 *, 0x2950)));
var_v0 = 1;
return var_v0;
}
