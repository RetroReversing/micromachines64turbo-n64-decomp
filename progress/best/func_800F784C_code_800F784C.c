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

M2C_UNK func_8003155C(s32);                         /* extern */
M2C_UNK func_800572EC(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);            /* extern */
s32 func_800EA908(M2C_UNK);                         /* extern */
M2C_UNK func_800F6594_code_800F4F08(void);           /* extern */
M2C_UNK func_800FED24_code_800F784C(s32, M2C_UNK);  /* extern */
M2C_UNK func_800FEEAC_code_800F784C();              /* extern */
extern u8 D_8009328E;
extern s32 D_800939C4;
extern s32 D_800939E4;
extern void *D_80096A0C;
extern void *D_80108220;
extern s16 D_8010824A;
extern s8 D_80108338;

void func_800F784C_code_800F784C(s32 arg0, s32 arg1, u8 arg2) {
    u32 temp_a0;
    u8 temp_v1;
    s32 temp;
    s32 temp2;

    D_80108338 = 0;
    M2C_FIELD(D_80108220, u8 *, 0xFF4) = (u8) M2C_FIELD(D_80108220, u8 *, 0xFF5);
    M2C_FIELD(D_80108220, u8 *, 0xFF5) = 2U;
    M2C_FIELD(D_80108220, s8 *, 0xFF6) = arg0;
    M2C_FIELD(D_80108220, s8 *, 0x50C) = 0;
    if (arg1 & 0xFF) {
        func_800572EC(D_80108220 + 0xFCD, 3, 0xF, 0, 0, -0x140, 1);
    }
    if (arg2) {
        func_800572EC(D_80108220 + 0xFCE, 3, 0xF, 0, 0, 0x140, 1);
    }
    func_800572EC(D_80108220 + 0xFCC, 3, 0xF, 0, 0, 0x140, 1);
    func_800FEEAC_code_800F784C();
    temp_a0 = arg0 - 4;
    if (temp_a0 < 0xAU) {
        switch ((u32)arg0) {
case 0: break;

        case 12:
            func_800E6C9C(6, 3);
            return;
        case 5:
            if ((D_8009328E == 0) && (((u32) (M2C_FIELD(D_80096A0C, u8 *, 0x70) - 5) < 2U) || (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 4))) {
                func_800F6594_code_800F4F08();
            }
        case 7:
        case 11:
block_23:
            func_8003155C(D_800939C4);
            return;
        case 13:
            D_8010824A = 0;
            return;
        case 8:
            func_800F6594_code_800F4F08();
            if (M2C_FIELD(D_80096A0C, u8 *, 0x2952) == 1) {
                func_8003155C(0);
                return;
            }
            goto block_23;
        case 9:
            func_800F6594_code_800F4F08();
            func_800E6C9C(6, 3);
            func_8003155C(D_800939E4);
            return;
        case 6:
            M2C_FIELD(D_80108220, s8 *, 0x6D7) = 0;
            temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
            if (temp_v1 != 4) {
                temp = (s32) temp_v1;
                if (temp < 5) {
                    temp2 = (s32) temp_v1;
                    if ((temp2 < 3) && ((s32) temp_v1 >= 0)) {
                        goto block_21;
                    }
                } else if (temp_v1 == 6) {
                    goto block_21;
                }
            } else {
block_21:
                if (M2C_FIELD(D_80108220, u8 *, 0xFF4) == 9) {
                    M2C_FIELD(D_80108220, s8 *, 0x6D7) = 1;
                    func_800FED24_code_800F784C(func_800EA908(0x61), 0);
                    return;
                }
            }
            break;
        }
    } else {
        func_800F6594_code_800F4F08();
    }
}
