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

s32 func_800494A0(s16);                             /* extern */
s32 func_80049530(s16);                             /* extern */
M2C_UNK func_8004AD48(void *);                      /* extern */
M2C_UNK func_8004AD9C(M2C_UNK *);                   /* extern */
M2C_UNK func_8004ADC0(s16 *, s32 *);                /* extern */
M2C_UNK func_8006EA1C(void *, u16);            /* extern */
M2C_UNK func_800D96C4(void *);                      /* extern */
extern M2C_UNK D_800958D0;
extern u16 D_80100460;

void func_800D998C(void *arg0) {
  s32 __repair_temp_v0_q, __repair_temp_v0_arm;
    s16 sp10[3];
    s32 sp18[2];
    s16 temp_v0;
    s32 var_v0;
    s32 var_a0;
    s32 var_v0_3;
    s32 var_v1;
    u16 temp_s1;
    u16 temp_v0_2;
    int temp;

    temp_s1 = M2C_FIELD(arg0, u16 *, 0x82);
    sp10[0] = func_800494A0(M2C_FIELD(arg0, s16 *, 0x80)) * 4;
    sp10[1] = func_80049530(M2C_FIELD(arg0, s16 *, 0x80)) * 2;
    sp10[2] = 0;
    func_8004AD48(arg0 + 0x60);
    func_8004AD9C(&D_800958D0);
    func_8004ADC0(sp10, sp18);
    temp_v0 = (u16) M2C_FIELD(arg0, s16 *, 0x80) + 0x40; M2C_FIELD(arg0, s16 *, 0x80) = temp_v0;
    __repair_temp_v0_q = temp_v0;
    var_a0 = temp_s1 << 0x10;
    if (temp_v0 >= 0x1001) {
__repair_temp_v0_arm = __repair_temp_v0_q;
        var_v0 = __repair_temp_v0_arm;
        if (__repair_temp_v0_q < 0) {
            temp = __repair_temp_v0_q + 0xFFF;
            var_v0 = temp;
        }
        M2C_FIELD(arg0, s16 *, 0x80) = (s16) (__repair_temp_v0_q - ((var_v0 >> 0xC) << 0xC));
        var_a0 = temp_s1 << 0x10;
    }
    if ((((var_a0 >> 0x10) - ((var_a0 / 327680) * 5)) << 0x10) == 0) {
        func_8006EA1C(M2C_FIELD(arg0, M2C_UNK **, 0x4C), D_80100460);
        temp_v0_2 = D_80100460 + 1;
        D_80100460 = temp_v0_2;
        if ((s16) temp_v0_2 >= 0x40) {
            D_80100460 = 0x30;
        }
    }
    if ((((temp_s1 << 0x10) >> 0x10) < 0x41) || (M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(arg0, s32 *, 0)), M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s16 *, 0x32) + M2C_FIELD(arg0, s32 *, 4)), M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s16 *, 0x34) + M2C_FIELD(arg0, s32 *, 8)), M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0) + sp18[0]) / 256), M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 4) + sp18[1]) / 256), M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 8) + sp18[0]) / 256), M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x4C), u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0x12), M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x4C), u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 0x16), M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x4C), u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 0x1A), var_v0_3 = temp_s1 << 0x10, (((s16) temp_s1 < 0x41) != 0))) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0) + sp18[0]) / 256);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 4) + sp18[1]) / 256);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 8) + sp18[0]) / 256);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x4C), u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0x12);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x4C), u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 0x16);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x4C), u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 0x1A);
        var_v0_3 = temp_s1 << 0x10;
    }
    if ((var_v0_3 >> 0x10) == M2C_FIELD(arg0, s16 *, 0x58)) {
        func_800D96C4(arg0);
    }
    var_v1 = temp_s1 << 0x10;
    if (M2C_FIELD(arg0, s16 *, 0x58) < (var_v1 >> 0x10)) {
        M2C_FIELD(arg0, u16 *, 0x82) = (u16) (M2C_FIELD(arg0, u16 *, 0x82) - 1);
    }
}
