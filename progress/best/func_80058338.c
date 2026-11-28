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

extern M2C_UNK D_80026FA8;

void func_80058338(void *arg0) {
    M2C_UNK sp0;
    M2C_UNK sp4;
    M2C_UNK sp8;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_a3_4;
    s32 var_v0_3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *var_v0;
    void *var_v0_2;

    sp0 = M2C_UNALIGNED32(M2C_FIELD(&D_80026FA8, M2C_UNK *, 0));
    sp4 = M2C_UNALIGNED32(M2C_FIELD(&D_80026FA8, M2C_UNK *, 4));
    sp8 = M2C_UNALIGNED32(M2C_FIELD(&D_80026FA8, M2C_UNK *, 8));
    M2C_FIELD(arg0, s8 *, 0xB) = 0;
    M2C_FIELD(arg0, s16 *, 0x36E) = 0;
    M2C_FIELD(arg0, s16 *, 0x370) = 0;
    M2C_FIELD(arg0, s16 *, 0x36A) = 0;
    M2C_FIELD(arg0, s16 *, 0x368) = 0;
    M2C_FIELD(arg0, s16 *, 0x36C) = 0;
    var_a3 = 0;
    do {
        temp_v0 = (var_a3 * 4) + arg0;
        M2C_FIELD(temp_v0, s32 *, 0xC) = 0x7FFFFFFF;
        M2C_FIELD(temp_v0, s32 *, 0xB8) = 0x7FFFFFFF;
        temp_v1 = arg0 + var_a3;
        M2C_FIELD(temp_v1, s8 *, 0x2BC) = 0;
        M2C_FIELD(temp_v1, s8 *, 0x2E7) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x164) = 0x7FFFFFFF;
        M2C_FIELD(temp_v0, s32 *, 0x210) = 0x7FFFFFFF;
        M2C_FIELD(temp_v1, s8 *, 0x312) = 0;
        var_a3 += 1;
        M2C_FIELD(temp_v1, s8 *, 0x33D) = 0;
    } while (var_a3 < 0x2B);
    M2C_FIELD(arg0, s8 *, 0x372) = 3;
    M2C_FIELD(arg0, s8 *, 0x373) = 3;
    M2C_FIELD(arg0, s8 *, 0x374) = 3;
    var_a3_2 = 0;
    var_v0 = arg0;
    do {
        M2C_FIELD(var_v0, s8 *, 0x375) = 0x3F;
        var_a3_2 += 1;
        var_v0 = arg0 + var_a3_2;
    } while (var_a3_2 < 0x1D);
    var_a3_3 = 0;
    var_v0_2 = arg0;
    do {
        M2C_FIELD(var_v0_2, s8 *, 0x392) = 0;
        var_a3_3 += 1;
        var_v0_2 = arg0 + var_a3_3;
    } while (var_a3_3 < 8);
    var_a3_4 = 0;
    do {
        temp_v0_2 = (((var_a3_4 * 2) + var_a3_4) * 4) + arg0;
        M2C_FIELD(temp_v0_2, M2C_UNK *, 0x39A) = M2C_UNALIGNED32(sp0);
        M2C_FIELD(temp_v0_2, M2C_UNK *, 0x39E) = M2C_UNALIGNED32(sp4);
        M2C_FIELD(temp_v0_2, M2C_UNK *, 0x3A2) = M2C_UNALIGNED32(sp8);
        var_a3_4 += 1;
        
    } while (var_a3_4 != 0x1F);
}
