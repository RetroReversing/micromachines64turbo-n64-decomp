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

s32 func_800494A0(s32);                             /* extern */
M2C_UNK func_8004B210(void *, s32 *);               /* extern */
M2C_UNK func_80054190(void *);                      /* extern */
M2C_UNK func_8006EA0C(void *, s32);                 /* extern */
M2C_UNK func_8006EA48(void *, s16, s16, s32);       /* extern */
extern M2C_UNK D_800958D0;

void func_80055130(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s16 temp_a2;
    s16 temp_v0_4;
    s16 var_a0;
    s32 temp_a0;
    s32 temp_ret;
    s32 temp_v1;
    u16 temp_v0_2;
    u16 temp_v0_3;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x168);
    temp_v1 = M2C_FIELD(arg0, s16 *, 0x174) + M2C_FIELD(temp_v0, s32 *, 0x10);
    M2C_FIELD(temp_v0, s32 *, 0x10) = temp_v1;
    if (temp_v1 >= 0x65) {
        M2C_FIELD(arg0, s16 *, 0x174) = -2;
    }
    var_a0 = M2C_FIELD(arg0, s16 *, 0x17E);
    temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x17C) + 1;
    M2C_FIELD(arg0, u16 *, 0x17C) = temp_v0_2;
    if ((s16) temp_v0_2 == 2) {
        M2C_FIELD(arg0, u16 *, 0x17C) = 0U;
        temp_a0 = var_a0 + 1;
        var_a0 = -(temp_a0 != 8) & temp_a0;
    }
    M2C_FIELD(arg0, s16 *, 0x17E) = var_a0;
    func_8006EA0C(M2C_FIELD(arg0, M2C_UNK **, 0x16C), ((0x46 - M2C_FIELD(arg0, s16 *, 0x176)) * 2) & 0xFF);
    temp_ret = func_800494A0(M2C_FIELD(arg0, s16 *, 0x176) * 0x22);
    temp_a2 = 0xAA - (temp_ret / 40);
    M2C_FIELD(arg0, s16 *, 0x172) = temp_a2;
    func_8006EA48(M2C_FIELD(arg0, M2C_UNK **, 0x16C), temp_a2, temp_a2, MULT_HI(temp_ret, 0x66666667));
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x16C), u16 *, 0xC) = (u16) M2C_FIELD(arg0, u16 *, 0x170);
    M2C_FIELD(arg0, u16 *, 0x170) = (u16) (M2C_FIELD(arg0, u16 *, 0x170) + 0xC8);
    temp_v0_3 = M2C_FIELD(arg0, u16 *, 0x178) - 0x3C;
    M2C_FIELD(arg0, u16 *, 0x178) = temp_v0_3;
    M2C_FIELD(arg0, s32 *, 0x1F4) = (s32) (s16) temp_v0_3;
    sp10 = (s32) (s16) temp_v0_3;
    sp14 = M2C_FIELD(arg0, s32 *, 0x1F4);
    sp18 = M2C_FIELD(arg0, s32 *, 0x1F4);
    M2C_FIELD(arg0, u16 *, 0x5C) = (u16) M2C_FIELD(&D_800958D0, u16 *, 0);
    M2C_FIELD(arg0, u16 *, 0x5E) = (u16) M2C_FIELD(&D_800958D0, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 0x60) = (u16) M2C_FIELD(&D_800958D0, u16 *, 4);
    M2C_FIELD(arg0, u16 *, 0x62) = (u16) M2C_FIELD(&D_800958D0, u16 *, 6);
    M2C_FIELD(arg0, u16 *, 0x64) = (u16) M2C_FIELD(&D_800958D0, u16 *, 8);
    M2C_FIELD(arg0, u16 *, 0x66) = (u16) M2C_FIELD(&D_800958D0, u16 *, 0xA);
    M2C_FIELD(arg0, u16 *, 0x68) = (u16) M2C_FIELD(&D_800958D0, u16 *, 0xC);
    M2C_FIELD(arg0, u16 *, 0x6A) = (u16) M2C_FIELD(&D_800958D0, u16 *, 0xE);
    M2C_FIELD(arg0, u16 *, 0x6C) = (u16) M2C_FIELD(&D_800958D0, u16 *, 0x10);
    func_8004B210(arg0 + 0x5C, &sp10);
    temp_v0_4 = (u16) M2C_FIELD(arg0, s16 *, 0x176) - 1;
    M2C_FIELD(arg0, s16 *, 0x176) = temp_v0_4;
    if ((temp_v0_4 << 0x10) == 0) {
        func_80054190(arg0);
    }
}
