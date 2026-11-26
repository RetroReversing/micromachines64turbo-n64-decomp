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

extern unsigned short D_80100456;
s32 func_800494A0();
s32 func_80049530();
s32 func_8004AD48();
s32 func_8004AD9C();
s32 func_8004ADC0();
extern char D_800958D0[];
extern char D_80100454[];

void func_800D89B8(void *arg0) {
    s32 * __repair_hoisted;

    s16 sp10[3];
    s32 sp18[2];
    s32 sp28;
    s32 temp_v0;
    u16 temp_v1;

    do
    {
      __repair_hoisted = M2C_FIELD(arg0, s32 **, 0x4C);
    }
    while (0);
    if (M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), s32 *, 0x14) >= 0) {
        temp_v1 = D_80100456 + M2C_FIELD(arg0, u16 *, 0x74);
        D_80100456 = temp_v1;
        if ((s16) temp_v1 >= 0x1001) {
            D_80100456 = (u16) (temp_v1 - 0x1000);
        }
        sp10[0] = func_800494A0((s16) D_80100456) * 3;
        sp10[1] = func_80049530((s16) D_80100456) * 2;
        sp10[2] = 0;
        func_8004AD48(arg0 + 0x54);
        func_8004AD9C(D_800958D0);
        func_8004ADC0(sp10, sp18, &sp28);
        do { M2C_FIELD(arg0, s16 *, 0x78) = (s16) ((s32) (sp18[0] + 0x96) >> 7); } while (0);
        M2C_FIELD(arg0, s16 *, 0x7A) = (s16) (sp18[1] >> 6);
        temp_v0 = (s32) (sp18[1] + sp18[0] + M2C_FIELD(arg0, s32 *, 8)) >> 9;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_v0;
        M2C_FIELD(__repair_hoisted, s16 *, 0xC) = (s16) temp_v0;
    }
}
