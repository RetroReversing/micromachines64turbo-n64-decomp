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

extern unsigned char D_801083AE;
s32 func_80031624();
s32 func_8004DD60();
s32 func_800570B8();
s32 func_800681C8();
s32 func_800EA940();
s32 func_800F58E0_code_800F4F08();
s32 func_800F6910();
s32 func_800F784C_code_800F784C();
s32 func_800F7AF8_code_800F784C();
u8 func_800FDE98_code_800F784C();
s32 func_800FE858_code_800F784C();
s32 func_800FF104_code_800F784C();
s32 func_800FF7E8_code_800F784C();
u8 func_8022B190();
extern u8 D_80093260;
extern void *D_80096A0C;
extern u8 D_800AD1B0;
extern void *D_80108220;
extern char D_801083AC[];
extern volatile u8 D_801260F0;
extern u8 D_801260F1;

s32 func_800FF550_code_800F784C(void) {
    s32 var_a0;
    s32 var_a0_b1;
    s32 var_s0;
    s32 var_v0_entry;
    s32 var_v0_2;
    s32 temp_v1;
    s32 temp;

    func_800EA940(0);
    func_800681C8(0);
    if ((D_801083AE != 0) || (func_800FE858_code_800F784C(), (D_801083AE != 0))) {
        var_v0_entry = 1;
        if (!(func_800FF104_code_800F784C() & 0xFF)) {
            var_v0_entry = 1;
            if (D_80093260 == 0) {
                D_801083AE = 0U;
                goto block_5;
            }
        }
    } else {
block_5:
        var_s0 = 1;
        if (M2C_FIELD(D_80108220, u8 *, 0xFF5) == 0xC) {
            var_v0_2 = 1 & 0xFF;
            if (D_801260F0 != 0) {
                if (D_801260F1 == 0) {
                    var_s0 = 0;
                }
                goto block_9;
            }
        } else {
block_9:
            var_v0_2 = var_s0 & 0xFF;
        }
        if (var_v0_2 != 0) {
            M2C_FIELD(D_80108220, u16 *, 4) += 1;
            D_801260F0 = func_800FDE98_code_800F784C();
            do { temp_v1 = M2C_FIELD(D_80108220, u8 *, 0xFF5); } while (0);
            if (temp_v1 != 1) {
                temp = (s32) temp_v1;
                if (temp >= 2) {
                    var_a0 = 2;
                    if (temp_v1 != var_a0) {

                    } else if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0xFCD)) & 0xFF) && !(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0xFCE)) & 0xFF) && (D_801260F0 != 0)) {
                        func_800F6910();
                    }
                } else if (temp_v1 != 0) {

                } else if (D_801260F0 != 0) {
                    var_a0_b1 = 0xB;
                    if ((D_800AD1B0 == 0) && (var_a0_b1 = 3, (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 8))) {
                        func_800F7AF8_code_800F784C(3);
                    } else {
                        func_800F784C_code_800F784C(var_a0_b1, 1, 1);
                    }
                    func_800F6910();
                }
            } else if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0xFCD)) & 0xFF) && !(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0xFCE)) & 0xFF) && (D_801260F0 != 0)) {
                M2C_FIELD(D_80108220, u8 *, 0xFF5) = (u8) M2C_FIELD(D_80108220, u8 *, 0xFF6);
            }
            func_80031624();
            D_801260F1 = func_8022B190(M2C_FIELD(D_80108220, u8 *, 0xFC4));
            func_800F58E0_code_800F4F08();
        }
        func_8004DD60();
        if (!(var_s0 & 0xFF)) {
            D_801083AE = 1U;
            func_800FF7E8_code_800F784C();
            return 1;
        }
    }
    return 0;
}
