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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_800D5AFC(s32 *, M2C_UNK *, void *);    /* extern */
extern M2C_UNK D_80027528;
extern s32 D_800BE1F0;

void func_800716F8(void *arg0) {
    s32 sp10[3];
    M2C_UNK sp20;
    M2C_UNK sp24;

    sp20 = M2C_UNALIGNED32(M2C_FIELD(&D_80027528, M2C_UNK *, 0));
    sp24 = M2C_UNALIGNED32(M2C_FIELD(&D_80027528, M2C_UNK *, 4));
    sp10[0] = M2C_FIELD(arg0, s32 *, 0xD4);
    sp10[1] = M2C_FIELD(arg0, s32 *, 0xD8);
    sp10[2] = M2C_FIELD(arg0, s32 *, 0xDC);
    if ((M2C_FIELD(arg0, s16 *, 0x258) > 0) && (D_800BE1F0 < 0x32)) {
        func_800D5AFC(sp10, &sp20, arg0);
        M2C_FIELD(arg0, s16 *, 0x258) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x258) - 1);
        D_800BE1F0 += 1;
        func_8002FCDC(0x2B, 0, 0x80, arg0 + 0xD4);
        M2C_FIELD(arg0, s16 *, 0x25A) = 0x1E;
    }
}
