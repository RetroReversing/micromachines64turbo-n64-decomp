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

extern u8 D_800FFCA0[];
extern M2C_UNK D_80108760;
extern M2C_UNK D_80108C50;
extern M2C_UNK D_80109140;
extern M2C_UNK D_80109B20;
extern M2C_UNK D_8010A500;
extern M2C_UNK D_8010A520;
extern s32 D_8010A538;
extern s32 D_8010A53C;

void func_800D4518(void) {
    s32 var_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 base1;
    s32 base2;

    var_a1 = 2;
    base1 = (s32)&D_80109140;
    base2 = (s32)&D_80109B20;
    do { do {
        temp_v1 = var_a1 * 2;
        *(s16 *)(temp_v1 + base1) = (s16) (var_a1 / 2);
        *(s16 *)(temp_v1 + base2) = 1;
        var_a1 += 1;
    } while (var_a1 < 0x4EA); } while (0);
    var_v0 = 1 * 2;
    var_a1_2 = 1;
    do { do {
        *(s16 *)(var_v0 + &D_80108760) = var_v0;
        *(s16 *)(var_v0 + &D_80108C50) = var_v0 + 1;
        var_a1_2 += 1;
        var_v0 = var_a1_2 * 2;
    } while (var_a1_2 < 0x275); } while (0);
    var_a0 = 0;
    var_a1_3 = 0;
    do {
        *(s16 *)(temp_v1_2 + &D_8010A500) = var_a0;
        var_a0 += 1 << *(s16 *)((var_a1_3 * 2) + D_800FFCA0);
        *(s16 *)(temp_v1_2 + &D_8010A520) = var_a0 - 1;
        temp_v1_2 = var_a1_3 * 4;
        var_a1_3 += 1;
    } while (var_a1_3 < 6);
    do {
        D_8010A538 = var_a0 - 1;
        D_8010A53C = var_a0 + 0x3F;
    } while (0);
}
