/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

s32 func_8012D90C(void) {
    void *temp_v0;

    temp_v0 = *(void **)0x80132830;
    *(s32 *)0x80132830 = (void *) M2C_FIELD(temp_v0, M2C_UNK **, 0xC0);
    M2C_FIELD(temp_v0, M2C_UNK **, 0xC0) = (void *) *(void **)0x80132838;
    *(s32 *)0x80132838 = temp_v0;
    M2C_FIELD(temp_v0, s16 *, 0x10) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x12) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x14) = 0;
    return (s32) temp_v0;
}
