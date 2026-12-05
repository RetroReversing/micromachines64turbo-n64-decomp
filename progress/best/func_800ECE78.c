static __inline__ int __repair_inline(s32 a, s32 b) { return a > b; }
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

s32 func_800570B8();
s32 func_80057108();
s32 func_800572EC();
s32 func_80057B60();
s32 func_800591A0();
s32 func_80068454();
s32 func_800684A0();
s32 func_800E6C9C();
s32 func_800EA908();
s32 func_800EB0A8();
s32 func_800EB1AC();
s32 func_800EB1F4();
s32 func_800EB974();
s32 func_800ECD54();
s32 func_800ECDAC();
s32 func_800ECE14();
s32 func_800ECE64();
s32 func_800FED24_code_800F784C();
s32 func_800FEE28_code_800F784C();
s32 func_800FEE54_code_800F784C();
s32 func_800FEE80_code_800F784C();
s32 func_800FEEAC_code_800F784C();
s32 func_8022489C_code_80222D60();
s32 func_80224D84_code_80222D60();
s32 func_80225034_code_80222D60();
s32 sprintf();
extern s32 D_80093278;
extern void *D_80096A0C;
extern char D_800CDFA0[];
extern char D_800CDFA4[];
extern char D_800CDFA8[];
extern char D_800CDFAC[];
extern char D_800CDFB0[];
extern s32 D_80107EB0;
extern u8 D_801080CA;
extern char D_801080CC[];
extern void *D_80108220;
extern u8 D_80108224;
extern char D_801083DC[];
extern char D_801083E0[];
extern char D_80125FA0[];

