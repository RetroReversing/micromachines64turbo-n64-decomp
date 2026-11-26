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

M2C_UNK func_8003A194();                            /* extern */
M2C_UNK func_80041D78();                            /* extern */
M2C_UNK func_80043E4C();                            /* extern */
M2C_UNK func_80043E70();                            /* extern */
M2C_UNK func_80044A90(M2C_UNK);                     /* extern */
s32 func_80044D48(s32, M2C_UNK *, M2C_UNK *, u8, s32, s32); /* extern */
M2C_UNK func_800579AC(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_8005901C();                            /* extern */
extern void *D_80096A0C;
extern M2C_UNK D_800CE270;
extern s32 D_80108220;

void func_800F67B0_code_800F4F08(void) {
    M2C_UNK sp20;
    M2C_UNK sp24;
    M2C_UNK sp28;
    M2C_UNK sp2C;
    M2C_UNK temp_a0;
    s32 var_s0;
    s32 var_v0;
    void *temp_v0;
    void *temp_v1;

    sp20 = M2C_UNALIGNED32(M2C_FIELD(&D_800CE270, M2C_UNK *, 0));
    sp24 = M2C_UNALIGNED32(M2C_FIELD(&D_800CE270, M2C_UNK *, 4));
    temp_a0 = M2C_UNALIGNED32(M2C_FIELD(&D_800CE270, M2C_UNK *, 4));
    sp28 = M2C_UNALIGNED32(M2C_FIELD(&D_800CE270, M2C_UNK *, 0));
    sp2C = temp_a0;
    var_s0 = 0;
    func_80044A90(temp_a0);
    func_8005901C();
    temp_v1 = D_80096A0C;
    var_v0 = 0 * 0x10;
    if ((s32) M2C_FIELD(D_80096A0C, u8 *, 0x6E) > 0) {
        do {
            temp_v0 = temp_v1 + var_v0;
            M2C_FIELD(((var_s0 * 4) + D_80108220), s32 *, 0x5B0) = func_80044D48(0x56 - ((M2C_FIELD(temp_v0, u8 *, 0x298C) + 1) * 2), &sp28, &sp20, M2C_FIELD(temp_v0, u8 *, 0x298B), 0, 1);
            var_s0 += 1;
            var_v0 = var_s0 * 0x10;
        } while (var_s0 < (s32) M2C_FIELD(D_80096A0C, u8 *, 0x6E));
    }
    func_80041D78();
    func_8003A194();
    func_80043E4C();
    func_80043E70();
    func_800579AC(D_80108220 + 0x54C, 1, 1, 1, -0xA0, 0x50, 0xA0, 0x10);
}
