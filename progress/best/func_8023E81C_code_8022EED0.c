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

s32 func_80031B14(s32);                 /* extern */
extern u8 D_800BC6D4[];
extern u8 D_800BC805[];
extern s8 D_800BCFA9;
extern u8 D_800BCFAA;

void func_8023E81C_code_8022EED0(void) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
  s32 var_v0_web;
    s32 temp_v0;
    s8 var_a1;
    s8 var_v0_2;
    int temp;
    int temp2;

    var_a1 = 0;
    if (D_800BCFAA & 1) {
        for (;;) {
            temp = D_800BCFAA & 0xFE;
            temp_v1_2 = temp + var_a1;
            var_v0 = temp_v1_2;
            if (temp_v1_2 < 0) {
                var_v0 = temp_v1_2 + 0xF;
            }
            temp_v0 = (s8)(temp_v1_2 - ((var_v0 >>= 4) * 0x10));
            var_v0_web = (*(u8 *)((s8 *)&D_800BCFA9 + 0)); temp_v1_2 = var_v0_web * 0x134;
            if (temp_v0 < (s32) *(D_800BC805 + temp_v1_2)) {
                var_v0_web = (temp_v0 * 0xF); temp2 = var_v0_web + temp_v1_2;
                if (*(D_800BC6D4 + temp2) == 0) {
                    func_80031B14(0);
                    (*(s8 *)((s8 *)&D_800BCFA9 + 0xF5)) = 9;
                    do { do { (*(s8 *)((s8 *)&D_800BCFA9 + 1)) = temp_v0; } while (0); } while (0);
                    return;
                }
                var_v0_2 = var_a1 + 2;
                goto block_8;
            }
            var_v0_2 = var_a1 + 2;
block_8:
            var_a1 = var_v0_2;
            if (var_v0_2 >= 0x10) {

            } else {
                continue;
            }
            break;
        }
    }
}
