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

M2C_UNK func_8002FAD4(s32, s32);                    /* extern */
s16 func_8002FC9C(s32);                             /* extern */
s16 func_800411B0(s32);                             /* extern */
M2C_UNK func_80042154(s16, s32);                    /* extern */
extern M2C_UNK D_800936E0;
extern M2C_UNK D_800936E8;
extern void *D_80096A0C;
extern s32 D_800AD44C;
extern s32 D_800AD450;
extern M2C_UNK D_800B2CD8;

void func_80044120(u8 arg0) {
    s16 *temp_s2;
    s16 temp_v0;
    s32 temp_s1;
    s32 var_s0;
    u8 var_s3;
    int temp;

    if (arg0 & 0xFF) {
        func_8002FAD4(D_800AD450, D_800AD44C);
    }
    var_s3 = 2;
    if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 7) {
        var_s3 = M2C_FIELD(D_80096A0C, u8 *, 0x6E);
    }
    var_s0 = 0;
    if (var_s0 < var_s3) {
        do {
            temp_v0 = func_800411B0(var_s0);
            temp_s1 = var_s0 * 2;
            temp_s2 = (void *)(temp_s1); temp_s2 = (void *)((char *)temp_s2 + (s32)(&D_800B2CD8));
            *temp_s2 = temp_v0;
            func_80042154(temp_v0, var_s0);
            var_s0 += 1;
            temp = 0xFF & (var_s0 < 4);
            if (arg0 & temp) {
                *(s16 *)(temp_s1 + &D_800936E0) = func_8002FC9C(D_800AD44C);
                *(s16 *)(temp_s1 + &D_800936E8) = (u16) *temp_s2;
            }
        } while (var_s0 < (s32) var_s3);
    }
}
