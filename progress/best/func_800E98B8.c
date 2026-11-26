/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 func_80057108();
s32 func_800578C4();
s32 func_80057B60();
s32 func_800E6A94();
s32 func_800E9750();
s32 func_800E9840();
s32 *func_800EA908();
s32 func_8022489C_code_80222D60();
s32 func_80224D84_code_80222D60();
s32 func_80225034_code_80222D60();
extern s32 D_80096A0C;
extern s16 D_80096B10;
extern u8 D_800BBB90;
extern char D_800BBBB0[];
extern char D_800BBBD0[];
extern char D_800BBBF0[];
extern char D_800BBDD8[];
extern u8 D_800BBF68;
extern s8 D_800BBF69;
extern u8 D_800BBF6A;
extern char D_800BBF6B[];
extern char D_800CDEB8[];
extern char D_800CDEBC[];
extern char D_801083DC[];
extern u8 D_80125591;

s32 func_800E98B8(void) {
    u8 *__base_D_800BBBB0;
    s32 __index_D_800BBBB0;
    s32 var_a3;
    s16 temp_s1;
    s16 temp_v0;
    s16 temp_v0_2;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s2;
    s32 temp_s7;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_s0;
    s32 var_s3;
    s32 var_s3_2;
    void *temp_a0_2;
    s32 temp;

    var_s3 = 0;
    temp_v0 = func_80057108(D_800BBF6A);
    func_8022489C_code_80222D60(&D_800BBF6A - 0x23A, 0, temp_v0);
    func_8022489C_code_80222D60(&D_800BBF6A - 0x202, 0, temp_v0);
    func_8022489C_code_80222D60(&D_800BBF6A - 0x1CA, 0, temp_v0);
    temp_s1 = temp_v0 - 8;
    func_800578C4(&D_800BBF6A - 0x41A, temp_s1, 4);
    do { func_800578C4(&D_800BBF6A - 0x3FA, temp_s1, 4);
    func_800578C4(&D_800BBF6A - 0x3DA, temp_v0, 0); } while (0);
    do {
        temp_v0_2 = func_80057108(*(D_800BBF6B + var_s3));
        temp_s0 = var_s3 * 0x60;
        func_800578C4(temp_s0 + D_800BBBB0, temp_v0_2, 0xA);
        func_800578C4(temp_s0 + D_800BBBD0, (s16) (temp_v0_2 - 3), 4);
        func_800578C4(temp_s0 + D_800BBBF0, (s16) (temp_v0_2 - 8), 4);
        var_s3 += 1;
    } while (var_s3 < 4);
    func_80225034_code_80222D60(&D_800BBF68 - 0x238, D_800BBF68 == 2, 0x1800);
    func_80225034_code_80222D60(&D_800BBF68 - 0x200, D_800BBF68 == 3, 0x1800);
    func_80225034_code_80222D60(&D_800BBF68 - 0x1C8, D_800BBF68 == 4, 0x1800);
    func_80224D84_code_80222D60(D_800CDEB8, &D_800BBF68 - 0x238, 1);
    func_80224D84_code_80222D60(func_800EA908(0), &D_800BBF68 - 0x200, 1);
    func_80224D84_code_80222D60(D_800CDEBC, &D_800BBF68 - 0x1C8, 1);
    var_s3_2 = 0;
    temp_s7 = func_800E6A94();
    func_80057B60(func_800EA908(0xC7), &D_800BBF68 - 0x418, 1);
    func_80057B60(func_800EA908(0xC8), &D_800BBF68 - 0x3F8, 1);
    do {
        temp_s2 = D_800BBF69 + var_s3_2;
        if (temp_s2 < 0x2B) {
            __index_D_800BBBB0 = var_s3_2 * 0x60;
            __base_D_800BBBB0 = D_800BBBB0;
            { func_80057B60(*(s32 *)(D_801083DC + (temp_s2 * 0x14)), __base_D_800BBBB0 + __index_D_800BBBB0, 1); }
            if (D_80125591 == 1) {
                s32 var_a0_2_a1;
                temp_s0_5 = (temp_s2 << 6) + 0x2A00;
                func_800E9840(temp_s0_5 + D_80096A0C + 0x20, D_800BBDD8);
                var_a0_2_a1 = temp_s0_5 + D_80096A0C + 0x30;
                func_800E9840(var_a0_2_a1, D_800BBDD8 + 0xC8);
                var_s0 = var_s3_2 * 2;
            } else {
                temp = (s32) D_80125591;
                if (temp >= 2) {
                    if (D_80125591 != 2) {
                        var_s0 = var_s3_2 * 2;
                        if (D_80125591 != 3) {

                        } else {
                            func_80057B60((M2C_FIELD((D_80096A0C + (D_80096B10 + (D_80096B10 * 0xF))), u8 *, 0x298A) * 0x510) + D_80096A0C + 0xA9, &D_800BBB90, 1);
                            temp_a0 = D_80096A0C + (M2C_FIELD((D_80096A0C + (D_80096B10 * 0x10)), u8 *, 0x298A) * 0x510);
                            temp_s0_2 = temp_s2 * 4;
                            temp_s1_2 = temp_s2 & 0xFF;
                            func_800E9750(M2C_FIELD((temp_s0_2 + temp_a0), s32 *, 0x20C), temp_s1_2, 1, 1, (s32) M2C_FIELD((temp_a0 + temp_s2), u8 *, 0x3BA), D_800BBDD8);
                            var_a0 = M2C_FIELD((temp_s0_2 + (D_80096A0C + (M2C_FIELD((D_80096A0C + (D_80096B10 * 0x10)), u8 *, 0x298A) * 0x510))), s32 *, 0x2B8);
                            var_a1 = temp_s1_2;
                            var_a3 = 1;
                            goto block_18;
                        }
                    } else {
                        func_80057B60((M2C_FIELD((D_80096A0C + (D_80096B10 * 0x10)), u8 *, 0x298A) * 0x510) + D_80096A0C + 0xA9, &D_800BBB90, 1);
                        temp_s0_3 = temp_s2 * 4;
                        temp_a0_2 = temp_s0_3 + (D_80096A0C + (M2C_FIELD((D_80096A0C + (D_80096B10 * 0x10)), u8 *, 0x298A) * 0x510));
                        temp_s1_3 = temp_s2 & 0xFF;
                        func_800E9750(M2C_FIELD(temp_a0_2, s32 *, 0xB4), temp_s1_3, 1, 0, (s32) M2C_FIELD(temp_a0_2, u8 *, 0xB7), D_800BBDD8);
                        var_a0 = M2C_FIELD((temp_s0_3 + (D_80096A0C + (M2C_FIELD((D_80096A0C + (D_80096B10 * 0x10)), u8 *, 0x298A) * 0x510))), s32 *, 0x160);
                        var_a1 = temp_s1_3;
                        var_a3 = 0;
block_18:
                        var_s0 = var_s3_2 * 2;
                        func_800E9750(var_a0, var_a1, 3, var_a3);
                    }
                } else if (D_80125591 != 0) {
                    var_s0 = var_s3_2 * 2;
                } else {
                    temp_s0_4 = (temp_s2 << 6) + 0x2A00;
                    func_800E9840(temp_s0_4 + D_80096A0C, D_800BBDD8);
                    var_a0_2 = temp_s0_4 + D_80096A0C + 0x10;
                    func_800E9840(var_a0_2, D_800BBDD8 + 0xC8);
                    var_s0 = var_s3_2 * 2;
                }
            }
            temp_s0_6 = (var_s0 + var_s3_2) << 5;
            func_80057B60(D_800BBBD0 + 0x208, temp_s0_6 + D_800BBBD0, 1);
            func_80057B60(D_800BBBD0 + 0x2D0, temp_s0_6 + (D_800BBBD0 + 0x20), 1);
        }
        var_s3_2 += 1;
    } while (var_s3_2 < 4);
    return temp_s7 & 0xFF;
}
