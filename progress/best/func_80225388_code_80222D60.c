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

extern void *D_80096A0C;

s32 func_80225388_code_80222D60(s32 arg0) {
    s32 var_a1;
    s32 var_v0;
    s32 temp;

    var_a1 = 0;
    temp = (s32) (*(u8 *)((s8 *)D_80096A0C + 0x84));
    if (temp > 0) {
        do { var_v0 = 0 * 4; } while (0);
loop_2:
        if ((*(u8 *)((s8 *)(D_80096A0C + ((((var_v0 + var_a1) + ((var_v0 + var_a1) * 0xF)) + var_a1) * 0x10)) + 0xB2)) != arg0) {
            var_a1 += 1;
            var_v0 = var_a1 * 4;
            if (var_a1 < (s32) (*(u8 *)((s8 *)D_80096A0C + 0x84))) {
                goto loop_2;
            }
        }
    }
    return var_a1 < (s32) (*(u8 *)((s8 *)D_80096A0C + 0x84));
}
