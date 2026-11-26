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
M2C_UNK func_8006EA1C(void *, s32);                 /* extern */
M2C_UNK func_8006EA48(void *, s16, s16, s32);       /* extern */
extern f64 D_80027500;
extern f64 D_80027508;
extern f64 D_80027510;

void func_8006F190(void *arg0) {
    s32 sp42;
    s32 sp46;
    s32 sp4A;
    M2C_UNK sp10;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    u16 sp30;
    u16 sp32;
    u16 sp34;
    s16 sp38;
    s16 sp3A;
    s16 sp3C;
    M2C_UNK sp40;
    M2C_UNK sp50;
    f64 temp_fv1;
    s32 var_a1;
    u16 temp_a1;
    u16 temp_s0;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_s3;

    temp_s3 = arg0 + 0x258;
    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x25C);
    temp_s0 = M2C_FIELD(arg0, u16 *, 0x25A);
    sp30 = M2C_FIELD(arg0, u16 *, 0xCA);
    sp32 = M2C_FIELD(arg0, u16 *, 0xCC);
    sp34 = M2C_FIELD(arg0, u16 *, 0xCE);
    func_8004AAC0(&sp30, &sp10);
    sp24 = M2C_FIELD(arg0, s32 *, 0xD4);
    sp28 = M2C_FIELD(arg0, s32 *, 0xD8);
    sp2C = M2C_FIELD(arg0, s32 *, 0xDC);
    sp38 = 0;
    sp3A = (s16) ((s16) -(s16) temp_s0 / 2);
    sp3C = 0;
    func_8004AD9C(&sp10);
    func_8004AD48(&sp10);
    func_8004ADC0(&sp38, &sp40, &sp50);
    M2C_FIELD(temp_s2, u16 *, 0) = sp42;
    M2C_FIELD(temp_s2, u16 *, 2) = sp46;
    M2C_FIELD(temp_s2, u16 *, 4) = sp4A;
    temp_a1 = M2C_FIELD(arg0, u16 *, 0x25A);
    func_8006EA48(temp_s2, (s16) (temp_a1 - 0xA), (s16) (0x2D - (s16) (M2C_FIELD(arg0, u16 *, 0x25A) / 9)), MULT_HI((s16) temp_a1, 0x38E38E39));
    M2C_FIELD(temp_s2, s16 *, 0xC) = (s16) (M2C_FIELD(arg0, u16 *, 0xCE) + 0x400);
    M2C_FIELD(temp_s2, u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 0xCC);
    M2C_FIELD(temp_s2, u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0xCA);
    temp_s2_2 = M2C_FIELD(arg0, M2C_UNK **, 0x260);
    temp_fv1 = ((f64) (s16) M2C_FIELD(arg0, u16 *, 0x25A) / D_80027500) + D_80027508;
    if (D_80027510 <= temp_fv1) {
        var_a1 = (s32) (temp_fv1 - D_80027510) | 0x80000000;
    } else {
        var_a1 = (s32) temp_fv1;
    }
    func_8006EA1C(temp_s2_2, var_a1 & 0xFFFF);
    M2C_FIELD(temp_s2_2, u16 *, 0) = (u16) M2C_FIELD(temp_s3, u16 *, 0x10);
    M2C_FIELD(temp_s2_2, u16 *, 2) = (u16) M2C_FIELD(temp_s3, u16 *, 0x12);
    M2C_FIELD(temp_s2_2, u16 *, 4) = (u16) M2C_FIELD(temp_s3, u16 *, 0x14);
    M2C_FIELD(temp_s2_2, s16 *, 0xC) = (s16) (M2C_FIELD(arg0, u16 *, 0xCE) - 0x400);
    M2C_FIELD(temp_s2_2, u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 0xCC);
    M2C_FIELD(temp_s2_2, u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0xCA);
}
