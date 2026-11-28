/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

s32 func_800E6280(u8 *, s32); /* matched callee */
extern M2C_UNK D_800CDC20;
extern s8 D_8012542D;
extern s16 D_8012542E;
extern s8 D_80125430;

s32 func_800E6300(u8 *arg0) {
    s32 sp10[16];
    s32 sp12;
    M2C_UNK sp14;
    s16 temp_v0_3;
    s16 var_v0;
    s32 var_a2;
    s32 var_s1;
    u16 *temp_v0_2;
    u16 temp_v0;
    u16 var_s2;
    u8 *var_a3;
    u8 *var_s0;
    u8 temp_v1;

    var_s0 = arg0;
    var_a3 = var_s0;
    var_s1 = 0;
    var_a2 = 0;
    sp10[0] = M2C_UNALIGNED32(M2C_FIELD(&D_800CDC20, M2C_UNK *, 0));
    sp14 = M2C_UNALIGNED32(M2C_FIELD(&D_800CDC20, M2C_UNK *, 4));
    var_s2 = 0;
loop_1:
    temp_v1 = *var_s0;
    if (((temp_v1 == 0xA) | (temp_v1 == 0)) == 0) {
block_5:
        var_a2 += 1;
        var_s0 += 1;
        goto loop_1;
    }
    temp_v0 = func_800E6280(var_a3, var_a2);
    temp_v0_2 = &(&sp10[0])[var_s1 & 0xFF];
    *temp_v0_2 = temp_v0;
    var_a3 = var_s0 + 1;
    var_a2 = -1;
    if ((u32) (var_s2 & 0xFFFF) < (u16) *temp_v0_2) {
        var_s2 = temp_v0;
    }
    var_s1 += 1;
    if (*var_s0 != 0) {
        goto block_5;
    }
    temp_v0_3 = sp12 - (sp10[0] + 0x44);
    if (temp_v0_3 > 0) {
        var_v0 = ((s32) (temp_v0_3 + ((u32) (temp_v0_3 << 0x10) >> 0x1F)) >> 1) - 0x52;
    } else {
        var_v0 = -0x52;
    }
    D_8012542E = var_v0;
    D_80125430 = 1;
    D_8012542D = 0;
    return var_s2 & 0xFFFF;
}
