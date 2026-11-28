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

s32 func_8002B4BC(void); /* matched callee */
void func_8002B4CC(s8, s32, s8, s8, u8, u8); /* matched callee */
void func_80031B14(s32); /* matched callee */
s32 func_80068454(void); /* matched callee */
s32 func_800684A0(void); /* matched callee */
void func_800EA7A0(s16); /* matched callee */
extern M2C_UNK D_80100598;
extern s32 D_801005A0;
extern s16 D_801005A4;
extern s8 D_8011EB68;
extern s8 D_8011EB6E;
extern u8 D_8011EB7C;
extern u16 D_8011EB7E;
extern u8 D_8011EB80;
extern s16 D_8011EB82;
extern u8 D_8011EB84;
extern s8 D_8011EB85;
extern u16 D_8011EB86;
extern u8 D_80122525;

void func_800DFF40(void) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    u8 temp_v0_3;
    u8 var_v0;

    switch (D_8011EB7C) {
    case 0:
        func_8002B4CC(1, 0x3F800000, 0, 0, 0U, 8U);
        D_8011EB6E = 1;
        D_8011EB7C = 1;
        return;
    case 1:
        if ((func_8002B4BC() & 0xFF) == 1) {
block_20:
            D_8011EB7C = 2;
            return;
        }
    default:
        return;
    case 2:
        temp_s0 = func_80068454();
        temp_v0 = func_800684A0();
        temp_v0_2 = temp_v0 ^ D_801005A0;
        D_801005A0 = temp_v0;
        temp_v1 = temp_v0_2 & temp_v0;
        if ((temp_s0 & 4) || (temp_v1 & 0x200)) {
            if (D_80122525 != 0) {
                D_8011EB7E = 0xB;
                D_8011EB85 = 1;
                var_v0 = D_80122525 - 1;
                goto block_13;
            }
            goto block_14;
        }
        if ((temp_s0 & 8) || (temp_v1 & 0x100)) {
            if ((u8) D_80122525 < 4U) {
                D_8011EB7E = 0xB;
                D_8011EB85 = -1;
                var_v0 = D_80122525 + 1;
block_13:
                D_80122525 = var_v0;
                D_8011EB7C = 3;
                func_80031B14(0);
            }
block_14:
            D_801005A4 = 0;
        } else if ((temp_v1 & 0x9000) || (D_801005A4 >= 0x26C)) {
            D_8011EB7E = 0xF;
            D_8011EB7C = 4;
            D_801005A4 = 0;
            func_80031B14(6);
        }
        D_801005A4 = (u16) D_801005A4 + 1;
        return;
    case 3:
        if (D_8011EB7E == 0) {
            goto block_20;
        }
        D_8011EB7E -= 1;
        D_8011EB86 += D_8011EB85 * 5;
        return;
    case 4:
        if (D_8011EB7E == 0) {
            D_8011EB7C = 5;
            D_8011EB7E = 0xF;
            return;
        }
block_26:
        D_8011EB7E -= 1;
        return;
    case 5:
        if (D_8011EB7E == 0) {
            D_8011EB7C = 6;
            return;
        }
        goto block_26;
    case 6:
        if (D_8011EB82 >= 0xF1) {
            D_8011EB7C = 7;
            func_8002B4CC(0, 0x3F800000, 0, 0, 0U, 8U);
            D_80122525 = *(&D_80100598 + D_80122525);
            func_800EA7A0((s16) D_80122525);
            return;
        }
        D_8011EB82 = (s8) D_8011EB80 + (u16) D_8011EB82;
        temp_v0_3 = D_8011EB80 + 2;
        D_8011EB80 = temp_v0_3;
        if ((s8) temp_v0_3 >= 0x15) {
            D_8011EB80 = 0x14;
        }
        D_8011EB84 += 1;
        if ((u8) D_8011EB84 >= 0x10U) {
            D_8011EB84 = 0;
            return;
        }
        break;
    case 7:
        if ((func_8002B4BC() & 0xFF) == 1) {
            D_8011EB68 = 6;
        }
        break;
    }
}
