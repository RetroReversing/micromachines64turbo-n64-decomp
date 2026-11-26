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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_8004AAC0(u16 *, M2C_UNK *);            /* extern */
M2C_UNK func_8004AD48(M2C_UNK *);                   /* extern */
M2C_UNK func_8004AD9C(M2C_UNK *);                   /* extern */
M2C_UNK func_8004ADC0(s16 *, M2C_UNK *);            /* extern */
M2C_UNK func_800D5F10(s32 *, u16 *);                /* extern */

void func_80070718(void *arg0) {
    s32 sp22;
    
    
    s32 sp10[3];
    char sp20[0x10];
    u16 sp30[3];
    u16 sp38[3];
    s16 sp40[3];
    char sp48[0x14];
    s32 sp5C[3];

    sp38[0] = M2C_FIELD(arg0, u16 *, 0xCA);
    sp38[1] = M2C_FIELD(arg0, u16 *, 0xCC);
    sp38[2] = M2C_FIELD(arg0, u16 *, 0xCE);
    func_8004AAC0(sp38, sp48);
    sp5C[0] = (s32) M2C_FIELD(arg0, s16 *, 0x3C);
    sp5C[1] = (s32) M2C_FIELD(arg0, s16 *, 0x3E);
    sp5C[2] = (s32) M2C_FIELD(arg0, s16 *, 0x40);
    __repair_rows: { func_8004AD9C(sp48); }
if (0) goto __repair_rows;
    func_8004AD48(sp48);
    sp40[0] = 0;
    sp40[1] = -0xA6A;
    sp40[2] = -0xC80;
    do { func_8004ADC0(sp40, sp20); } while (0);
    sp30[0] = sp22;
    sp30[1] = sp22;
    sp30[2] = sp22;
    sp10[0] = M2C_FIELD(arg0, s32 *, 0xD4);
    sp10[1] = M2C_FIELD(arg0, s32 *, 0xD8);
    sp10[2] = M2C_FIELD(arg0, s32 *, 0xDC);
    if (M2C_FIELD(arg0, s16 *, 0x25A) == 0) {
        func_800D5F10(sp10, sp30);
        M2C_FIELD(arg0, s16 *, 0x25C) = 0x3C;
        M2C_FIELD(arg0, s16 *, 0x25A) = 0x32;
        func_8002FCDC(0x2C, 0, 0x80, arg0 + 0xD4);
    }
}
