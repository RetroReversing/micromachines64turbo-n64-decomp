/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK func_8004AAC0(u16 *, M2C_UNK *);            /* extern */
M2C_UNK func_8004AD48(M2C_UNK *);                   /* extern */
M2C_UNK func_8004AD9C(M2C_UNK *);                   /* extern */
M2C_UNK func_8004ADC0(s16 *, M2C_UNK *, M2C_UNK *); /* extern */

void func_80070E78(void *arg0) {
    s32 sp42;
    
    
    char sp10[0x14];
    s32 sp24[3];
    u16 sp30[3];
    s16 sp38[3];
    M2C_UNK sp40;
    u8 sp50[0x8];

    sp30[0] = M2C_FIELD(arg0, u16 *, 0xCA);
    sp30[1] = M2C_FIELD(arg0, u16 *, 0xCC);
    sp30[2] = M2C_FIELD(arg0, u16 *, 0xCE);
    func_8004AAC0(sp30, sp10);
    sp24[0] = M2C_FIELD(arg0, s32 *, 0xD4);
    sp24[1] = M2C_FIELD(arg0, s32 *, 0xD8);
    sp24[2] = M2C_FIELD(arg0, s32 *, 0xDC);
    func_8004AD9C(sp10);
    func_8004AD48(sp10);
    sp38[0] = 0;
    sp38[1] = -0xD2;
    sp38[2] = 0;
    func_8004ADC0(sp38, &sp40, sp50);
    M2C_FIELD(arg0, u16 *, 0x260) = sp42;
    M2C_FIELD(arg0, u16 *, 0x262) = sp42;
    M2C_FIELD(arg0, u16 *, 0x264) = sp42;
}
