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

extern unsigned char D_800BBC1D;
extern unsigned char D_800BBC1E;
extern unsigned char D_800BBC27;
s16 func_80057108();
s32 func_800578C4();
s32 func_80057B60();
s32 func_800E6A94();
s32 *func_800EA908();
s32 func_800F5480_code_800F4F08();
s32 func_800F54FC_code_800F4F08();
s32 func_8022489C_code_80222D60();
s32 func_80224D84_code_80222D60();
s32 func_80225034_code_80222D60();
extern void *D_80096A0C;
extern u8 D_800BBC1F[];
extern char D_800BBC24[];
extern char D_8022E800[];
extern char D_8022E804[];
extern char D_80247B54[];
extern char D_80247B64[];
extern char D_80247B74[];
extern char D_80247B7C[];

s32 func_8023B270_code_8022EED0(void) {
    s32 var_a0;
    s16 *var_v0;
    s16 temp_a0;
    s16 temp_s0;
    s16 temp_s2;
    s16 var_a1_2;
    s16 var_v1;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s3;
    s32 var_a1;
    s32 var_a2;
    
    s32 var_s0;
    u32 var_a0_2;
    void *temp_s0_2;
    unsigned char *temp;
    u32 temp2;

    temp_s0 = func_80057108(D_800BBC1D);
    temp_s2 = func_80057108(D_800BBC1E);
    func_800578C4(&D_800BBC1D - 0xCD, temp_s0, 0);
    func_8022489C_code_80222D60(&D_800BBC1D - 0xAD, 0, temp_s0);
    func_8022489C_code_80222D60(&D_800BBC1D - 0x75, 0, temp_s0);
    func_8022489C_code_80222D60(&D_800BBC1D - 0x3D, 0, temp_s0);
    temp = &D_800BBC1D - 5;
    temp_s0_2 = temp;
    do { func_80225034_code_80222D60(temp_s0_2 - 0xA8, M2C_FIELD(&D_800BBC1D, u8 *, -5) == 4, 0x1800); } while (0);
    func_80225034_code_80222D60(temp_s0_2 - 0x70, M2C_FIELD(&D_800BBC1D, u8 *, -5) == 5, 0x1800);
    func_80225034_code_80222D60(temp_s0_2 - 0x38, M2C_FIELD(&D_800BBC1D, u8 *, -5) == 6, 0x1800);
    temp_s3 = func_800E6A94();
    func_80057B60(func_800EA908(0xCE), &D_800BBC1D - 0xCD, 0x3E8);
    func_80224D84_code_80222D60(D_8022E800, &D_800BBC1D - 0xAD, 0x3E8);
    func_80224D84_code_80222D60(D_8022E804, &D_800BBC1D - 0x3D, 0x3E8);
    func_80224D84_code_80222D60(func_800EA908(0), &D_800BBC1D - 0x75, 0x3E8);
    temp2 = (u32) (temp_s2 << 0x10) >> 0x1F;
    temp_a2 = 0x44 - ((s32) (temp_s2 + temp2) >> 1);
    temp_a1 = temp_s2 + 0x30;
    if ((D_800BBC27 == 0) && ((M2C_FIELD(D_80096A0C, u8 *, 0x71) != 1) || ((u32) (M2C_FIELD(D_80096A0C, u8 *, 0x70) - 3) < 2U))) {
        if (M2C_FIELD(D_80096A0C, u8 *, 0x71) != 2) {
            var_a1 = temp_a1 << 0x10;
            var_a2 = temp_a2 << 0x10;
            var_a0 = 0xE;
        } else {
            goto block_6;
        }
    } else {
block_6:
        var_a1 = temp_a1 << 0x10;
        var_a2 = temp_a2 << 0x10;
        var_a0 = 0xD;
    }
    do { func_800F54FC_code_800F4F08(var_a0, var_a1 >> 0x10, var_a2 >> 0x10); } while (0);
    var_s0 = 0;
    do {
        temp_a0 = func_80057108(*(D_800BBC1F + var_s0));
        var_a0 = var_s0 * 2;
        if (D_800BBC27 == 0) {
            if ((M2C_FIELD(D_80096A0C, u8 *, 0x71) != 1) || (var_v0 = var_a0 + D_80247B74, (((u32) (M2C_FIELD(D_80096A0C, u8 *, 0x70) - 3) < 2U) != 0))) {
                var_a0 = var_s0 * 2;
                if (M2C_FIELD(D_80096A0C, u8 *, 0x71) == 2) {
                    goto block_13;
                }
                var_a1_2 = *(s16 *)(var_a0 + D_80247B54) - (temp_a0 + 0x14);
                var_v1 = *(D_80247B64 + var_a0);
                var_a0_2 = (u32) (temp_a0 << 0x10) >> 0x1F;
            } else {
                goto block_14;
            }
        } else {
block_13:
            var_v0 = var_a0 + D_80247B74;
block_14:
            var_a1_2 = *var_v0 - (temp_a0 + 0x14);
            var_v1 = *(D_80247B7C + var_a0);
            var_a0_2 = (u32) (temp_a0 << 0x10) >> 0x1F;
        }
        func_800F5480_code_800F4F08((var_s0 + 5) & 0xFF, var_a1_2, (s16) (var_v1 + (((s32) (temp_a0 + var_a0_2) >> 1) + 0x22)));
        var_s0 += 1;
    } while (var_s0 < 8);
    return temp_s3 & 0xFF;
}
