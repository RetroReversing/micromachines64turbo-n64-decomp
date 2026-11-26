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

M2C_UNK func_80031B14(M2C_UNK);                     /* extern */
M2C_UNK func_800572EC(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8023CA24_code_8022EED0(s16);           /* extern */
extern s32 D_80096A0C;
extern s16 D_80096B10;
extern u8 D_800BBB50[];
extern M2C_UNK D_800BC0E4;
extern M2C_UNK D_800BC123;
extern u8 D_800BC125;
extern s32 D_80247B90;
extern s32 D_80247BB4;

void func_8023CB6C_code_8022EED0(void) {
    u8 *__base_D_800BC125;
    s32 var_a1;
    s32 var_v1;
    u8 temp_v0;
    M2C_UNK *__base_D_800BC0E4;

    __base_D_800BC0E4 = &D_800BC0E4;

    D_80247B90 = 0xFFFF;
    func_800E6C9C(5, 3);
    M2C_FIELD(&D_800BC123, s8 *, 0) = 0;
    M2C_FIELD(&D_800BC123, s8 *, -1) = 0xB;
    M2C_FIELD(&D_800BC123, s8 *, 2) = 0;
    do { var_a1 = 0; } while (0);
    var_v1 = 0 * 2;
    do {
        {
               if (M2C_FIELD((D_80096A0C + (((var_v1 + var_a1) + ((var_v1 + var_a1) * 3)) + (M2C_FIELD((D_80096A0C + (D_80096B10 * 0x10)), u8 *, 0x298A) * 0x510))), u8 *, 0x443) != 0) {
                   do { __base_D_800BC125 = &D_800BC125;
        temp_v0 = (*__base_D_800BC125); } while (0);
                   (*__base_D_800BC125) = temp_v0 + 1;
                   *(s16 *)((temp_v0 * 2) + __base_D_800BC0E4) = var_a1;
               }
               do { do { do { var_a1 += 1; } while (0); } while (0); } while (0);
               var_v1 = var_a1 * 2;
           }
    } while (var_a1 < 0x1F);
    M2C_FIELD(D_800BBB50, s32 *, 0) = (s32) M2C_FIELD(D_800BBB50, u8 *, 0x5D5);
    func_800572EC(D_800BBB50 + 0x5D6, 2, 0x1E, 0, 0x140, 0, 1);
    func_800572EC(D_800BBB50 + 0x5D7, 2, 0x1E, 0, 0xC8, 0, 1);
    func_800572EC(D_800BBB50 + 0x5D8, 2, 0x1E, 0, 0x140, 0, 1);
    func_800572EC(D_800BBB50 + 0x5D9, 2, 0xF, 0, 0x500, 0, 1);
    func_80031B14(0xA);
    D_80247BB4 = 0;
    func_8023CA24_code_8022EED0(M2C_FIELD((D_800BBB50 + (M2C_FIELD(D_800BBB50, u8 *, 0x5D3) * 2)), s16 *, 0x594));
}
