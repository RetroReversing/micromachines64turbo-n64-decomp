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

M2C_UNK func_80041D78(M2C_UNK *);                   /* extern */
M2C_UNK func_80043E4C();                            /* extern */
M2C_UNK func_80043E70();                            /* extern */
M2C_UNK func_80044A90(M2C_UNK);                     /* extern */
s32 func_80044D48(s32, M2C_UNK *, M2C_UNK *, u8, s32, s32); /* extern */
extern s32 D_80093278;
extern M2C_UNK D_80096A10;
extern M2C_UNK D_800CE270;
extern void *D_80108220;
extern M2C_UNK D_802082DE;

void func_800F55E8_code_800F4F08(s32 arg0) {
    s32 sp18;
    s32 sp1C;
    M2C_UNK sp20;
    M2C_UNK sp24;
    M2C_UNK sp28;
    M2C_UNK sp2C;
    M2C_UNK temp_a0;
    s32 var_s0;
    s32 var_v0;

    sp18 = 0x54;
    sp1C = 0x52;
    sp20 = M2C_UNALIGNED32(M2C_FIELD(&D_800CE270, M2C_UNK *, 0));
    sp24 = M2C_UNALIGNED32(M2C_FIELD(&D_800CE270, M2C_UNK *, 4));
    temp_a0 = M2C_UNALIGNED32(M2C_FIELD(&D_800CE270, M2C_UNK *, 4));
    sp28 = M2C_UNALIGNED32(M2C_FIELD(&D_800CE270, M2C_UNK *, 0));
    sp2C = temp_a0;
    func_80044A90(temp_a0);
    M2C_FIELD(&D_802082DE, s16 *, 0) = (s16) *(&D_80096A10 + arg0);
    M2C_FIELD(&D_802082DE, s16 *, 0x270) = (s16) *(&D_80096A10 + arg0);
    M2C_FIELD(&D_802082DE, s16 *, -0x18) = 0;
    M2C_FIELD(&D_802082DE, s16 *, 0x258) = 1;
    if (D_80093278 == 0xF) {
        M2C_FIELD(&D_802082DE, s16 *, -0x1A) = 6;
        M2C_FIELD(&D_802082DE, s16 *, 0x256) = 0x15;
    }
    var_s0 = 0;
    func_80041D78(&D_802082DE);
    func_80043E4C();
    func_80043E70();
    var_v0 = 0 * 4;
    do {
        M2C_FIELD((D_80108220 + (var_s0 * 8)), s32 *, 0x510) = func_80044D48(*(s32 *)(var_v0 + &sp18), &sp28, &sp20, *(&D_80096A10 + arg0), 0, 1);
        var_s0 += 1;
        var_v0 = var_s0 * 4;
    } while (var_s0 < 2);
    M2C_FIELD(D_80108220, s16 *, 0x520) = 0;
}
