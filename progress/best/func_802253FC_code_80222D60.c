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

s32 func_800572EC();
s32 func_80225218_code_80222D60();
s32 func_802252A8_code_80222D60();
s32 func_8022530C_code_80222D60();
s32 func_80225388_code_80222D60();
s32 func_802273C8_code_80222D60();
s32 func_8023E110();
extern void *D_80096A0C;
extern s32 D_80096B14;
extern char D_800BBDFE[];
extern char D_802288C0_code_80222D60[];

void func_802253FC_code_80222D60(void) {
    s32 var_s0_2;
    s8 temp_a1;
    s8 var_s0;
    u8 temp_v1;
    u8 temp_v1_2;

    M2C_FIELD(D_80096A0C, u8 *, 0x85) = 0U;
    M2C_FIELD(D_800BBDFE, s16 *, 0) = 0;
    M2C_FIELD(D_800BBDFE, s8 *, 0xC) = 2;
    M2C_FIELD(D_800BBDFE, s8 *, 0xB) = 0;
    func_800572EC(D_800BBDFE + 6, 1, 0xF, 0, -0x15E, 0, 1);
    func_800572EC(D_800BBDFE + 7, 0, 1, 0, 0, 0, 0);
    var_s0 = 0;
    func_8023E110();
    if ((s32) M2C_FIELD(D_80096A0C, u8 *, 0x84) > 0) {
        do {
            if (!(func_802252A8_code_80222D60(var_s0) & 0xFF) && !(func_80225218_code_80222D60(var_s0) & 0xFF)) {
                M2C_FIELD((D_80096A0C + M2C_FIELD(D_80096A0C, u8 *, 0x85)), s8 *, 0x8F) = var_s0;
                temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x85);
                M2C_FIELD(D_80096A0C, u8 *, 0x85) = (u8) (temp_v1 + 1);
                *(D_802288C0_code_80222D60 + (temp_v1 & 0xFF)) = var_s0;
            }
            var_s0 += 1;
        } while (var_s0 < (s32) M2C_FIELD(D_80096A0C, u8 *, 0x84));
    }
    if (D_80096B14 == 2) {
        var_s0_2 = 0;
        do {
            if (!(func_80225388_code_80222D60(var_s0_2) & 0xFF) && !(func_8022530C_code_80222D60(var_s0_2) & 0xFF)) {
                temp_a1 = var_s0_2 | ~0x7F;
                M2C_FIELD((D_80096A0C + M2C_FIELD(D_80096A0C, u8 *, 0x85)), s8 *, 0x8F) = temp_a1;
                temp_v1_2 = M2C_FIELD(D_80096A0C, u8 *, 0x85);
                M2C_FIELD(D_80096A0C, u8 *, 0x85) = (u8) (temp_v1_2 + 1);
                *(D_802288C0_code_80222D60 + (temp_v1_2 & 0xFF)) = temp_a1;
            }
            var_s0_2 += 1;
        } while (var_s0_2 < 8);
    }
    func_802273C8_code_80222D60(0);
    func_802273C8_code_80222D60(1);
}
