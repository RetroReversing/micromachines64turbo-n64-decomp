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
s32 func_8004AD48(void *);                      /* extern */
s32 func_8004AD9C(s32 *);                   /* extern */
s32 func_8004ADC0(s16 *, s32 *);                /* extern */
s32 func_8006EA1C(void *, u16);            /* extern */
s32 func_800D96C4(void *);                      /* extern */
extern s32 D_800958D0;
extern u16 D_80100460;

void func_800D998C(void *arg0) {
  s32 __repair_temp_v0_q, __repair_temp_v0_arm;
    s16 sp10[3];
    s32 sp18[3];
    s16 temp_v0;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v1;
    u16 temp_s1;
    u16 temp_v0_2;
    int temp;

    temp_s1 = (*(u16 *)((s8 *)arg0 + 0x82));
    sp10[0] = func_800494A0((*(s16 *)((s8 *)arg0 + 0x80))) * 4;
    sp10[1] = func_80049530((*(s16 *)((s8 *)arg0 + 0x80))) * 2;
    sp10[2] = 0;
    func_8004AD48(arg0 + 0x60);
    func_8004AD9C(&D_800958D0);
    func_8004ADC0(sp10, sp18);
    temp_v0 = (u16) (*(s16 *)((s8 *)arg0 + 0x80)) + 0x40; (*(s16 *)((s8 *)arg0 + 0x80)) = temp_v0;
    __repair_temp_v0_q = temp_v0;
    if (temp_v0 >= 0x1001) {
__repair_temp_v0_arm = __repair_temp_v0_q;
        var_v0 = __repair_temp_v0_arm;
        if (__repair_temp_v0_q < 0) {
            temp = __repair_temp_v0_q + 0xFFF;
            var_v0 = temp;
        }
        (*(s16 *)((s8 *)arg0 + 0x80)) = (s16) (__repair_temp_v0_q - ((var_v0 >> 0xC) << 0xC));
    }
    if (((((temp_s1 << 0x10) >> 0x10) - ((((temp_s1 << 0x10) >> 16) / 5) * 5)) << 0x10) == 0) {
        func_8006EA1C((*(s32 **)((s8 *)arg0 + 0x4C)), D_80100460);
        temp_v0_2 = D_80100460 + 1;
        D_80100460 = temp_v0_2;
        if ((s16) temp_v0_2 >= 0x40) {
            D_80100460 = 0x30;
        }
    }
    if ((((temp_s1 << 0x10) >> 0x10) < 0x41) || ((*(s32 *)((s8 *)arg0 + 0)) = (s32) ((*(s16 *)((s8 *)arg0 + 0x30)) + (*(s32 *)((s8 *)arg0 + 0))), (*(s32 *)((s8 *)arg0 + 4)) = (s32) ((*(s16 *)((s8 *)arg0 + 0x32)) + (*(s32 *)((s8 *)arg0 + 4))), (*(s32 *)((s8 *)arg0 + 8)) = (s32) ((*(s16 *)((s8 *)arg0 + 0x34)) + (*(s32 *)((s8 *)arg0 + 8))), (*(s32 *)((s8 *)arg0 + 0x10)) = (s32) ((s32) ((*(s32 *)((s8 *)arg0 + 0)) + sp18[0]) / 256), (*(s32 *)((s8 *)arg0 + 0x14)) = (s32) ((s32) ((*(s32 *)((s8 *)arg0 + 4)) + sp18[1]) / 256), (*(s32 *)((s8 *)arg0 + 0x18)) = (s32) ((s32) ((*(s32 *)((s8 *)arg0 + 8)) + sp18[0]) / 256), (*(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 0)) = (u16) (*(u16 *)((s8 *)arg0 + 0x12)), (*(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 2)) = (u16) (*(u16 *)((s8 *)arg0 + 0x16)), (*(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 4)) = (u16) (*(u16 *)((s8 *)arg0 + 0x1A)), var_v0_3 = temp_s1 << 0x10, (((s16) temp_s1 < 0x41) != 0))) {
        (*(s32 *)((s8 *)arg0 + 0)) = (s32) (*(s32 *)((s8 *)arg0 + 0));
        (*(s32 *)((s8 *)arg0 + 4)) = (s32) (*(s32 *)((s8 *)arg0 + 4));
        (*(s32 *)((s8 *)arg0 + 8)) = (s32) (*(s32 *)((s8 *)arg0 + 8));
        (*(s32 *)((s8 *)arg0 + 0x10)) = (s32) ((s32) ((*(s32 *)((s8 *)arg0 + 0)) + sp18[0]) / 256);
        (*(s32 *)((s8 *)arg0 + 0x14)) = (s32) ((s32) ((*(s32 *)((s8 *)arg0 + 4)) + sp18[1]) / 256);
        (*(s32 *)((s8 *)arg0 + 0x18)) = (s32) ((s32) ((*(s32 *)((s8 *)arg0 + 8)) + sp18[0]) / 256);
        (*(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 0)) = (u16) (*(u16 *)((s8 *)arg0 + 0x12));
        (*(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 2)) = (u16) (*(u16 *)((s8 *)arg0 + 0x16));
        (*(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 4)) = (u16) (*(u16 *)((s8 *)arg0 + 0x1A));
        var_v0_3 = temp_s1 << 0x10;
    }
    if ((var_v0_3 >> 0x10) == (*(s16 *)((s8 *)arg0 + 0x58))) {
        func_800D96C4(arg0);
    }
    var_v1 = temp_s1 << 0x10;
    if ((*(s16 *)((s8 *)arg0 + 0x58)) < (var_v1 >> 0x10)) {
        (*(u16 *)((s8 *)arg0 + 0x82)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x82)) - 1);
    }
}
