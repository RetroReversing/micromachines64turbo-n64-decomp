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

s32 func_8002CC90();                                /* extern */
M2C_UNK func_80031B14(M2C_UNK);                     /* extern */
M2C_UNK func_800598D0();                            /* extern */
u16 func_80068454();                                /* extern */
extern u8 D_800BBE0B;
extern u8 D_800BBE0D;
extern u8 D_800BBE0F;
extern u8 D_802288B4_code_80222D60;

s32 func_80225670_code_80222D60(void) {
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 var_s2;
    void *temp_v1;

    var_s1 = 0;
    if (D_800BBE0D != 0) {
        var_s0 = 0;
        var_s2 = func_80068454();
        do {
            var_s1 |= M2C_FIELD((func_8002CC90() + (var_s0 * 0x18)), u16 *, 6);
            var_s0 += 1;
            var_v0 = var_s1 & 0x800;
        } while (var_s0 < 4);
    } else {
        temp_v1 = func_8002CC90() + (D_800BBE0B * 0x18);
        var_s1 = 0 | M2C_FIELD(temp_v1, u16 *, 6);
        var_s2 = M2C_FIELD(temp_v1, u16 *, 0xA);
        var_v0 = var_s1 & 0x800;
    }
    if ((var_v0 != 0) || (var_v0_2 = var_s1 & 0x400, ((var_s2 & 1) != 0))) {
        var_v0_2 = var_s1 & 0x400;
        if (D_800BBE0F != 0) {
            func_80031B14(0);
            D_800BBE0F = 0;
            goto block_20;
        }
    }
    if ((var_v0_2 != 0) || (var_v0_3 = var_s1 & 0x9000, ((var_s2 & 2) != 0))) {
        var_v0_3 = var_s1 & 0x9000;
        if (D_800BBE0F == 0) {
            func_80031B14(0);
            D_800BBE0F = 1;
            goto block_20;
        }
    }
    if (var_v0_3 == 0) {
        if (var_s1 & 0x4000) {
            func_800598D0();
            goto block_19;
        }
block_20:
        if (D_802288B4_code_80222D60 != 0) {
            D_802288B4_code_80222D60 = 0;
        }
        return 0;
    }
    func_80031B14(6);
block_19:
    D_802288B4_code_80222D60 = 1;
    return 1;
}