s32 func_800ECE78(void) {
    s32 var_a1;
    s16 temp_s3;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_14;
    s32 var_v0_15;
    s32 var_v0_16;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    u16 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_6;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_4;
    void *temp_s0_2;
    s32 temp;

    temp_s1_2 = func_800684A0();
    temp_s3 = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x281));
    temp_v1 = temp_s1_2 ^ D_80107EB0;
    temp_v0 = (u16)temp_s1_2;
    D_80107EB0 = temp_v0;
    temp_s1_2 = temp_v1 & temp_v0;
    temp_s2 = func_80068454();
    if (M2C_FIELD(D_80108220, u8 *, 0x893) == 0) {
        func_800ECE64();
        func_800572EC(D_80108220 + 0x890, 4, 7, 0, -0x100, 0, 1);
        func_800572EC(D_80108220 + 0x88F, 2, 7, 0, 0, 0x1000, 1);
    }
    if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x88C)) & 0xFF)) {
        temp_v0_2 = M2C_FIELD(D_80108220, u16 *, 0x898);
        switch (temp_v0_2) {
        case 12:
            if ((var_v0 = temp_s1_2 & 0x200) || ((var_v0 = temp_s2 & 4) ? 1 : (var_v0 = temp_s1_2 & 0x400, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xDU;
                var_v0 = temp_s1_2 & 0x400;
            }
            if ((var_v0 != 0) || ((temp_s2 & 2) ? 1 : (var_v0_2 = temp_s1_2 & 0x100, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xEU;
                var_v0_2 = temp_s1_2 & 0x100;
            }
            if ((var_v0_2 != 0) || ((temp_s2 & 8) ? 1 : (var_v0_3 = temp_s1_2 & 0x9000, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xFU;
                var_v0_3 = temp_s1_2 & 0x9000;
            }
            if (var_v0_3 != 0) {
                temp_v0_3 = D_801080CA + 7;
                var_a0 = temp_v0_3;
                if (__repair_inline(0, temp_v0_3)) {
                    var_a0 = D_801080CA + 0xE;
                }
                temp_v0_4 = func_800EB1AC(((s32)((u32)D_801080CA + 7U)) % 8);
                M2C_FIELD(D_80096A0C, u8 *, 0x72) = func_800EB0A8(temp_v0_4, *(D_801080CC + temp_v0_4));
                func_800FEE54_code_800F784C();
                func_800ECD54();
                func_800572EC(D_80108220 + 0x88D, 3, 0xF, 0, 0, 0x140, 1);
                func_800572EC(D_80108220 + 0x88C, 3, 0xF, 0, 0, -0x140, 1);
                func_800FEEAC_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0x11U;
            }
            goto block_87;
        case 13:
            if ((temp_s1_2 & 0x800) || ((temp_s2 & 1) ? 1 : (var_v0_4 = temp_s1_2 & 0x100, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xCU;
                var_v0_4 = temp_s1_2 & 0x100;
            }
            if ((var_v0_4 != 0) || ((temp_s2 & 8) ? 1 : (var_v0_5 = temp_s1_2 & 0x400, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xEU;
                var_v0_5 = temp_s1_2 & 0x400;
            }
            if ((var_v0_5 != 0) || ((temp_s2 & 2) ? 1 : (var_v0_6 = temp_s1_2 & 0x9000, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0x10U;
                var_v0_6 = temp_s1_2 & 0x9000;
            }
            if (var_v0_6 != 0) {
                s32 next = *(D_801080CC + D_801080CA) - 1;
                temp_v1_2 = *(D_80125FA0 + D_801080CA);
                next += temp_v1_2;
                M2C_FIELD(D_80096A0C, u8 *, 0x72) = func_800EB0A8(D_801080CA, next % (s32) temp_v1_2);
                func_800FEE54_code_800F784C();
                func_800ECD54();
                func_800572EC(D_80108220 + 0x88D, 3, 0xF, 0, 0, 0x140, 1);
                func_800572EC(D_80108220 + 0x88C, 3, 0xF, 0, 0, -0x140, 1);
                func_800FEEAC_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0x12U;
            }
            goto block_87;
        case 14:
            if ((temp_s1_2 & 0x200) || ((temp_s2 & 4) ? 1 : (var_v0_7 = temp_s1_2 & 0x100, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xDU;
                var_v0_7 = temp_s1_2 & 0x100;
            }
            if ((var_v0_7 != 0) || ((temp_s2 & 8) ? 1 : (var_v0_8 = temp_s1_2 & 0x800, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xFU;
                var_v0_8 = temp_s1_2 & 0x800;
            }
            if ((var_v0_8 != 0) || ((temp_s2 & 1) ? 1 : (var_v0_9 = temp_s1_2 & 0x400, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xCU;
                var_v0_9 = temp_s1_2 & 0x400;
            }
            if ((var_v0_9 != 0) || ((temp_s2 & 2) ? 1 : (var_v0_10 = temp_s1_2 & 0x9000, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0x10U;
                var_v0_10 = temp_s1_2 & 0x9000;
            }
            if (var_v0_10 != 0) {
                func_800FEE54_code_800F784C();
                func_800FEEAC_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0x15U;
                M2C_FIELD(D_80096A0C, u8 *, 0x72) = func_800EB0A8(D_801080CA, *(D_801080CC + D_801080CA));
                func_800572EC(D_80108220 + 0x88D, 3, 0xF, 0, 0, 0x140, 1);
                func_800572EC(D_80108220 + 0x281, 3, 0xF, 0, 0, 0x140, 1);
                temp_v0 = func_800EB974();
                var_a0 = 6;
                if ((temp_v0 & 0xFF) || (var_a1 = 3, (D_80108224 != D_80093278))) {
                    var_a1 = 1;
                }
                func_800E6C9C(var_a0, var_a1);
                if (D_80108224 == D_80093278) {
                    func_800572EC(D_80108220 + 0x88C, 3, 0xF, 0, 0, 0x140, 1);
                }
            }
            goto block_87;
        case 15:
            if ((temp_s1_2 & 0x800) || ((temp_s2 & 1) ? 1 : (var_v0_11 = temp_s1_2 & 0x200, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xCU;
                var_v0_11 = temp_s1_2 & 0x200;
            }
            if ((var_v0_11 != 0) || ((temp_s2 & 4) ? 1 : (var_v0_12 = temp_s1_2 & 0x400, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xEU;
                var_v0_12 = temp_s1_2 & 0x400;
            }
            if ((var_v0_12 != 0) || ((temp_s2 & 2) ? 1 : (var_v0_13 = temp_s1_2 & 0x9000, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0x10U;
                var_v0_13 = temp_s1_2 & 0x9000;
            }
            if (var_v0_13 != 0) {
                s32 next = *(D_801080CC + D_801080CA) + 1;
                temp_v1_3 = *(D_80125FA0 + D_801080CA);
                next += temp_v1_3;
                M2C_FIELD(D_80096A0C, u8 *, 0x72) = func_800EB0A8(D_801080CA, next % (s32) temp_v1_3);
                func_800FEE54_code_800F784C();
                func_800ECD54();
                func_800572EC(D_80108220 + 0x88D, 3, 0xF, 0, 0, 0x140, 1);
                func_800572EC(D_80108220 + 0x88C, 3, 0xF, 0, 0, 0x140, 1);
                func_800FEEAC_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0x13U;
            }
            goto block_87;
        case 16:
            if ((temp_s1_2 & 0x200) || ((temp_s2 & 4) ? 1 : (var_v0_14 = temp_s1_2 & 0x800, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xDU;
                var_v0_14 = temp_s1_2 & 0x800;
            }
            if ((var_v0_14 != 0) || ((temp_s2 & 1) ? 1 : (var_v0_15 = temp_s1_2 & 0x100, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xEU;
                var_v0_15 = temp_s1_2 & 0x100;
            }
            if ((var_v0_15 != 0) || ((temp_s2 & 8) ? 1 : (var_v0_16 = temp_s1_2 & 0x9000, 0))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xFU;
                var_v0_16 = temp_s1_2 & 0x9000;
            }
            if (var_v0_16 != 0) {
                temp_v0_5 = D_801080CA + 1;
                var_a0_2 = temp_v0_5;
                if (__repair_inline(0, temp_v0_5)) {
                    var_a0_2 = D_801080CA + 8;
                }
                temp_v0_6 = func_800EB1F4(((s32)((u32)D_801080CA + 1U)) % 8);
                M2C_FIELD(D_80096A0C, u8 *, 0x72) = func_800EB0A8(temp_v0_6, *(D_801080CC + temp_v0_6));
                func_800FEE54_code_800F784C();
                func_800ECD54();
                func_800572EC(D_80108220 + 0x88D, 3, 0xF, 0, 0, 0x140, 1);
                func_800572EC(D_80108220 + 0x88C, 3, 0xF, 0, 0, 0x140, 1);
                func_800FEEAC_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0x14U;
            }
            goto block_87;
        case 17:
            if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x88C)) & 0xFF)) {
                func_800ECDAC();
                func_800ECE14();
                func_800572EC(D_80108220 + 0x88D, 2, 0xF, 0, 0x140, 0, 1);
                func_800572EC(D_80108220 + 0x88C, 2, 0xF, 0, 0x140, 0, 1);
                func_800FEE80_code_800F784C();
                temp_v0_7 = D_801080CA + 7;
                var_a0_3 = temp_v0_7;
                if (__repair_inline(0, temp_v0_7)) {
                    var_a0_3 = D_801080CA + 0xE;
                }
                D_801080CA = func_800EB1AC(((s32)((u32)D_801080CA + 7U)) % 8);
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xCU;
                goto block_82;
            }
            goto block_87;
        case 18:
            if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x88C)) & 0xFF)) {
                func_800ECDAC();
                func_800ECE14();
                func_800572EC(D_80108220 + 0x88D, 2, 0xF, 0, 0x140, 0, 1);
                func_800572EC(D_80108220 + 0x88C, 2, 0xF, 0, 0x140, 0, 1);
                func_800FEE80_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xDU;
                temp_v1_4 = *(D_80125FA0 + D_801080CA);
                *(D_801080CC + D_801080CA) = (s8) ((s32) (*(D_801080CC + D_801080CA) - 1 + temp_v1_4) % (s32) temp_v1_4);
                goto block_82;
            }
            goto block_87;
        case 19:
            if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x88C)) & 0xFF)) {
                func_800ECDAC();
                func_800ECE14();
                func_800572EC(D_80108220 + 0x88D, 2, 0xF, 0, 0x140, 0, 1);
                func_800572EC(D_80108220 + 0x88C, 2, 0xF, 0, -0x140, 0, 1);
                func_800FEE80_code_800F784C();
                M2C_FIELD(D_80108220, u16 *, 0x898) = 0xFU;
                *(D_801080CC + D_801080CA) = (s8) ((s32) (*(D_801080CC + D_801080CA) + 1) % (s32) *(D_80125FA0 + D_801080CA));
                goto block_82;
            }
            goto block_87;
        case 20:
            func_800ECDAC();
            func_800ECE14();
            func_800572EC(D_80108220 + 0x88D, 2, 0xF, 0, 0x140, 0, 1);
            func_800572EC(D_80108220 + 0x88C, 2, 0xF, 0, -0x140, 0, 1);
            func_800FEE80_code_800F784C();
            M2C_FIELD(D_80108220, u16 *, 0x898) = 0x10U;
            temp_v0_8 = D_801080CA + 1;
            var_a0_4 = temp_v0_8;
            if (__repair_inline(0, temp_v0_8)) {
                var_a0_4 = D_801080CA + 8;
            }
            D_801080CA = func_800EB1F4(((s32)((u32)D_801080CA + 1U)) % 8);
block_82:
            temp_s0 = func_800EA908(0x21);
            func_800FED24_code_800F784C(temp_s0, *(s32 *)(D_801083E0 + (func_800EB0A8(D_801080CA, *(D_801080CC + D_801080CA)) * 0x14)));
            goto block_87;
        case 21:
            if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x281)) & 0xFF)) {
                if (D_80108224 != D_80093278) {
                    func_800572EC(D_80108220 + 0x88D, 2, 0xF, 0, 0x140, 0, 1);
                    func_800E6C9C(5, 1);
                    func_800FEE80_code_800F784C();
                }
                temp_v0_9 = M2C_FIELD(D_80096A0C, u8 *, 0x72) * 0x14;
                func_800FED24_code_800F784C(*(s32 *)(D_801083DC + temp_v0_9), *(s32 *)(D_801083E0 + temp_v0_9));
                return 1;
            }
            goto block_87;
        default: goto block_87;
        }
    } else {
block_87:
        func_8022489C_code_80222D60(D_80108220 + 0x168, 0, temp_s3);
        func_8022489C_code_80222D60(D_80108220 + 0x1A0, 0, temp_s3);
        func_8022489C_code_80222D60(D_80108220 + 0x1D8, 0, temp_s3);
        func_8022489C_code_80222D60(D_80108220 + 0x210, 0, temp_s3);
        func_8022489C_code_80222D60(D_80108220 + 0x248, 0, temp_s3);
        func_80225034_code_80222D60(D_80108220 + 0x168, M2C_FIELD(D_80108220, u16 *, 0x898) == 0xC, 0x1800);
        func_80225034_code_80222D60(D_80108220 + 0x1A0, M2C_FIELD(D_80108220, u16 *, 0x898) == 0xD, 0x1800);
        func_80225034_code_80222D60(D_80108220 + 0x1D8, M2C_FIELD(D_80108220, u16 *, 0x898) == 0xE, 0x1800);
        func_80225034_code_80222D60(D_80108220 + 0x210, M2C_FIELD(D_80108220, u16 *, 0x898) == 0xF, 0x1800);
        func_80225034_code_80222D60(D_80108220 + 0x248, M2C_FIELD(D_80108220, u16 *, 0x898) == 0x10, 0x1800);
        func_80224D84_code_80222D60(D_800CDFA0, D_80108220 + 0x168, 0);
        func_80224D84_code_80222D60(D_800CDFA4, D_80108220 + 0x1A0, 0);
        func_80224D84_code_80222D60(D_800CDFA8, D_80108220 + 0x1D8, 0);
        func_80224D84_code_80222D60(D_800CDFAC, D_80108220 + 0x210, 0);
        func_80224D84_code_80222D60(D_800CDFB0, D_80108220 + 0x248, 0);
        temp_s0_2 = D_80096A0C;
        if (M2C_FIELD(temp_s0_2, u8 *, 0x70) == 3) {
            if (M2C_FIELD(temp_s0_2, u8 *, 0x6F) == 1) {
                var_a0_5 = M2C_FIELD((temp_s0_2 + (func_800EB0A8(D_801080CA, *(D_801080CC + D_801080CA)) << 6)), s32 *, 0x2A00);
              func_800591A0(var_a0_5, D_80108220 + 0x6A);
            } else {
                temp_s0_2 += func_800EB0A8(D_801080CA, *(D_801080CC + D_801080CA)) << 6;
                var_a0_5 = M2C_FIELD(temp_s0_2, s32 *, 0x2A10);
              func_800591A0(var_a0_5, D_80108220 + 0x6A);
            }
            sprintf(D_80108220 + 6, func_800EA908(0x25), M2C_FIELD(D_80096A0C, u8 *, 0x6F), D_80108220 + 0x6A);
            func_80057B60(D_80108220 + 6, D_80108220 + 0xA8, 1);
        }
        return 0;
    }
}
