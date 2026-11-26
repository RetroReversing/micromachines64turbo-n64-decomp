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

M2C_UNK func_800E76F4(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800E775C(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK func_80237C54_code_8022EED0(s32, u8);       /* extern */
extern M2C_UNK D_30336E8;
extern s32 D_80096A0C;
extern f32 D_8022E450;
extern M2C_UNK D_80257AF4;
extern M2C_UNK D_80257AF8;
extern M2C_UNK D_80257AFC;
extern M2C_UNK D_80257B00;
extern M2C_UNK D_80257B04;
extern M2C_UNK D_80257B08;
extern M2C_UNK D_80257B10;
extern M2C_UNK D_80257B14;
extern M2C_UNK D_80257B18;
extern M2C_UNK D_80257B1C;
extern M2C_UNK D_80257B1E;
extern M2C_UNK D_80257B20;
extern M2C_UNK D_80257B21;
extern M2C_UNK D_80257B22;
extern M2C_UNK D_80257B28;
extern M2C_UNK D_80257F68;
extern M2C_UNK D_E0B3618;

void func_80235680_code_8022EED0(s32 arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s1;
    void *temp_s0;
    M2C_UNK *temp;

    do { temp_a1 = arg0 & 0xFF; } while (0);
    temp_v1 = temp_a1 * 0x3C;
    *((f32 *)((s8 *)&D_80257AF4 + temp_v1)) = M2C_FIELD(&D_80257AF4, f32 *, 0);
    temp = &D_80257AF8 + temp_v1;
    *temp = 0;
    *((f32 *)((s8 *)&D_80257AFC + temp_v1)) = M2C_FIELD(&D_80257AF4, f32 *, 8);
    if ((temp_a1 != 0) && (M2C_FIELD(&D_80257AF4, f32 *, 0) == D_8022E450)) {
        f32 temp2;
        temp2 = (f32) (temp_a1 << 6);
        *((f32 *)((s8 *)&D_80257AF4 + temp_v1)) = *((f32 *)((s8 *)&D_80257AF4 + temp_v1)) - temp2;
    }
    var_s1 = arg0 & 0xFF;
    temp_v0 = var_s1 * 15;
    *((M2C_UNK *)((s8 *)&D_80257B00 + temp_v0)) = 0;
    *((M2C_UNK *)((s8 *)&D_80257B04 + temp_v0)) = 0;
    *((M2C_UNK *)((s8 *)&D_80257B08 + temp_v0)) = 0;
    *((M2C_UNK *)((s8 *)&D_80257B22 + temp_v0)) = 0;
    *((M2C_UNK *)((s8 *)&D_80257B10 + temp_v0)) = 0;
    *((M2C_UNK *)((s8 *)&D_80257B14 + temp_v0)) = 0;
    *((M2C_UNK *)((s8 *)&D_80257B18 + temp_v0)) = 0;
    *((M2C_UNK *)((s8 *)&D_80257B1C + temp_v0)) = 0;
    *((M2C_UNK *)((s8 *)&D_80257B1E + temp_v0)) = 0;
    *((M2C_UNK *)((s8 *)&D_80257B20 + temp_v0)) = 0;
    *((M2C_UNK *)((s8 *)&D_80257B21 + temp_v0)) = 0;
    *((M2C_UNK *)((s8 *)&D_80257B28 + temp_v0)) = 0;
    temp_s0 = (void *)((var_s1 * 0x4D0)); temp_s0 = (void *)((char *)temp_s0 + (s32)(&D_80257F68));
    func_800E76F4(temp_s0, &D_30336E8, 0, 1);
    func_800E775C(temp_s0, &D_E0B3618, 0);
    func_80237C54_code_8022EED0(var_s1, M2C_FIELD((D_80096A0C + var_s1), u8 *, 0xA0));
}
