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

s32 func_80044D48(s32, void *, void *, s16, u16, u8); /* matched callee */
void * func_800CE9D0(void); /* matched callee */
void func_800CF12C(void *); /* matched callee */
extern M2C_UNK D_800CD350;
extern M2C_UNK D_800CD358;
extern s32 D_80108758;
extern M2C_UNK func_800CEF58;

void func_800CF1FC(void *arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6, u16 arg7) {
    s32 sp2A;
    s16 sp18;
    u16 sp1A;
    u16 sp1C;
    M2C_UNK sp20;
    M2C_UNK sp24;
    u16 sp28;
    u16 sp2C;
    s16 temp_v0;
    s32 temp_v0_3;
    void *temp_v0_2;

    sp20 = M2C_UNALIGNED32(M2C_FIELD(&D_800CD350, M2C_UNK *, 0));
    sp24 = M2C_UNALIGNED32(M2C_FIELD(&D_800CD350, M2C_UNK *, 4));
    temp_v0 = M2C_UNALIGNED32(M2C_FIELD(&D_800CD358, M2C_UNK *, 0));
    sp28 = temp_v0;
    sp2C = M2C_UNALIGNED32(M2C_FIELD(&D_800CD358, M2C_UNK *, 4));
    temp_v0_2 = func_800CE9D0();
    M2C_FIELD(temp_v0_2, s16 *, 0) = 0xA;
    M2C_FIELD(temp_v0_2, M2C_UNK **, 4) = &func_800CEF58;
    M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC) = arg0;
    M2C_FIELD(temp_v0_2, s16 *, 0x10) = arg1;
    M2C_FIELD(temp_v0_2, s16 *, 0x12) = arg2;
    M2C_FIELD(temp_v0_2, s16 *, 0x14) = arg3;
    M2C_FIELD(temp_v0_2, s32 *, 0x28) = (s32) (s16) arg4;
    M2C_FIELD(arg0, s16 *, 0) = temp_v0;
    M2C_FIELD(arg0, u16 *, 2) = sp2A;
    M2C_FIELD(arg0, u16 *, 4) = sp2C;
    M2C_FIELD(temp_v0_2, s16 *, 0x18) = temp_v0;
    M2C_FIELD(temp_v0_2, u16 *, 0x1A) = sp2A;
    M2C_FIELD(temp_v0_2, u16 *, 0x1C) = sp2C;
    sp18 = (s16) arg5;
    sp1A = (u16) arg6;
    sp1C = arg7;
    M2C_FIELD(temp_v0_2, s16 *, 0x20) = (s16) arg5;
    M2C_FIELD(temp_v0_2, u16 *, 0x22) = sp1A;
    M2C_FIELD(temp_v0_2, u16 *, 0x24) = sp1C;
    temp_v0_3 = func_80044D48(0x24, &sp18, &sp20, 0, 0U, 0U);
    M2C_FIELD(temp_v0_2, s32 *, 0x30) = temp_v0_3;
    D_80108758 = temp_v0_3;
    func_800CF12C(temp_v0_2);
}
