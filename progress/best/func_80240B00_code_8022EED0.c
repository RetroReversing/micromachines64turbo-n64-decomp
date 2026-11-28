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
M2C_UNK func_8023E448_code_8022EED0();              /* extern */
M2C_UNK func_8023E6F0_code_8022EED0(M2C_UNK);       /* extern */
extern u8 D_800BCFAB;
extern struct { u8 value; } D_800BD09E;

void func_80240B00_code_8022EED0(void) {
  s32 __repair_temp_s2_wide;
    u8 *__base_D_800BCFAB;
    s32 temp_s1;
    s32 var_v1;
    u8 temp_s2;
    s32 temp;

    temp_s2 = D_800BD09E.value;
    if (D_800BD09E.value != 0xA) {
        temp = (s32) D_800BD09E.value;
        if (temp < 0xB) {
            var_v1 = temp_s2 & 0xFF;
            if (D_800BD09E.value != 9) {

            } else {
                func_8023E6F0_code_8022EED0(0);
                var_v1 = temp_s2 & 0xFF;
            }
        } else if (D_800BD09E.value != 0xF) {
            var_v1 = temp_s2 & 0xFF;
        } else {
            D_800BD09E.value = 0xD;
            var_v1 = temp_s2 & 0xFF;
        }
    } else {
__repair_temp_s2_wide = temp_s2;
        __base_D_800BCFAB = &D_800BCFAB;
        do { temp_s1 = (*__base_D_800BCFAB) & 0xFF;
        func_8023E448_code_8022EED0();
        var_v1 = __repair_temp_s2_wide & 0xFF;
        if (temp_s1 != (*__base_D_800BCFAB)) {
            func_80031B14(0);
            var_v1 = __repair_temp_s2_wide & 0xFF;
        } } while (0);
    }
    if (var_v1 != D_800BD09E.value) {
        func_80031B14(0);
    }
}
