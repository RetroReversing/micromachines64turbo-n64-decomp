/* machine draft (m2c) for gcc-2.8.1-pm-sn-as -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

void func_80041E88(s32, s32); /* matched callee */
void func_80043E4C(void); /* matched callee */
void func_80044A90(void); /* matched callee */
s32 func_80044D48(s32, void *, void *, s16, u16, u8); /* matched callee */
M2C_UNK func_80043E70();                            /* extern */
extern s32 D_80093274;
extern s32 D_80096A0C;
extern s16 D_80096B10;
extern s32 D_800B2D78;
extern M2C_UNK D_802082C6;
extern M2C_UNK D_8022E88C;
extern M2C_UNK D_8022E894;
extern s16 D_8025A7D0;

void func_8023CA24_code_8022EED0(s16 arg0) {
    M2C_UNK sp18;
    M2C_UNK sp1C;
    M2C_UNK sp20;
    M2C_UNK sp24;
    u8 temp_s0;

    sp18 = M2C_UNALIGNED32(M2C_FIELD(&D_8022E88C, M2C_UNK *, 0));
    sp1C = M2C_UNALIGNED32(M2C_FIELD(&D_8022E88C, M2C_UNK *, 4));
    sp20 = M2C_UNALIGNED32(M2C_FIELD(&D_8022E894, M2C_UNK *, 0));
    sp24 = M2C_UNALIGNED32(M2C_FIELD(&D_8022E894, M2C_UNK *, 4));
    func_80044A90();
    D_80093274 = 1;
    func_80041E88((s32) arg0, 3);
    temp_s0 = M2C_FIELD((D_80096A0C + (M2C_FIELD((D_80096A0C + (D_80096B10 * 0x10)), u8 *, 0x298A) * 0x510)), u8 *, 0xB2);
    M2C_FIELD(&D_802082C6, s16 *, 0) = 3;
    M2C_FIELD(&D_802082C6, s16 *, 0x18) = (s16) temp_s0;
    M2C_FIELD(&D_802082C6, s16 *, -2) = arg0;
    func_80043E4C();
    func_80043E70();
    D_800B2D78 = 0;
    D_8025A7D0 = func_80044D48(0x4E, &sp18, &sp20, temp_s0 & 0xFFFF, 0U, 1U);
}
